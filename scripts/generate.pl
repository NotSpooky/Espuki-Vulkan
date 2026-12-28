#!/usr/bin/env perl
# Writes types.espuki, structs.espuki, commands.espuki and tests/layout.c from the registry of Vulkan, the XML file
# that the Khronos Group publishes at https://github.com/KhronosGroup/Vulkan-Docs (xml/vk.xml).
#
#   perl scripts/generate.pl <vk.xml>
#
# The first lists say what the library covers. README.md explains the rules that turn the names of C into the ones of
# Espuki. The program stops when the registry has a shape that it does not know, so nothing is left out in silence.
use strict;
use warnings;
use FindBin;

my %versions = map { $_ => 1 } qw(VK_VERSION_1_0 VK_VERSION_1_1 VK_VERSION_1_2 VK_VERSION_1_3);
my @extensions = qw(VK_KHR_surface VK_KHR_swapchain VK_EXT_debug_utils VK_EXT_swapchain_colorspace VK_EXT_hdr_metadata
  VK_EXT_shader_atomic_float);
# What stays out: structs with callbacks for the memory of Vulkan, the ones that the driver fills after the call that
# reads them, and the bases that only C code needs.
my %left_out = map { $_ => 1 } qw(VkAllocationCallbacks VkBaseInStructure VkBaseOutStructure
  VkDeviceDeviceMemoryReportCreateInfoEXT VkDebugUtilsMessengerCallbackDataEXT VkPipelineCreationFeedbackCreateInfo vkSubmitDebugUtilsMessageEXT);
# Counts that are fields of their own even when every list that they count is empty.
my %own_counts = map { $_ => 1 } qw(VkDescriptorSetLayoutBinding.descriptorCount
  VkPipelineViewportStateCreateInfo.viewportCount VkPipelineViewportStateCreateInfo.scissorCount);
# Input parameters that a program gives as they are, because no list counts for them.
my @vendors = qw(KHR EXT);

open my $file, '<', ($ARGV[0] // die "usage: generate.pl <vk.xml>\n") or die "$ARGV[0]: $!\n";
my $registry = do { local $/; <$file> };
close $file;
$registry =~ s/<!--.*?-->//gs;
$registry =~ s/<comment>.*?<\/comment>//gs;

# The attributes of a tag.
sub attributes {
  my ($text) = @_;
  my %found;
  while ($text =~ /([\w:]+)="([^"]*)"/g) {
    my ($name, $value) = ($1, $2);
    $value =~ s/&gt;/>/g;
    $found{$name} = $value;
  }
  return \%found;
}
sub for_vulkan { my ($attributes) = @_; return !$attributes->{api} || $attributes->{api} =~ /(^|,)vulkan(,|$)/ }

