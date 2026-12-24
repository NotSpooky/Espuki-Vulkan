# Vulkan for Espuki

A library that gives Vulkan 1.3 to Espuki programs with the types of Espuki. It calls the Vulkan loader of the system
(`libvulkan`), and `espuki build` compares every call with the headers of Vulkan.

## Use

Copy the library into a project with `espuki library add <folder> vulkan <address of this repository> <commit>`. Then a
program imports the files that it needs:

```text
import "vulkan:commands.espuki".
import "vulkan:problems.espuki".
import "vulkan:structs.espuki".
import "vulkan:types.espuki".

core {storage for NaturalNumber $size bytes} BufferCreateInfo {
  BufferCreateInfo [
    $extensions [],
    $flags [],
    $size size,
    $usage [buffer usage storage buffer, buffer usage transfer src],
    $sharingMode (sharing mode exclusive),
    $queueFamilyIndices []
  ]
}.

shell {make storage on Device $device} Buffer {
  Buffer from (create buffer device create info (storage for 1024 bytes))
}.
```

The machine that builds a program needs the headers and the loader of Vulkan (`libvulkan-dev` on Debian). `CPATH` and
`LIBRARY_PATH` name other folders for them.

| File | What it has |
| --- | --- |
| `types.espuki` | The handles, the enums, the flags and the numbers with a meaning of their own. |
| `structs.espuki` | The structs, and the sums of the structs that can extend each one. |
| `commands.espuki` | The commands. |
| `problems.espuki` | The answers of the commands, and `T from _`, which throws the problem of a command that failed. |
| `devices.espuki` | What most programs need: an instance with the messages of the validation layer, the cards as values to choose from, a device with its queue, and buffers, images, shader modules and barriers. |
| `memory.espuki` | The bytes of structs. Only the other files use it. |

## From the names of C to the ones of Espuki

- **Types** lose `Vk` and the letters of KHR and EXT: `VkSwapchainCreateInfoKHR` is `SwapchainCreateInfo`. A flag is a
  type of its own: `VkImageUsageFlagBits` is `ImageUsageFlag`. `VkQueue` is `DeviceQueue` and `VkResult` is `VulkanResult`, since
  Espuki has a `Queue` and a `Result`.
- **Constants** are words: `VK_IMAGE_LAYOUT_GENERAL` is `(image layout general)`, and flags lose `BIT`. The results start
  with `result`, as in `(result error device lost)`. A part that starts with a digit joins the word before it:
  `VK_IMAGE_TYPE_2D` is `(image type2d)`. `name of _` gives the name in C of a value of an enum.
- **Fields** keep their names without the letters for pointers: `pQueueFamilyIndices` is `$queueFamilyIndices`.
- **Commands** are words, with the first parameter after them and each other one after its own name. `vkCreateBuffer(device,
  pCreateInfo, ...)` is `create buffer device create info info`.

## What the types check

- Each handle, enum and set of flags is a type of its own. A `Format` where Vulkan wants an `ImageLayout` does not
  compile, and neither does a number. A newer driver can still give a value that the library does not know.
- A handle that can be absent is optional, such as `Fence?`, and the others are not. A command that gives a null handle
  in place of one that it made stops the program.
- Flags are lists of flags, `VkBool32` is Boolean and `float` is Float64.
- The library fills `sType`, the counts of the lists, the sizes of data and the members that Vulkan reserves. Lists that
  share a count must have as many items as each other, or none.
- `$extensions` takes the place of `pNext`: a list of a sum with exactly the structs that can extend this one.
- Arrays with a fixed length and texts are checked when the program runs.
- A command that can fail gives `(Result of T or VulkanProblem)`, so the program cannot ignore the problem. A command
  that can succeed in several ways, such as `acquire next image`, gives `(answer with T)`, with its `$result`.

A struct whose members can all stay out has a value to start from: `(no physical device vulkan13 features) with
[$synchronization2 true]`. A command that fills a struct with extensions takes the types of the ones to fill, and the
library finds one in the list:

```text
get physical device features2 card with extensions [structure type physical device vulkan13 features] → features.
physical device vulkan13 features among (features $extensions) → found.
```

## What it covers

Vulkan 1.0 to 1.3 (240 commands and 288 structs), with `VK_KHR_surface`, `VK_KHR_swapchain`, `VK_EXT_debug_utils`,
`VK_EXT_swapchain_colorspace`, `VK_EXT_hdr_metadata` and `VK_EXT_shader_atomic_float`. The first lines of
`scripts/generate.pl` have these lists.

These parts stay out:

- Functions for the memory of the host (`VkAllocationCallbacks`): the commands always give a null pointer.
- `VkPipelineCreationFeedbackCreateInfo`, whose places the driver fills after the call that reads them.
- `$results` of `PresentInfo`: `queue present` gives the worst result of all the swapchains.
- `VkWriteDescriptorSetInlineUniformBlock` needs a `$descriptorCount` that no list has, so writes of inline uniform
  blocks do not work yet. Buffers and push constants do.
- Surfaces come from a library for windows, such as GLFW: `Surface of address` makes one from its address.

Vulkan trusts the program with the lifetime of objects and with the order of the work on the card. The types do not
check these rules. Turn on the layer `VK_LAYER_KHRONOS_validation` while you write a program.

## Generated files

`types.espuki`, `structs.espuki`, `commands.espuki` and most of `tests/` come from the registry of Vulkan, `vk.xml` in
<https://github.com/KhronosGroup/Vulkan-Docs> (Copyright 2015-2025 The Khronos Group Inc., Apache-2.0 or MIT). They have
the version 1.4.309 of the registry. To write them again:

```text
scripts/generate.sh <espuki> <vk.xml>
```

## Tests

`tests/run.sh <espuki>` needs clang and the headers of Vulkan, and no graphics card. It compares every constant, size and
place of a member with the headers. It also gives a sample of every struct to C code, which compares each member, and
reads the samples that C code writes. A program for `devices.espuki` runs with `tests/stand_in.c`, a stand-in for the Vulkan
library that checks what it receives and draws nothing.
