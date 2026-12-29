# Vulkan for Espuki

With this library you can use Vulkan 1.3 in Espuki. Handles, enums, flags and structs are all Espuki types, and most mistakes with them are
compile errors.

## Getting started

You will need the Vulkan headers and loader. On Debian, install `libvulkan-dev`. If you have them in another folder, set `CPATH` and
`LIBRARY_PATH`.

Add the library to your project:

```sh
espuki library add <folder> vulkan https://github.com/NotSpooky/Espuki-Vulkan.git <commit>
```

Then import the files that you need:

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

| File | Contents |
| --- | --- |
| `types.espuki` | handles, enums, flags and special numbers |
| `structs.espuki` | structs and their extensions |
| `commands.espuki` | commands |
| `problems.espuki` | results of commands, and `T from _`, to throw an exception when a command fails |
| `devices.espuki` | the basics for most programs: an instance with validation messages, choosing a graphics card, a device with its queue, buffers, images, shader modules and barriers |
| `memory.espuki` | conversion of structs to bytes, for the other files |

## Finding the right name

The names are close to those in C:

* For types, remove `Vk` and the letters of KHR and EXT. `VkSwapchainCreateInfoKHR` is `SwapchainCreateInfo`. For a flag, the type is
  `ImageUsageFlag`, from `VkImageUsageFlagBits`. There are two exceptions, because Espuki already has a `Queue` and a `Result`: `VkQueue` is
  `DeviceQueue`, and `VkResult` is `VulkanResult`.
* For constants, use words. `VK_IMAGE_LAYOUT_GENERAL` is `(image layout general)`. Leave out `BIT` in flags. Results start with `result`, as in
  `(result error device lost)`. If a part starts with a digit, join it with the word before: `VK_IMAGE_TYPE_2D` is `(image type2d)`.
* For fields, remove the letters for pointers. `pQueueFamilyIndices` is `$queueFamilyIndices`.
* For commands, use words too. Write the first parameter right after the command, and each of the others after its name.
  `vkCreateBuffer(device, pCreateInfo, ...)` is `create buffer device create info info`.

To get the C name of an enum value, use `name of _`.

## Working with the types

* You can't mix up types. If you use a `Format` or a number where an `ImageLayout` is needed, you will get a compile error. Keep in mind that
  you can still receive unknown values from a newer driver.
* Handles that can be missing are optional, like `Fence?`. All others are always there. If a command returns a null handle by mistake, the
  program stops.
* Write flags as a list. Use Boolean for `VkBool32` and Float64 for `float`.
* You don't need to fill in `sType`, the number of items in a list, data sizes or reserved fields. If two lists share the same count in C, they
  must have the same length, or one of them must be empty.
* Use `$extensions` for `pNext`. It's a list, and only the structs that are allowed there will compile.
* Arrays with a fixed length and texts are checked at run time.
* For a command that can fail, you get a `(Result of T or VulkanProblem)`. If there is more than one kind of success, like in `acquire next
  image`, you get an `(answer with T)` with its `$result`.

If all the fields of a struct are optional, start with the empty one and add what you need: `(no physical device vulkan13 features) with
[$synchronization2 true]`.

Some commands fill in structs with extensions. Say which extensions you want, and then find them in the list:

```text
get physical device features2 card with extensions [structure type physical device vulkan13 features] → features.
physical device vulkan13 features among (features $extensions) → found.
```

## What's included

You can use everything in Vulkan 1.0 to 1.3 (240 commands and 288 structs), and these extensions: `VK_KHR_surface`, `VK_KHR_swapchain`,
`VK_EXT_debug_utils`, `VK_EXT_swapchain_colorspace`, `VK_EXT_hdr_metadata` and `VK_EXT_shader_atomic_float`. To add more, look at the lists at
the top of `scripts/generate.pl`.

There are a few exceptions:

* You can't use your own memory functions (`VkAllocationCallbacks`).
* `VkPipelineCreationFeedbackCreateInfo` isn't available, because the driver writes to it after the call.
* `PresentInfo` has no `$results`. You get the worst result of all the swapchains from `queue present`.
* Writes of inline uniform blocks don't work yet, because `VkWriteDescriptorSetInlineUniformBlock` needs a `$descriptorCount` that isn't the
  length of any list. Use buffers or push constants.
* There are no functions to create a surface. Use a window library like GLFW, and then `Surface of address`.

As always in Vulkan, you are responsible for the lifetime of your objects and for synchronization. These aren't checked. Turn on the
validation layer, `VK_LAYER_KHRONOS_validation`, during development.

## Development

Most of the code is generated from the Vulkan registry (`vk.xml`, version 1.4.309). You can find it in
<https://github.com/KhronosGroup/Vulkan-Docs> (Copyright 2015-2025 The Khronos Group Inc., Apache-2.0 or MIT). This includes `types.espuki`,
`structs.espuki`, `commands.espuki` and most of `tests/`. To generate it again:

```text
scripts/generate.sh <espuki> <vk.xml>
```

To run the tests, you will need clang and the Vulkan headers, but not a graphics card:

```sh
tests/run.sh <espuki>
```

All constants, sizes and field positions are compared with the C headers. There is also a sample of every struct, which is converted to C and
back. For `devices.espuki`, the tests use a fake Vulkan library, `tests/stand_in.c`, which doesn't draw anything.

## License

BSD 2-Clause. See [LICENSE](LICENSE). For the files generated from the Vulkan registry, see also
[THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).