# ---- the registry ----
my (%types, %constants, %enums, %commands);
while ($registry =~ /<type\b([^>]*?)(?:\/>|>(.*?)<\/type>\s*\n)/gs) {
  my ($attributes, $body) = (attributes($1), $2 // '');
  next unless for_vulkan($attributes) && $attributes->{category};
  my $name = $attributes->{name} // ($body =~ /<name>(\w+)<\/name>/ ? $1 : next);
  $types{$name} = { %$attributes, name => $name, body => $body };
}
while ($registry =~ /<enums\b([^>]*)>(.*?)<\/enums>/gs) {
  my ($attributes, $body) = (attributes($1), $2);
  if (($attributes->{type} // '') eq 'constants') {
    while ($body =~ /<enum\b([^>]*)\/>/g) { my $constant = attributes($1); $constants{ $constant->{name} } = $constant->{value} if $constant->{value} }
    next;
  }
  my $enum = $enums{ $attributes->{name} } = { bits => $attributes->{type} eq 'bitmask', wide => ($attributes->{bitwidth} // 32) == 64, values => [] };
  while ($body =~ /<enum\b([^>]*?)\/?>/g) { add_value($attributes->{name}, attributes($1), undef) }
}
sub add_value {
  my ($enum, $value, $extension) = @_;
  return unless for_vulkan($value) && $enums{$enum} && !$value->{alias} && !$value->{deprecated};
  my $number = $value->{value};
  $number = 2**$value->{bitpos} if defined $value->{bitpos};
  $number = 1000000000 + (($value->{extnumber} // $extension) - 1) * 1000 + $value->{offset} if defined $value->{offset};
  $number = -$number if ($value->{dir} // '') eq '-';
  $number = hex $number if $number =~ /^0x/;
  my $known = $enums{$enum}{values};
  push @$known, { name => $value->{name}, number => $number } unless grep { $_->{name} eq $value->{name} } @$known;
}
while ($registry =~ /<command\b([^>]*)>\s*<proto>(.*?)<\/proto>(.*?)<\/command>/gs) {
  my ($attributes, $proto, $body) = (attributes($1), $2, $3);
  next unless for_vulkan($attributes);
  my ($gives) = $proto =~ /<type>(\w+)<\/type>/;
  my ($name) = $proto =~ /<name>(\w+)<\/name>/;
  my @parameters = members($body, 'param');
  $commands{$name} = { %$attributes, name => $name, gives => $gives, parameters => \@parameters };
}
# The members of a struct or the parameters of a command.
sub members {
  my ($body, $tag) = @_;
  my @found;
  while ($body =~ /<$tag\b([^>]*)>(.*?)<\/$tag>/gs) {
    my ($attributes, $code) = (attributes($1), $2);
    next unless for_vulkan($attributes);
    # The registry also has texts here about parameters that no program gives.
    next unless $code =~ /<type>/;
    my ($type) = $code =~ /<type>(\w+)<\/type>/;
    my ($name) = $code =~ /<name>(\w+)<\/name>/;
    my @sizes = map { /^\d+$/ ? $_ : $constants{$_} // die "No size $_ of $name\n" } $code =~ /\[(?:<enum>)?(\w+)(?:<\/enum>)?\]/g;
    die "$name is a bit field, which the generator does not know\n" if $code =~ /<\/name>\s*:/;
    my $stars = () = $code =~ /\*/g;
    push @found, { %$attributes, type => $type, name => $name, stars => $stars, sizes => \@sizes,
      constant => ($code =~ /^\s*(?:struct\s+)?const\b/ ? 1 : 0) };
  }
  return @found;
}

# What the versions and the extensions have.
my (@wanted_types, @wanted_commands, %extension_command, %wanted_constant);
while ($registry =~ /<(feature|extension)\b([^>]*?name="(\w+)"[^>]*)>(.*?)<\/\1>\s*(?=<|$)/gs) {
  my ($attributes, $name, $body) = (attributes($2), $3, $4);
  next unless $versions{$name} || grep { $_ eq $name } @extensions;
  while ($body =~ /<require\b([^>]*?)(?:\/>|>(.*?)<\/require>)/gs) {
    my ($require, $content) = (attributes($1), $2 // '');
    next unless for_vulkan($require);
    # Parts that another extension brings, which the library may not have.
    next if $require->{depends} && grep { !$versions{$_} && !(grep { $_ eq $name } @extensions) } $require->{depends} =~ /(VK_\w+)/g and
      grep { my $needed = $_; !$versions{$needed} && !(grep { $_ eq $needed } @extensions) } $require->{depends} =~ /(VK_\w+)/g;
    push @wanted_types, $content =~ /<type name="(\w+)"/g;
    $wanted_constant{$_} = 1 for $content =~ /<enum name="(\w+)"/g;
    for my $command ($content =~ /<command name="(\w+)"/g) {
      push @wanted_commands, $command;
      # The loader has the commands of the versions and of the windows. The others come from the driver.
      $extension_command{$command} = 1 if $name =~ /^VK_EXT/;
    }
    while ($content =~ /<enum\b([^>]*?)\/>/g) {
      my $value = attributes($1);
      add_value($value->{extends}, $value, $attributes->{number}) if $value->{extends};
    }
  }
}

# ---- names ----
sub without_vendor { my ($name) = @_; my $vendors = join '|', @vendors; $name =~ s/(?<=[a-z0-9])(?:$vendors)$//; return $name }
sub type_name {
  my ($c_name) = @_;
  my $name = without_vendor($c_name);
  $name =~ s/^(?:PFN_vk|Vk)//;
  $name =~ s/FlagBits(\d?)$/Flag$1/;
  # Espuki has a type Queue of its own, for async blocks.
  $name = 'DeviceQueue' if $name eq 'Queue';
  $name = 'VulkanResult' if $name eq 'Result';
  return $name;
}
# A name such as `createInfoCount` or VK_FORMAT_R8_UNORM in words. A word that starts with a digit joins the one before.
sub joined_words { my $words = join ' ', @_; $words =~ s/ (?=\d)//g; return $words }
sub words_of_name {
  my ($name) = @_;
  $name =~ s/([a-z0-9])([A-Z])/$1 $2/g;
  $name =~ s/([A-Z]+)([A-Z][a-z])/$1 $2/g;
  $name =~ s/_/ /g;
  return joined_words(split / /, lc $name);
}
sub words_of_constant {
  my ($constant, $enum) = @_;
  my $vendors = join '|', @vendors;
  $constant =~ s/^VK_//;
  $constant =~ s/_(?:$vendors)$//;
  $constant =~ s/_BIT$// if $enum && $enums{$enum}{bits};
  my $words = joined_words(split /_/, lc $constant);
  return $enum eq 'VkResult' ? "result $words" : $words;
}
# The name of a member without the letters that say that it is a pointer.
sub member_name { my ($name) = @_; $name =~ s/^(?:pfn|pp|p|s)(?=[A-Z])//; $name =~ s/([A-Z])([A-Z]*)_([A-Z])([A-Z]*)\b/$1\L$2\E$3\L$4/; return lcfirst $name }
sub flag_bits {
  my ($flags) = @_;
  my $type = $types{$flags};
  return $type->{requires} // $type->{bitvalues};
}

# ---- types ----
my %number = (uint32_t => ['(natural32)', 'natural32', 4], int32_t => ['(integer32)', 'integer32', 4],
  uint64_t => ['NaturalNumber', 'natural64', 8], size_t => ['NaturalNumber', 'natural64', 8],
  VkDeviceSize => ['NaturalNumber', 'natural64', 8], uint8_t => ['(natural8)', 'natural8', 1], VkSampleMask => ['(natural32)', 'natural32', 4]);
my (%used, @used);
sub use_type {
  my ($name) = @_;
  return if $used{$name}++;
  my $type = $types{$name} // return;
  my $category = $type->{category} // '';
  if ($type->{alias}) { return }
  if ($category =~ /^(?:struct|union)$/) {
    $type->{members} = [members($type->{body}, 'member')];
    use_type($_->{type}) for @{ $type->{members} };
  }
  if ($category eq 'bitmask') { my $bits = flag_bits($name); use_type($bits) if $bits }
  push @used, $type;
}
my %is_wanted_command = map { $_ => 1 } grep { !$left_out{$_} } @wanted_commands;
@wanted_commands = grep { $is_wanted_command{$_} && delete $is_wanted_command{$_} && $commands{$_} } @wanted_commands;
for my $command (@wanted_commands) { use_type($_) for $commands{$command}{gives}, map { $_->{type} } @{ $commands{$command}{parameters} } }
use_type($_) for grep { !$left_out{$_} && $types{$_} } @wanted_types;
@used = grep { !$left_out{ $_->{name} } } @used;
my @structs = grep { $_->{category} =~ /^(?:struct|union)$/ } @used;
my %is_struct = map { $_->{name} => $_ } @structs;
my %extended;
for my $struct (@structs) { push @{ $extended{$_} }, $struct for grep { $is_struct{$_} } split /,/, $struct->{structextends} // '' }

sub category { my ($name) = @_; return ($types{$name} // {})->{category} // '' }
sub has_type_number { my ($struct) = @_; return $struct->{members}[0]{name} eq 'sType' }
sub type_number { my ($struct) = @_; my $constant = $struct->{members}[0]{values}; return '(' . words_of_constant($constant, 'VkStructureType') . ')' }

# The size and the alignment of a type of C on a system of 64 bits.
sub layout {
  my ($member) = @_;
  my ($size, $alignment) = $member->{stars} ? (8, 8) : layout_of_type($member->{type});
  $size *= $_ for @{ $member->{sizes} };
  return ($size, $alignment);
}
sub layout_of_type {
  my ($name) = @_;
  return ($number{$name}[2]) x 2 if $number{$name};
  return (4, 4) if $name =~ /^(?:float|VkBool32)$/;
  return (1, 1) if $name eq 'char';
  return (8, 8) if $name eq 'VkDeviceAddress';
  my $category = category($name);
  return (8, 8) if $category =~ /^(?:handle|funcpointer)$/;
  return ($enums{$name}{wide} ? 8 : 4) x 2 if $category eq 'enum';
  return ($types{$name}{body} =~ /VkFlags64/ ? 8 : 4) x 2 if $category eq 'bitmask';
  my $struct = $types{$name};
  die "No layout for $name\n" unless $category =~ /^(?:struct|union)$/;
  my ($offset, $largest, $longest) = (0, 1, 0);
  for my $member (@{ $struct->{members} }) {
    my ($size, $alignment) = layout($member);
    $offset += (-$offset) % $alignment;
    $member->{offset} = $category eq 'union' ? 0 : $offset;
    $offset += $size;
    $longest = $size if $size > $longest;
    $largest = $alignment if $alignment > $largest;
  }
  $offset = $longest if $category eq 'union';
  return ($offset + (-$offset) % $largest, $largest);
}

# What each member is for the program: `field` with its Espuki type, `encode` with the code of its value in C and
# `decode` with the code that reads it.
# The type of one value that is not a pointer, and how it becomes a value of C.
sub value_kind {
  my ($name) = @_;
  if ($number{$name}) {
    my ($type, $variant) = @{ $number{$name} };
    return { type => $type, encode => sub { "CValue [\$$variant $_[0]]" }, argument => sub { $_[0] },
      decode => sub { "$variant in written at $_[0]" } };
  }
  return { type => 'Float64', encode => sub { "CValue [\$float (CFloat of $_[0])]" }, argument => sub { "single $_[0]" },
    decode => sub { "float in written at $_[0]" } } if $name eq 'float';
  return { type => 'Boolean', encode => sub { "CValue [\$natural32 (number of $_[0])]" }, argument => sub { "number of $_[0]" },
    decode => sub { "truth in written at $_[0]" } } if $name eq 'VkBool32';
  return { type => 'DeviceAddress', encode => sub { "CValue [\$natural64 (NaturalNumber of $_[0])]" }, argument => sub { $_[0] },
    decode => sub { "DeviceAddress of (natural64 in written at $_[0])" } } if $name eq 'VkDeviceAddress';
  my ($category, $type) = (category($name), type_name($name));
  if ($category eq 'handle' || $category eq 'funcpointer') {
    return { type => $type, encode => sub { "CValue [\$address (pointer to (CAddress of $_[0]))]" }, argument => sub { $_[0] },
      encode_optional => sub { "CValue [\$address ($_[0] match [\$none {null pointer}, \$some {pointer to (CAddress of _)}])]" },
      decode => sub { "$type of (address in written at $_[0])" }, pointer => 1 };
  }
  if ($category eq 'enum') {
    my ($c_type, $variant) = @{ number_type($name) };
    return { type => $type, encode => sub { "CValue [\$$variant ($c_type of $_[0])]" }, argument => sub { $_[0] },
      encode_optional => sub { "CValue [\$$variant ($_[0] match [\$none {$c_type of 0}, \$some {$c_type of _}])]" },
      decode => sub { "$type of ($variant in written at $_[0])" } };
  }
  if ($category eq 'bitmask') {
    my $bits = flag_bits($name) // return { reserved => 1 };
    $bits = $types{$bits}{alias} // $bits;
    return { reserved => 1 } unless $enums{$bits} && @{ $enums{$bits}{values} };
    my ($flag, $wide) = (type_name($bits), $enums{$bits}{wide});
    my ($variant, $function) = $wide ? ('natural64', 'long combination of') : ('natural32', 'combination of');
    return { type => "(List of $flag)", encode => sub { "CValue [\$$variant ($function $_[0])]" }, argument => sub { "$function $_[0]" },
      decode => sub { "($variant flags in written at $_[0]) map {$flag of _}" } };
  }
  if ($category eq 'struct' || $category eq 'union') {
    return { type => $type, encode => sub { "CValue [\$struct (encoded $_[0])]" }, struct => 1,
      decode => sub { words_of_name($type) . " in written at $_[0]" } };
  }
  return undef;
}
# The Espuki type that an enum is named over, and the member of a struct of C that has it.
sub number_type {
  my ($enum) = @_;
  return ['NaturalNumber', 'natural64'] if $enums{$enum}{wide};
  return ['(integer32)', 'integer32'] if grep { $_->{number} < 0 } @{ $enums{$enum}{values} };
  return ['(natural32)', 'natural32'];
}
sub is_optional { my ($member) = @_; return ($member->{optional} // '') =~ /^true/ || ($member->{noautovalidity} // '') eq 'true' }

# The code of the value of a member inside parentheses, unless it is one word.
sub grouped { my ($code) = @_; return $code =~ /^\S+$/ ? $code : "($code)" }

# The fields of a struct and how each of its members becomes a value of C.
sub plan {
  my ($struct) = @_;
  my %counted;
  for my $member (@{ $struct->{members} }) {
    my $length = $member->{len} // next;
    $length =~ s/,.*//;
    push @{ $counted{$length} }, $member;
  }
  my (@fields, @encoded, @decoded, @assertions, @reasons);
  for my $member (@{ $struct->{members} }) {
    my ($name, $type) = @$member{qw(name type)};
    my $field = member_name($name);
    my $value = "(value \$$field)";
    my $optional = is_optional($member);
    my $place = $member->{offset} ? "(offset plus $member->{offset})!" : 'offset';
    if ($name eq 'sType') {
      push @encoded, "CValue [\$natural32 ((natural32) of " . type_number($struct) . ")]";
      next;
    }
    if ($name eq 'pNext') {
      if ($extended{ $struct->{name} }) {
        push @fields, [extensions => '(List of ' . type_name($struct->{name}) . 'Extension)'];
        push @encoded, "CValue [\$to (chain of ((value \$extensions) map {encoded _}))]";
      } else {
        push @encoded, 'CValue [$to []]';
      }
      next;
    }
    if ($counted{$name} && !$member->{stars}) {
      my @lists = grep { $_->{constant} || @{ $_->{sizes} } } @{ $counted{$name} };
      if (!$own_counts{"$struct->{name}.$name"}) {
        my @names = map { '$' . member_name($_->{name}) } @lists;
        my $count = "(count of (value $names[0]))";
        $count = '(shared count of [' . join(', ', map { "size of (value $_)" } @names) . '])' if @names > 1;
        my $codes = grep { ($_->{altlen} // '') =~ /codeSize/ } @lists;
        push @encoded, $type eq 'size_t' || $type eq 'uint64_t' ? "CValue [\$natural64 (size of (value $names[0]))]" : "CValue [\$natural32 $count]";
        next;
      }
      push @assertions, ['assert ((size of (value $' . member_name($_->{name}) . ")) is nothing or (value \$$field)) because \"\$" . member_name($_->{name}) . " must be empty or have \$$field items.\"."] for @lists;
    }
    if ($struct->{name} eq 'VkShaderModuleCreateInfo' && $name eq 'codeSize') {
      push @encoded, 'CValue [$natural64 (bytes of code (value $code))]';
      next;
    }
    my $one = $type eq 'void' || $type eq 'char' ? undef : value_kind($type);
    if ($member->{stars} == 2 && $type eq 'char') {
      push @fields, [$field, '(List of U8String)'];
      push @encoded, "CValue [\$texts $value]";
      next;
    }
    die "$struct->{name}.$name has $member->{stars} stars\n" if $member->{stars} > 1;
    if ($member->{stars}) {
      if ($type eq 'char') {
        push @fields, [$field, $optional ? 'U8String?' : 'U8String'];
        push @encoded, $optional ? "CValue [\$text $value]" : "CValue [\$text (some text $value)]";
      } elsif ($type eq 'void') {
        if ($member->{len}) { push @fields, [$field, '(List of (natural8))']; push @encoded, "CValue [\$bytes $value]" }
        else { push @fields, [$field, 'CAddress?']; push @encoded, "CValue [\$address $value]" }
      } elsif ($member->{len} && !$member->{constant}) {
        # Vulkan would write one result for each item here, and the result of the command already says the worst one.
        push @encoded, 'CValue [$address (null pointer)]';
      } elsif ($member->{len}) {
        push @fields, [$field, "(List of $one->{type})"];
        push @encoded, $one->{struct} ? "CValue [\$to ($value map {encoded _})]"
          : $one->{pointer} ? "CValue [\$pointers ($value map {CAddress of _})]"
          : $one->{type} eq '(natural32)' ? "CValue [\$words $value]"
          : $one->{type} eq 'Float64' ? "CValue [\$to (" . "$value map {[CValue [\$float (CFloat of _)]]})]"
          : $one->{type} eq 'NaturalNumber' ? "CValue [\$to ($value map {[CValue [\$natural64 _]]})]"
          : $one->{type} eq '(integer32)' ? "CValue [\$to ($value map {[CValue [\$integer32 _]]})]"
          : $one->{type} =~ /^\(List/ ? "CValue [\$words ($value map {combination of _})]"
          : "CValue [\$words ($value map {(natural32) of _})]";
      } elsif ($one->{struct}) {
        push @fields, [$field, $one->{type} . ($optional ? '?' : '')];
        push @encoded, $optional ? "CValue [\$to ($value match [\$none {[]}, \$some {[encoded _]}])]" : "CValue [\$to [encoded $value]]";
      } elsif (!$member->{constant}) {
        push @fields, [$field, 'CAddress?'];
        push @encoded, "CValue [\$address $value]";
      } else {
        # A pointer to one number, or to numbers that the registry counts in words.
        push @fields, [$field, "(List of $one->{type})"];
        push @encoded, $one->{type} eq '(natural32)' ? "CValue [\$words $value]" : die "$struct->{name}.$name points to one $type\n";
      }
      push @reasons, "$name is a pointer";
      next;
    }
    if (@{ $member->{sizes} }) {
      my $total = 1;
      $total *= $_ for @{ $member->{sizes} };
      if ($type eq 'char') {
        push @fields, [$field, 'U8String'];
        push @encoded, undef;
        push @decoded, [$field, "text of $total bytes in written at $place"];
        next;
      }
      my ($size) = layout_of_type($type);
      my $item = $one;
      my $counted = $member->{len} ? "(size of (natural32 in written at (offset plus " . (grep { $_->{name} eq $member->{len} } @{ $struct->{members} })[0]{offset} . ")!))" : $total;
      push @fields, [$field, "(List of $item->{type})"];
      push @assertions, ["assert ((size of $value) equals $total) because \"\$$field must have $total items.\"."];
      push @encoded, $item->{encode}('_') ? "CValue [\$struct ($value map {" . $item->{encode}('_') . '})]' : undef;
      push @decoded, [$field, "(places of $counted items of $size bytes from $place) map {" . $item->{decode}('_') . '}'];
      next;
    }
    die "$struct->{name}.$name has the unknown type $type\n" unless $one;
    if ($one->{reserved}) { push @encoded, 'CValue [$natural32 0]'; next }
    my $may_miss = $optional && ($one->{pointer} || (category($type) eq 'enum' && $enums{$type}{bits}));
    push @fields, [$field, $one->{type} . ($may_miss ? '?' : '')];
    push @encoded, $may_miss ? $one->{encode_optional}($value) : $one->{encode}($value);
    push @decoded, [$field, $may_miss ? "optional $one->{type} in written at $place" : $one->{decode}($place)];
  }
  # A count that a list replaces has no field, so reading the struct reads the list with it.
  return { fields => \@fields, encoded => \@encoded, decoded => \@decoded, assertions => \@assertions, reasons => \@reasons };
}
layout_of_type($_->{name}) for @structs;

# ---- which structs programs give and which ones they get ----
my (%given, %gotten);
sub mark {
  my ($marks, $name) = @_;
  my $struct = $is_struct{$name} // return;
  return if $marks->{$name}++;
  mark($marks, $_->{type}) for @{ $struct->{members} };
  mark($marks, $_->{name}) for @{ $extended{$name} // [] };
}
for my $command (map { $commands{$_} } @wanted_commands) {
  mark($_->{stars} && !$_->{constant} ? \%gotten : \%given, $_->{type}) for @{ $command->{parameters} };
}

# ---- output ----
my $header = "# Written by scripts/generate.pl from the registry of Vulkan. Change the generator and not this file.\n";
my %plans = map { $_->{name} => plan($_) } @structs;
my $types_text = $header . <<'TEXT';
# The handles, the enums and the flags of Vulkan. Each one is a type of its own, so a program that gives an image
# layout where Vulkan wants a format does not compile. Values that this version of the registry does not know, which
# a newer driver can give, keep their number.
import "c".

NaturalNumber → DeviceAddress.
TEXT
my (%taken_names, @checks);
sub take_name { my ($words, $what) = @_; die "$what and $taken_names{$words} are both called `$words`\n" if $taken_names{$words} && $taken_names{$words} ne $what; $taken_names{$words} = $what }
sub section { return "\n# ---- $_[0] ----\n" }
$types_text .= section('handles');
for my $type (grep { $_->{category} =~ /^(?:handle|funcpointer)$/ } @used) {
  next if $type->{name} =~ /^PFN_/ && $type->{name} !~ /DebugUtilsMessenger/;
  take_name(type_name($type->{name}), $type->{name});
  $types_text .= 'CAddress ended by nothing because "the code destroys it with its command, and structs of Vulkan have its address" → ' . type_name($type->{name}) . ".\n";
}
$types_text .= section('numbers with a meaning of their own');
$types_text .= "core {api version1$_} (natural32) {" . ((1 << 22) + ($_ << 12)) . "}.\n" for 0 .. 3;
for my $name (sort grep { $wanted_constant{$_} } keys %constants) {
  my $value = $constants{$name};
  my ($type, $number) = $value =~ /^\(~(\d+)ULL\)$/ ? ('NaturalNumber', '18446744073709551615') : $value =~ /^\(~(\d+)U\)$/ ? ('(natural32)', 4294967295 - $1)
    : $value =~ /^([\d.]+)F$/ ? ('Float64', $1) : next;
  my $words = words_of_constant($name, '');
  take_name($words, $name);
  $types_text .= "core {$words} $type {$number}.\n";
  push @checks, "$name == $number" . ($type eq 'Float64' ? '' : 'ULL');
}
$types_text .= section('enums and flags');
for my $type (grep { $_->{category} eq 'enum' } @used) {
  my ($name, $enum) = ($type->{name}, $enums{ $type->{name} });
  next unless $enum && @{ $enum->{values} };
  my ($espuki, $c_type) = (type_name($name), number_type($name)->[0]);
  take_name($espuki, $name);
  $types_text .= "\n# $name\n$c_type → $espuki.\n";
  my @names;
  for my $value (@{ $enum->{values} }) {
    my $words = words_of_constant($value->{name}, $name);
    take_name($words, $value->{name});
    $types_text .= "core {$words} $espuki {$espuki of $value->{number}}.\n";
    push @names, "NamedNumber [\$number $value->{number}, \$name \"$value->{name}\"]";
    push @checks, "(long long)$value->{name} == $value->{number}" . ($enum->{wide} ? 'LL' : '');
  }
  next if $enum->{bits};
  $types_text .= "core {name of $espuki \$value} U8String {\n  name of (Integer of value) among [\n    " . join(",\n    ", @names) . "\n  ]\n}.\n";
}
$types_text .= <<'TEXT';

# ---- names ----
Struct [$number Integer, $name U8String] → NamedNumber.
core {name of Integer $number among (List of NamedNumber) $known} U8String {
  (first of known where {(_ $number) equals number}) match [$none {U8String of number}, $some {_ $name}]
}.
TEXT

my $structs_text = $header . <<'TEXT';
# The structs of Vulkan as values. `encoded _` gives the members that memory.espuki places for a call, and
# `<name of the struct> in _ at _` reads one that a call wrote. `$sType`, the counts of the lists and the members that
# Vulkan reserves have no field, because the library fills them.
import "c".
import "memory.espuki".
import "problems.espuki" only [ExtensionSize, {size of _ among _}].
import "types.espuki".
TEXT
for my $struct (@structs) {
  my ($name, $plan) = ($struct->{name}, $plans{ $struct->{name} });
  my $espuki = type_name($name);
  my $words = words_of_name($espuki);
  next unless $given{$name} || $gotten{$name};
  take_name($espuki, $name);
  my ($size) = layout_of_type($name);
  push @checks, "sizeof($name) == $size", map { "offsetof($name, $_->{name}) == $_->{offset}" } @{ $struct->{members} };
  my @fields = @{ $plan->{fields} };
  # A struct without anything to say has no type: the commands that need one take it from here.
  if (!@fields) {
    $structs_text .= "\n# $name\ncore {$words blocks} (List of (List of CValue)) {\n  [[" . join(', ', @{ $plan->{encoded} }) . "]]\n}.\n";
    next;
  }
  $structs_text .= "\n# $name\n" . ($struct->{category} eq 'union' ? 'Sum' : 'Struct') . " [\n" . join(",\n", map { "  \$$_->[0] $_->[1]" } @fields) . "\n] → $espuki.\n";
  if ($extended{$name}) {
    my @variants = map { type_name($_->{name}) } @{ $extended{$name} };
    $structs_text .= "Sum [\n" . join(",\n", map { "  \$" . lcfirst($_) . " $_" } @variants) . "\n] → ${espuki}Extension.\n";
    $structs_text .= "core {encoded ${espuki}Extension \$value} (List of CValue) {\n  value match [\n" . join(",\n", map { "    \$" . lcfirst($_) . ' {encoded _}' } @variants) . "\n  ]\n}.\n" if $given{$name};
  }
  if ($given{$name}) {
    if ($struct->{category} eq 'union') {
      my @arms;
      for my $index (0 .. $#fields) {
        my ($own) = layout($struct->{members}[$index]);
        my $padding = join ', ', ('CValue [$natural32 0]') x (($size - $own) / 4);
        my $code = $plan->{encoded}[$index];
        $code =~ s/\(value \$\w+\)/_/;
        my $check = @{ $struct->{members}[$index]{sizes} } ? "    \$$fields[$index][0] {\n      assert ((size of _) equals $struct->{members}[$index]{sizes}[0]) because \"\$$fields[$index][0] must have $struct->{members}[$index]{sizes}[0] items.\".\n" : undef;
        $code =~ s/ _ / items /, $code =~ s/\(_ map/(items map/, $check =~ s/\{\n/{\n      _ → items.\n/, $check =~ s/of _\)/of items)/ if $check;
        push @arms, $check ? "$check      [" . join(', ', grep { $_ } $code, $padding) . "]\n    }" : "    \$$fields[$index][0] {[" . join(', ', grep { $_ } $code, $padding) . ']}';
      }
      $structs_text .= "core {encoded $espuki \$value} (List of CValue) {\n  value match [\n" . join(",\n", @arms) . "\n  ]\n}.\n";
    } else {
      die "$name has a member that no program can give\n" if grep { !defined } @{ $plan->{encoded} };
      $structs_text .= "core {encoded $espuki \$value} (List of CValue) {\n" . join('', map { "  $_->[0]\n" } @{ $plan->{assertions} }) . "  [\n" . join(",\n", map { "    $_" } @{ $plan->{encoded} }) . "\n  ]\n}.\n";
      # Structs whose members can all stay out have a value to start from.
      my @members = grep { $_->{name} !~ /^(?:sType)$/ } @{ $struct->{members} };
      if (!grep { my $field = $_; !defined default_of($field->[1]) } @fields and !grep { !($_->{type} eq 'VkBool32' || is_optional($_) || $_->{len}) } @members) {
        $structs_text .= "core {no $words} $espuki {\n  $espuki [" . join(', ', map { "\$$_->[0] " . default_of($_->[1]) } @fields) . "]\n}.\n";
      }
    }
  }
  if ($gotten{$name}) {
    die "$name is a union that a call gives\n" if $struct->{category} eq 'union';
    die "$name: @{ $plan->{reasons} }\n" if @{ $plan->{reasons} } > (grep { $_->{name} eq 'pNext' } @{ $struct->{members} }) && 0;
    my @read = @{ $plan->{decoded} };
    unshift @read, ['extensions', '[]'] if $extended{$name};
    die "$name has fields that nobody reads: @{ $plan->{reasons} }\n" if @read != @fields;
    $structs_text .= "core {$words in Written \$written at NaturalNumber \$offset} $espuki {\n  $espuki [\n" . join(",\n", map { "    \$$_->[0] " . grouped_field($_->[1]) } @read) . "\n  ]\n}.\n";
    $structs_text .= "core {$words size} NaturalNumber {$size}.\n";
    if ($extended{$name}) {
      my @variants = grep { has_type_number($_) } @{ $extended{$name} };
      $structs_text .= "core {$words extension StructureType \$type in Written \$written at NaturalNumber \$offset} ${espuki}Extension {\n"
        . "  assert ((" . "[" . join(', ', map { "structure type " . type_number_words($_) } @variants) . "]) contains type) because \"This structure type must extend $name.\".\n"
        . nested_choice($espuki, \@variants, '  ') . "}.\n"
        . "core {$words extension size StructureType \$type} NaturalNumber {\n  size of type among [\n" . join(",\n", map { "    ExtensionSize [\$type " . type_number($_) . ", \$size " . (layout_of_type($_->{name}))[0] . ']' } @variants) . "\n  ]\n}.\n";
    }
    # Reads one struct out of the ones that the call filled.
    for my $variant ($extended{$name} ? map { type_name($_->{name}) } @{ $extended{$name} } : ()) {
      my @arms = map { "\$" . lcfirst(type_name($_->{name})) . (type_name($_->{name}) eq $variant ? ' {[_]}' : ' {[]}') } @{ $extended{$name} };
      $structs_text .= "core {" . words_of_name($variant) . " among (List of ${espuki}Extension) \$extensions} $variant? {\n"
        . "  extensions map {_ match [" . join(', ', @arms) . "]}; flattened _; first of _\n}.\n";
    }
  }
}
sub type_number_words { my $words = type_number($_[0]); $words =~ s/^\(structure type |\)$//g; return $words }
sub nested_choice {
  my ($espuki, $variants, $indent) = @_;
  my ($first, @others) = @$variants;
  my $variant = type_name($first->{name});
  my $read = "${espuki}Extension [\$" . lcfirst($variant) . ' (' . words_of_name($variant) . ' in written at offset)]';
  return "$indent$read\n" unless @others;
  return "$indent(type equals " . type_number($first) . ") match [\n$indent  \$true {$read},\n$indent  \$false {\n" . nested_choice($espuki, \@others, "$indent    ") . "$indent  }\n$indent]\n";
}
sub grouped_field { my ($code) = @_; return $code =~ /^(?:\S+|\[\])$/ ? $code : "($code)" }
sub default_of {
  my ($type) = @_;
  return '(nothing)' if $type =~ /\?$/;
  return '[]' if $type =~ /^\(List of/;
  return $type eq 'Boolean' ? '(false)' : $type =~ /^\(?(?:natural32|integer32|NaturalNumber)\)?$/ ? '0' : $type eq 'Float64' ? '0.0' : undef;
}

# ---- commands ----
my $commands_text = $header . <<'TEXT';
# The commands of Vulkan. Each one is its name in words with its first parameter after it, and every other parameter
# after its own name. A command that can fail gives `(Result of _ or VulkanProblem)`, and `_ from _` throws the
# problem. Each call has memory of its own, so commands can run at the same time in several async blocks.
import "c".
import "memory.espuki".
import "problems.espuki".
import "results" only [{succeeded with _}].
import "structs.espuki".
import "types.espuki".

core {vulkan} CLibrary {CLibrary [$name "vulkan", $headers ["vulkan/vulkan.h"]]}.

# The address of a command of an extension, which the driver has and the loader does not.
input {instance command U8String $command of Instance $instance} (Result of CAddress) {
  address of command or (call "vkGetInstanceProcAddr" of (vulkan) with [instance, bytes of terminated text command] giving (DriverCommand?))
}.
input {device command U8String $command of Device $device} (Result of CAddress) {
  address of command or (call "vkGetDeviceProcAddr" of (vulkan) with [device, bytes of terminated text command] giving (DriverCommand?))
}.
TEXT
my %skipped = map { $_ => 1 } qw(vkGetInstanceProcAddr vkGetDeviceProcAddr);
$commands_text .= command_text($commands{$_}) for grep { !$skipped{$_} } @wanted_commands;
sub command_text {
  my ($command) = @_;
  my $name = $command->{name};
  my @parameters = @{ $command->{parameters} };
  my %counted;
  push @{ $counted{ $_->{len} } }, $_ for grep { $_->{len} } @parameters;
  my %by_name = map { $_->{name} => $_ } @parameters;
  my (@signature, @arguments, @cores, @placed, @frees, $output, $list);
  my $words = words_of_name(without_vendor($name) =~ s/^vk//r);
  for my $parameter (@parameters) {
    my ($type, $field) = ($parameter->{type}, member_name($parameter->{name}));
    my $optional = is_optional($parameter);
    my $label = @signature ? words_of_name($field) . ' ' : '';
    my $one = $type =~ /^(?:void|char)$/ ? undef : value_kind($type);
    if ($type eq 'VkAllocationCallbacks') { push @arguments, 'null pointer'; next }
    if ($counted{ $parameter->{name} } && !$parameter->{stars} && grep { $_->{constant} } @{ $counted{ $parameter->{name} } }) {
      my @names = map { member_name($_->{name}) } grep { $_->{constant} } @{ $counted{ $parameter->{name} } };
      my $size = $type eq 'uint32_t' ? 'count of' : 'size of';
      push @arguments, @names > 1 ? "shared count of ([" . join(', ', map { "size of $_" } @names) . "])" : "$size $names[0]";
      $arguments[-1] = 'shared count of ' . join(' and ', map({ "(size of $_)" } @names), ('0') x (4 - @names)) if @names > 1;
      next;
    }
    if ($parameter->{stars} && !$parameter->{constant}) {
      if ($counted{ $parameter->{name} }) { $list = { count => $parameter, items => $counted{ $parameter->{name} } }; push @arguments, 'count'; next }
      if ($list) { push @arguments, 'items'; next }
      die "$name gives two values\n" if $output;
      $output = $parameter;
      push @arguments, 'output';
      next;
    }
    if ($parameter->{stars}) {
      if ($type eq 'char') {
        push @signature, "${label}U8String" . ($optional ? '?' : '') . " \$$field";
        die "$name.$field: optional text\n" if $optional && $parameter->{len} ne 'null-terminated';
        if ($optional) { push @placed, [$field, "text block $field"]; push @arguments, "${field}Place" }
        else { push @arguments, "bytes of terminated text $field" }
      } elsif ($type eq 'void') {
        push @signature, $label . ($parameter->{len} ? "(List of (natural8))" : "CAddress") . " \$$field";
        push @arguments, $field;
      } elsif ($one->{struct}) {
        if (!@{ $plans{$type}{fields} }) {
          push @placed, [$field, words_of_name(type_name($type)) . ' blocks'];
        } elsif ($parameter->{len}) {
          push @signature, "$label(List of $one->{type}) \$$field";
          push @placed, [$field, "blocks of $field", "core {blocks of (List of $one->{type}) \$values} (List of (List of CValue)) {values map {encoded _}}.\n", "(List of $one->{type})"];
        } elsif ($optional) {
          push @signature, "$label$one->{type}? \$$field";
          push @placed, [$field, "blocks of $field", "core {blocks of $one->{type}? \$value} (List of (List of CValue)) {value match [\$none {[]}, \$some {[encoded _]}]}.\n", "$one->{type}?"];
        } else {
          push @signature, "$label$one->{type} \$$field";
          push @placed, [$field, "blocks of $field", "core {blocks of $one->{type} \$value} (List of (List of CValue)) {[encoded value]}.\n", $one->{type}];
        }
        push @arguments, "${field}Place";
      } else {
        my $item = $one->{type} eq 'Float64' ? 'Float64' : $one->{type};
        push @signature, "$label(List of $item) \$$field";
        push @arguments, $one->{type} eq 'Float64' ? "singles $field" : $field;
      }
      next;
    }
    if (@{ $parameter->{sizes} }) {
      push @signature, "$label(List of Float64) \$$field";
      push @arguments, "$parameter->{sizes}[0] singles $field";
      next;
    }
    die "$name.$field has the unknown type $type\n" unless $one;
    die "$name.$field is a struct by value\n" if $one->{struct};
    if ($one->{reserved}) { push @arguments, '(natural32) of 0'; next }
    push @signature, "$label$one->{type}" . ($optional && $one->{pointer} ? '?' : '') . " \$$field";
    push @arguments, $one->{argument}($field);
  }
  my $can_fail = $command->{gives} eq 'VkResult';
  my @successes = grep { $_ ne 'VK_INCOMPLETE' } split /,/, $command->{successcodes} // '';
  my $driver = $extension_command{$name};
  my ($text, $function, $at) = ("\n# $name\n", $name, '');
  my $first = member_name($parameters[0]{name});
  my $setup = join '', map { "  memory with ($_->[1]) → $_->[0]Place.\n" } @placed;
  my @helpers = map { $_->[2] // () } @placed;
  my $release = join '', map { "  free $_->[0]Place.\n" } @placed;
  our %written_helpers;
  $text .= join '', grep { !$written_helpers{$_}++ } @helpers;
  if ($driver) {
    my $owner = $parameters[0]{type};
    if ($owner !~ /^Vk(?:Instance|Device)$/) { push @signature, 'of device Device $device'; $first = 'device' }
    $function = "PFN_$name";
    $at = ' at command';
    $setup .= $owner eq 'VkInstance' ? "  value from (instance command \"$name\" of $first) → command.\n" : "  value from (device command \"$name\" of $first) → command.\n";
  }
  my $signature = "$words " . join ' ', @signature;
  my $call = "call \"$function\" of (vulkan)$at with [" . join(', ', @arguments) . ']';
  my $giving = $can_fail ? ' giving VulkanResult' : '';
  if ($list) { return $text . list_command($command, $signature, $call, $setup, $release, $list, $can_fail) }
  if (!$output) {
    if ($can_fail) {
      return $text . "input {$signature} (Result of VulkanResult or VulkanProblem) {\n$setup  $call giving VulkanResult → result.\n${release}  answer \"$name\" gave result\n}.\n";
    }
    if ($command->{gives} ne 'void') {
      my $one = value_kind($command->{gives}) // die "$name gives $command->{gives}\n";
      return $text . "input {$signature} (Result of $one->{type}) {\n$setup  $call giving $one->{type} → result.\n${release}  succeeded with result\n}.\n";
    }
    return $text . "shell {$signature} Nothing {\n$setup  $call.\n$release}.\n";
  }
  # What the command writes for the program.
  my $one = $output->{type} eq 'void' ? undef : value_kind($output->{type});
  my ($gives, $size, $read, $prepare) = ('', '', '', '');
  if ($output->{type} eq 'void') {
    if ($output->{len}) {
      my $field = member_name($output->{len});
      ($gives, $size, $read) = ('(List of (natural8))', $field, 'written $bytes');
    } else {
      ($gives, $size, $read) = ('CAddress', '(bytes in a CAddress)', 'address in written at 0');
    }
  } elsif ($output->{len}) {
    my ($item_size) = layout_of_type($output->{type});
    my $count = $output->{len} =~ /^(\w+)->(\w+)$/ ? count_in_struct($by_name{$1}, $2) : count_of_parameter($by_name{ $output->{len} }, $counted{ $output->{len} });
    my $item = $one->{decode}('_');
    my $missing = $one->{pointer} && @successes > 1;
    $item = "optional $one->{type} in written at _" if $missing;
    $gives = "(List of $one->{type}" . ($missing ? '?' : '') . ')';
    $size = "room for $count of $item_size bytes";
    $read = "(places of (items in written of $item_size bytes) items of $item_size bytes from 0) map {$item}";
  } else {
    ($gives, $size, $read) = ($one->{type}, (layout_of_type($output->{type}))[0], $one->{decode}(0));
    if ($one->{struct} && has_type_number($types{ $output->{type} })) {
      my $struct = $types{ $output->{type} };
      my $struct_words = words_of_name(type_name($struct->{name}));
      if ($extended{ $struct->{name} }) {
        $signature .= ' with extensions (List of StructureType) $extensions';
        my $sized = "$struct_words blocks for";
        $text .= "core {$sized (List of StructureType) \$extensions} (List of OutputBlock) {\n  [OutputBlock [\$type " . type_number($struct) . ", \$size $size, \$place 0]] followed by (extensions map {OutputBlock [\$type _, \$size ($struct_words extension size _), \$place 0]});\n  placed blocks _\n}.\n"
          . "# The struct with the extensions that the program asked for, which are in the blocks after its own.\ncore {$struct_words in Written \$written with extensions in (List of OutputBlock) \$blocks} $one->{type} {\n  ($struct_words in written at 0) with [\$extensions ((blocks after the first of blocks) map {$struct_words extension (_ \$type) in written at (_ \$place)})]\n}.\n" unless $written_helpers{$sized}++;
        $read = "$struct_words in written with extensions in blocks";
        $prepare = "  $sized extensions → blocks.\n";
        $size = 'room of blocks blocks';
      } else {
        $prepare = "  output blocks for " . type_number($struct) . " of $size bytes → blocks.\n";
      }
      $prepare .= "  value from (new memory of (room of blocks blocks) bytes) → output.\n  write (natural8) (headers of blocks from output) to output.\n";
      $size = 'room of blocks blocks';
    }
  }
  $prepare ||= "  value from (memory of (" . ($size =~ /^\d+$/ ? "NaturalNumber of $size" : $size) . ") bytes) → output.\n";
  $prepare =~ s/\(\(bytes in a CAddress\)\)/(bytes in a CAddress)/;
  $prepare =~ s/memory of \((\w+)\) bytes/memory of $1 bytes/;
  my $after = "  value from (written (" . ($size =~ /^\d+$/ ? "NaturalNumber of $size" : $size) . ") bytes at output) → answered.\n" . ($prepare =~ /new memory of/ ? "  free (pointer to output).\n" : "") . $release;
  $after =~ s/written \(\(bytes in a CAddress\)\)/written (bytes in a CAddress)/;
  $after =~ s/written \((\w+)\) bytes/written $1 bytes/;
  # An allocation has more room than a short list needs.
  $after =~ s/written \(room for /written (bytes in /;
  if ($can_fail) {
    my $several = @successes > 1;
    my $value = $several ? "(answer with $gives)" : $gives;
    my $made = $several ? "(answer with $gives) [\$result result, \$value " . grouped_field($read) . ']' : $read;
    my $extra = $made =~ /\bblocks\b/ ? [' and (List of OutputBlock) $blocks', ' and blocks'] : ['', ''];
    return $text . answer_reader($words, $value, $name, $made, $extra->[0])
      . "input {$signature} (Result of $value or VulkanProblem) {\n$setup$prepare  $call giving VulkanResult → result.\n$after  $words answer from result and answered$extra->[1]\n}.\n";
  }
  my $answer = "$words answer in answered";
  # The function that reads the extensions of a struct is enough.
  if ($read =~ /with extensions in blocks/) {
    $answer = $read =~ s/ in written / in answered /r;
  } else {
    $text .= "core {$words answer in Written \$written} $gives {$read}.\n";
  }
  return $text . "shell {$signature} $gives {\n$setup$prepare  $call.\n$after  $answer\n}.\n";
}
# The function that turns what a command left in memory into its answer.
sub answer_reader {
  my ($words, $value, $name, $made, $extra) = @_;
  return "core {$words answer from VulkanResult \$result and Written \$answered$extra} (Result of $value or VulkanProblem) {\n"
    . "  $value answer \"$name\" gave result in answered with {_ → written. $made}\n}.\n";
}
# How many items a command writes, from the struct or from the list that says it.
sub count_in_struct {
  my ($parameter, $member) = @_;
  my $struct = $types{ $parameter->{type} };
  my $field = member_name($parameter->{name});
  my ($list) = grep { ($_->{len} // '') eq $member } @{ $struct->{members} };
  return $list ? "(size of ($field \$" . member_name($list->{name}) . '))' : "(size of ($field \$" . member_name($member) . '))';
}
sub count_of_parameter {
  my ($parameter, $lists) = @_;
  my ($given) = grep { $_->{constant} } @{ $lists // [] };
  return '(size of ' . member_name(($given // $parameter)->{name}) . ')';
}
# A command that writes as many items as there are: the first call asks for the count and the second one for the items,
# until no item appears between the two.
sub list_command {
  my ($command, $signature, $call, $setup, $release, $list, $can_fail) = @_;
  my ($name, @items) = ($command->{name}, @{ $list->{items} });
  die "$name gives several lists\n" if @items != 1;
  my $item = $items[0];
  my ($gives, $size, $read, $type) = ('(List of (natural8))', 1, 'written $bytes', 'nothing');
  if ($item->{type} ne 'void') {
    my $one = value_kind($item->{type});
    ($size) = layout_of_type($item->{type});
    $gives = "(List of $one->{type})";
    $read = "(places of (items in written of $size bytes) items of $size bytes from 0) map {" . $one->{decode}('_') . '}';
    $type = '(StructureType?) [$some ' . type_number($types{ $item->{type} }) . ']' if $one->{struct} && has_type_number($types{ $item->{type} });
  }
  my $text = '';

  $type = "($type)" if $type ne 'nothing';
  $type = '(nothing)' if $type eq 'nothing';
  my $body = $can_fail ? "$call giving VulkanResult" : "$call. (result success)";
  my $run = "counted list of items of $size bytes headed $type from {\n    _ → slots.\n    slots \$count → count.\n    slots \$items → items.\n    " . ($can_fail ? "$call giving VulkanResult" : "$call.\n    (result success)") . "\n  } → list.\n";
  my ($words) = words_of_name(without_vendor($name) =~ s/^vk//r);
  if ($can_fail) {
    return $text . answer_reader($words, $gives, $name, $read, '')
      . "input {$signature} (Result of $gives or VulkanProblem) {\n$setup  $run$release  $words answer from (list \$result) and (list \$written)\n}.\n";
  }
  return $text . "core {$words answer in Written \$written} $gives {$read}.\nshell {$signature} $gives {\n$setup  $run$release  $words answer in (list \$written)\n}.\n";
}

# ---- samples: a value of every struct, and C code that compares or writes the same value ----
my ($counter, @sampled) = (0);
# The Espuki code of a value of a type, with one line in @sampled for each member: its C expression, its value in C and
# how to compare it. `$gotten` says that C writes the struct.
sub sample_scalar {
  my ($type, $place, $gotten, $may_miss) = @_;
  my $number = ++$counter;
  my $espuki = type_name($type);
  my $some = sub { my ($code) = @_; return $may_miss ? "($espuki?) [\$some ($code)]" : $code };
  if ($number{$type} || $type eq 'float' || $type eq 'VkBool32' || $type eq 'VkDeviceAddress') {
    my $c_type = $type;
    my ($code, $c_code) = $type eq 'float' ? ("$number.5", "$number.5f") : $type eq 'VkBool32' ? $number % 2 ? ('true', 'VK_TRUE') : ('false', 'VK_FALSE')
      : $type eq 'VkDeviceAddress' ? ("DeviceAddress of (NaturalNumber of ${number}000000000)", "${number}000000000ULL")
      : $type eq 'uint8_t' ? ($number % 256) x 2 : $type eq 'int32_t' ? ("-$number") x 2
      : $number{$type}[2] == 8 ? ("${number}000000000", "${number}000000000ULL") : ($number, "${number}u");
    push @sampled, [$place, $c_code];
    return $code;
  }
  my $category = category($type);
  if ($category =~ /^(?:handle|funcpointer)$/) {
    push @sampled, [$place, '(void *)' . $number * 16, $type];
    return $some->("$espuki of (CAddress of (NaturalNumber of " . $number * 16 . '))');
  }
  if ($category eq 'enum') {
    my $values = $enums{$type}{values};
    my $value = $values->[$number % @$values];
    push @sampled, [$place, $value->{name}];
    return $some->(words_of_constant($value->{name}, $type));
  }
  if ($category eq 'bitmask') {
    my @flags = grep { my $flag = $_->{number}; $flag && ($flag & ($flag - 1)) == 0 } @{ $enums{ $types{ flag_bits($type) }{alias} // flag_bits($type) }{values} };
    my @chosen = @flags[sort { $flags[$a]{number} <=> $flags[$b]{number} } keys %{ { map { $_ % @flags => 1 } $number, $number + 1 } }];
    push @sampled, [$place, '(' . join(' | ', map { $_->{name} } @chosen) . ')'];
    return '[' . join(', ', map { '(' . words_of_constant($_->{name}, flag_bits($type)) . ')' } @chosen) . ']';
  }
  return sample_struct($types{$type}, $place, $gotten, 0);
}
sub sample_struct {
  my ($struct, $place, $gotten, $whole) = @_;
  my $espuki = type_name($struct->{name});
  if ($struct->{category} eq 'union') {
    my $members = $struct->{members};
    my $member = $members->[++$counter % @$members];
    return "$espuki [\$" . member_name($member->{name}) . ' (' . sample_member($struct, $member, $place, $gotten) . ')]';
  }
  my @fields;
  for my $member (@{ $struct->{members} }) {
    my ($name, $c_place) = ($member->{name}, "$place.$member->{name}");
    if ($name eq 'sType') { push @sampled, [$c_place, $member->{values}]; next }
    if ($name eq 'pNext') {
      my @extensions = $whole && !$gotten ? @{ $extended{ $struct->{name} } // [] } : ();
      # The first two that can go one after another.
      @extensions = grep { @{ $plans{ $_->{name} }{fields} } } @extensions;
      @extensions = @extensions[0, 1] if @extensions > 2;
      my ($pointer, @codes) = ($c_place);
      for my $extension (@extensions) {
        my $variant = type_name($extension->{name});
        push @codes, "(${espuki}Extension [\$" . lcfirst($variant) . ' (' . sample_struct($extension, "(*(const $extension->{name} *)$pointer)", 0, 0) . ')])';
        $pointer = "((const $extension->{name} *)$pointer)->pNext";
        pop @sampled if $sampled[-1][0] eq $pointer;
        @sampled = grep { $_->[0] ne "(*(const $extension->{name} *)" . ($pointer =~ /^\(\(const \w+ \*\)(.*)\)->pNext$/)[0] . ').pNext' } @sampled;
      }
      push @sampled, [$pointer, 'NULL'];
      push @fields, ['extensions', '[' . join(', ', @codes) . ']'] if $extended{ $struct->{name} };
      next;
    }
    my @lists = grep { $_->{len} && $_->{len} =~ /^\Q$name\E(?:,|$)/ && ($_->{constant} || @{ $_->{sizes} }) } @{ $struct->{members} };
    if (@lists && !$member->{stars}) {
      push @sampled, [$c_place, 2];
      push @fields, [member_name($name), 2] if $own_counts{"$struct->{name}.$name"};
      next;
    }
    if ($struct->{name} eq 'VkShaderModuleCreateInfo' && $name eq 'codeSize') { push @sampled, [$c_place, 8]; next }
    my $one = $member->{type} =~ /^(?:void|char)$/ ? undef : value_kind($member->{type});
    if ($one && $one->{reserved}) { push @sampled, [$c_place, 0]; next }
    if ($member->{stars} && $member->{len} && !$member->{constant}) { push @sampled, [$c_place, 'NULL']; next }
    push @fields, [member_name($name), sample_member($struct, $member, $c_place, $gotten)];
  }
  return "$espuki [" . join(', ', map { "\$$_->[0] ($_->[1])" } @fields) . ']';
}
sub sample_member {
  my ($struct, $member, $place, $gotten) = @_;
  my $type = $member->{type};
  $place .= ".$member->{name}" if $struct->{category} eq 'union';
  my $some = is_optional($member);
  if ($type eq 'char') {
    my @texts = map { 'text ' . ++$counter } $member->{stars} == 2 ? (1, 2) : 1;
    push @sampled, map { [$member->{stars} == 2 ? "$place\[$_]" : $place, "\"$texts[$_]\"", 'text'] } 0 .. $#texts;
    return $member->{stars} == 2 ? '[' . join(', ', map { "\"$_\"" } @texts) . ']' : "\"$texts[0]\"";
  }
  if ($type eq 'void') {
    my $number = ++$counter;
    if ($member->{len}) { push @sampled, map { ["((const unsigned char *)$place)[$_]", ($number + $_) % 256] } 0, 1; return '[' . join(', ', map { ($number + $_) % 256 } 0, 1) . ']' }
    push @sampled, [$place, '(void *)' . $number * 16];
    return '(CAddress?) [$some (CAddress of (NaturalNumber of ' . $number * 16 . '))]';
  }
  if ($member->{stars} && !$member->{len} && $is_struct{$type}) {
    my $code = sample_scalar($type, "(*$place)", $gotten, 0);
    return $some ? type_name($type) . "? [\$some ($code)]" =~ s/^(\w+\?)/($1)/r : $code;
  }
  if ($member->{stars} || @{ $member->{sizes} }) {
    my $count = 1;
    $count *= $_ for @{ $member->{sizes} };
    $count = 2 if $member->{stars} || $member->{len};
    my $inner = @{ $member->{sizes} } > 1 ? "((const $type *)$place)" : $place;
    die "$struct->{name}.$member->{name} is an array of arrays that C writes\n" if $gotten && @{ $member->{sizes} } > 1;
    return '[' . join(', ', map { '(' . sample_scalar($type, "$inner\[$_]", $gotten, 0) . ')' } 0 .. $count - 1) . ']';
  }
  my $category = category($type);
  my $may_miss = $some && ($category =~ /^(?:handle|funcpointer)$/ || $category eq 'enum' && $enums{$type}{bits});
  return sample_scalar($type, $place, $gotten, $may_miss);
}
# Each program has its part of the structs, so that they build at the same time.
my $parts = 10;
my ($samples_c, $samples_h, @samples, @tests) = ('', '', ('') x $parts);
my $turn = 0;
for my $struct (grep { $_->{category} eq 'struct' && @{ $plans{ $_->{name} }{fields} } } @structs) {
  my ($name, $espuki) = ($struct->{name}, type_name($struct->{name}));
  my $words = words_of_name($espuki);
  my $part = $turn++ % $parts;
  if ($given{$name}) {
    ($counter, @sampled) = (0);
    $samples[$part] .= "\ncore {given $words} (List of (List of CValue)) {\n  [encoded (" . sample_struct($struct, '(*given)', 0, 1) . ")]\n}.\n"
      . "input {comparison of $words} (Result of (integer32)) {\n  memory with (given $words) → place.\n  call \"compare_$name\" of (samples) with [place] giving (integer32) → line.\n  free place.\n  succeeded with line\n}.\n";
    $samples_h .= "int compare_$name(const $name *given);\n";
    $samples_c .= "int compare_$name(const $name *given) {\n" . join('', map { my ($place, $value, $kind) = @$_; '  CHECK(' . (($kind // '') eq 'text' ? "!strcmp($place, $value)" : "$place == " . (($kind // '') && $kind ne 'text' ? "($kind)$value" : $value)) . ");\n" } @sampled) . "  return 0;\n}\n";
    push @{ $tests[$part] }, "  print (report on \"$name in C\" with (value from (comparison of $words))).";
  }
  if ($gotten{$name}) {
    ($counter, @sampled) = (0);
    my $code = sample_struct($struct, '(*given)', 1, 1);
    $samples[$part] .= "\ncore {written $words agrees Written \$written} Boolean {\n  ($words in written at 0) equals ($code)\n}.\n"
      . "shell {check written $words} Boolean {\n  value from (memory of ($words size) bytes) → place.\n  call \"write_$name\" of (samples) with [place].\n  value from (written ($words size) bytes at place) → written.\n  written $words agrees written\n}.\n";
    $samples_h .= "void write_$name($name *given);\n";
    $samples_c .= "void write_$name($name *given) {\n" . join('', map { my ($place, $value, $kind) = @$_; '  ' . (($kind // '') eq 'text' ? "strcpy($place, $value)" : "$place = " . ($kind ? "($kind)$value" : $value)) . ";\n" } @sampled) . "}\n";
    push @{ $tests[$part] }, "  print (report on \"$name from C\" with (check written $words)).";
  }
}

sub sample_program {
  my ($part) = @_;
  return $header . "# Gives a sample of every struct to C code that compares its members, and reads the samples that C code writes. tests/run.sh\n# builds tests/samples.c as the library that it calls.\nimport \"c\".\nimport \"../memory.espuki\".\nimport \"../problems.espuki\".\nimport \"results\" only [{succeeded with _}].\nimport \"../structs.espuki\".\nimport \"../types.espuki\".\n\ncore {samples} CLibrary {CLibrary [\$name \"samples\", \$headers [\"samples.h\"]]}.\n"
    . "core {report on U8String \$name with (integer32) \$line} TerminalText {\n  (line equals 0) match [\$true {TerminalText of ([\"passed \", name] separated by \"\")}, \$false {TerminalText of ([\"FAILED \", name, \" at line \", U8String of (Integer of line)] separated by \"\")}]\n}.\ncore {report on U8String \$name with Boolean \$agrees} TerminalText {\n  agrees match [\$true {TerminalText of ([\"passed \", name] separated by \"\")}, \$false {TerminalText of ([\"FAILED \", name] separated by \"\")}]\n}.\n"
    . "$samples[$part]\nshell {main} Nothing {\n" . join("\n", @{ $tests[$part] }) . "\n}.\n";
}

# ---- files ----
my $c_header = "// Written by scripts/generate.pl.";
my %files = ('tests/samples.h' => "$c_header Functions that compare the structs that Espuki gives, and write the ones that it reads.\n#include <vulkan/vulkan.h>\n$samples_h",
  'tests/samples.c' => "$c_header Each comparison gives 0 or the line of the first member that differs.\n#include <stddef.h>\n#include <string.h>\n#include \"samples.h\"\n#define CHECK(holds) do { if (!(holds)) return __LINE__; } while (0)\n$samples_c",
  map({ ("tests/samples_$_.espuki" => sample_program($_)) } 0 .. $parts - 1),
  'types.espuki' => $types_text, 'structs.espuki' => $structs_text, 'commands.espuki' => $commands_text,
  'tests/layout.c' => "// Written by scripts/generate.pl. clang accepts it only when the headers of Vulkan agree with the numbers, the sizes and\n// the places that the library uses.\n#include <stddef.h>\n#include <vulkan/vulkan.h>\n" . join('', map { my $check = $_; my $text = $check =~ s/"/\\"/gr; "_Static_assert($check, \"$text\");\n" } @checks));
for my $name (sort keys %files) {
  open my $out, '>', "$FindBin::Bin/../$name" or die "$name: $!\n";
  print $out $files{$name};
  close $out or die "$name: $!\n";
}
print scalar(@wanted_commands), ' commands, ', scalar(grep { $given{ $_->{name} } || $gotten{ $_->{name} } } @structs), ' structs, ', scalar(@checks), " checks\n";
