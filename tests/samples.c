// Written by scripts/generate.pl. Each comparison gives 0 or the line of the first member that differs.
#include <stddef.h>
#include <string.h>
#include "samples.h"
#define CHECK(holds) do { if (!(holds)) return __LINE__; } while (0)
int compare_VkApplicationInfo(const VkApplicationInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_APPLICATION_INFO);
  CHECK((*given).pNext == NULL);
  CHECK(!strcmp((*given).pApplicationName, "text 1"));
  CHECK((*given).applicationVersion == 2u);
  CHECK(!strcmp((*given).pEngineName, "text 3"));
  CHECK((*given).engineVersion == 4u);
  CHECK((*given).apiVersion == 5u);
  return 0;
}
int compare_VkInstanceCreateInfo(const VkInstanceCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO);
  CHECK((*(const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CREATE_INFO_EXT);
  CHECK((*(const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext).flags == 0);
  CHECK((*(const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext).messageSeverity == (VK_DEBUG_UTILS_MESSAGE_SEVERITY_INFO_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_SEVERITY_WARNING_BIT_EXT));
  CHECK((*(const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext).messageType == (VK_DEBUG_UTILS_MESSAGE_TYPE_GENERAL_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_TYPE_PERFORMANCE_BIT_EXT));
  CHECK((*(const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext).pfnUserCallback == (PFN_vkDebugUtilsMessengerCallbackEXT)(void *)48);
  CHECK((*(const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext).pUserData == (void *)64);
  CHECK(((const VkDebugUtilsMessengerCreateInfoEXT *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*(*given).pApplicationInfo).sType == VK_STRUCTURE_TYPE_APPLICATION_INFO);
  CHECK((*(*given).pApplicationInfo).pNext == NULL);
  CHECK(!strcmp((*(*given).pApplicationInfo).pApplicationName, "text 6"));
  CHECK((*(*given).pApplicationInfo).applicationVersion == 7u);
  CHECK(!strcmp((*(*given).pApplicationInfo).pEngineName, "text 8"));
  CHECK((*(*given).pApplicationInfo).engineVersion == 9u);
  CHECK((*(*given).pApplicationInfo).apiVersion == 10u);
  CHECK((*given).enabledLayerCount == 2);
  CHECK(!strcmp((*given).ppEnabledLayerNames[0], "text 11"));
  CHECK(!strcmp((*given).ppEnabledLayerNames[1], "text 12"));
  CHECK((*given).enabledExtensionCount == 2);
  CHECK(!strcmp((*given).ppEnabledExtensionNames[0], "text 13"));
  CHECK(!strcmp((*given).ppEnabledExtensionNames[1], "text 14"));
  return 0;
}
int compare_VkPhysicalDeviceFeatures(const VkPhysicalDeviceFeatures *given) {
  CHECK((*given).robustBufferAccess == VK_TRUE);
  CHECK((*given).fullDrawIndexUint32 == VK_FALSE);
  CHECK((*given).imageCubeArray == VK_TRUE);
  CHECK((*given).independentBlend == VK_FALSE);
  CHECK((*given).geometryShader == VK_TRUE);
  CHECK((*given).tessellationShader == VK_FALSE);
  CHECK((*given).sampleRateShading == VK_TRUE);
  CHECK((*given).dualSrcBlend == VK_FALSE);
  CHECK((*given).logicOp == VK_TRUE);
  CHECK((*given).multiDrawIndirect == VK_FALSE);
  CHECK((*given).drawIndirectFirstInstance == VK_TRUE);
  CHECK((*given).depthClamp == VK_FALSE);
  CHECK((*given).depthBiasClamp == VK_TRUE);
  CHECK((*given).fillModeNonSolid == VK_FALSE);
  CHECK((*given).depthBounds == VK_TRUE);
  CHECK((*given).wideLines == VK_FALSE);
  CHECK((*given).largePoints == VK_TRUE);
  CHECK((*given).alphaToOne == VK_FALSE);
  CHECK((*given).multiViewport == VK_TRUE);
  CHECK((*given).samplerAnisotropy == VK_FALSE);
  CHECK((*given).textureCompressionETC2 == VK_TRUE);
  CHECK((*given).textureCompressionASTC_LDR == VK_FALSE);
  CHECK((*given).textureCompressionBC == VK_TRUE);
  CHECK((*given).occlusionQueryPrecise == VK_FALSE);
  CHECK((*given).pipelineStatisticsQuery == VK_TRUE);
  CHECK((*given).vertexPipelineStoresAndAtomics == VK_FALSE);
  CHECK((*given).fragmentStoresAndAtomics == VK_TRUE);
  CHECK((*given).shaderTessellationAndGeometryPointSize == VK_FALSE);
  CHECK((*given).shaderImageGatherExtended == VK_TRUE);
  CHECK((*given).shaderStorageImageExtendedFormats == VK_FALSE);
  CHECK((*given).shaderStorageImageMultisample == VK_TRUE);
  CHECK((*given).shaderStorageImageReadWithoutFormat == VK_FALSE);
  CHECK((*given).shaderStorageImageWriteWithoutFormat == VK_TRUE);
  CHECK((*given).shaderUniformBufferArrayDynamicIndexing == VK_FALSE);
  CHECK((*given).shaderSampledImageArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).shaderStorageBufferArrayDynamicIndexing == VK_FALSE);
  CHECK((*given).shaderStorageImageArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).shaderClipDistance == VK_FALSE);
  CHECK((*given).shaderCullDistance == VK_TRUE);
  CHECK((*given).shaderFloat64 == VK_FALSE);
  CHECK((*given).shaderInt64 == VK_TRUE);
  CHECK((*given).shaderInt16 == VK_FALSE);
  CHECK((*given).shaderResourceResidency == VK_TRUE);
  CHECK((*given).shaderResourceMinLod == VK_FALSE);
  CHECK((*given).sparseBinding == VK_TRUE);
  CHECK((*given).sparseResidencyBuffer == VK_FALSE);
  CHECK((*given).sparseResidencyImage2D == VK_TRUE);
  CHECK((*given).sparseResidencyImage3D == VK_FALSE);
  CHECK((*given).sparseResidency2Samples == VK_TRUE);
  CHECK((*given).sparseResidency4Samples == VK_FALSE);
  CHECK((*given).sparseResidency8Samples == VK_TRUE);
  CHECK((*given).sparseResidency16Samples == VK_FALSE);
  CHECK((*given).sparseResidencyAliased == VK_TRUE);
  CHECK((*given).variableMultisampleRate == VK_FALSE);
  CHECK((*given).inheritedQueries == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceFeatures(VkPhysicalDeviceFeatures *given) {
  (*given).robustBufferAccess = VK_TRUE;
  (*given).fullDrawIndexUint32 = VK_FALSE;
  (*given).imageCubeArray = VK_TRUE;
  (*given).independentBlend = VK_FALSE;
  (*given).geometryShader = VK_TRUE;
  (*given).tessellationShader = VK_FALSE;
  (*given).sampleRateShading = VK_TRUE;
  (*given).dualSrcBlend = VK_FALSE;
  (*given).logicOp = VK_TRUE;
  (*given).multiDrawIndirect = VK_FALSE;
  (*given).drawIndirectFirstInstance = VK_TRUE;
  (*given).depthClamp = VK_FALSE;
  (*given).depthBiasClamp = VK_TRUE;
  (*given).fillModeNonSolid = VK_FALSE;
  (*given).depthBounds = VK_TRUE;
  (*given).wideLines = VK_FALSE;
  (*given).largePoints = VK_TRUE;
  (*given).alphaToOne = VK_FALSE;
  (*given).multiViewport = VK_TRUE;
  (*given).samplerAnisotropy = VK_FALSE;
  (*given).textureCompressionETC2 = VK_TRUE;
  (*given).textureCompressionASTC_LDR = VK_FALSE;
  (*given).textureCompressionBC = VK_TRUE;
  (*given).occlusionQueryPrecise = VK_FALSE;
  (*given).pipelineStatisticsQuery = VK_TRUE;
  (*given).vertexPipelineStoresAndAtomics = VK_FALSE;
  (*given).fragmentStoresAndAtomics = VK_TRUE;
  (*given).shaderTessellationAndGeometryPointSize = VK_FALSE;
  (*given).shaderImageGatherExtended = VK_TRUE;
  (*given).shaderStorageImageExtendedFormats = VK_FALSE;
  (*given).shaderStorageImageMultisample = VK_TRUE;
  (*given).shaderStorageImageReadWithoutFormat = VK_FALSE;
  (*given).shaderStorageImageWriteWithoutFormat = VK_TRUE;
  (*given).shaderUniformBufferArrayDynamicIndexing = VK_FALSE;
  (*given).shaderSampledImageArrayDynamicIndexing = VK_TRUE;
  (*given).shaderStorageBufferArrayDynamicIndexing = VK_FALSE;
  (*given).shaderStorageImageArrayDynamicIndexing = VK_TRUE;
  (*given).shaderClipDistance = VK_FALSE;
  (*given).shaderCullDistance = VK_TRUE;
  (*given).shaderFloat64 = VK_FALSE;
  (*given).shaderInt64 = VK_TRUE;
  (*given).shaderInt16 = VK_FALSE;
  (*given).shaderResourceResidency = VK_TRUE;
  (*given).shaderResourceMinLod = VK_FALSE;
  (*given).sparseBinding = VK_TRUE;
  (*given).sparseResidencyBuffer = VK_FALSE;
  (*given).sparseResidencyImage2D = VK_TRUE;
  (*given).sparseResidencyImage3D = VK_FALSE;
  (*given).sparseResidency2Samples = VK_TRUE;
  (*given).sparseResidency4Samples = VK_FALSE;
  (*given).sparseResidency8Samples = VK_TRUE;
  (*given).sparseResidency16Samples = VK_FALSE;
  (*given).sparseResidencyAliased = VK_TRUE;
  (*given).variableMultisampleRate = VK_FALSE;
  (*given).inheritedQueries = VK_TRUE;
}
void write_VkFormatProperties(VkFormatProperties *given) {
  (*given).linearTilingFeatures = (VK_FORMAT_FEATURE_STORAGE_IMAGE_BIT | VK_FORMAT_FEATURE_STORAGE_IMAGE_ATOMIC_BIT);
  (*given).optimalTilingFeatures = (VK_FORMAT_FEATURE_STORAGE_IMAGE_ATOMIC_BIT | VK_FORMAT_FEATURE_UNIFORM_TEXEL_BUFFER_BIT);
  (*given).bufferFeatures = (VK_FORMAT_FEATURE_UNIFORM_TEXEL_BUFFER_BIT | VK_FORMAT_FEATURE_STORAGE_TEXEL_BUFFER_BIT);
}
int compare_VkExtent3D(const VkExtent3D *given) {
  CHECK((*given).width == 1u);
  CHECK((*given).height == 2u);
  CHECK((*given).depth == 3u);
  return 0;
}
void write_VkExtent3D(VkExtent3D *given) {
  (*given).width = 1u;
  (*given).height = 2u;
  (*given).depth = 3u;
}
void write_VkImageFormatProperties(VkImageFormatProperties *given) {
  (*given).maxExtent.width = 2u;
  (*given).maxExtent.height = 3u;
  (*given).maxExtent.depth = 4u;
  (*given).maxMipLevels = 5u;
  (*given).maxArrayLayers = 6u;
  (*given).sampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_2_BIT);
  (*given).maxResourceSize = 8000000000ULL;
}
void write_VkPhysicalDeviceLimits(VkPhysicalDeviceLimits *given) {
  (*given).maxImageDimension1D = 1u;
  (*given).maxImageDimension2D = 2u;
  (*given).maxImageDimension3D = 3u;
  (*given).maxImageDimensionCube = 4u;
  (*given).maxImageArrayLayers = 5u;
  (*given).maxTexelBufferElements = 6u;
  (*given).maxUniformBufferRange = 7u;
  (*given).maxStorageBufferRange = 8u;
  (*given).maxPushConstantsSize = 9u;
  (*given).maxMemoryAllocationCount = 10u;
  (*given).maxSamplerAllocationCount = 11u;
  (*given).bufferImageGranularity = 12000000000ULL;
  (*given).sparseAddressSpaceSize = 13000000000ULL;
  (*given).maxBoundDescriptorSets = 14u;
  (*given).maxPerStageDescriptorSamplers = 15u;
  (*given).maxPerStageDescriptorUniformBuffers = 16u;
  (*given).maxPerStageDescriptorStorageBuffers = 17u;
  (*given).maxPerStageDescriptorSampledImages = 18u;
  (*given).maxPerStageDescriptorStorageImages = 19u;
  (*given).maxPerStageDescriptorInputAttachments = 20u;
  (*given).maxPerStageResources = 21u;
  (*given).maxDescriptorSetSamplers = 22u;
  (*given).maxDescriptorSetUniformBuffers = 23u;
  (*given).maxDescriptorSetUniformBuffersDynamic = 24u;
  (*given).maxDescriptorSetStorageBuffers = 25u;
  (*given).maxDescriptorSetStorageBuffersDynamic = 26u;
  (*given).maxDescriptorSetSampledImages = 27u;
  (*given).maxDescriptorSetStorageImages = 28u;
  (*given).maxDescriptorSetInputAttachments = 29u;
  (*given).maxVertexInputAttributes = 30u;
  (*given).maxVertexInputBindings = 31u;
  (*given).maxVertexInputAttributeOffset = 32u;
  (*given).maxVertexInputBindingStride = 33u;
  (*given).maxVertexOutputComponents = 34u;
  (*given).maxTessellationGenerationLevel = 35u;
  (*given).maxTessellationPatchSize = 36u;
  (*given).maxTessellationControlPerVertexInputComponents = 37u;
  (*given).maxTessellationControlPerVertexOutputComponents = 38u;
  (*given).maxTessellationControlPerPatchOutputComponents = 39u;
  (*given).maxTessellationControlTotalOutputComponents = 40u;
  (*given).maxTessellationEvaluationInputComponents = 41u;
  (*given).maxTessellationEvaluationOutputComponents = 42u;
  (*given).maxGeometryShaderInvocations = 43u;
  (*given).maxGeometryInputComponents = 44u;
  (*given).maxGeometryOutputComponents = 45u;
  (*given).maxGeometryOutputVertices = 46u;
  (*given).maxGeometryTotalOutputComponents = 47u;
  (*given).maxFragmentInputComponents = 48u;
  (*given).maxFragmentOutputAttachments = 49u;
  (*given).maxFragmentDualSrcAttachments = 50u;
  (*given).maxFragmentCombinedOutputResources = 51u;
  (*given).maxComputeSharedMemorySize = 52u;
  (*given).maxComputeWorkGroupCount[0] = 53u;
  (*given).maxComputeWorkGroupCount[1] = 54u;
  (*given).maxComputeWorkGroupCount[2] = 55u;
  (*given).maxComputeWorkGroupInvocations = 56u;
  (*given).maxComputeWorkGroupSize[0] = 57u;
  (*given).maxComputeWorkGroupSize[1] = 58u;
  (*given).maxComputeWorkGroupSize[2] = 59u;
  (*given).subPixelPrecisionBits = 60u;
  (*given).subTexelPrecisionBits = 61u;
  (*given).mipmapPrecisionBits = 62u;
  (*given).maxDrawIndexedIndexValue = 63u;
  (*given).maxDrawIndirectCount = 64u;
  (*given).maxSamplerLodBias = 65.5f;
  (*given).maxSamplerAnisotropy = 66.5f;
  (*given).maxViewports = 67u;
  (*given).maxViewportDimensions[0] = 68u;
  (*given).maxViewportDimensions[1] = 69u;
  (*given).viewportBoundsRange[0] = 70.5f;
  (*given).viewportBoundsRange[1] = 71.5f;
  (*given).viewportSubPixelBits = 72u;
  (*given).minMemoryMapAlignment = 73000000000ULL;
  (*given).minTexelBufferOffsetAlignment = 74000000000ULL;
  (*given).minUniformBufferOffsetAlignment = 75000000000ULL;
  (*given).minStorageBufferOffsetAlignment = 76000000000ULL;
  (*given).minTexelOffset = -77;
  (*given).maxTexelOffset = 78u;
  (*given).minTexelGatherOffset = -79;
  (*given).maxTexelGatherOffset = 80u;
  (*given).minInterpolationOffset = 81.5f;
  (*given).maxInterpolationOffset = 82.5f;
  (*given).subPixelInterpolationOffsetBits = 83u;
  (*given).maxFramebufferWidth = 84u;
  (*given).maxFramebufferHeight = 85u;
  (*given).maxFramebufferLayers = 86u;
  (*given).framebufferColorSampleCounts = (VK_SAMPLE_COUNT_8_BIT | VK_SAMPLE_COUNT_16_BIT);
  (*given).framebufferDepthSampleCounts = (VK_SAMPLE_COUNT_16_BIT | VK_SAMPLE_COUNT_32_BIT);
  (*given).framebufferStencilSampleCounts = (VK_SAMPLE_COUNT_32_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).framebufferNoAttachmentsSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).maxColorAttachments = 91u;
  (*given).sampledImageColorSampleCounts = (VK_SAMPLE_COUNT_2_BIT | VK_SAMPLE_COUNT_4_BIT);
  (*given).sampledImageIntegerSampleCounts = (VK_SAMPLE_COUNT_4_BIT | VK_SAMPLE_COUNT_8_BIT);
  (*given).sampledImageDepthSampleCounts = (VK_SAMPLE_COUNT_8_BIT | VK_SAMPLE_COUNT_16_BIT);
  (*given).sampledImageStencilSampleCounts = (VK_SAMPLE_COUNT_16_BIT | VK_SAMPLE_COUNT_32_BIT);
  (*given).storageImageSampleCounts = (VK_SAMPLE_COUNT_32_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).maxSampleMaskWords = 97u;
  (*given).timestampComputeAndGraphics = VK_FALSE;
  (*given).timestampPeriod = 99.5f;
  (*given).maxClipDistances = 100u;
  (*given).maxCullDistances = 101u;
  (*given).maxCombinedClipAndCullDistances = 102u;
  (*given).discreteQueuePriorities = 103u;
  (*given).pointSizeRange[0] = 104.5f;
  (*given).pointSizeRange[1] = 105.5f;
  (*given).lineWidthRange[0] = 106.5f;
  (*given).lineWidthRange[1] = 107.5f;
  (*given).pointSizeGranularity = 108.5f;
  (*given).lineWidthGranularity = 109.5f;
  (*given).strictLines = VK_FALSE;
  (*given).standardSampleLocations = VK_TRUE;
  (*given).optimalBufferCopyOffsetAlignment = 112000000000ULL;
  (*given).optimalBufferCopyRowPitchAlignment = 113000000000ULL;
  (*given).nonCoherentAtomSize = 114000000000ULL;
}
void write_VkPhysicalDeviceSparseProperties(VkPhysicalDeviceSparseProperties *given) {
  (*given).residencyStandard2DBlockShape = VK_TRUE;
  (*given).residencyStandard2DMultisampleBlockShape = VK_FALSE;
  (*given).residencyStandard3DBlockShape = VK_TRUE;
  (*given).residencyAlignedMipSize = VK_FALSE;
  (*given).residencyNonResidentStrict = VK_TRUE;
}
void write_VkPhysicalDeviceProperties(VkPhysicalDeviceProperties *given) {
  (*given).apiVersion = 1u;
  (*given).driverVersion = 2u;
  (*given).vendorID = 3u;
  (*given).deviceID = 4u;
  (*given).deviceType = VK_PHYSICAL_DEVICE_TYPE_OTHER;
  strcpy((*given).deviceName, "text 6");
  (*given).pipelineCacheUUID[0] = 7;
  (*given).pipelineCacheUUID[1] = 8;
  (*given).pipelineCacheUUID[2] = 9;
  (*given).pipelineCacheUUID[3] = 10;
  (*given).pipelineCacheUUID[4] = 11;
  (*given).pipelineCacheUUID[5] = 12;
  (*given).pipelineCacheUUID[6] = 13;
  (*given).pipelineCacheUUID[7] = 14;
  (*given).pipelineCacheUUID[8] = 15;
  (*given).pipelineCacheUUID[9] = 16;
  (*given).pipelineCacheUUID[10] = 17;
  (*given).pipelineCacheUUID[11] = 18;
  (*given).pipelineCacheUUID[12] = 19;
  (*given).pipelineCacheUUID[13] = 20;
  (*given).pipelineCacheUUID[14] = 21;
  (*given).pipelineCacheUUID[15] = 22;
  (*given).limits.maxImageDimension1D = 24u;
  (*given).limits.maxImageDimension2D = 25u;
  (*given).limits.maxImageDimension3D = 26u;
  (*given).limits.maxImageDimensionCube = 27u;
  (*given).limits.maxImageArrayLayers = 28u;
  (*given).limits.maxTexelBufferElements = 29u;
  (*given).limits.maxUniformBufferRange = 30u;
  (*given).limits.maxStorageBufferRange = 31u;
  (*given).limits.maxPushConstantsSize = 32u;
  (*given).limits.maxMemoryAllocationCount = 33u;
  (*given).limits.maxSamplerAllocationCount = 34u;
  (*given).limits.bufferImageGranularity = 35000000000ULL;
  (*given).limits.sparseAddressSpaceSize = 36000000000ULL;
  (*given).limits.maxBoundDescriptorSets = 37u;
  (*given).limits.maxPerStageDescriptorSamplers = 38u;
  (*given).limits.maxPerStageDescriptorUniformBuffers = 39u;
  (*given).limits.maxPerStageDescriptorStorageBuffers = 40u;
  (*given).limits.maxPerStageDescriptorSampledImages = 41u;
  (*given).limits.maxPerStageDescriptorStorageImages = 42u;
  (*given).limits.maxPerStageDescriptorInputAttachments = 43u;
  (*given).limits.maxPerStageResources = 44u;
  (*given).limits.maxDescriptorSetSamplers = 45u;
  (*given).limits.maxDescriptorSetUniformBuffers = 46u;
  (*given).limits.maxDescriptorSetUniformBuffersDynamic = 47u;
  (*given).limits.maxDescriptorSetStorageBuffers = 48u;
  (*given).limits.maxDescriptorSetStorageBuffersDynamic = 49u;
  (*given).limits.maxDescriptorSetSampledImages = 50u;
  (*given).limits.maxDescriptorSetStorageImages = 51u;
  (*given).limits.maxDescriptorSetInputAttachments = 52u;
  (*given).limits.maxVertexInputAttributes = 53u;
  (*given).limits.maxVertexInputBindings = 54u;
  (*given).limits.maxVertexInputAttributeOffset = 55u;
  (*given).limits.maxVertexInputBindingStride = 56u;
  (*given).limits.maxVertexOutputComponents = 57u;
  (*given).limits.maxTessellationGenerationLevel = 58u;
  (*given).limits.maxTessellationPatchSize = 59u;
  (*given).limits.maxTessellationControlPerVertexInputComponents = 60u;
  (*given).limits.maxTessellationControlPerVertexOutputComponents = 61u;
  (*given).limits.maxTessellationControlPerPatchOutputComponents = 62u;
  (*given).limits.maxTessellationControlTotalOutputComponents = 63u;
  (*given).limits.maxTessellationEvaluationInputComponents = 64u;
  (*given).limits.maxTessellationEvaluationOutputComponents = 65u;
  (*given).limits.maxGeometryShaderInvocations = 66u;
  (*given).limits.maxGeometryInputComponents = 67u;
  (*given).limits.maxGeometryOutputComponents = 68u;
  (*given).limits.maxGeometryOutputVertices = 69u;
  (*given).limits.maxGeometryTotalOutputComponents = 70u;
  (*given).limits.maxFragmentInputComponents = 71u;
  (*given).limits.maxFragmentOutputAttachments = 72u;
  (*given).limits.maxFragmentDualSrcAttachments = 73u;
  (*given).limits.maxFragmentCombinedOutputResources = 74u;
  (*given).limits.maxComputeSharedMemorySize = 75u;
  (*given).limits.maxComputeWorkGroupCount[0] = 76u;
  (*given).limits.maxComputeWorkGroupCount[1] = 77u;
  (*given).limits.maxComputeWorkGroupCount[2] = 78u;
  (*given).limits.maxComputeWorkGroupInvocations = 79u;
  (*given).limits.maxComputeWorkGroupSize[0] = 80u;
  (*given).limits.maxComputeWorkGroupSize[1] = 81u;
  (*given).limits.maxComputeWorkGroupSize[2] = 82u;
  (*given).limits.subPixelPrecisionBits = 83u;
  (*given).limits.subTexelPrecisionBits = 84u;
  (*given).limits.mipmapPrecisionBits = 85u;
  (*given).limits.maxDrawIndexedIndexValue = 86u;
  (*given).limits.maxDrawIndirectCount = 87u;
  (*given).limits.maxSamplerLodBias = 88.5f;
  (*given).limits.maxSamplerAnisotropy = 89.5f;
  (*given).limits.maxViewports = 90u;
  (*given).limits.maxViewportDimensions[0] = 91u;
  (*given).limits.maxViewportDimensions[1] = 92u;
  (*given).limits.viewportBoundsRange[0] = 93.5f;
  (*given).limits.viewportBoundsRange[1] = 94.5f;
  (*given).limits.viewportSubPixelBits = 95u;
  (*given).limits.minMemoryMapAlignment = 96000000000ULL;
  (*given).limits.minTexelBufferOffsetAlignment = 97000000000ULL;
  (*given).limits.minUniformBufferOffsetAlignment = 98000000000ULL;
  (*given).limits.minStorageBufferOffsetAlignment = 99000000000ULL;
  (*given).limits.minTexelOffset = -100;
  (*given).limits.maxTexelOffset = 101u;
  (*given).limits.minTexelGatherOffset = -102;
  (*given).limits.maxTexelGatherOffset = 103u;
  (*given).limits.minInterpolationOffset = 104.5f;
  (*given).limits.maxInterpolationOffset = 105.5f;
  (*given).limits.subPixelInterpolationOffsetBits = 106u;
  (*given).limits.maxFramebufferWidth = 107u;
  (*given).limits.maxFramebufferHeight = 108u;
  (*given).limits.maxFramebufferLayers = 109u;
  (*given).limits.framebufferColorSampleCounts = (VK_SAMPLE_COUNT_32_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).limits.framebufferDepthSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).limits.framebufferStencilSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_2_BIT);
  (*given).limits.framebufferNoAttachmentsSampleCounts = (VK_SAMPLE_COUNT_2_BIT | VK_SAMPLE_COUNT_4_BIT);
  (*given).limits.maxColorAttachments = 114u;
  (*given).limits.sampledImageColorSampleCounts = (VK_SAMPLE_COUNT_8_BIT | VK_SAMPLE_COUNT_16_BIT);
  (*given).limits.sampledImageIntegerSampleCounts = (VK_SAMPLE_COUNT_16_BIT | VK_SAMPLE_COUNT_32_BIT);
  (*given).limits.sampledImageDepthSampleCounts = (VK_SAMPLE_COUNT_32_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).limits.sampledImageStencilSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).limits.storageImageSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_2_BIT);
  (*given).limits.maxSampleMaskWords = 120u;
  (*given).limits.timestampComputeAndGraphics = VK_TRUE;
  (*given).limits.timestampPeriod = 122.5f;
  (*given).limits.maxClipDistances = 123u;
  (*given).limits.maxCullDistances = 124u;
  (*given).limits.maxCombinedClipAndCullDistances = 125u;
  (*given).limits.discreteQueuePriorities = 126u;
  (*given).limits.pointSizeRange[0] = 127.5f;
  (*given).limits.pointSizeRange[1] = 128.5f;
  (*given).limits.lineWidthRange[0] = 129.5f;
  (*given).limits.lineWidthRange[1] = 130.5f;
  (*given).limits.pointSizeGranularity = 131.5f;
  (*given).limits.lineWidthGranularity = 132.5f;
  (*given).limits.strictLines = VK_TRUE;
  (*given).limits.standardSampleLocations = VK_FALSE;
  (*given).limits.optimalBufferCopyOffsetAlignment = 135000000000ULL;
  (*given).limits.optimalBufferCopyRowPitchAlignment = 136000000000ULL;
  (*given).limits.nonCoherentAtomSize = 137000000000ULL;
  (*given).sparseProperties.residencyStandard2DBlockShape = VK_TRUE;
  (*given).sparseProperties.residencyStandard2DMultisampleBlockShape = VK_FALSE;
  (*given).sparseProperties.residencyStandard3DBlockShape = VK_TRUE;
  (*given).sparseProperties.residencyAlignedMipSize = VK_FALSE;
  (*given).sparseProperties.residencyNonResidentStrict = VK_TRUE;
}
void write_VkQueueFamilyProperties(VkQueueFamilyProperties *given) {
  (*given).queueFlags = (VK_QUEUE_COMPUTE_BIT | VK_QUEUE_TRANSFER_BIT);
  (*given).queueCount = 2u;
  (*given).timestampValidBits = 3u;
  (*given).minImageTransferGranularity.width = 5u;
  (*given).minImageTransferGranularity.height = 6u;
  (*given).minImageTransferGranularity.depth = 7u;
}
void write_VkMemoryType(VkMemoryType *given) {
  (*given).propertyFlags = (VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
  (*given).heapIndex = 2u;
}
void write_VkMemoryHeap(VkMemoryHeap *given) {
  (*given).size = 1000000000ULL;
  (*given).flags = (VK_MEMORY_HEAP_DEVICE_LOCAL_BIT | VK_MEMORY_HEAP_MULTI_INSTANCE_BIT);
}
void write_VkPhysicalDeviceMemoryProperties(VkPhysicalDeviceMemoryProperties *given) {
  (*given).memoryTypeCount = 2;
  (*given).memoryTypes[0].propertyFlags = (VK_MEMORY_PROPERTY_HOST_COHERENT_BIT | VK_MEMORY_PROPERTY_HOST_CACHED_BIT);
  (*given).memoryTypes[0].heapIndex = 3u;
  (*given).memoryTypes[1].propertyFlags = (VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT | VK_MEMORY_PROPERTY_PROTECTED_BIT);
  (*given).memoryTypes[1].heapIndex = 6u;
  (*given).memoryHeapCount = 2;
  (*given).memoryHeaps[0].size = 8000000000ULL;
  (*given).memoryHeaps[0].flags = (VK_MEMORY_HEAP_DEVICE_LOCAL_BIT | VK_MEMORY_HEAP_MULTI_INSTANCE_BIT);
  (*given).memoryHeaps[1].size = 11000000000ULL;
  (*given).memoryHeaps[1].flags = (VK_MEMORY_HEAP_DEVICE_LOCAL_BIT | VK_MEMORY_HEAP_MULTI_INSTANCE_BIT);
}
int compare_VkDeviceQueueCreateInfo(const VkDeviceQueueCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_DEVICE_QUEUE_CREATE_PROTECTED_BIT));
  CHECK((*given).queueFamilyIndex == 2u);
  CHECK((*given).queueCount == 2);
  CHECK((*given).pQueuePriorities[0] == 3.5f);
  CHECK((*given).pQueuePriorities[1] == 4.5f);
  return 0;
}
int compare_VkDeviceCreateInfo(const VkDeviceCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.robustBufferAccess == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.fullDrawIndexUint32 == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.imageCubeArray == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.independentBlend == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.geometryShader == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.tessellationShader == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sampleRateShading == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.dualSrcBlend == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.logicOp == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.multiDrawIndirect == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.drawIndirectFirstInstance == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.depthClamp == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.depthBiasClamp == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.fillModeNonSolid == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.depthBounds == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.wideLines == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.largePoints == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.alphaToOne == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.multiViewport == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.samplerAnisotropy == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.textureCompressionETC2 == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.textureCompressionASTC_LDR == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.textureCompressionBC == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.occlusionQueryPrecise == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.pipelineStatisticsQuery == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.vertexPipelineStoresAndAtomics == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.fragmentStoresAndAtomics == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderTessellationAndGeometryPointSize == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderImageGatherExtended == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderStorageImageExtendedFormats == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderStorageImageMultisample == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderStorageImageReadWithoutFormat == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderStorageImageWriteWithoutFormat == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderUniformBufferArrayDynamicIndexing == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderSampledImageArrayDynamicIndexing == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderStorageBufferArrayDynamicIndexing == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderStorageImageArrayDynamicIndexing == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderClipDistance == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderCullDistance == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderFloat64 == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderInt64 == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderInt16 == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderResourceResidency == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.shaderResourceMinLod == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseBinding == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidencyBuffer == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidencyImage2D == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidencyImage3D == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidency2Samples == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidency4Samples == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidency8Samples == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidency16Samples == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.sparseResidencyAliased == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.variableMultisampleRate == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceFeatures2 *)(*given).pNext).features.inheritedQueries == VK_FALSE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)((const VkPhysicalDeviceFeatures2 *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_16BIT_STORAGE_FEATURES);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)((const VkPhysicalDeviceFeatures2 *)(*given).pNext)->pNext).storageBuffer16BitAccess == VK_TRUE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)((const VkPhysicalDeviceFeatures2 *)(*given).pNext)->pNext).uniformAndStorageBuffer16BitAccess == VK_FALSE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)((const VkPhysicalDeviceFeatures2 *)(*given).pNext)->pNext).storagePushConstant16 == VK_TRUE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)((const VkPhysicalDeviceFeatures2 *)(*given).pNext)->pNext).storageInputOutput16 == VK_FALSE);
  CHECK(((const VkPhysicalDevice16BitStorageFeatures *)((const VkPhysicalDeviceFeatures2 *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).queueCreateInfoCount == 2);
  CHECK((*given).pQueueCreateInfos[0].sType == VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO);
  CHECK((*given).pQueueCreateInfos[0].pNext == NULL);
  CHECK((*given).pQueueCreateInfos[0].flags == (VK_DEVICE_QUEUE_CREATE_PROTECTED_BIT));
  CHECK((*given).pQueueCreateInfos[0].queueFamilyIndex == 63u);
  CHECK((*given).pQueueCreateInfos[0].queueCount == 2);
  CHECK((*given).pQueueCreateInfos[0].pQueuePriorities[0] == 64.5f);
  CHECK((*given).pQueueCreateInfos[0].pQueuePriorities[1] == 65.5f);
  CHECK((*given).pQueueCreateInfos[1].sType == VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO);
  CHECK((*given).pQueueCreateInfos[1].pNext == NULL);
  CHECK((*given).pQueueCreateInfos[1].flags == (VK_DEVICE_QUEUE_CREATE_PROTECTED_BIT));
  CHECK((*given).pQueueCreateInfos[1].queueFamilyIndex == 68u);
  CHECK((*given).pQueueCreateInfos[1].queueCount == 2);
  CHECK((*given).pQueueCreateInfos[1].pQueuePriorities[0] == 69.5f);
  CHECK((*given).pQueueCreateInfos[1].pQueuePriorities[1] == 70.5f);
  CHECK((*given).enabledLayerCount == 2);
  CHECK(!strcmp((*given).ppEnabledLayerNames[0], "text 71"));
  CHECK(!strcmp((*given).ppEnabledLayerNames[1], "text 72"));
  CHECK((*given).enabledExtensionCount == 2);
  CHECK(!strcmp((*given).ppEnabledExtensionNames[0], "text 73"));
  CHECK(!strcmp((*given).ppEnabledExtensionNames[1], "text 74"));
  CHECK((*(*given).pEnabledFeatures).robustBufferAccess == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).fullDrawIndexUint32 == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).imageCubeArray == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).independentBlend == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).geometryShader == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).tessellationShader == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).sampleRateShading == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).dualSrcBlend == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).logicOp == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).multiDrawIndirect == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).drawIndirectFirstInstance == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).depthClamp == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).depthBiasClamp == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).fillModeNonSolid == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).depthBounds == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).wideLines == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).largePoints == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).alphaToOne == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).multiViewport == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).samplerAnisotropy == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).textureCompressionETC2 == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).textureCompressionASTC_LDR == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).textureCompressionBC == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).occlusionQueryPrecise == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).pipelineStatisticsQuery == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).vertexPipelineStoresAndAtomics == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).fragmentStoresAndAtomics == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderTessellationAndGeometryPointSize == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderImageGatherExtended == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderStorageImageExtendedFormats == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderStorageImageMultisample == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderStorageImageReadWithoutFormat == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderStorageImageWriteWithoutFormat == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderUniformBufferArrayDynamicIndexing == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderSampledImageArrayDynamicIndexing == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderStorageBufferArrayDynamicIndexing == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderStorageImageArrayDynamicIndexing == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderClipDistance == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderCullDistance == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderFloat64 == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderInt64 == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderInt16 == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).shaderResourceResidency == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).shaderResourceMinLod == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).sparseBinding == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).sparseResidencyBuffer == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).sparseResidencyImage2D == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).sparseResidencyImage3D == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).sparseResidency2Samples == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).sparseResidency4Samples == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).sparseResidency8Samples == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).sparseResidency16Samples == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).sparseResidencyAliased == VK_FALSE);
  CHECK((*(*given).pEnabledFeatures).variableMultisampleRate == VK_TRUE);
  CHECK((*(*given).pEnabledFeatures).inheritedQueries == VK_FALSE);
  return 0;
}
void write_VkExtensionProperties(VkExtensionProperties *given) {
  strcpy((*given).extensionName, "text 1");
  (*given).specVersion = 2u;
}
void write_VkLayerProperties(VkLayerProperties *given) {
  strcpy((*given).layerName, "text 1");
  (*given).specVersion = 2u;
  (*given).implementationVersion = 3u;
  strcpy((*given).description, "text 4");
}
int compare_VkSubmitInfo(const VkSubmitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SUBMIT_INFO);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_SUBMIT_INFO);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).waitSemaphoreCount == 2);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).pWaitSemaphoreDeviceIndices[0] == 1u);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).pWaitSemaphoreDeviceIndices[1] == 2u);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).commandBufferCount == 2);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).pCommandBufferDeviceMasks[0] == 3u);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).pCommandBufferDeviceMasks[1] == 4u);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).signalSemaphoreCount == 2);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).pSignalSemaphoreDeviceIndices[0] == 5u);
  CHECK((*(const VkDeviceGroupSubmitInfo *)(*given).pNext).pSignalSemaphoreDeviceIndices[1] == 6u);
  CHECK((*(const VkProtectedSubmitInfo *)((const VkDeviceGroupSubmitInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_PROTECTED_SUBMIT_INFO);
  CHECK((*(const VkProtectedSubmitInfo *)((const VkDeviceGroupSubmitInfo *)(*given).pNext)->pNext).protectedSubmit == VK_TRUE);
  CHECK(((const VkProtectedSubmitInfo *)((const VkDeviceGroupSubmitInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).waitSemaphoreCount == 2);
  CHECK((*given).pWaitSemaphores[0] == (VkSemaphore)(void *)128);
  CHECK((*given).pWaitSemaphores[1] == (VkSemaphore)(void *)144);
  CHECK((*given).pWaitDstStageMask[0] == (VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT));
  CHECK((*given).pWaitDstStageMask[1] == (VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT | VK_PIPELINE_STAGE_TRANSFER_BIT));
  CHECK((*given).commandBufferCount == 2);
  CHECK((*given).pCommandBuffers[0] == (VkCommandBuffer)(void *)192);
  CHECK((*given).pCommandBuffers[1] == (VkCommandBuffer)(void *)208);
  CHECK((*given).signalSemaphoreCount == 2);
  CHECK((*given).pSignalSemaphores[0] == (VkSemaphore)(void *)224);
  CHECK((*given).pSignalSemaphores[1] == (VkSemaphore)(void *)240);
  return 0;
}
int compare_VkMemoryAllocateInfo(const VkMemoryAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO);
  CHECK((*(const VkMemoryDedicatedAllocateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_MEMORY_DEDICATED_ALLOCATE_INFO);
  CHECK((*(const VkMemoryDedicatedAllocateInfo *)(*given).pNext).image == (VkImage)(void *)16);
  CHECK((*(const VkMemoryDedicatedAllocateInfo *)(*given).pNext).buffer == (VkBuffer)(void *)32);
  CHECK((*(const VkMemoryAllocateFlagsInfo *)((const VkMemoryDedicatedAllocateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_FLAGS_INFO);
  CHECK((*(const VkMemoryAllocateFlagsInfo *)((const VkMemoryDedicatedAllocateInfo *)(*given).pNext)->pNext).flags == (VK_MEMORY_ALLOCATE_DEVICE_MASK_BIT | VK_MEMORY_ALLOCATE_DEVICE_ADDRESS_BIT));
  CHECK((*(const VkMemoryAllocateFlagsInfo *)((const VkMemoryDedicatedAllocateInfo *)(*given).pNext)->pNext).deviceMask == 4u);
  CHECK(((const VkMemoryAllocateFlagsInfo *)((const VkMemoryDedicatedAllocateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).allocationSize == 5000000000ULL);
  CHECK((*given).memoryTypeIndex == 6u);
  return 0;
}
int compare_VkMappedMemoryRange(const VkMappedMemoryRange *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE);
  CHECK((*given).pNext == NULL);
  CHECK((*given).memory == (VkDeviceMemory)(void *)16);
  CHECK((*given).offset == 2000000000ULL);
  CHECK((*given).size == 3000000000ULL);
  return 0;
}
void write_VkMemoryRequirements(VkMemoryRequirements *given) {
  (*given).size = 1000000000ULL;
  (*given).alignment = 2000000000ULL;
  (*given).memoryTypeBits = 3u;
}
void write_VkSparseImageFormatProperties(VkSparseImageFormatProperties *given) {
  (*given).aspectMask = (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT);
  (*given).imageGranularity.width = 3u;
  (*given).imageGranularity.height = 4u;
  (*given).imageGranularity.depth = 5u;
  (*given).flags = (VK_SPARSE_IMAGE_FORMAT_SINGLE_MIPTAIL_BIT | VK_SPARSE_IMAGE_FORMAT_ALIGNED_MIP_SIZE_BIT);
}
void write_VkSparseImageMemoryRequirements(VkSparseImageMemoryRequirements *given) {
  (*given).formatProperties.aspectMask = (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT);
  (*given).formatProperties.imageGranularity.width = 4u;
  (*given).formatProperties.imageGranularity.height = 5u;
  (*given).formatProperties.imageGranularity.depth = 6u;
  (*given).formatProperties.flags = (VK_SPARSE_IMAGE_FORMAT_ALIGNED_MIP_SIZE_BIT | VK_SPARSE_IMAGE_FORMAT_NONSTANDARD_BLOCK_SIZE_BIT);
  (*given).imageMipTailFirstLod = 8u;
  (*given).imageMipTailSize = 9000000000ULL;
  (*given).imageMipTailOffset = 10000000000ULL;
  (*given).imageMipTailStride = 11000000000ULL;
}
int compare_VkSparseMemoryBind(const VkSparseMemoryBind *given) {
  CHECK((*given).resourceOffset == 1000000000ULL);
  CHECK((*given).size == 2000000000ULL);
  CHECK((*given).memory == (VkDeviceMemory)(void *)48);
  CHECK((*given).memoryOffset == 4000000000ULL);
  CHECK((*given).flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  return 0;
}
int compare_VkSparseBufferMemoryBindInfo(const VkSparseBufferMemoryBindInfo *given) {
  CHECK((*given).buffer == (VkBuffer)(void *)16);
  CHECK((*given).bindCount == 2);
  CHECK((*given).pBinds[0].resourceOffset == 3000000000ULL);
  CHECK((*given).pBinds[0].size == 4000000000ULL);
  CHECK((*given).pBinds[0].memory == (VkDeviceMemory)(void *)80);
  CHECK((*given).pBinds[0].memoryOffset == 6000000000ULL);
  CHECK((*given).pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pBinds[1].resourceOffset == 9000000000ULL);
  CHECK((*given).pBinds[1].size == 10000000000ULL);
  CHECK((*given).pBinds[1].memory == (VkDeviceMemory)(void *)176);
  CHECK((*given).pBinds[1].memoryOffset == 12000000000ULL);
  CHECK((*given).pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  return 0;
}
int compare_VkSparseImageOpaqueMemoryBindInfo(const VkSparseImageOpaqueMemoryBindInfo *given) {
  CHECK((*given).image == (VkImage)(void *)16);
  CHECK((*given).bindCount == 2);
  CHECK((*given).pBinds[0].resourceOffset == 3000000000ULL);
  CHECK((*given).pBinds[0].size == 4000000000ULL);
  CHECK((*given).pBinds[0].memory == (VkDeviceMemory)(void *)80);
  CHECK((*given).pBinds[0].memoryOffset == 6000000000ULL);
  CHECK((*given).pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pBinds[1].resourceOffset == 9000000000ULL);
  CHECK((*given).pBinds[1].size == 10000000000ULL);
  CHECK((*given).pBinds[1].memory == (VkDeviceMemory)(void *)176);
  CHECK((*given).pBinds[1].memoryOffset == 12000000000ULL);
  CHECK((*given).pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  return 0;
}
int compare_VkImageSubresource(const VkImageSubresource *given) {
  CHECK((*given).aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).mipLevel == 2u);
  CHECK((*given).arrayLayer == 3u);
  return 0;
}
int compare_VkOffset3D(const VkOffset3D *given) {
  CHECK((*given).x == -1);
  CHECK((*given).y == -2);
  CHECK((*given).z == -3);
  return 0;
}
int compare_VkSparseImageMemoryBind(const VkSparseImageMemoryBind *given) {
  CHECK((*given).subresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).subresource.mipLevel == 3u);
  CHECK((*given).subresource.arrayLayer == 4u);
  CHECK((*given).offset.x == -6);
  CHECK((*given).offset.y == -7);
  CHECK((*given).offset.z == -8);
  CHECK((*given).extent.width == 10u);
  CHECK((*given).extent.height == 11u);
  CHECK((*given).extent.depth == 12u);
  CHECK((*given).memory == (VkDeviceMemory)(void *)208);
  CHECK((*given).memoryOffset == 14000000000ULL);
  CHECK((*given).flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  return 0;
}
int compare_VkSparseImageMemoryBindInfo(const VkSparseImageMemoryBindInfo *given) {
  CHECK((*given).image == (VkImage)(void *)16);
  CHECK((*given).bindCount == 2);
  CHECK((*given).pBinds[0].subresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).pBinds[0].subresource.mipLevel == 5u);
  CHECK((*given).pBinds[0].subresource.arrayLayer == 6u);
  CHECK((*given).pBinds[0].offset.x == -8);
  CHECK((*given).pBinds[0].offset.y == -9);
  CHECK((*given).pBinds[0].offset.z == -10);
  CHECK((*given).pBinds[0].extent.width == 12u);
  CHECK((*given).pBinds[0].extent.height == 13u);
  CHECK((*given).pBinds[0].extent.depth == 14u);
  CHECK((*given).pBinds[0].memory == (VkDeviceMemory)(void *)240);
  CHECK((*given).pBinds[0].memoryOffset == 16000000000ULL);
  CHECK((*given).pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pBinds[1].subresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pBinds[1].subresource.mipLevel == 21u);
  CHECK((*given).pBinds[1].subresource.arrayLayer == 22u);
  CHECK((*given).pBinds[1].offset.x == -24);
  CHECK((*given).pBinds[1].offset.y == -25);
  CHECK((*given).pBinds[1].offset.z == -26);
  CHECK((*given).pBinds[1].extent.width == 28u);
  CHECK((*given).pBinds[1].extent.height == 29u);
  CHECK((*given).pBinds[1].extent.depth == 30u);
  CHECK((*given).pBinds[1].memory == (VkDeviceMemory)(void *)496);
  CHECK((*given).pBinds[1].memoryOffset == 32000000000ULL);
  CHECK((*given).pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  return 0;
}
int compare_VkBindSparseInfo(const VkBindSparseInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_SPARSE_INFO);
  CHECK((*(const VkDeviceGroupBindSparseInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_BIND_SPARSE_INFO);
  CHECK((*(const VkDeviceGroupBindSparseInfo *)(*given).pNext).resourceDeviceIndex == 1u);
  CHECK((*(const VkDeviceGroupBindSparseInfo *)(*given).pNext).memoryDeviceIndex == 2u);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_TIMELINE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).waitSemaphoreValueCount == 2);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).pWaitSemaphoreValues[0] == 3000000000ULL);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).pWaitSemaphoreValues[1] == 4000000000ULL);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).signalSemaphoreValueCount == 2);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).pSignalSemaphoreValues[0] == 5000000000ULL);
  CHECK((*(const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext).pSignalSemaphoreValues[1] == 6000000000ULL);
  CHECK(((const VkTimelineSemaphoreSubmitInfo *)((const VkDeviceGroupBindSparseInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).waitSemaphoreCount == 2);
  CHECK((*given).pWaitSemaphores[0] == (VkSemaphore)(void *)112);
  CHECK((*given).pWaitSemaphores[1] == (VkSemaphore)(void *)128);
  CHECK((*given).bufferBindCount == 2);
  CHECK((*given).pBufferBinds[0].buffer == (VkBuffer)(void *)160);
  CHECK((*given).pBufferBinds[0].bindCount == 2);
  CHECK((*given).pBufferBinds[0].pBinds[0].resourceOffset == 12000000000ULL);
  CHECK((*given).pBufferBinds[0].pBinds[0].size == 13000000000ULL);
  CHECK((*given).pBufferBinds[0].pBinds[0].memory == (VkDeviceMemory)(void *)224);
  CHECK((*given).pBufferBinds[0].pBinds[0].memoryOffset == 15000000000ULL);
  CHECK((*given).pBufferBinds[0].pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pBufferBinds[0].pBinds[1].resourceOffset == 18000000000ULL);
  CHECK((*given).pBufferBinds[0].pBinds[1].size == 19000000000ULL);
  CHECK((*given).pBufferBinds[0].pBinds[1].memory == (VkDeviceMemory)(void *)320);
  CHECK((*given).pBufferBinds[0].pBinds[1].memoryOffset == 21000000000ULL);
  CHECK((*given).pBufferBinds[0].pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pBufferBinds[1].buffer == (VkBuffer)(void *)384);
  CHECK((*given).pBufferBinds[1].bindCount == 2);
  CHECK((*given).pBufferBinds[1].pBinds[0].resourceOffset == 26000000000ULL);
  CHECK((*given).pBufferBinds[1].pBinds[0].size == 27000000000ULL);
  CHECK((*given).pBufferBinds[1].pBinds[0].memory == (VkDeviceMemory)(void *)448);
  CHECK((*given).pBufferBinds[1].pBinds[0].memoryOffset == 29000000000ULL);
  CHECK((*given).pBufferBinds[1].pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pBufferBinds[1].pBinds[1].resourceOffset == 32000000000ULL);
  CHECK((*given).pBufferBinds[1].pBinds[1].size == 33000000000ULL);
  CHECK((*given).pBufferBinds[1].pBinds[1].memory == (VkDeviceMemory)(void *)544);
  CHECK((*given).pBufferBinds[1].pBinds[1].memoryOffset == 35000000000ULL);
  CHECK((*given).pBufferBinds[1].pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).imageOpaqueBindCount == 2);
  CHECK((*given).pImageOpaqueBinds[0].image == (VkImage)(void *)608);
  CHECK((*given).pImageOpaqueBinds[0].bindCount == 2);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[0].resourceOffset == 40000000000ULL);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[0].size == 41000000000ULL);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[0].memory == (VkDeviceMemory)(void *)672);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[0].memoryOffset == 43000000000ULL);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pImageOpaqueBinds[0].pBinds[1].resourceOffset == 46000000000ULL);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[1].size == 47000000000ULL);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[1].memory == (VkDeviceMemory)(void *)768);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[1].memoryOffset == 49000000000ULL);
  CHECK((*given).pImageOpaqueBinds[0].pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pImageOpaqueBinds[1].image == (VkImage)(void *)832);
  CHECK((*given).pImageOpaqueBinds[1].bindCount == 2);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[0].resourceOffset == 54000000000ULL);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[0].size == 55000000000ULL);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[0].memory == (VkDeviceMemory)(void *)896);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[0].memoryOffset == 57000000000ULL);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pImageOpaqueBinds[1].pBinds[1].resourceOffset == 60000000000ULL);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[1].size == 61000000000ULL);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[1].memory == (VkDeviceMemory)(void *)992);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[1].memoryOffset == 63000000000ULL);
  CHECK((*given).pImageOpaqueBinds[1].pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).imageBindCount == 2);
  CHECK((*given).pImageBinds[0].image == (VkImage)(void *)1056);
  CHECK((*given).pImageBinds[0].bindCount == 2);
  CHECK((*given).pImageBinds[0].pBinds[0].subresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pImageBinds[0].pBinds[0].subresource.mipLevel == 70u);
  CHECK((*given).pImageBinds[0].pBinds[0].subresource.arrayLayer == 71u);
  CHECK((*given).pImageBinds[0].pBinds[0].offset.x == -73);
  CHECK((*given).pImageBinds[0].pBinds[0].offset.y == -74);
  CHECK((*given).pImageBinds[0].pBinds[0].offset.z == -75);
  CHECK((*given).pImageBinds[0].pBinds[0].extent.width == 77u);
  CHECK((*given).pImageBinds[0].pBinds[0].extent.height == 78u);
  CHECK((*given).pImageBinds[0].pBinds[0].extent.depth == 79u);
  CHECK((*given).pImageBinds[0].pBinds[0].memory == (VkDeviceMemory)(void *)1280);
  CHECK((*given).pImageBinds[0].pBinds[0].memoryOffset == 81000000000ULL);
  CHECK((*given).pImageBinds[0].pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pImageBinds[0].pBinds[1].subresource.aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).pImageBinds[0].pBinds[1].subresource.mipLevel == 86u);
  CHECK((*given).pImageBinds[0].pBinds[1].subresource.arrayLayer == 87u);
  CHECK((*given).pImageBinds[0].pBinds[1].offset.x == -89);
  CHECK((*given).pImageBinds[0].pBinds[1].offset.y == -90);
  CHECK((*given).pImageBinds[0].pBinds[1].offset.z == -91);
  CHECK((*given).pImageBinds[0].pBinds[1].extent.width == 93u);
  CHECK((*given).pImageBinds[0].pBinds[1].extent.height == 94u);
  CHECK((*given).pImageBinds[0].pBinds[1].extent.depth == 95u);
  CHECK((*given).pImageBinds[0].pBinds[1].memory == (VkDeviceMemory)(void *)1536);
  CHECK((*given).pImageBinds[0].pBinds[1].memoryOffset == 97000000000ULL);
  CHECK((*given).pImageBinds[0].pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pImageBinds[1].image == (VkImage)(void *)1600);
  CHECK((*given).pImageBinds[1].bindCount == 2);
  CHECK((*given).pImageBinds[1].pBinds[0].subresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pImageBinds[1].pBinds[0].subresource.mipLevel == 104u);
  CHECK((*given).pImageBinds[1].pBinds[0].subresource.arrayLayer == 105u);
  CHECK((*given).pImageBinds[1].pBinds[0].offset.x == -107);
  CHECK((*given).pImageBinds[1].pBinds[0].offset.y == -108);
  CHECK((*given).pImageBinds[1].pBinds[0].offset.z == -109);
  CHECK((*given).pImageBinds[1].pBinds[0].extent.width == 111u);
  CHECK((*given).pImageBinds[1].pBinds[0].extent.height == 112u);
  CHECK((*given).pImageBinds[1].pBinds[0].extent.depth == 113u);
  CHECK((*given).pImageBinds[1].pBinds[0].memory == (VkDeviceMemory)(void *)1824);
  CHECK((*given).pImageBinds[1].pBinds[0].memoryOffset == 115000000000ULL);
  CHECK((*given).pImageBinds[1].pBinds[0].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).pImageBinds[1].pBinds[1].subresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pImageBinds[1].pBinds[1].subresource.mipLevel == 120u);
  CHECK((*given).pImageBinds[1].pBinds[1].subresource.arrayLayer == 121u);
  CHECK((*given).pImageBinds[1].pBinds[1].offset.x == -123);
  CHECK((*given).pImageBinds[1].pBinds[1].offset.y == -124);
  CHECK((*given).pImageBinds[1].pBinds[1].offset.z == -125);
  CHECK((*given).pImageBinds[1].pBinds[1].extent.width == 127u);
  CHECK((*given).pImageBinds[1].pBinds[1].extent.height == 128u);
  CHECK((*given).pImageBinds[1].pBinds[1].extent.depth == 129u);
  CHECK((*given).pImageBinds[1].pBinds[1].memory == (VkDeviceMemory)(void *)2080);
  CHECK((*given).pImageBinds[1].pBinds[1].memoryOffset == 131000000000ULL);
  CHECK((*given).pImageBinds[1].pBinds[1].flags == (VK_SPARSE_MEMORY_BIND_METADATA_BIT));
  CHECK((*given).signalSemaphoreCount == 2);
  CHECK((*given).pSignalSemaphores[0] == (VkSemaphore)(void *)2128);
  CHECK((*given).pSignalSemaphores[1] == (VkSemaphore)(void *)2144);
  return 0;
}
int compare_VkFenceCreateInfo(const VkFenceCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_FENCE_CREATE_INFO);
  CHECK((*(const VkExportFenceCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_EXPORT_FENCE_CREATE_INFO);
  CHECK((*(const VkExportFenceCreateInfo *)(*given).pNext).handleTypes == (VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  CHECK(((const VkExportFenceCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_FENCE_CREATE_SIGNALED_BIT));
  return 0;
}
int compare_VkSemaphoreCreateInfo(const VkSemaphoreCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO);
  CHECK((*(const VkExportSemaphoreCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_EXPORT_SEMAPHORE_CREATE_INFO);
  CHECK((*(const VkExportSemaphoreCreateInfo *)(*given).pNext).handleTypes == (VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  CHECK((*(const VkSemaphoreTypeCreateInfo *)((const VkExportSemaphoreCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_SEMAPHORE_TYPE_CREATE_INFO);
  CHECK((*(const VkSemaphoreTypeCreateInfo *)((const VkExportSemaphoreCreateInfo *)(*given).pNext)->pNext).semaphoreType == VK_SEMAPHORE_TYPE_BINARY);
  CHECK((*(const VkSemaphoreTypeCreateInfo *)((const VkExportSemaphoreCreateInfo *)(*given).pNext)->pNext).initialValue == 3000000000ULL);
  CHECK(((const VkSemaphoreTypeCreateInfo *)((const VkExportSemaphoreCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  return 0;
}
int compare_VkEventCreateInfo(const VkEventCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_EVENT_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_EVENT_CREATE_DEVICE_ONLY_BIT));
  return 0;
}
int compare_VkQueryPoolCreateInfo(const VkQueryPoolCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).queryType == VK_QUERY_TYPE_PIPELINE_STATISTICS);
  CHECK((*given).queryCount == 2u);
  CHECK((*given).pipelineStatistics == (VK_QUERY_PIPELINE_STATISTIC_GEOMETRY_SHADER_INVOCATIONS_BIT | VK_QUERY_PIPELINE_STATISTIC_GEOMETRY_SHADER_PRIMITIVES_BIT));
  return 0;
}
int compare_VkBufferCreateInfo(const VkBufferCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO);
  CHECK((*(const VkExternalMemoryBufferCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_EXTERNAL_MEMORY_BUFFER_CREATE_INFO);
  CHECK((*(const VkExternalMemoryBufferCreateInfo *)(*given).pNext).handleTypes == (VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  CHECK((*(const VkBufferOpaqueCaptureAddressCreateInfo *)((const VkExternalMemoryBufferCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_BUFFER_OPAQUE_CAPTURE_ADDRESS_CREATE_INFO);
  CHECK((*(const VkBufferOpaqueCaptureAddressCreateInfo *)((const VkExternalMemoryBufferCreateInfo *)(*given).pNext)->pNext).opaqueCaptureAddress == 2000000000ULL);
  CHECK(((const VkBufferOpaqueCaptureAddressCreateInfo *)((const VkExternalMemoryBufferCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_BUFFER_CREATE_PROTECTED_BIT | VK_BUFFER_CREATE_DEVICE_ADDRESS_CAPTURE_REPLAY_BIT));
  CHECK((*given).size == 4000000000ULL);
  CHECK((*given).usage == (VK_BUFFER_USAGE_STORAGE_BUFFER_BIT | VK_BUFFER_USAGE_INDEX_BUFFER_BIT));
  CHECK((*given).sharingMode == VK_SHARING_MODE_EXCLUSIVE);
  CHECK((*given).queueFamilyIndexCount == 2);
  CHECK((*given).pQueueFamilyIndices[0] == 7u);
  CHECK((*given).pQueueFamilyIndices[1] == 8u);
  return 0;
}
int compare_VkBufferViewCreateInfo(const VkBufferViewCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_VIEW_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).buffer == (VkBuffer)(void *)16);
  CHECK((*given).format == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*given).offset == 3000000000ULL);
  CHECK((*given).range == 4000000000ULL);
  return 0;
}
int compare_VkImageCreateInfo(const VkImageCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO);
  CHECK((*(const VkExternalMemoryImageCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMAGE_CREATE_INFO);
  CHECK((*(const VkExternalMemoryImageCreateInfo *)(*given).pNext).handleTypes == (VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkExternalMemoryImageCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_IMAGE_FORMAT_LIST_CREATE_INFO);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkExternalMemoryImageCreateInfo *)(*given).pNext)->pNext).viewFormatCount == 2);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkExternalMemoryImageCreateInfo *)(*given).pNext)->pNext).pViewFormats[0] == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkExternalMemoryImageCreateInfo *)(*given).pNext)->pNext).pViewFormats[1] == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK(((const VkImageFormatListCreateInfo *)((const VkExternalMemoryImageCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_IMAGE_CREATE_CUBE_COMPATIBLE_BIT | VK_IMAGE_CREATE_ALIAS_BIT));
  CHECK((*given).imageType == VK_IMAGE_TYPE_3D);
  CHECK((*given).format == VK_FORMAT_R5G5B5A1_UNORM_PACK16);
  CHECK((*given).extent.width == 8u);
  CHECK((*given).extent.height == 9u);
  CHECK((*given).extent.depth == 10u);
  CHECK((*given).mipLevels == 11u);
  CHECK((*given).arrayLayers == 12u);
  CHECK((*given).samples == VK_SAMPLE_COUNT_64_BIT);
  CHECK((*given).tiling == VK_IMAGE_TILING_OPTIMAL);
  CHECK((*given).usage == (VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_INPUT_ATTACHMENT_BIT));
  CHECK((*given).sharingMode == VK_SHARING_MODE_EXCLUSIVE);
  CHECK((*given).queueFamilyIndexCount == 2);
  CHECK((*given).pQueueFamilyIndices[0] == 17u);
  CHECK((*given).pQueueFamilyIndices[1] == 18u);
  CHECK((*given).initialLayout == VK_IMAGE_LAYOUT_GENERAL);
  return 0;
}
void write_VkSubresourceLayout(VkSubresourceLayout *given) {
  (*given).offset = 1000000000ULL;
  (*given).size = 2000000000ULL;
  (*given).rowPitch = 3000000000ULL;
  (*given).arrayPitch = 4000000000ULL;
  (*given).depthPitch = 5000000000ULL;
}
int compare_VkComponentMapping(const VkComponentMapping *given) {
  CHECK((*given).r == VK_COMPONENT_SWIZZLE_ZERO);
  CHECK((*given).g == VK_COMPONENT_SWIZZLE_ONE);
  CHECK((*given).b == VK_COMPONENT_SWIZZLE_R);
  CHECK((*given).a == VK_COMPONENT_SWIZZLE_G);
  return 0;
}
int compare_VkImageSubresourceRange(const VkImageSubresourceRange *given) {
  CHECK((*given).aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).baseMipLevel == 2u);
  CHECK((*given).levelCount == 3u);
  CHECK((*given).baseArrayLayer == 4u);
  CHECK((*given).layerCount == 5u);
  return 0;
}
int compare_VkImageViewCreateInfo(const VkImageViewCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO);
  CHECK((*(const VkImageViewUsageCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_IMAGE_VIEW_USAGE_CREATE_INFO);
  CHECK((*(const VkImageViewUsageCreateInfo *)(*given).pNext).usage == (VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT));
  CHECK((*(const VkSamplerYcbcrConversionInfo *)((const VkImageViewUsageCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_INFO);
  CHECK((*(const VkSamplerYcbcrConversionInfo *)((const VkImageViewUsageCreateInfo *)(*given).pNext)->pNext).conversion == (VkSamplerYcbcrConversion)(void *)32);
  CHECK(((const VkSamplerYcbcrConversionInfo *)((const VkImageViewUsageCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).image == (VkImage)(void *)48);
  CHECK((*given).viewType == VK_IMAGE_VIEW_TYPE_1D_ARRAY);
  CHECK((*given).format == VK_FORMAT_B5G6R5_UNORM_PACK16);
  CHECK((*given).components.r == VK_COMPONENT_SWIZZLE_IDENTITY);
  CHECK((*given).components.g == VK_COMPONENT_SWIZZLE_ZERO);
  CHECK((*given).components.b == VK_COMPONENT_SWIZZLE_ONE);
  CHECK((*given).components.a == VK_COMPONENT_SWIZZLE_R);
  CHECK((*given).subresourceRange.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).subresourceRange.baseMipLevel == 13u);
  CHECK((*given).subresourceRange.levelCount == 14u);
  CHECK((*given).subresourceRange.baseArrayLayer == 15u);
  CHECK((*given).subresourceRange.layerCount == 16u);
  return 0;
}
int compare_VkShaderModuleCreateInfo(const VkShaderModuleCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).codeSize == 8);
  CHECK((*given).pCode[0] == 1u);
  CHECK((*given).pCode[1] == 2u);
  return 0;
}
int compare_VkPipelineCacheCreateInfo(const VkPipelineCacheCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_PIPELINE_CACHE_CREATE_EXTERNALLY_SYNCHRONIZED_BIT));
  CHECK((*given).initialDataSize == 2);
  CHECK(((const unsigned char *)(*given).pInitialData)[0] == 2);
  CHECK(((const unsigned char *)(*given).pInitialData)[1] == 3);
  return 0;
}
int compare_VkSpecializationMapEntry(const VkSpecializationMapEntry *given) {
  CHECK((*given).constantID == 1u);
  CHECK((*given).offset == 2u);
  CHECK((*given).size == 3000000000ULL);
  return 0;
}
int compare_VkSpecializationInfo(const VkSpecializationInfo *given) {
  CHECK((*given).mapEntryCount == 2);
  CHECK((*given).pMapEntries[0].constantID == 2u);
  CHECK((*given).pMapEntries[0].offset == 3u);
  CHECK((*given).pMapEntries[0].size == 4000000000ULL);
  CHECK((*given).pMapEntries[1].constantID == 6u);
  CHECK((*given).pMapEntries[1].offset == 7u);
  CHECK((*given).pMapEntries[1].size == 8000000000ULL);
  CHECK((*given).dataSize == 2);
  CHECK(((const unsigned char *)(*given).pData)[0] == 9);
  CHECK(((const unsigned char *)(*given).pData)[1] == 10);
  return 0;
}
int compare_VkPipelineShaderStageCreateInfo(const VkPipelineShaderStageCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO);
  CHECK((*(const VkShaderModuleCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO);
  CHECK((*(const VkShaderModuleCreateInfo *)(*given).pNext).flags == 0);
  CHECK((*(const VkShaderModuleCreateInfo *)(*given).pNext).codeSize == 8);
  CHECK((*(const VkShaderModuleCreateInfo *)(*given).pNext).pCode[0] == 1u);
  CHECK((*(const VkShaderModuleCreateInfo *)(*given).pNext).pCode[1] == 2u);
  CHECK((*(const VkDebugUtilsObjectNameInfoEXT *)((const VkShaderModuleCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT);
  CHECK((*(const VkDebugUtilsObjectNameInfoEXT *)((const VkShaderModuleCreateInfo *)(*given).pNext)->pNext).objectType == VK_OBJECT_TYPE_DEVICE);
  CHECK((*(const VkDebugUtilsObjectNameInfoEXT *)((const VkShaderModuleCreateInfo *)(*given).pNext)->pNext).objectHandle == 4000000000ULL);
  CHECK(!strcmp((*(const VkDebugUtilsObjectNameInfoEXT *)((const VkShaderModuleCreateInfo *)(*given).pNext)->pNext).pObjectName, "text 5"));
  CHECK(((const VkDebugUtilsObjectNameInfoEXT *)((const VkShaderModuleCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_PIPELINE_SHADER_STAGE_CREATE_ALLOW_VARYING_SUBGROUP_SIZE_BIT | VK_PIPELINE_SHADER_STAGE_CREATE_REQUIRE_FULL_SUBGROUPS_BIT));
  CHECK((*given).stage == VK_SHADER_STAGE_ALL);
  CHECK((*given).module == (VkShaderModule)(void *)128);
  CHECK(!strcmp((*given).pName, "text 9"));
  CHECK((*(*given).pSpecializationInfo).mapEntryCount == 2);
  CHECK((*(*given).pSpecializationInfo).pMapEntries[0].constantID == 12u);
  CHECK((*(*given).pSpecializationInfo).pMapEntries[0].offset == 13u);
  CHECK((*(*given).pSpecializationInfo).pMapEntries[0].size == 14000000000ULL);
  CHECK((*(*given).pSpecializationInfo).pMapEntries[1].constantID == 16u);
  CHECK((*(*given).pSpecializationInfo).pMapEntries[1].offset == 17u);
  CHECK((*(*given).pSpecializationInfo).pMapEntries[1].size == 18000000000ULL);
  CHECK((*(*given).pSpecializationInfo).dataSize == 2);
  CHECK(((const unsigned char *)(*(*given).pSpecializationInfo).pData)[0] == 19);
  CHECK(((const unsigned char *)(*(*given).pSpecializationInfo).pData)[1] == 20);
  return 0;
}
int compare_VkVertexInputBindingDescription(const VkVertexInputBindingDescription *given) {
  CHECK((*given).binding == 1u);
  CHECK((*given).stride == 2u);
  CHECK((*given).inputRate == VK_VERTEX_INPUT_RATE_INSTANCE);
  return 0;
}
int compare_VkVertexInputAttributeDescription(const VkVertexInputAttributeDescription *given) {
  CHECK((*given).location == 1u);
  CHECK((*given).binding == 2u);
  CHECK((*given).format == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK((*given).offset == 4u);
  return 0;
}
int compare_VkPipelineVertexInputStateCreateInfo(const VkPipelineVertexInputStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).vertexBindingDescriptionCount == 2);
  CHECK((*given).pVertexBindingDescriptions[0].binding == 2u);
  CHECK((*given).pVertexBindingDescriptions[0].stride == 3u);
  CHECK((*given).pVertexBindingDescriptions[0].inputRate == VK_VERTEX_INPUT_RATE_VERTEX);
  CHECK((*given).pVertexBindingDescriptions[1].binding == 6u);
  CHECK((*given).pVertexBindingDescriptions[1].stride == 7u);
  CHECK((*given).pVertexBindingDescriptions[1].inputRate == VK_VERTEX_INPUT_RATE_VERTEX);
  CHECK((*given).vertexAttributeDescriptionCount == 2);
  CHECK((*given).pVertexAttributeDescriptions[0].location == 10u);
  CHECK((*given).pVertexAttributeDescriptions[0].binding == 11u);
  CHECK((*given).pVertexAttributeDescriptions[0].format == VK_FORMAT_R8_SSCALED);
  CHECK((*given).pVertexAttributeDescriptions[0].offset == 13u);
  CHECK((*given).pVertexAttributeDescriptions[1].location == 15u);
  CHECK((*given).pVertexAttributeDescriptions[1].binding == 16u);
  CHECK((*given).pVertexAttributeDescriptions[1].format == VK_FORMAT_R8G8_SNORM);
  CHECK((*given).pVertexAttributeDescriptions[1].offset == 18u);
  return 0;
}
int compare_VkPipelineInputAssemblyStateCreateInfo(const VkPipelineInputAssemblyStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).topology == VK_PRIMITIVE_TOPOLOGY_LINE_LIST);
  CHECK((*given).primitiveRestartEnable == VK_FALSE);
  return 0;
}
int compare_VkPipelineTessellationStateCreateInfo(const VkPipelineTessellationStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_STATE_CREATE_INFO);
  CHECK((*(const VkPipelineTessellationDomainOriginStateCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_DOMAIN_ORIGIN_STATE_CREATE_INFO);
  CHECK((*(const VkPipelineTessellationDomainOriginStateCreateInfo *)(*given).pNext).domainOrigin == VK_TESSELLATION_DOMAIN_ORIGIN_LOWER_LEFT);
  CHECK(((const VkPipelineTessellationDomainOriginStateCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).patchControlPoints == 2u);
  return 0;
}
int compare_VkViewport(const VkViewport *given) {
  CHECK((*given).x == 1.5f);
  CHECK((*given).y == 2.5f);
  CHECK((*given).width == 3.5f);
  CHECK((*given).height == 4.5f);
  CHECK((*given).minDepth == 5.5f);
  CHECK((*given).maxDepth == 6.5f);
  return 0;
}
int compare_VkOffset2D(const VkOffset2D *given) {
  CHECK((*given).x == -1);
  CHECK((*given).y == -2);
  return 0;
}
void write_VkOffset2D(VkOffset2D *given) {
  (*given).x = -1;
  (*given).y = -2;
}
int compare_VkExtent2D(const VkExtent2D *given) {
  CHECK((*given).width == 1u);
  CHECK((*given).height == 2u);
  return 0;
}
void write_VkExtent2D(VkExtent2D *given) {
  (*given).width = 1u;
  (*given).height = 2u;
}
int compare_VkRect2D(const VkRect2D *given) {
  CHECK((*given).offset.x == -2);
  CHECK((*given).offset.y == -3);
  CHECK((*given).extent.width == 5u);
  CHECK((*given).extent.height == 6u);
  return 0;
}
void write_VkRect2D(VkRect2D *given) {
  (*given).offset.x = -2;
  (*given).offset.y = -3;
  (*given).extent.width = 5u;
  (*given).extent.height = 6u;
}
int compare_VkPipelineViewportStateCreateInfo(const VkPipelineViewportStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).viewportCount == 2);
  CHECK((*given).pViewports[0].x == 2.5f);
  CHECK((*given).pViewports[0].y == 3.5f);
  CHECK((*given).pViewports[0].width == 4.5f);
  CHECK((*given).pViewports[0].height == 5.5f);
  CHECK((*given).pViewports[0].minDepth == 6.5f);
  CHECK((*given).pViewports[0].maxDepth == 7.5f);
  CHECK((*given).pViewports[1].x == 9.5f);
  CHECK((*given).pViewports[1].y == 10.5f);
  CHECK((*given).pViewports[1].width == 11.5f);
  CHECK((*given).pViewports[1].height == 12.5f);
  CHECK((*given).pViewports[1].minDepth == 13.5f);
  CHECK((*given).pViewports[1].maxDepth == 14.5f);
  CHECK((*given).scissorCount == 2);
  CHECK((*given).pScissors[0].offset.x == -17);
  CHECK((*given).pScissors[0].offset.y == -18);
  CHECK((*given).pScissors[0].extent.width == 20u);
  CHECK((*given).pScissors[0].extent.height == 21u);
  CHECK((*given).pScissors[1].offset.x == -24);
  CHECK((*given).pScissors[1].offset.y == -25);
  CHECK((*given).pScissors[1].extent.width == 27u);
  CHECK((*given).pScissors[1].extent.height == 28u);
  return 0;
}
int compare_VkPipelineRasterizationStateCreateInfo(const VkPipelineRasterizationStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).depthClampEnable == VK_TRUE);
  CHECK((*given).rasterizerDiscardEnable == VK_FALSE);
  CHECK((*given).polygonMode == VK_POLYGON_MODE_FILL);
  CHECK((*given).cullMode == (VK_CULL_MODE_FRONT_BIT | VK_CULL_MODE_BACK_BIT));
  CHECK((*given).frontFace == VK_FRONT_FACE_CLOCKWISE);
  CHECK((*given).depthBiasEnable == VK_FALSE);
  CHECK((*given).depthBiasConstantFactor == 7.5f);
  CHECK((*given).depthBiasClamp == 8.5f);
  CHECK((*given).depthBiasSlopeFactor == 9.5f);
  CHECK((*given).lineWidth == 10.5f);
  return 0;
}
int compare_VkPipelineMultisampleStateCreateInfo(const VkPipelineMultisampleStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).rasterizationSamples == VK_SAMPLE_COUNT_2_BIT);
  CHECK((*given).sampleShadingEnable == VK_FALSE);
  CHECK((*given).minSampleShading == 3.5f);
  CHECK((*given).pSampleMask[0] == 4u);
  CHECK((*given).pSampleMask[1] == 5u);
  CHECK((*given).alphaToCoverageEnable == VK_FALSE);
  CHECK((*given).alphaToOneEnable == VK_TRUE);
  return 0;
}
int compare_VkStencilOpState(const VkStencilOpState *given) {
  CHECK((*given).failOp == VK_STENCIL_OP_ZERO);
  CHECK((*given).passOp == VK_STENCIL_OP_REPLACE);
  CHECK((*given).depthFailOp == VK_STENCIL_OP_INCREMENT_AND_CLAMP);
  CHECK((*given).compareOp == VK_COMPARE_OP_GREATER);
  CHECK((*given).compareMask == 5u);
  CHECK((*given).writeMask == 6u);
  CHECK((*given).reference == 7u);
  return 0;
}
int compare_VkPipelineDepthStencilStateCreateInfo(const VkPipelineDepthStencilStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).depthTestEnable == VK_TRUE);
  CHECK((*given).depthWriteEnable == VK_FALSE);
  CHECK((*given).depthCompareOp == VK_COMPARE_OP_LESS_OR_EQUAL);
  CHECK((*given).depthBoundsTestEnable == VK_FALSE);
  CHECK((*given).stencilTestEnable == VK_TRUE);
  CHECK((*given).front.failOp == VK_STENCIL_OP_DECREMENT_AND_WRAP);
  CHECK((*given).front.passOp == VK_STENCIL_OP_KEEP);
  CHECK((*given).front.depthFailOp == VK_STENCIL_OP_ZERO);
  CHECK((*given).front.compareOp == VK_COMPARE_OP_EQUAL);
  CHECK((*given).front.compareMask == 11u);
  CHECK((*given).front.writeMask == 12u);
  CHECK((*given).front.reference == 13u);
  CHECK((*given).back.failOp == VK_STENCIL_OP_DECREMENT_AND_WRAP);
  CHECK((*given).back.passOp == VK_STENCIL_OP_KEEP);
  CHECK((*given).back.depthFailOp == VK_STENCIL_OP_ZERO);
  CHECK((*given).back.compareOp == VK_COMPARE_OP_EQUAL);
  CHECK((*given).back.compareMask == 19u);
  CHECK((*given).back.writeMask == 20u);
  CHECK((*given).back.reference == 21u);
  CHECK((*given).minDepthBounds == 22.5f);
  CHECK((*given).maxDepthBounds == 23.5f);
  return 0;
}
int compare_VkPipelineColorBlendAttachmentState(const VkPipelineColorBlendAttachmentState *given) {
  CHECK((*given).blendEnable == VK_TRUE);
  CHECK((*given).srcColorBlendFactor == VK_BLEND_FACTOR_SRC_COLOR);
  CHECK((*given).dstColorBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR);
  CHECK((*given).colorBlendOp == VK_BLEND_OP_MAX);
  CHECK((*given).srcAlphaBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR);
  CHECK((*given).dstAlphaBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA);
  CHECK((*given).alphaBlendOp == VK_BLEND_OP_REVERSE_SUBTRACT);
  CHECK((*given).colorWriteMask == (VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_G_BIT));
  return 0;
}
int compare_VkPipelineColorBlendStateCreateInfo(const VkPipelineColorBlendStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).logicOpEnable == VK_TRUE);
  CHECK((*given).logicOp == VK_LOGIC_OP_AND_REVERSE);
  CHECK((*given).attachmentCount == 2);
  CHECK((*given).pAttachments[0].blendEnable == VK_FALSE);
  CHECK((*given).pAttachments[0].srcColorBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR);
  CHECK((*given).pAttachments[0].dstColorBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA);
  CHECK((*given).pAttachments[0].colorBlendOp == VK_BLEND_OP_REVERSE_SUBTRACT);
  CHECK((*given).pAttachments[0].srcAlphaBlendFactor == VK_BLEND_FACTOR_DST_ALPHA);
  CHECK((*given).pAttachments[0].dstAlphaBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA);
  CHECK((*given).pAttachments[0].alphaBlendOp == VK_BLEND_OP_ADD);
  CHECK((*given).pAttachments[0].colorWriteMask == (VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_A_BIT));
  CHECK((*given).pAttachments[1].blendEnable == VK_TRUE);
  CHECK((*given).pAttachments[1].srcColorBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA_SATURATE);
  CHECK((*given).pAttachments[1].dstColorBlendFactor == VK_BLEND_FACTOR_SRC1_COLOR);
  CHECK((*given).pAttachments[1].colorBlendOp == VK_BLEND_OP_SUBTRACT);
  CHECK((*given).pAttachments[1].srcAlphaBlendFactor == VK_BLEND_FACTOR_SRC1_ALPHA);
  CHECK((*given).pAttachments[1].dstAlphaBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_SRC1_ALPHA);
  CHECK((*given).pAttachments[1].alphaBlendOp == VK_BLEND_OP_MAX);
  CHECK((*given).pAttachments[1].colorWriteMask == (VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_G_BIT));
  CHECK((*given).blendConstants[0] == 21.5f);
  CHECK((*given).blendConstants[1] == 22.5f);
  CHECK((*given).blendConstants[2] == 23.5f);
  CHECK((*given).blendConstants[3] == 24.5f);
  return 0;
}
int compare_VkPipelineDynamicStateCreateInfo(const VkPipelineDynamicStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).dynamicStateCount == 2);
  CHECK((*given).pDynamicStates[0] == VK_DYNAMIC_STATE_SCISSOR);
  CHECK((*given).pDynamicStates[1] == VK_DYNAMIC_STATE_LINE_WIDTH);
  return 0;
}
int compare_VkGraphicsPipelineCreateInfo(const VkGraphicsPipelineCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).viewMask == 1u);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).colorAttachmentCount == 2);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).pColorAttachmentFormats[0] == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).pColorAttachmentFormats[1] == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).depthAttachmentFormat == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*(const VkPipelineRenderingCreateInfo *)(*given).pNext).stencilAttachmentFormat == VK_FORMAT_B5G6R5_UNORM_PACK16);
  CHECK(((const VkPipelineRenderingCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_PIPELINE_CREATE_DISABLE_OPTIMIZATION_BIT | VK_PIPELINE_CREATE_EARLY_RETURN_ON_FAILURE_BIT));
  CHECK((*given).stageCount == 2);
  CHECK((*given).pStages[0].sType == VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO);
  CHECK((*given).pStages[0].pNext == NULL);
  CHECK((*given).pStages[0].flags == (VK_PIPELINE_SHADER_STAGE_CREATE_ALLOW_VARYING_SUBGROUP_SIZE_BIT | VK_PIPELINE_SHADER_STAGE_CREATE_REQUIRE_FULL_SUBGROUPS_BIT));
  CHECK((*given).pStages[0].stage == VK_SHADER_STAGE_TESSELLATION_CONTROL_BIT);
  CHECK((*given).pStages[0].module == (VkShaderModule)(void *)160);
  CHECK(!strcmp((*given).pStages[0].pName, "text 11"));
  CHECK((*(*given).pStages[0].pSpecializationInfo).mapEntryCount == 2);
  CHECK((*(*given).pStages[0].pSpecializationInfo).pMapEntries[0].constantID == 14u);
  CHECK((*(*given).pStages[0].pSpecializationInfo).pMapEntries[0].offset == 15u);
  CHECK((*(*given).pStages[0].pSpecializationInfo).pMapEntries[0].size == 16000000000ULL);
  CHECK((*(*given).pStages[0].pSpecializationInfo).pMapEntries[1].constantID == 18u);
  CHECK((*(*given).pStages[0].pSpecializationInfo).pMapEntries[1].offset == 19u);
  CHECK((*(*given).pStages[0].pSpecializationInfo).pMapEntries[1].size == 20000000000ULL);
  CHECK((*(*given).pStages[0].pSpecializationInfo).dataSize == 2);
  CHECK(((const unsigned char *)(*(*given).pStages[0].pSpecializationInfo).pData)[0] == 21);
  CHECK(((const unsigned char *)(*(*given).pStages[0].pSpecializationInfo).pData)[1] == 22);
  CHECK((*given).pStages[1].sType == VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO);
  CHECK((*given).pStages[1].pNext == NULL);
  CHECK((*given).pStages[1].flags == (VK_PIPELINE_SHADER_STAGE_CREATE_ALLOW_VARYING_SUBGROUP_SIZE_BIT | VK_PIPELINE_SHADER_STAGE_CREATE_REQUIRE_FULL_SUBGROUPS_BIT));
  CHECK((*given).pStages[1].stage == VK_SHADER_STAGE_VERTEX_BIT);
  CHECK((*given).pStages[1].module == (VkShaderModule)(void *)400);
  CHECK(!strcmp((*given).pStages[1].pName, "text 26"));
  CHECK((*(*given).pStages[1].pSpecializationInfo).mapEntryCount == 2);
  CHECK((*(*given).pStages[1].pSpecializationInfo).pMapEntries[0].constantID == 29u);
  CHECK((*(*given).pStages[1].pSpecializationInfo).pMapEntries[0].offset == 30u);
  CHECK((*(*given).pStages[1].pSpecializationInfo).pMapEntries[0].size == 31000000000ULL);
  CHECK((*(*given).pStages[1].pSpecializationInfo).pMapEntries[1].constantID == 33u);
  CHECK((*(*given).pStages[1].pSpecializationInfo).pMapEntries[1].offset == 34u);
  CHECK((*(*given).pStages[1].pSpecializationInfo).pMapEntries[1].size == 35000000000ULL);
  CHECK((*(*given).pStages[1].pSpecializationInfo).dataSize == 2);
  CHECK(((const unsigned char *)(*(*given).pStages[1].pSpecializationInfo).pData)[0] == 36);
  CHECK(((const unsigned char *)(*(*given).pStages[1].pSpecializationInfo).pData)[1] == 37);
  CHECK((*(*given).pVertexInputState).sType == VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO);
  CHECK((*(*given).pVertexInputState).pNext == NULL);
  CHECK((*(*given).pVertexInputState).flags == 0);
  CHECK((*(*given).pVertexInputState).vertexBindingDescriptionCount == 2);
  CHECK((*(*given).pVertexInputState).pVertexBindingDescriptions[0].binding == 39u);
  CHECK((*(*given).pVertexInputState).pVertexBindingDescriptions[0].stride == 40u);
  CHECK((*(*given).pVertexInputState).pVertexBindingDescriptions[0].inputRate == VK_VERTEX_INPUT_RATE_INSTANCE);
  CHECK((*(*given).pVertexInputState).pVertexBindingDescriptions[1].binding == 43u);
  CHECK((*(*given).pVertexInputState).pVertexBindingDescriptions[1].stride == 44u);
  CHECK((*(*given).pVertexInputState).pVertexBindingDescriptions[1].inputRate == VK_VERTEX_INPUT_RATE_INSTANCE);
  CHECK((*(*given).pVertexInputState).vertexAttributeDescriptionCount == 2);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[0].location == 47u);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[0].binding == 48u);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[0].format == VK_FORMAT_B8G8R8A8_SINT);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[0].offset == 50u);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[1].location == 52u);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[1].binding == 53u);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[1].format == VK_FORMAT_A8B8G8R8_SSCALED_PACK32);
  CHECK((*(*given).pVertexInputState).pVertexAttributeDescriptions[1].offset == 55u);
  CHECK((*(*given).pInputAssemblyState).sType == VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO);
  CHECK((*(*given).pInputAssemblyState).pNext == NULL);
  CHECK((*(*given).pInputAssemblyState).flags == 0);
  CHECK((*(*given).pInputAssemblyState).topology == VK_PRIMITIVE_TOPOLOGY_LINE_STRIP);
  CHECK((*(*given).pInputAssemblyState).primitiveRestartEnable == VK_FALSE);
  CHECK((*(*given).pTessellationState).sType == VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_STATE_CREATE_INFO);
  CHECK((*(*given).pTessellationState).pNext == NULL);
  CHECK((*(*given).pTessellationState).flags == 0);
  CHECK((*(*given).pTessellationState).patchControlPoints == 60u);
  CHECK((*(*given).pViewportState).sType == VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO);
  CHECK((*(*given).pViewportState).pNext == NULL);
  CHECK((*(*given).pViewportState).flags == 0);
  CHECK((*(*given).pViewportState).viewportCount == 2);
  CHECK((*(*given).pViewportState).pViewports[0].x == 63.5f);
  CHECK((*(*given).pViewportState).pViewports[0].y == 64.5f);
  CHECK((*(*given).pViewportState).pViewports[0].width == 65.5f);
  CHECK((*(*given).pViewportState).pViewports[0].height == 66.5f);
  CHECK((*(*given).pViewportState).pViewports[0].minDepth == 67.5f);
  CHECK((*(*given).pViewportState).pViewports[0].maxDepth == 68.5f);
  CHECK((*(*given).pViewportState).pViewports[1].x == 70.5f);
  CHECK((*(*given).pViewportState).pViewports[1].y == 71.5f);
  CHECK((*(*given).pViewportState).pViewports[1].width == 72.5f);
  CHECK((*(*given).pViewportState).pViewports[1].height == 73.5f);
  CHECK((*(*given).pViewportState).pViewports[1].minDepth == 74.5f);
  CHECK((*(*given).pViewportState).pViewports[1].maxDepth == 75.5f);
  CHECK((*(*given).pViewportState).scissorCount == 2);
  CHECK((*(*given).pViewportState).pScissors[0].offset.x == -78);
  CHECK((*(*given).pViewportState).pScissors[0].offset.y == -79);
  CHECK((*(*given).pViewportState).pScissors[0].extent.width == 81u);
  CHECK((*(*given).pViewportState).pScissors[0].extent.height == 82u);
  CHECK((*(*given).pViewportState).pScissors[1].offset.x == -85);
  CHECK((*(*given).pViewportState).pScissors[1].offset.y == -86);
  CHECK((*(*given).pViewportState).pScissors[1].extent.width == 88u);
  CHECK((*(*given).pViewportState).pScissors[1].extent.height == 89u);
  CHECK((*(*given).pRasterizationState).sType == VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO);
  CHECK((*(*given).pRasterizationState).pNext == NULL);
  CHECK((*(*given).pRasterizationState).flags == 0);
  CHECK((*(*given).pRasterizationState).depthClampEnable == VK_TRUE);
  CHECK((*(*given).pRasterizationState).rasterizerDiscardEnable == VK_FALSE);
  CHECK((*(*given).pRasterizationState).polygonMode == VK_POLYGON_MODE_FILL);
  CHECK((*(*given).pRasterizationState).cullMode == (VK_CULL_MODE_FRONT_BIT | VK_CULL_MODE_BACK_BIT));
  CHECK((*(*given).pRasterizationState).frontFace == VK_FRONT_FACE_CLOCKWISE);
  CHECK((*(*given).pRasterizationState).depthBiasEnable == VK_FALSE);
  CHECK((*(*given).pRasterizationState).depthBiasConstantFactor == 97.5f);
  CHECK((*(*given).pRasterizationState).depthBiasClamp == 98.5f);
  CHECK((*(*given).pRasterizationState).depthBiasSlopeFactor == 99.5f);
  CHECK((*(*given).pRasterizationState).lineWidth == 100.5f);
  CHECK((*(*given).pMultisampleState).sType == VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO);
  CHECK((*(*given).pMultisampleState).pNext == NULL);
  CHECK((*(*given).pMultisampleState).flags == 0);
  CHECK((*(*given).pMultisampleState).rasterizationSamples == VK_SAMPLE_COUNT_16_BIT);
  CHECK((*(*given).pMultisampleState).sampleShadingEnable == VK_TRUE);
  CHECK((*(*given).pMultisampleState).minSampleShading == 104.5f);
  CHECK((*(*given).pMultisampleState).pSampleMask[0] == 105u);
  CHECK((*(*given).pMultisampleState).pSampleMask[1] == 106u);
  CHECK((*(*given).pMultisampleState).alphaToCoverageEnable == VK_TRUE);
  CHECK((*(*given).pMultisampleState).alphaToOneEnable == VK_FALSE);
  CHECK((*(*given).pDepthStencilState).sType == VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO);
  CHECK((*(*given).pDepthStencilState).pNext == NULL);
  CHECK((*(*given).pDepthStencilState).flags == 0);
  CHECK((*(*given).pDepthStencilState).depthTestEnable == VK_FALSE);
  CHECK((*(*given).pDepthStencilState).depthWriteEnable == VK_TRUE);
  CHECK((*(*given).pDepthStencilState).depthCompareOp == VK_COMPARE_OP_NEVER);
  CHECK((*(*given).pDepthStencilState).depthBoundsTestEnable == VK_TRUE);
  CHECK((*(*given).pDepthStencilState).stencilTestEnable == VK_FALSE);
  CHECK((*(*given).pDepthStencilState).front.failOp == VK_STENCIL_OP_DECREMENT_AND_CLAMP);
  CHECK((*(*given).pDepthStencilState).front.passOp == VK_STENCIL_OP_INVERT);
  CHECK((*(*given).pDepthStencilState).front.depthFailOp == VK_STENCIL_OP_INCREMENT_AND_WRAP);
  CHECK((*(*given).pDepthStencilState).front.compareOp == VK_COMPARE_OP_ALWAYS);
  CHECK((*(*given).pDepthStencilState).front.compareMask == 120u);
  CHECK((*(*given).pDepthStencilState).front.writeMask == 121u);
  CHECK((*(*given).pDepthStencilState).front.reference == 122u);
  CHECK((*(*given).pDepthStencilState).back.failOp == VK_STENCIL_OP_DECREMENT_AND_CLAMP);
  CHECK((*(*given).pDepthStencilState).back.passOp == VK_STENCIL_OP_INVERT);
  CHECK((*(*given).pDepthStencilState).back.depthFailOp == VK_STENCIL_OP_INCREMENT_AND_WRAP);
  CHECK((*(*given).pDepthStencilState).back.compareOp == VK_COMPARE_OP_ALWAYS);
  CHECK((*(*given).pDepthStencilState).back.compareMask == 128u);
  CHECK((*(*given).pDepthStencilState).back.writeMask == 129u);
  CHECK((*(*given).pDepthStencilState).back.reference == 130u);
  CHECK((*(*given).pDepthStencilState).minDepthBounds == 131.5f);
  CHECK((*(*given).pDepthStencilState).maxDepthBounds == 132.5f);
  CHECK((*(*given).pColorBlendState).sType == VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO);
  CHECK((*(*given).pColorBlendState).pNext == NULL);
  CHECK((*(*given).pColorBlendState).flags == 0);
  CHECK((*(*given).pColorBlendState).logicOpEnable == VK_FALSE);
  CHECK((*(*given).pColorBlendState).logicOp == VK_LOGIC_OP_OR);
  CHECK((*(*given).pColorBlendState).attachmentCount == 2);
  CHECK((*(*given).pColorBlendState).pAttachments[0].blendEnable == VK_TRUE);
  CHECK((*(*given).pColorBlendState).pAttachments[0].srcColorBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR);
  CHECK((*(*given).pColorBlendState).pAttachments[0].dstColorBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA);
  CHECK((*(*given).pColorBlendState).pAttachments[0].colorBlendOp == VK_BLEND_OP_ADD);
  CHECK((*(*given).pColorBlendState).pAttachments[0].srcAlphaBlendFactor == VK_BLEND_FACTOR_DST_ALPHA);
  CHECK((*(*given).pColorBlendState).pAttachments[0].dstAlphaBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA);
  CHECK((*(*given).pColorBlendState).pAttachments[0].alphaBlendOp == VK_BLEND_OP_MIN);
  CHECK((*(*given).pColorBlendState).pAttachments[0].colorWriteMask == (VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_G_BIT));
  CHECK((*(*given).pColorBlendState).pAttachments[1].blendEnable == VK_FALSE);
  CHECK((*(*given).pColorBlendState).pAttachments[1].srcColorBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA_SATURATE);
  CHECK((*(*given).pColorBlendState).pAttachments[1].dstColorBlendFactor == VK_BLEND_FACTOR_SRC1_COLOR);
  CHECK((*(*given).pColorBlendState).pAttachments[1].colorBlendOp == VK_BLEND_OP_MAX);
  CHECK((*(*given).pColorBlendState).pAttachments[1].srcAlphaBlendFactor == VK_BLEND_FACTOR_SRC1_ALPHA);
  CHECK((*(*given).pColorBlendState).pAttachments[1].dstAlphaBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_SRC1_ALPHA);
  CHECK((*(*given).pColorBlendState).pAttachments[1].alphaBlendOp == VK_BLEND_OP_REVERSE_SUBTRACT);
  CHECK((*(*given).pColorBlendState).pAttachments[1].colorWriteMask == (VK_COLOR_COMPONENT_G_BIT | VK_COLOR_COMPONENT_B_BIT));
  CHECK((*(*given).pColorBlendState).blendConstants[0] == 154.5f);
  CHECK((*(*given).pColorBlendState).blendConstants[1] == 155.5f);
  CHECK((*(*given).pColorBlendState).blendConstants[2] == 156.5f);
  CHECK((*(*given).pColorBlendState).blendConstants[3] == 157.5f);
  CHECK((*(*given).pDynamicState).sType == VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO);
  CHECK((*(*given).pDynamicState).pNext == NULL);
  CHECK((*(*given).pDynamicState).flags == 0);
  CHECK((*(*given).pDynamicState).dynamicStateCount == 2);
  CHECK((*(*given).pDynamicState).pDynamicStates[0] == VK_DYNAMIC_STATE_DEPTH_TEST_ENABLE);
  CHECK((*(*given).pDynamicState).pDynamicStates[1] == VK_DYNAMIC_STATE_DEPTH_WRITE_ENABLE);
  CHECK((*given).layout == (VkPipelineLayout)(void *)2576);
  CHECK((*given).renderPass == (VkRenderPass)(void *)2592);
  CHECK((*given).subpass == 163u);
  CHECK((*given).basePipelineHandle == (VkPipeline)(void *)2624);
  CHECK((*given).basePipelineIndex == -165);
  return 0;
}
int compare_VkComputePipelineCreateInfo(const VkComputePipelineCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_PIPELINE_CREATE_ALLOW_DERIVATIVES_BIT | VK_PIPELINE_CREATE_DERIVATIVE_BIT));
  CHECK((*given).stage.sType == VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO);
  CHECK((*given).stage.pNext == NULL);
  CHECK((*given).stage.flags == (VK_PIPELINE_SHADER_STAGE_CREATE_ALLOW_VARYING_SUBGROUP_SIZE_BIT | VK_PIPELINE_SHADER_STAGE_CREATE_REQUIRE_FULL_SUBGROUPS_BIT));
  CHECK((*given).stage.stage == VK_SHADER_STAGE_FRAGMENT_BIT);
  CHECK((*given).stage.module == (VkShaderModule)(void *)80);
  CHECK(!strcmp((*given).stage.pName, "text 6"));
  CHECK((*(*given).stage.pSpecializationInfo).mapEntryCount == 2);
  CHECK((*(*given).stage.pSpecializationInfo).pMapEntries[0].constantID == 9u);
  CHECK((*(*given).stage.pSpecializationInfo).pMapEntries[0].offset == 10u);
  CHECK((*(*given).stage.pSpecializationInfo).pMapEntries[0].size == 11000000000ULL);
  CHECK((*(*given).stage.pSpecializationInfo).pMapEntries[1].constantID == 13u);
  CHECK((*(*given).stage.pSpecializationInfo).pMapEntries[1].offset == 14u);
  CHECK((*(*given).stage.pSpecializationInfo).pMapEntries[1].size == 15000000000ULL);
  CHECK((*(*given).stage.pSpecializationInfo).dataSize == 2);
  CHECK(((const unsigned char *)(*(*given).stage.pSpecializationInfo).pData)[0] == 16);
  CHECK(((const unsigned char *)(*(*given).stage.pSpecializationInfo).pData)[1] == 17);
  CHECK((*given).layout == (VkPipelineLayout)(void *)272);
  CHECK((*given).basePipelineHandle == (VkPipeline)(void *)288);
  CHECK((*given).basePipelineIndex == -19);
  return 0;
}
int compare_VkPushConstantRange(const VkPushConstantRange *given) {
  CHECK((*given).stageFlags == (VK_SHADER_STAGE_TESSELLATION_CONTROL_BIT | VK_SHADER_STAGE_TESSELLATION_EVALUATION_BIT));
  CHECK((*given).offset == 2u);
  CHECK((*given).size == 3u);
  return 0;
}
int compare_VkPipelineLayoutCreateInfo(const VkPipelineLayoutCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).setLayoutCount == 2);
  CHECK((*given).pSetLayouts[0] == (VkDescriptorSetLayout)(void *)16);
  CHECK((*given).pSetLayouts[1] == (VkDescriptorSetLayout)(void *)32);
  CHECK((*given).pushConstantRangeCount == 2);
  CHECK((*given).pPushConstantRanges[0].stageFlags == (VK_SHADER_STAGE_FRAGMENT_BIT | VK_SHADER_STAGE_COMPUTE_BIT));
  CHECK((*given).pPushConstantRanges[0].offset == 5u);
  CHECK((*given).pPushConstantRanges[0].size == 6u);
  CHECK((*given).pPushConstantRanges[1].stageFlags == (VK_SHADER_STAGE_TESSELLATION_EVALUATION_BIT | VK_SHADER_STAGE_GEOMETRY_BIT));
  CHECK((*given).pPushConstantRanges[1].offset == 9u);
  CHECK((*given).pPushConstantRanges[1].size == 10u);
  return 0;
}
int compare_VkSamplerCreateInfo(const VkSamplerCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO);
  CHECK((*(const VkSamplerYcbcrConversionInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_INFO);
  CHECK((*(const VkSamplerYcbcrConversionInfo *)(*given).pNext).conversion == (VkSamplerYcbcrConversion)(void *)16);
  CHECK((*(const VkSamplerReductionModeCreateInfo *)((const VkSamplerYcbcrConversionInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_SAMPLER_REDUCTION_MODE_CREATE_INFO);
  CHECK((*(const VkSamplerReductionModeCreateInfo *)((const VkSamplerYcbcrConversionInfo *)(*given).pNext)->pNext).reductionMode == VK_SAMPLER_REDUCTION_MODE_MAX);
  CHECK(((const VkSamplerReductionModeCreateInfo *)((const VkSamplerYcbcrConversionInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).magFilter == VK_FILTER_LINEAR);
  CHECK((*given).minFilter == VK_FILTER_NEAREST);
  CHECK((*given).mipmapMode == VK_SAMPLER_MIPMAP_MODE_LINEAR);
  CHECK((*given).addressModeU == VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT);
  CHECK((*given).addressModeV == VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE);
  CHECK((*given).addressModeW == VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER);
  CHECK((*given).mipLodBias == 9.5f);
  CHECK((*given).anisotropyEnable == VK_FALSE);
  CHECK((*given).maxAnisotropy == 11.5f);
  CHECK((*given).compareEnable == VK_FALSE);
  CHECK((*given).compareOp == VK_COMPARE_OP_NOT_EQUAL);
  CHECK((*given).minLod == 14.5f);
  CHECK((*given).maxLod == 15.5f);
  CHECK((*given).borderColor == VK_BORDER_COLOR_FLOAT_OPAQUE_WHITE);
  CHECK((*given).unnormalizedCoordinates == VK_TRUE);
  return 0;
}
int compare_VkDescriptorSetLayoutBinding(const VkDescriptorSetLayoutBinding *given) {
  CHECK((*given).binding == 1u);
  CHECK((*given).descriptorType == VK_DESCRIPTOR_TYPE_SAMPLED_IMAGE);
  CHECK((*given).descriptorCount == 2);
  CHECK((*given).stageFlags == (VK_SHADER_STAGE_GEOMETRY_BIT | VK_SHADER_STAGE_FRAGMENT_BIT));
  CHECK((*given).pImmutableSamplers[0] == (VkSampler)(void *)64);
  CHECK((*given).pImmutableSamplers[1] == (VkSampler)(void *)80);
  return 0;
}
int compare_VkDescriptorSetLayoutCreateInfo(const VkDescriptorSetLayoutCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO);
  CHECK((*(const VkDescriptorSetLayoutBindingFlagsCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_BINDING_FLAGS_CREATE_INFO);
  CHECK((*(const VkDescriptorSetLayoutBindingFlagsCreateInfo *)(*given).pNext).bindingCount == 2);
  CHECK((*(const VkDescriptorSetLayoutBindingFlagsCreateInfo *)(*given).pNext).pBindingFlags[0] == (VK_DESCRIPTOR_BINDING_UPDATE_UNUSED_WHILE_PENDING_BIT | VK_DESCRIPTOR_BINDING_PARTIALLY_BOUND_BIT));
  CHECK((*(const VkDescriptorSetLayoutBindingFlagsCreateInfo *)(*given).pNext).pBindingFlags[1] == (VK_DESCRIPTOR_BINDING_PARTIALLY_BOUND_BIT | VK_DESCRIPTOR_BINDING_VARIABLE_DESCRIPTOR_COUNT_BIT));
  CHECK(((const VkDescriptorSetLayoutBindingFlagsCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_DESCRIPTOR_SET_LAYOUT_CREATE_UPDATE_AFTER_BIND_POOL_BIT));
  CHECK((*given).bindingCount == 2);
  CHECK((*given).pBindings[0].binding == 5u);
  CHECK((*given).pBindings[0].descriptorType == VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER);
  CHECK((*given).pBindings[0].descriptorCount == 2);
  CHECK((*given).pBindings[0].stageFlags == (VK_SHADER_STAGE_TESSELLATION_CONTROL_BIT | VK_SHADER_STAGE_TESSELLATION_EVALUATION_BIT));
  CHECK((*given).pBindings[0].pImmutableSamplers[0] == (VkSampler)(void *)128);
  CHECK((*given).pBindings[0].pImmutableSamplers[1] == (VkSampler)(void *)144);
  CHECK((*given).pBindings[1].binding == 11u);
  CHECK((*given).pBindings[1].descriptorType == VK_DESCRIPTOR_TYPE_SAMPLER);
  CHECK((*given).pBindings[1].descriptorCount == 2);
  CHECK((*given).pBindings[1].stageFlags == (VK_SHADER_STAGE_TESSELLATION_CONTROL_BIT | VK_SHADER_STAGE_TESSELLATION_EVALUATION_BIT));
  CHECK((*given).pBindings[1].pImmutableSamplers[0] == (VkSampler)(void *)224);
  CHECK((*given).pBindings[1].pImmutableSamplers[1] == (VkSampler)(void *)240);
  return 0;
}
int compare_VkDescriptorPoolSize(const VkDescriptorPoolSize *given) {
  CHECK((*given).type == VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER);
  CHECK((*given).descriptorCount == 2u);
  return 0;
}
int compare_VkDescriptorPoolCreateInfo(const VkDescriptorPoolCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO);
  CHECK((*(const VkDescriptorPoolInlineUniformBlockCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_INLINE_UNIFORM_BLOCK_CREATE_INFO);
  CHECK((*(const VkDescriptorPoolInlineUniformBlockCreateInfo *)(*given).pNext).maxInlineUniformBlockBindings == 1u);
  CHECK(((const VkDescriptorPoolInlineUniformBlockCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_DESCRIPTOR_POOL_CREATE_FREE_DESCRIPTOR_SET_BIT | VK_DESCRIPTOR_POOL_CREATE_UPDATE_AFTER_BIND_BIT));
  CHECK((*given).maxSets == 3u);
  CHECK((*given).poolSizeCount == 2);
  CHECK((*given).pPoolSizes[0].type == VK_DESCRIPTOR_TYPE_STORAGE_TEXEL_BUFFER);
  CHECK((*given).pPoolSizes[0].descriptorCount == 6u);
  CHECK((*given).pPoolSizes[1].type == VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC);
  CHECK((*given).pPoolSizes[1].descriptorCount == 9u);
  return 0;
}
int compare_VkDescriptorSetAllocateInfo(const VkDescriptorSetAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO);
  CHECK((*(const VkDescriptorSetVariableDescriptorCountAllocateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_SET_VARIABLE_DESCRIPTOR_COUNT_ALLOCATE_INFO);
  CHECK((*(const VkDescriptorSetVariableDescriptorCountAllocateInfo *)(*given).pNext).descriptorSetCount == 2);
  CHECK((*(const VkDescriptorSetVariableDescriptorCountAllocateInfo *)(*given).pNext).pDescriptorCounts[0] == 1u);
  CHECK((*(const VkDescriptorSetVariableDescriptorCountAllocateInfo *)(*given).pNext).pDescriptorCounts[1] == 2u);
  CHECK(((const VkDescriptorSetVariableDescriptorCountAllocateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).descriptorPool == (VkDescriptorPool)(void *)48);
  CHECK((*given).descriptorSetCount == 2);
  CHECK((*given).pSetLayouts[0] == (VkDescriptorSetLayout)(void *)64);
  CHECK((*given).pSetLayouts[1] == (VkDescriptorSetLayout)(void *)80);
  return 0;
}
int compare_VkDescriptorImageInfo(const VkDescriptorImageInfo *given) {
  CHECK((*given).sampler == (VkSampler)(void *)16);
  CHECK((*given).imageView == (VkImageView)(void *)32);
  CHECK((*given).imageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  return 0;
}
int compare_VkDescriptorBufferInfo(const VkDescriptorBufferInfo *given) {
  CHECK((*given).buffer == (VkBuffer)(void *)16);
  CHECK((*given).offset == 2000000000ULL);
  CHECK((*given).range == 3000000000ULL);
  return 0;
}
int compare_VkWriteDescriptorSet(const VkWriteDescriptorSet *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET);
  CHECK((*(const VkWriteDescriptorSetInlineUniformBlock *)(*given).pNext).sType == VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_INLINE_UNIFORM_BLOCK);
  CHECK((*(const VkWriteDescriptorSetInlineUniformBlock *)(*given).pNext).dataSize == 2);
  CHECK(((const unsigned char *)(*(const VkWriteDescriptorSetInlineUniformBlock *)(*given).pNext).pData)[0] == 1);
  CHECK(((const unsigned char *)(*(const VkWriteDescriptorSetInlineUniformBlock *)(*given).pNext).pData)[1] == 2);
  CHECK(((const VkWriteDescriptorSetInlineUniformBlock *)(*given).pNext)->pNext == NULL);
  CHECK((*given).dstSet == (VkDescriptorSet)(void *)32);
  CHECK((*given).dstBinding == 3u);
  CHECK((*given).dstArrayElement == 4u);
  CHECK((*given).descriptorCount == 2);
  CHECK((*given).descriptorType == VK_DESCRIPTOR_TYPE_STORAGE_TEXEL_BUFFER);
  CHECK((*given).pImageInfo[0].sampler == (VkSampler)(void *)112);
  CHECK((*given).pImageInfo[0].imageView == (VkImageView)(void *)128);
  CHECK((*given).pImageInfo[0].imageLayout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pImageInfo[1].sampler == (VkSampler)(void *)176);
  CHECK((*given).pImageInfo[1].imageView == (VkImageView)(void *)192);
  CHECK((*given).pImageInfo[1].imageLayout == VK_IMAGE_LAYOUT_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pBufferInfo[0].buffer == (VkBuffer)(void *)240);
  CHECK((*given).pBufferInfo[0].offset == 16000000000ULL);
  CHECK((*given).pBufferInfo[0].range == 17000000000ULL);
  CHECK((*given).pBufferInfo[1].buffer == (VkBuffer)(void *)304);
  CHECK((*given).pBufferInfo[1].offset == 20000000000ULL);
  CHECK((*given).pBufferInfo[1].range == 21000000000ULL);
  CHECK((*given).pTexelBufferView[0] == (VkBufferView)(void *)352);
  CHECK((*given).pTexelBufferView[1] == (VkBufferView)(void *)368);
  return 0;
}
int compare_VkCopyDescriptorSet(const VkCopyDescriptorSet *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COPY_DESCRIPTOR_SET);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcSet == (VkDescriptorSet)(void *)16);
  CHECK((*given).srcBinding == 2u);
  CHECK((*given).srcArrayElement == 3u);
  CHECK((*given).dstSet == (VkDescriptorSet)(void *)64);
  CHECK((*given).dstBinding == 5u);
  CHECK((*given).dstArrayElement == 6u);
  CHECK((*given).descriptorCount == 7u);
  return 0;
}
int compare_VkFramebufferCreateInfo(const VkFramebufferCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENTS_CREATE_INFO);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).attachmentImageInfoCount == 2);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENT_IMAGE_INFO);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].pNext == NULL);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].flags == (VK_IMAGE_CREATE_SPARSE_ALIASED_BIT | VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT));
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].usage == (VK_IMAGE_USAGE_STORAGE_BIT | VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT));
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].width == 4u);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].height == 5u);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].layerCount == 6u);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].viewFormatCount == 2);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].pViewFormats[0] == VK_FORMAT_B5G5R5A1_UNORM_PACK16);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[0].pViewFormats[1] == VK_FORMAT_A1R5G5B5_UNORM_PACK16);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENT_IMAGE_INFO);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].pNext == NULL);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].flags == (VK_IMAGE_CREATE_DISJOINT_BIT | VK_IMAGE_CREATE_PROTECTED_BIT));
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].usage == (VK_IMAGE_USAGE_STORAGE_BIT | VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT));
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].width == 12u);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].height == 13u);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].layerCount == 14u);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].viewFormatCount == 2);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].pViewFormats[0] == VK_FORMAT_R8_SRGB);
  CHECK((*(const VkFramebufferAttachmentsCreateInfo *)(*given).pNext).pAttachmentImageInfos[1].pViewFormats[1] == VK_FORMAT_R8G8_UNORM);
  CHECK(((const VkFramebufferAttachmentsCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_FRAMEBUFFER_CREATE_IMAGELESS_BIT));
  CHECK((*given).renderPass == (VkRenderPass)(void *)288);
  CHECK((*given).attachmentCount == 2);
  CHECK((*given).pAttachments[0] == (VkImageView)(void *)304);
  CHECK((*given).pAttachments[1] == (VkImageView)(void *)320);
  CHECK((*given).width == 21u);
  CHECK((*given).height == 22u);
  CHECK((*given).layers == 23u);
  return 0;
}
int compare_VkAttachmentDescription(const VkAttachmentDescription *given) {
  CHECK((*given).flags == (VK_ATTACHMENT_DESCRIPTION_MAY_ALIAS_BIT));
  CHECK((*given).format == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*given).samples == VK_SAMPLE_COUNT_8_BIT);
  CHECK((*given).loadOp == VK_ATTACHMENT_LOAD_OP_CLEAR);
  CHECK((*given).storeOp == VK_ATTACHMENT_STORE_OP_NONE);
  CHECK((*given).stencilLoadOp == VK_ATTACHMENT_LOAD_OP_LOAD);
  CHECK((*given).stencilStoreOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
  CHECK((*given).initialLayout == VK_IMAGE_LAYOUT_PREINITIALIZED);
  CHECK((*given).finalLayout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_STENCIL_ATTACHMENT_OPTIMAL);
  return 0;
}
int compare_VkAttachmentReference(const VkAttachmentReference *given) {
  CHECK((*given).attachment == 1u);
  CHECK((*given).layout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  return 0;
}
int compare_VkSubpassDescription(const VkSubpassDescription *given) {
  CHECK((*given).flags == 0);
  CHECK((*given).pipelineBindPoint == VK_PIPELINE_BIND_POINT_COMPUTE);
  CHECK((*given).inputAttachmentCount == 2);
  CHECK((*given).pInputAttachments[0].attachment == 3u);
  CHECK((*given).pInputAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pInputAttachments[1].attachment == 6u);
  CHECK((*given).pInputAttachments[1].layout == VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
  CHECK((*given).colorAttachmentCount == 2);
  CHECK((*given).pColorAttachments[0].attachment == 9u);
  CHECK((*given).pColorAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pColorAttachments[1].attachment == 12u);
  CHECK((*given).pColorAttachments[1].layout == VK_IMAGE_LAYOUT_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pResolveAttachments[0].attachment == 15u);
  CHECK((*given).pResolveAttachments[0].layout == VK_IMAGE_LAYOUT_ATTACHMENT_OPTIMAL);
  CHECK((*given).pResolveAttachments[1].attachment == 18u);
  CHECK((*given).pResolveAttachments[1].layout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*(*given).pDepthStencilAttachment).attachment == 21u);
  CHECK((*(*given).pDepthStencilAttachment).layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).preserveAttachmentCount == 2);
  CHECK((*given).pPreserveAttachments[0] == 23u);
  CHECK((*given).pPreserveAttachments[1] == 24u);
  return 0;
}
int compare_VkSubpassDependency(const VkSubpassDependency *given) {
  CHECK((*given).srcSubpass == 1u);
  CHECK((*given).dstSubpass == 2u);
  CHECK((*given).srcStageMask == (VK_PIPELINE_STAGE_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).dstStageMask == (VK_PIPELINE_STAGE_TESSELLATION_CONTROL_SHADER_BIT | VK_PIPELINE_STAGE_TESSELLATION_EVALUATION_SHADER_BIT));
  CHECK((*given).srcAccessMask == (VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_SHADER_WRITE_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_SHADER_WRITE_BIT | VK_ACCESS_COLOR_ATTACHMENT_READ_BIT));
  CHECK((*given).dependencyFlags == (VK_DEPENDENCY_VIEW_LOCAL_BIT | VK_DEPENDENCY_DEVICE_GROUP_BIT));
  return 0;
}
int compare_VkRenderPassCreateInfo(const VkRenderPassCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_RENDER_PASS_INPUT_ATTACHMENT_ASPECT_CREATE_INFO);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).aspectReferenceCount == 2);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).pAspectReferences[0].subpass == 2u);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).pAspectReferences[0].inputAttachmentIndex == 3u);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).pAspectReferences[0].aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).pAspectReferences[1].subpass == 6u);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).pAspectReferences[1].inputAttachmentIndex == 7u);
  CHECK((*(const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext).pAspectReferences[1].aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_RENDER_PASS_MULTIVIEW_CREATE_INFO);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).subpassCount == 2);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).pViewMasks[0] == 9u);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).pViewMasks[1] == 10u);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).dependencyCount == 2);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).pViewOffsets[0] == -11);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).pViewOffsets[1] == -12);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).correlationMaskCount == 2);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).pCorrelationMasks[0] == 13u);
  CHECK((*(const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext).pCorrelationMasks[1] == 14u);
  CHECK(((const VkRenderPassMultiviewCreateInfo *)((const VkRenderPassInputAttachmentAspectCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).attachmentCount == 2);
  CHECK((*given).pAttachments[0].flags == (VK_ATTACHMENT_DESCRIPTION_MAY_ALIAS_BIT));
  CHECK((*given).pAttachments[0].format == VK_FORMAT_R8G8_SNORM);
  CHECK((*given).pAttachments[0].samples == VK_SAMPLE_COUNT_16_BIT);
  CHECK((*given).pAttachments[0].loadOp == VK_ATTACHMENT_LOAD_OP_CLEAR);
  CHECK((*given).pAttachments[0].storeOp == VK_ATTACHMENT_STORE_OP_NONE);
  CHECK((*given).pAttachments[0].stencilLoadOp == VK_ATTACHMENT_LOAD_OP_LOAD);
  CHECK((*given).pAttachments[0].stencilStoreOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
  CHECK((*given).pAttachments[0].initialLayout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*given).pAttachments[0].finalLayout == VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
  CHECK((*given).pAttachments[1].flags == (VK_ATTACHMENT_DESCRIPTION_MAY_ALIAS_BIT));
  CHECK((*given).pAttachments[1].format == VK_FORMAT_R8G8B8_UINT);
  CHECK((*given).pAttachments[1].samples == VK_SAMPLE_COUNT_1_BIT);
  CHECK((*given).pAttachments[1].loadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
  CHECK((*given).pAttachments[1].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
  CHECK((*given).pAttachments[1].stencilLoadOp == VK_ATTACHMENT_LOAD_OP_CLEAR);
  CHECK((*given).pAttachments[1].stencilStoreOp == VK_ATTACHMENT_STORE_OP_NONE);
  CHECK((*given).pAttachments[1].initialLayout == VK_IMAGE_LAYOUT_READ_ONLY_OPTIMAL);
  CHECK((*given).pAttachments[1].finalLayout == VK_IMAGE_LAYOUT_ATTACHMENT_OPTIMAL);
  CHECK((*given).subpassCount == 2);
  CHECK((*given).pSubpasses[0].flags == 0);
  CHECK((*given).pSubpasses[0].pipelineBindPoint == VK_PIPELINE_BIND_POINT_GRAPHICS);
  CHECK((*given).pSubpasses[0].inputAttachmentCount == 2);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].attachment == 38u);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[0].pInputAttachments[1].attachment == 41u);
  CHECK((*given).pSubpasses[0].pInputAttachments[1].layout == VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
  CHECK((*given).pSubpasses[0].colorAttachmentCount == 2);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].attachment == 44u);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[0].pColorAttachments[1].attachment == 47u);
  CHECK((*given).pSubpasses[0].pColorAttachments[1].layout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].attachment == 50u);
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].layout == VK_IMAGE_LAYOUT_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].attachment == 53u);
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].layout == VK_IMAGE_LAYOUT_UNDEFINED);
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).attachment == 56u);
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[0].preserveAttachmentCount == 2);
  CHECK((*given).pSubpasses[0].pPreserveAttachments[0] == 58u);
  CHECK((*given).pSubpasses[0].pPreserveAttachments[1] == 59u);
  CHECK((*given).pSubpasses[1].flags == 0);
  CHECK((*given).pSubpasses[1].pipelineBindPoint == VK_PIPELINE_BIND_POINT_COMPUTE);
  CHECK((*given).pSubpasses[1].inputAttachmentCount == 2);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].attachment == 63u);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[1].pInputAttachments[1].attachment == 66u);
  CHECK((*given).pSubpasses[1].pInputAttachments[1].layout == VK_IMAGE_LAYOUT_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[1].colorAttachmentCount == 2);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].attachment == 69u);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].layout == VK_IMAGE_LAYOUT_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[1].pColorAttachments[1].attachment == 72u);
  CHECK((*given).pSubpasses[1].pColorAttachments[1].layout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].attachment == 75u);
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].attachment == 78u);
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].layout == VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).attachment == 81u);
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).layout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[1].preserveAttachmentCount == 2);
  CHECK((*given).pSubpasses[1].pPreserveAttachments[0] == 83u);
  CHECK((*given).pSubpasses[1].pPreserveAttachments[1] == 84u);
  CHECK((*given).dependencyCount == 2);
  CHECK((*given).pDependencies[0].srcSubpass == 86u);
  CHECK((*given).pDependencies[0].dstSubpass == 87u);
  CHECK((*given).pDependencies[0].srcStageMask == (VK_PIPELINE_STAGE_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).pDependencies[0].dstStageMask == (VK_PIPELINE_STAGE_TESSELLATION_CONTROL_SHADER_BIT | VK_PIPELINE_STAGE_TESSELLATION_EVALUATION_SHADER_BIT));
  CHECK((*given).pDependencies[0].srcAccessMask == (VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_SHADER_WRITE_BIT));
  CHECK((*given).pDependencies[0].dstAccessMask == (VK_ACCESS_SHADER_WRITE_BIT | VK_ACCESS_COLOR_ATTACHMENT_READ_BIT));
  CHECK((*given).pDependencies[0].dependencyFlags == (VK_DEPENDENCY_BY_REGION_BIT | VK_DEPENDENCY_VIEW_LOCAL_BIT));
  CHECK((*given).pDependencies[1].srcSubpass == 94u);
  CHECK((*given).pDependencies[1].dstSubpass == 95u);
  CHECK((*given).pDependencies[1].srcStageMask == (VK_PIPELINE_STAGE_COMPUTE_SHADER_BIT | VK_PIPELINE_STAGE_TRANSFER_BIT));
  CHECK((*given).pDependencies[1].dstStageMask == (VK_PIPELINE_STAGE_TRANSFER_BIT | VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT));
  CHECK((*given).pDependencies[1].srcAccessMask == (VK_ACCESS_HOST_READ_BIT | VK_ACCESS_HOST_WRITE_BIT));
  CHECK((*given).pDependencies[1].dstAccessMask == (VK_ACCESS_HOST_WRITE_BIT | VK_ACCESS_MEMORY_READ_BIT));
  CHECK((*given).pDependencies[1].dependencyFlags == (VK_DEPENDENCY_VIEW_LOCAL_BIT | VK_DEPENDENCY_DEVICE_GROUP_BIT));
  return 0;
}
int compare_VkCommandPoolCreateInfo(const VkCommandPoolCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT | VK_COMMAND_POOL_CREATE_PROTECTED_BIT));
  CHECK((*given).queueFamilyIndex == 2u);
  return 0;
}
int compare_VkCommandBufferAllocateInfo(const VkCommandBufferAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).commandPool == (VkCommandPool)(void *)16);
  CHECK((*given).level == VK_COMMAND_BUFFER_LEVEL_PRIMARY);
  CHECK((*given).commandBufferCount == 3u);
  return 0;
}
int compare_VkCommandBufferInheritanceInfo(const VkCommandBufferInheritanceInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_INFO);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_RENDERING_INFO);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).flags == (VK_RENDERING_SUSPENDING_BIT | VK_RENDERING_RESUMING_BIT));
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).viewMask == 2u);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).colorAttachmentCount == 2);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).pColorAttachmentFormats[0] == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).pColorAttachmentFormats[1] == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).depthAttachmentFormat == VK_FORMAT_B5G6R5_UNORM_PACK16);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).stencilAttachmentFormat == VK_FORMAT_R5G5B5A1_UNORM_PACK16);
  CHECK((*(const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext).rasterizationSamples == VK_SAMPLE_COUNT_1_BIT);
  CHECK(((const VkCommandBufferInheritanceRenderingInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).renderPass == (VkRenderPass)(void *)128);
  CHECK((*given).subpass == 9u);
  CHECK((*given).framebuffer == (VkFramebuffer)(void *)160);
  CHECK((*given).occlusionQueryEnable == VK_TRUE);
  CHECK((*given).queryFlags == (VK_QUERY_CONTROL_PRECISE_BIT));
  CHECK((*given).pipelineStatistics == (VK_QUERY_PIPELINE_STATISTIC_VERTEX_SHADER_INVOCATIONS_BIT | VK_QUERY_PIPELINE_STATISTIC_GEOMETRY_SHADER_INVOCATIONS_BIT));
  return 0;
}
int compare_VkCommandBufferBeginInfo(const VkCommandBufferBeginInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO);
  CHECK((*(const VkDeviceGroupCommandBufferBeginInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_COMMAND_BUFFER_BEGIN_INFO);
  CHECK((*(const VkDeviceGroupCommandBufferBeginInfo *)(*given).pNext).deviceMask == 1u);
  CHECK(((const VkDeviceGroupCommandBufferBeginInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT | VK_COMMAND_BUFFER_USAGE_SIMULTANEOUS_USE_BIT));
  CHECK((*(*given).pInheritanceInfo).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_INFO);
  CHECK((*(*given).pInheritanceInfo).pNext == NULL);
  CHECK((*(*given).pInheritanceInfo).renderPass == (VkRenderPass)(void *)64);
  CHECK((*(*given).pInheritanceInfo).subpass == 5u);
  CHECK((*(*given).pInheritanceInfo).framebuffer == (VkFramebuffer)(void *)96);
  CHECK((*(*given).pInheritanceInfo).occlusionQueryEnable == VK_TRUE);
  CHECK((*(*given).pInheritanceInfo).queryFlags == (VK_QUERY_CONTROL_PRECISE_BIT));
  CHECK((*(*given).pInheritanceInfo).pipelineStatistics == (VK_QUERY_PIPELINE_STATISTIC_TESSELLATION_EVALUATION_SHADER_INVOCATIONS_BIT | VK_QUERY_PIPELINE_STATISTIC_COMPUTE_SHADER_INVOCATIONS_BIT));
  return 0;
}
int compare_VkBufferCopy(const VkBufferCopy *given) {
  CHECK((*given).srcOffset == 1000000000ULL);
  CHECK((*given).dstOffset == 2000000000ULL);
  CHECK((*given).size == 3000000000ULL);
  return 0;
}
int compare_VkImageSubresourceLayers(const VkImageSubresourceLayers *given) {
  CHECK((*given).aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).mipLevel == 2u);
  CHECK((*given).baseArrayLayer == 3u);
  CHECK((*given).layerCount == 4u);
  return 0;
}
int compare_VkImageCopy(const VkImageCopy *given) {
  CHECK((*given).srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).srcSubresource.mipLevel == 3u);
  CHECK((*given).srcSubresource.baseArrayLayer == 4u);
  CHECK((*given).srcSubresource.layerCount == 5u);
  CHECK((*given).srcOffset.x == -7);
  CHECK((*given).srcOffset.y == -8);
  CHECK((*given).srcOffset.z == -9);
  CHECK((*given).dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).dstSubresource.mipLevel == 12u);
  CHECK((*given).dstSubresource.baseArrayLayer == 13u);
  CHECK((*given).dstSubresource.layerCount == 14u);
  CHECK((*given).dstOffset.x == -16);
  CHECK((*given).dstOffset.y == -17);
  CHECK((*given).dstOffset.z == -18);
  CHECK((*given).extent.width == 20u);
  CHECK((*given).extent.height == 21u);
  CHECK((*given).extent.depth == 22u);
  return 0;
}
int compare_VkImageBlit(const VkImageBlit *given) {
  CHECK((*given).srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).srcSubresource.mipLevel == 3u);
  CHECK((*given).srcSubresource.baseArrayLayer == 4u);
  CHECK((*given).srcSubresource.layerCount == 5u);
  CHECK((*given).srcOffsets[0].x == -7);
  CHECK((*given).srcOffsets[0].y == -8);
  CHECK((*given).srcOffsets[0].z == -9);
  CHECK((*given).srcOffsets[1].x == -11);
  CHECK((*given).srcOffsets[1].y == -12);
  CHECK((*given).srcOffsets[1].z == -13);
  CHECK((*given).dstSubresource.aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).dstSubresource.mipLevel == 16u);
  CHECK((*given).dstSubresource.baseArrayLayer == 17u);
  CHECK((*given).dstSubresource.layerCount == 18u);
  CHECK((*given).dstOffsets[0].x == -20);
  CHECK((*given).dstOffsets[0].y == -21);
  CHECK((*given).dstOffsets[0].z == -22);
  CHECK((*given).dstOffsets[1].x == -24);
  CHECK((*given).dstOffsets[1].y == -25);
  CHECK((*given).dstOffsets[1].z == -26);
  return 0;
}
int compare_VkBufferImageCopy(const VkBufferImageCopy *given) {
  CHECK((*given).bufferOffset == 1000000000ULL);
  CHECK((*given).bufferRowLength == 2u);
  CHECK((*given).bufferImageHeight == 3u);
  CHECK((*given).imageSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).imageSubresource.mipLevel == 6u);
  CHECK((*given).imageSubresource.baseArrayLayer == 7u);
  CHECK((*given).imageSubresource.layerCount == 8u);
  CHECK((*given).imageOffset.x == -10);
  CHECK((*given).imageOffset.y == -11);
  CHECK((*given).imageOffset.z == -12);
  CHECK((*given).imageExtent.width == 14u);
  CHECK((*given).imageExtent.height == 15u);
  CHECK((*given).imageExtent.depth == 16u);
  return 0;
}
int compare_VkClearDepthStencilValue(const VkClearDepthStencilValue *given) {
  CHECK((*given).depth == 1.5f);
  CHECK((*given).stencil == 2u);
  return 0;
}
int compare_VkClearAttachment(const VkClearAttachment *given) {
  CHECK((*given).aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).colorAttachment == 2u);
  CHECK((*given).clearValue.color.float32[0] == 7.5f);
  CHECK((*given).clearValue.color.float32[1] == 8.5f);
  CHECK((*given).clearValue.color.float32[2] == 9.5f);
  CHECK((*given).clearValue.color.float32[3] == 10.5f);
  return 0;
}
int compare_VkClearRect(const VkClearRect *given) {
  CHECK((*given).rect.offset.x == -3);
  CHECK((*given).rect.offset.y == -4);
  CHECK((*given).rect.extent.width == 6u);
  CHECK((*given).rect.extent.height == 7u);
  CHECK((*given).baseArrayLayer == 8u);
  CHECK((*given).layerCount == 9u);
  return 0;
}
int compare_VkImageResolve(const VkImageResolve *given) {
  CHECK((*given).srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).srcSubresource.mipLevel == 3u);
  CHECK((*given).srcSubresource.baseArrayLayer == 4u);
  CHECK((*given).srcSubresource.layerCount == 5u);
  CHECK((*given).srcOffset.x == -7);
  CHECK((*given).srcOffset.y == -8);
  CHECK((*given).srcOffset.z == -9);
  CHECK((*given).dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).dstSubresource.mipLevel == 12u);
  CHECK((*given).dstSubresource.baseArrayLayer == 13u);
  CHECK((*given).dstSubresource.layerCount == 14u);
  CHECK((*given).dstOffset.x == -16);
  CHECK((*given).dstOffset.y == -17);
  CHECK((*given).dstOffset.z == -18);
  CHECK((*given).extent.width == 20u);
  CHECK((*given).extent.height == 21u);
  CHECK((*given).extent.depth == 22u);
  return 0;
}
int compare_VkMemoryBarrier(const VkMemoryBarrier *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MEMORY_BARRIER);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcAccessMask == (VK_ACCESS_INDEX_READ_BIT | VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_UNIFORM_READ_BIT));
  return 0;
}
int compare_VkBufferMemoryBarrier(const VkBufferMemoryBarrier *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcAccessMask == (VK_ACCESS_INDEX_READ_BIT | VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_UNIFORM_READ_BIT));
  CHECK((*given).srcQueueFamilyIndex == 3u);
  CHECK((*given).dstQueueFamilyIndex == 4u);
  CHECK((*given).buffer == (VkBuffer)(void *)80);
  CHECK((*given).offset == 6000000000ULL);
  CHECK((*given).size == 7000000000ULL);
  return 0;
}
int compare_VkImageMemoryBarrier(const VkImageMemoryBarrier *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcAccessMask == (VK_ACCESS_INDEX_READ_BIT | VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_UNIFORM_READ_BIT));
  CHECK((*given).oldLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).newLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).srcQueueFamilyIndex == 5u);
  CHECK((*given).dstQueueFamilyIndex == 6u);
  CHECK((*given).image == (VkImage)(void *)112);
  CHECK((*given).subresourceRange.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).subresourceRange.baseMipLevel == 10u);
  CHECK((*given).subresourceRange.levelCount == 11u);
  CHECK((*given).subresourceRange.baseArrayLayer == 12u);
  CHECK((*given).subresourceRange.layerCount == 13u);
  return 0;
}
int compare_VkRenderPassBeginInfo(const VkRenderPassBeginInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_RENDER_PASS_BEGIN_INFO);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).deviceMask == 1u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).deviceRenderAreaCount == 2);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].offset.x == -4);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].offset.y == -5);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].extent.width == 7u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].extent.height == 8u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].offset.x == -11);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].offset.y == -12);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].extent.width == 14u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].extent.height == 15u);
  CHECK((*(const VkRenderPassAttachmentBeginInfo *)((const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_RENDER_PASS_ATTACHMENT_BEGIN_INFO);
  CHECK((*(const VkRenderPassAttachmentBeginInfo *)((const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext)->pNext).attachmentCount == 2);
  CHECK((*(const VkRenderPassAttachmentBeginInfo *)((const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext)->pNext).pAttachments[0] == (VkImageView)(void *)256);
  CHECK((*(const VkRenderPassAttachmentBeginInfo *)((const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext)->pNext).pAttachments[1] == (VkImageView)(void *)272);
  CHECK(((const VkRenderPassAttachmentBeginInfo *)((const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).renderPass == (VkRenderPass)(void *)288);
  CHECK((*given).framebuffer == (VkFramebuffer)(void *)304);
  CHECK((*given).renderArea.offset.x == -22);
  CHECK((*given).renderArea.offset.y == -23);
  CHECK((*given).renderArea.extent.width == 25u);
  CHECK((*given).renderArea.extent.height == 26u);
  CHECK((*given).clearValueCount == 2);
  CHECK((*given).pClearValues[0].color.float32[0] == 31.5f);
  CHECK((*given).pClearValues[0].color.float32[1] == 32.5f);
  CHECK((*given).pClearValues[0].color.float32[2] == 33.5f);
  CHECK((*given).pClearValues[0].color.float32[3] == 34.5f);
  CHECK((*given).pClearValues[1].color.uint32[0] == 39u);
  CHECK((*given).pClearValues[1].color.uint32[1] == 40u);
  CHECK((*given).pClearValues[1].color.uint32[2] == 41u);
  CHECK((*given).pClearValues[1].color.uint32[3] == 42u);
  return 0;
}
int compare_VkBindBufferMemoryInfo(const VkBindBufferMemoryInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_BUFFER_MEMORY_INFO);
  CHECK((*(const VkBindBufferMemoryDeviceGroupInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_BIND_BUFFER_MEMORY_DEVICE_GROUP_INFO);
  CHECK((*(const VkBindBufferMemoryDeviceGroupInfo *)(*given).pNext).deviceIndexCount == 2);
  CHECK((*(const VkBindBufferMemoryDeviceGroupInfo *)(*given).pNext).pDeviceIndices[0] == 1u);
  CHECK((*(const VkBindBufferMemoryDeviceGroupInfo *)(*given).pNext).pDeviceIndices[1] == 2u);
  CHECK(((const VkBindBufferMemoryDeviceGroupInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).buffer == (VkBuffer)(void *)48);
  CHECK((*given).memory == (VkDeviceMemory)(void *)64);
  CHECK((*given).memoryOffset == 5000000000ULL);
  return 0;
}
int compare_VkBindImageMemoryInfo(const VkBindImageMemoryInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_IMAGE_MEMORY_INFO);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_BIND_IMAGE_MEMORY_DEVICE_GROUP_INFO);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).deviceIndexCount == 2);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pDeviceIndices[0] == 1u);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pDeviceIndices[1] == 2u);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).splitInstanceBindRegionCount == 2);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[0].offset.x == -5);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[0].offset.y == -6);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[0].extent.width == 8u);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[0].extent.height == 9u);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[1].offset.x == -12);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[1].offset.y == -13);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[1].extent.width == 15u);
  CHECK((*(const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext).pSplitInstanceBindRegions[1].extent.height == 16u);
  CHECK((*(const VkBindImagePlaneMemoryInfo *)((const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_BIND_IMAGE_PLANE_MEMORY_INFO);
  CHECK((*(const VkBindImagePlaneMemoryInfo *)((const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext)->pNext).planeAspect == VK_IMAGE_ASPECT_DEPTH_BIT);
  CHECK(((const VkBindImagePlaneMemoryInfo *)((const VkBindImageMemoryDeviceGroupInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).image == (VkImage)(void *)288);
  CHECK((*given).memory == (VkDeviceMemory)(void *)304);
  CHECK((*given).memoryOffset == 20000000000ULL);
  return 0;
}
void write_VkPhysicalDeviceGroupProperties(VkPhysicalDeviceGroupProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GROUP_PROPERTIES;
  (*given).pNext = NULL;
  (*given).physicalDeviceCount = 2;
  (*given).physicalDevices[0] = (VkPhysicalDevice)(void *)16;
  (*given).physicalDevices[1] = (VkPhysicalDevice)(void *)32;
  (*given).subsetAllocation = VK_TRUE;
}
int compare_VkImageMemoryRequirementsInfo2(const VkImageMemoryRequirementsInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_MEMORY_REQUIREMENTS_INFO_2);
  CHECK((*(const VkImagePlaneMemoryRequirementsInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_IMAGE_PLANE_MEMORY_REQUIREMENTS_INFO);
  CHECK((*(const VkImagePlaneMemoryRequirementsInfo *)(*given).pNext).planeAspect == VK_IMAGE_ASPECT_DEPTH_BIT);
  CHECK(((const VkImagePlaneMemoryRequirementsInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).image == (VkImage)(void *)32);
  return 0;
}
void write_VkMemoryRequirements2(VkMemoryRequirements2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_MEMORY_REQUIREMENTS_2;
  (*given).pNext = NULL;
  (*given).memoryRequirements.size = 2000000000ULL;
  (*given).memoryRequirements.alignment = 3000000000ULL;
  (*given).memoryRequirements.memoryTypeBits = 4u;
}
int compare_VkBufferMemoryRequirementsInfo2(const VkBufferMemoryRequirementsInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_MEMORY_REQUIREMENTS_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).buffer == (VkBuffer)(void *)16);
  return 0;
}
int compare_VkImageSparseMemoryRequirementsInfo2(const VkImageSparseMemoryRequirementsInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_SPARSE_MEMORY_REQUIREMENTS_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).image == (VkImage)(void *)16);
  return 0;
}
void write_VkSparseImageMemoryRequirements2(VkSparseImageMemoryRequirements2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_SPARSE_IMAGE_MEMORY_REQUIREMENTS_2;
  (*given).pNext = NULL;
  (*given).memoryRequirements.formatProperties.aspectMask = (VK_IMAGE_ASPECT_METADATA_BIT | VK_IMAGE_ASPECT_PLANE_0_BIT);
  (*given).memoryRequirements.formatProperties.imageGranularity.width = 5u;
  (*given).memoryRequirements.formatProperties.imageGranularity.height = 6u;
  (*given).memoryRequirements.formatProperties.imageGranularity.depth = 7u;
  (*given).memoryRequirements.formatProperties.flags = (VK_SPARSE_IMAGE_FORMAT_SINGLE_MIPTAIL_BIT | VK_SPARSE_IMAGE_FORMAT_NONSTANDARD_BLOCK_SIZE_BIT);
  (*given).memoryRequirements.imageMipTailFirstLod = 9u;
  (*given).memoryRequirements.imageMipTailSize = 10000000000ULL;
  (*given).memoryRequirements.imageMipTailOffset = 11000000000ULL;
  (*given).memoryRequirements.imageMipTailStride = 12000000000ULL;
}
int compare_VkPhysicalDeviceFeatures2(const VkPhysicalDeviceFeatures2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_16BIT_STORAGE_FEATURES);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext).storageBuffer16BitAccess == VK_TRUE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext).uniformAndStorageBuffer16BitAccess == VK_FALSE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext).storagePushConstant16 == VK_TRUE);
  CHECK((*(const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext).storageInputOutput16 == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceMultiviewFeatures *)((const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MULTIVIEW_FEATURES);
  CHECK((*(const VkPhysicalDeviceMultiviewFeatures *)((const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext)->pNext).multiview == VK_TRUE);
  CHECK((*(const VkPhysicalDeviceMultiviewFeatures *)((const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext)->pNext).multiviewGeometryShader == VK_FALSE);
  CHECK((*(const VkPhysicalDeviceMultiviewFeatures *)((const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext)->pNext).multiviewTessellationShader == VK_TRUE);
  CHECK(((const VkPhysicalDeviceMultiviewFeatures *)((const VkPhysicalDevice16BitStorageFeatures *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).features.robustBufferAccess == VK_TRUE);
  CHECK((*given).features.fullDrawIndexUint32 == VK_FALSE);
  CHECK((*given).features.imageCubeArray == VK_TRUE);
  CHECK((*given).features.independentBlend == VK_FALSE);
  CHECK((*given).features.geometryShader == VK_TRUE);
  CHECK((*given).features.tessellationShader == VK_FALSE);
  CHECK((*given).features.sampleRateShading == VK_TRUE);
  CHECK((*given).features.dualSrcBlend == VK_FALSE);
  CHECK((*given).features.logicOp == VK_TRUE);
  CHECK((*given).features.multiDrawIndirect == VK_FALSE);
  CHECK((*given).features.drawIndirectFirstInstance == VK_TRUE);
  CHECK((*given).features.depthClamp == VK_FALSE);
  CHECK((*given).features.depthBiasClamp == VK_TRUE);
  CHECK((*given).features.fillModeNonSolid == VK_FALSE);
  CHECK((*given).features.depthBounds == VK_TRUE);
  CHECK((*given).features.wideLines == VK_FALSE);
  CHECK((*given).features.largePoints == VK_TRUE);
  CHECK((*given).features.alphaToOne == VK_FALSE);
  CHECK((*given).features.multiViewport == VK_TRUE);
  CHECK((*given).features.samplerAnisotropy == VK_FALSE);
  CHECK((*given).features.textureCompressionETC2 == VK_TRUE);
  CHECK((*given).features.textureCompressionASTC_LDR == VK_FALSE);
  CHECK((*given).features.textureCompressionBC == VK_TRUE);
  CHECK((*given).features.occlusionQueryPrecise == VK_FALSE);
  CHECK((*given).features.pipelineStatisticsQuery == VK_TRUE);
  CHECK((*given).features.vertexPipelineStoresAndAtomics == VK_FALSE);
  CHECK((*given).features.fragmentStoresAndAtomics == VK_TRUE);
  CHECK((*given).features.shaderTessellationAndGeometryPointSize == VK_FALSE);
  CHECK((*given).features.shaderImageGatherExtended == VK_TRUE);
  CHECK((*given).features.shaderStorageImageExtendedFormats == VK_FALSE);
  CHECK((*given).features.shaderStorageImageMultisample == VK_TRUE);
  CHECK((*given).features.shaderStorageImageReadWithoutFormat == VK_FALSE);
  CHECK((*given).features.shaderStorageImageWriteWithoutFormat == VK_TRUE);
  CHECK((*given).features.shaderUniformBufferArrayDynamicIndexing == VK_FALSE);
  CHECK((*given).features.shaderSampledImageArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).features.shaderStorageBufferArrayDynamicIndexing == VK_FALSE);
  CHECK((*given).features.shaderStorageImageArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).features.shaderClipDistance == VK_FALSE);
  CHECK((*given).features.shaderCullDistance == VK_TRUE);
  CHECK((*given).features.shaderFloat64 == VK_FALSE);
  CHECK((*given).features.shaderInt64 == VK_TRUE);
  CHECK((*given).features.shaderInt16 == VK_FALSE);
  CHECK((*given).features.shaderResourceResidency == VK_TRUE);
  CHECK((*given).features.shaderResourceMinLod == VK_FALSE);
  CHECK((*given).features.sparseBinding == VK_TRUE);
  CHECK((*given).features.sparseResidencyBuffer == VK_FALSE);
  CHECK((*given).features.sparseResidencyImage2D == VK_TRUE);
  CHECK((*given).features.sparseResidencyImage3D == VK_FALSE);
  CHECK((*given).features.sparseResidency2Samples == VK_TRUE);
  CHECK((*given).features.sparseResidency4Samples == VK_FALSE);
  CHECK((*given).features.sparseResidency8Samples == VK_TRUE);
  CHECK((*given).features.sparseResidency16Samples == VK_FALSE);
  CHECK((*given).features.sparseResidencyAliased == VK_TRUE);
  CHECK((*given).features.variableMultisampleRate == VK_FALSE);
  CHECK((*given).features.inheritedQueries == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceFeatures2(VkPhysicalDeviceFeatures2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2;
  (*given).pNext = NULL;
  (*given).features.robustBufferAccess = VK_FALSE;
  (*given).features.fullDrawIndexUint32 = VK_TRUE;
  (*given).features.imageCubeArray = VK_FALSE;
  (*given).features.independentBlend = VK_TRUE;
  (*given).features.geometryShader = VK_FALSE;
  (*given).features.tessellationShader = VK_TRUE;
  (*given).features.sampleRateShading = VK_FALSE;
  (*given).features.dualSrcBlend = VK_TRUE;
  (*given).features.logicOp = VK_FALSE;
  (*given).features.multiDrawIndirect = VK_TRUE;
  (*given).features.drawIndirectFirstInstance = VK_FALSE;
  (*given).features.depthClamp = VK_TRUE;
  (*given).features.depthBiasClamp = VK_FALSE;
  (*given).features.fillModeNonSolid = VK_TRUE;
  (*given).features.depthBounds = VK_FALSE;
  (*given).features.wideLines = VK_TRUE;
  (*given).features.largePoints = VK_FALSE;
  (*given).features.alphaToOne = VK_TRUE;
  (*given).features.multiViewport = VK_FALSE;
  (*given).features.samplerAnisotropy = VK_TRUE;
  (*given).features.textureCompressionETC2 = VK_FALSE;
  (*given).features.textureCompressionASTC_LDR = VK_TRUE;
  (*given).features.textureCompressionBC = VK_FALSE;
  (*given).features.occlusionQueryPrecise = VK_TRUE;
  (*given).features.pipelineStatisticsQuery = VK_FALSE;
  (*given).features.vertexPipelineStoresAndAtomics = VK_TRUE;
  (*given).features.fragmentStoresAndAtomics = VK_FALSE;
  (*given).features.shaderTessellationAndGeometryPointSize = VK_TRUE;
  (*given).features.shaderImageGatherExtended = VK_FALSE;
  (*given).features.shaderStorageImageExtendedFormats = VK_TRUE;
  (*given).features.shaderStorageImageMultisample = VK_FALSE;
  (*given).features.shaderStorageImageReadWithoutFormat = VK_TRUE;
  (*given).features.shaderStorageImageWriteWithoutFormat = VK_FALSE;
  (*given).features.shaderUniformBufferArrayDynamicIndexing = VK_TRUE;
  (*given).features.shaderSampledImageArrayDynamicIndexing = VK_FALSE;
  (*given).features.shaderStorageBufferArrayDynamicIndexing = VK_TRUE;
  (*given).features.shaderStorageImageArrayDynamicIndexing = VK_FALSE;
  (*given).features.shaderClipDistance = VK_TRUE;
  (*given).features.shaderCullDistance = VK_FALSE;
  (*given).features.shaderFloat64 = VK_TRUE;
  (*given).features.shaderInt64 = VK_FALSE;
  (*given).features.shaderInt16 = VK_TRUE;
  (*given).features.shaderResourceResidency = VK_FALSE;
  (*given).features.shaderResourceMinLod = VK_TRUE;
  (*given).features.sparseBinding = VK_FALSE;
  (*given).features.sparseResidencyBuffer = VK_TRUE;
  (*given).features.sparseResidencyImage2D = VK_FALSE;
  (*given).features.sparseResidencyImage3D = VK_TRUE;
  (*given).features.sparseResidency2Samples = VK_FALSE;
  (*given).features.sparseResidency4Samples = VK_TRUE;
  (*given).features.sparseResidency8Samples = VK_FALSE;
  (*given).features.sparseResidency16Samples = VK_TRUE;
  (*given).features.sparseResidencyAliased = VK_FALSE;
  (*given).features.variableMultisampleRate = VK_TRUE;
  (*given).features.inheritedQueries = VK_FALSE;
}
void write_VkPhysicalDeviceProperties2(VkPhysicalDeviceProperties2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2;
  (*given).pNext = NULL;
  (*given).properties.apiVersion = 2u;
  (*given).properties.driverVersion = 3u;
  (*given).properties.vendorID = 4u;
  (*given).properties.deviceID = 5u;
  (*given).properties.deviceType = VK_PHYSICAL_DEVICE_TYPE_INTEGRATED_GPU;
  strcpy((*given).properties.deviceName, "text 7");
  (*given).properties.pipelineCacheUUID[0] = 8;
  (*given).properties.pipelineCacheUUID[1] = 9;
  (*given).properties.pipelineCacheUUID[2] = 10;
  (*given).properties.pipelineCacheUUID[3] = 11;
  (*given).properties.pipelineCacheUUID[4] = 12;
  (*given).properties.pipelineCacheUUID[5] = 13;
  (*given).properties.pipelineCacheUUID[6] = 14;
  (*given).properties.pipelineCacheUUID[7] = 15;
  (*given).properties.pipelineCacheUUID[8] = 16;
  (*given).properties.pipelineCacheUUID[9] = 17;
  (*given).properties.pipelineCacheUUID[10] = 18;
  (*given).properties.pipelineCacheUUID[11] = 19;
  (*given).properties.pipelineCacheUUID[12] = 20;
  (*given).properties.pipelineCacheUUID[13] = 21;
  (*given).properties.pipelineCacheUUID[14] = 22;
  (*given).properties.pipelineCacheUUID[15] = 23;
  (*given).properties.limits.maxImageDimension1D = 25u;
  (*given).properties.limits.maxImageDimension2D = 26u;
  (*given).properties.limits.maxImageDimension3D = 27u;
  (*given).properties.limits.maxImageDimensionCube = 28u;
  (*given).properties.limits.maxImageArrayLayers = 29u;
  (*given).properties.limits.maxTexelBufferElements = 30u;
  (*given).properties.limits.maxUniformBufferRange = 31u;
  (*given).properties.limits.maxStorageBufferRange = 32u;
  (*given).properties.limits.maxPushConstantsSize = 33u;
  (*given).properties.limits.maxMemoryAllocationCount = 34u;
  (*given).properties.limits.maxSamplerAllocationCount = 35u;
  (*given).properties.limits.bufferImageGranularity = 36000000000ULL;
  (*given).properties.limits.sparseAddressSpaceSize = 37000000000ULL;
  (*given).properties.limits.maxBoundDescriptorSets = 38u;
  (*given).properties.limits.maxPerStageDescriptorSamplers = 39u;
  (*given).properties.limits.maxPerStageDescriptorUniformBuffers = 40u;
  (*given).properties.limits.maxPerStageDescriptorStorageBuffers = 41u;
  (*given).properties.limits.maxPerStageDescriptorSampledImages = 42u;
  (*given).properties.limits.maxPerStageDescriptorStorageImages = 43u;
  (*given).properties.limits.maxPerStageDescriptorInputAttachments = 44u;
  (*given).properties.limits.maxPerStageResources = 45u;
  (*given).properties.limits.maxDescriptorSetSamplers = 46u;
  (*given).properties.limits.maxDescriptorSetUniformBuffers = 47u;
  (*given).properties.limits.maxDescriptorSetUniformBuffersDynamic = 48u;
  (*given).properties.limits.maxDescriptorSetStorageBuffers = 49u;
  (*given).properties.limits.maxDescriptorSetStorageBuffersDynamic = 50u;
  (*given).properties.limits.maxDescriptorSetSampledImages = 51u;
  (*given).properties.limits.maxDescriptorSetStorageImages = 52u;
  (*given).properties.limits.maxDescriptorSetInputAttachments = 53u;
  (*given).properties.limits.maxVertexInputAttributes = 54u;
  (*given).properties.limits.maxVertexInputBindings = 55u;
  (*given).properties.limits.maxVertexInputAttributeOffset = 56u;
  (*given).properties.limits.maxVertexInputBindingStride = 57u;
  (*given).properties.limits.maxVertexOutputComponents = 58u;
  (*given).properties.limits.maxTessellationGenerationLevel = 59u;
  (*given).properties.limits.maxTessellationPatchSize = 60u;
  (*given).properties.limits.maxTessellationControlPerVertexInputComponents = 61u;
  (*given).properties.limits.maxTessellationControlPerVertexOutputComponents = 62u;
  (*given).properties.limits.maxTessellationControlPerPatchOutputComponents = 63u;
  (*given).properties.limits.maxTessellationControlTotalOutputComponents = 64u;
  (*given).properties.limits.maxTessellationEvaluationInputComponents = 65u;
  (*given).properties.limits.maxTessellationEvaluationOutputComponents = 66u;
  (*given).properties.limits.maxGeometryShaderInvocations = 67u;
  (*given).properties.limits.maxGeometryInputComponents = 68u;
  (*given).properties.limits.maxGeometryOutputComponents = 69u;
  (*given).properties.limits.maxGeometryOutputVertices = 70u;
  (*given).properties.limits.maxGeometryTotalOutputComponents = 71u;
  (*given).properties.limits.maxFragmentInputComponents = 72u;
  (*given).properties.limits.maxFragmentOutputAttachments = 73u;
  (*given).properties.limits.maxFragmentDualSrcAttachments = 74u;
  (*given).properties.limits.maxFragmentCombinedOutputResources = 75u;
  (*given).properties.limits.maxComputeSharedMemorySize = 76u;
  (*given).properties.limits.maxComputeWorkGroupCount[0] = 77u;
  (*given).properties.limits.maxComputeWorkGroupCount[1] = 78u;
  (*given).properties.limits.maxComputeWorkGroupCount[2] = 79u;
  (*given).properties.limits.maxComputeWorkGroupInvocations = 80u;
  (*given).properties.limits.maxComputeWorkGroupSize[0] = 81u;
  (*given).properties.limits.maxComputeWorkGroupSize[1] = 82u;
  (*given).properties.limits.maxComputeWorkGroupSize[2] = 83u;
  (*given).properties.limits.subPixelPrecisionBits = 84u;
  (*given).properties.limits.subTexelPrecisionBits = 85u;
  (*given).properties.limits.mipmapPrecisionBits = 86u;
  (*given).properties.limits.maxDrawIndexedIndexValue = 87u;
  (*given).properties.limits.maxDrawIndirectCount = 88u;
  (*given).properties.limits.maxSamplerLodBias = 89.5f;
  (*given).properties.limits.maxSamplerAnisotropy = 90.5f;
  (*given).properties.limits.maxViewports = 91u;
  (*given).properties.limits.maxViewportDimensions[0] = 92u;
  (*given).properties.limits.maxViewportDimensions[1] = 93u;
  (*given).properties.limits.viewportBoundsRange[0] = 94.5f;
  (*given).properties.limits.viewportBoundsRange[1] = 95.5f;
  (*given).properties.limits.viewportSubPixelBits = 96u;
  (*given).properties.limits.minMemoryMapAlignment = 97000000000ULL;
  (*given).properties.limits.minTexelBufferOffsetAlignment = 98000000000ULL;
  (*given).properties.limits.minUniformBufferOffsetAlignment = 99000000000ULL;
  (*given).properties.limits.minStorageBufferOffsetAlignment = 100000000000ULL;
  (*given).properties.limits.minTexelOffset = -101;
  (*given).properties.limits.maxTexelOffset = 102u;
  (*given).properties.limits.minTexelGatherOffset = -103;
  (*given).properties.limits.maxTexelGatherOffset = 104u;
  (*given).properties.limits.minInterpolationOffset = 105.5f;
  (*given).properties.limits.maxInterpolationOffset = 106.5f;
  (*given).properties.limits.subPixelInterpolationOffsetBits = 107u;
  (*given).properties.limits.maxFramebufferWidth = 108u;
  (*given).properties.limits.maxFramebufferHeight = 109u;
  (*given).properties.limits.maxFramebufferLayers = 110u;
  (*given).properties.limits.framebufferColorSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).properties.limits.framebufferDepthSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_2_BIT);
  (*given).properties.limits.framebufferStencilSampleCounts = (VK_SAMPLE_COUNT_2_BIT | VK_SAMPLE_COUNT_4_BIT);
  (*given).properties.limits.framebufferNoAttachmentsSampleCounts = (VK_SAMPLE_COUNT_4_BIT | VK_SAMPLE_COUNT_8_BIT);
  (*given).properties.limits.maxColorAttachments = 115u;
  (*given).properties.limits.sampledImageColorSampleCounts = (VK_SAMPLE_COUNT_16_BIT | VK_SAMPLE_COUNT_32_BIT);
  (*given).properties.limits.sampledImageIntegerSampleCounts = (VK_SAMPLE_COUNT_32_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).properties.limits.sampledImageDepthSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_64_BIT);
  (*given).properties.limits.sampledImageStencilSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_2_BIT);
  (*given).properties.limits.storageImageSampleCounts = (VK_SAMPLE_COUNT_2_BIT | VK_SAMPLE_COUNT_4_BIT);
  (*given).properties.limits.maxSampleMaskWords = 121u;
  (*given).properties.limits.timestampComputeAndGraphics = VK_FALSE;
  (*given).properties.limits.timestampPeriod = 123.5f;
  (*given).properties.limits.maxClipDistances = 124u;
  (*given).properties.limits.maxCullDistances = 125u;
  (*given).properties.limits.maxCombinedClipAndCullDistances = 126u;
  (*given).properties.limits.discreteQueuePriorities = 127u;
  (*given).properties.limits.pointSizeRange[0] = 128.5f;
  (*given).properties.limits.pointSizeRange[1] = 129.5f;
  (*given).properties.limits.lineWidthRange[0] = 130.5f;
  (*given).properties.limits.lineWidthRange[1] = 131.5f;
  (*given).properties.limits.pointSizeGranularity = 132.5f;
  (*given).properties.limits.lineWidthGranularity = 133.5f;
  (*given).properties.limits.strictLines = VK_FALSE;
  (*given).properties.limits.standardSampleLocations = VK_TRUE;
  (*given).properties.limits.optimalBufferCopyOffsetAlignment = 136000000000ULL;
  (*given).properties.limits.optimalBufferCopyRowPitchAlignment = 137000000000ULL;
  (*given).properties.limits.nonCoherentAtomSize = 138000000000ULL;
  (*given).properties.sparseProperties.residencyStandard2DBlockShape = VK_FALSE;
  (*given).properties.sparseProperties.residencyStandard2DMultisampleBlockShape = VK_TRUE;
  (*given).properties.sparseProperties.residencyStandard3DBlockShape = VK_FALSE;
  (*given).properties.sparseProperties.residencyAlignedMipSize = VK_TRUE;
  (*given).properties.sparseProperties.residencyNonResidentStrict = VK_FALSE;
}
void write_VkFormatProperties2(VkFormatProperties2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_FORMAT_PROPERTIES_2;
  (*given).pNext = NULL;
  (*given).formatProperties.linearTilingFeatures = (VK_FORMAT_FEATURE_STORAGE_IMAGE_ATOMIC_BIT | VK_FORMAT_FEATURE_UNIFORM_TEXEL_BUFFER_BIT);
  (*given).formatProperties.optimalTilingFeatures = (VK_FORMAT_FEATURE_UNIFORM_TEXEL_BUFFER_BIT | VK_FORMAT_FEATURE_STORAGE_TEXEL_BUFFER_BIT);
  (*given).formatProperties.bufferFeatures = (VK_FORMAT_FEATURE_STORAGE_TEXEL_BUFFER_BIT | VK_FORMAT_FEATURE_STORAGE_TEXEL_BUFFER_ATOMIC_BIT);
}
int compare_VkPhysicalDeviceImageFormatInfo2(const VkPhysicalDeviceImageFormatInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGE_FORMAT_INFO_2);
  CHECK((*(const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_IMAGE_FORMAT_INFO);
  CHECK((*(const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext).handleType == VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_IMAGE_FORMAT_LIST_CREATE_INFO);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext)->pNext).viewFormatCount == 2);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext)->pNext).pViewFormats[0] == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*(const VkImageFormatListCreateInfo *)((const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext)->pNext).pViewFormats[1] == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK(((const VkImageFormatListCreateInfo *)((const VkPhysicalDeviceExternalImageFormatInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).format == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*given).type == VK_IMAGE_TYPE_3D);
  CHECK((*given).tiling == VK_IMAGE_TILING_OPTIMAL);
  CHECK((*given).usage == (VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_INPUT_ATTACHMENT_BIT));
  CHECK((*given).flags == (VK_IMAGE_CREATE_BLOCK_TEXEL_VIEW_COMPATIBLE_BIT | VK_IMAGE_CREATE_EXTENDED_USAGE_BIT));
  return 0;
}
void write_VkImageFormatProperties2(VkImageFormatProperties2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_IMAGE_FORMAT_PROPERTIES_2;
  (*given).pNext = NULL;
  (*given).imageFormatProperties.maxExtent.width = 3u;
  (*given).imageFormatProperties.maxExtent.height = 4u;
  (*given).imageFormatProperties.maxExtent.depth = 5u;
  (*given).imageFormatProperties.maxMipLevels = 6u;
  (*given).imageFormatProperties.maxArrayLayers = 7u;
  (*given).imageFormatProperties.sampleCounts = (VK_SAMPLE_COUNT_2_BIT | VK_SAMPLE_COUNT_4_BIT);
  (*given).imageFormatProperties.maxResourceSize = 9000000000ULL;
}
void write_VkQueueFamilyProperties2(VkQueueFamilyProperties2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_QUEUE_FAMILY_PROPERTIES_2;
  (*given).pNext = NULL;
  (*given).queueFamilyProperties.queueFlags = (VK_QUEUE_TRANSFER_BIT | VK_QUEUE_SPARSE_BINDING_BIT);
  (*given).queueFamilyProperties.queueCount = 3u;
  (*given).queueFamilyProperties.timestampValidBits = 4u;
  (*given).queueFamilyProperties.minImageTransferGranularity.width = 6u;
  (*given).queueFamilyProperties.minImageTransferGranularity.height = 7u;
  (*given).queueFamilyProperties.minImageTransferGranularity.depth = 8u;
}
void write_VkPhysicalDeviceMemoryProperties2(VkPhysicalDeviceMemoryProperties2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MEMORY_PROPERTIES_2;
  (*given).pNext = NULL;
  (*given).memoryProperties.memoryTypeCount = 2;
  (*given).memoryProperties.memoryTypes[0].propertyFlags = (VK_MEMORY_PROPERTY_HOST_CACHED_BIT | VK_MEMORY_PROPERTY_LAZILY_ALLOCATED_BIT);
  (*given).memoryProperties.memoryTypes[0].heapIndex = 4u;
  (*given).memoryProperties.memoryTypes[1].propertyFlags = (VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT | VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT);
  (*given).memoryProperties.memoryTypes[1].heapIndex = 7u;
  (*given).memoryProperties.memoryHeapCount = 2;
  (*given).memoryProperties.memoryHeaps[0].size = 9000000000ULL;
  (*given).memoryProperties.memoryHeaps[0].flags = (VK_MEMORY_HEAP_DEVICE_LOCAL_BIT | VK_MEMORY_HEAP_MULTI_INSTANCE_BIT);
  (*given).memoryProperties.memoryHeaps[1].size = 12000000000ULL;
  (*given).memoryProperties.memoryHeaps[1].flags = (VK_MEMORY_HEAP_DEVICE_LOCAL_BIT | VK_MEMORY_HEAP_MULTI_INSTANCE_BIT);
}
int compare_VkPhysicalDeviceSparseImageFormatInfo2(const VkPhysicalDeviceSparseImageFormatInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SPARSE_IMAGE_FORMAT_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).format == VK_FORMAT_R4G4_UNORM_PACK8);
  CHECK((*given).type == VK_IMAGE_TYPE_3D);
  CHECK((*given).samples == VK_SAMPLE_COUNT_8_BIT);
  CHECK((*given).usage == (VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT));
  CHECK((*given).tiling == VK_IMAGE_TILING_LINEAR);
  return 0;
}
void write_VkSparseImageFormatProperties2(VkSparseImageFormatProperties2 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_SPARSE_IMAGE_FORMAT_PROPERTIES_2;
  (*given).pNext = NULL;
  (*given).properties.aspectMask = (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT);
  (*given).properties.imageGranularity.width = 4u;
  (*given).properties.imageGranularity.height = 5u;
  (*given).properties.imageGranularity.depth = 6u;
  (*given).properties.flags = (VK_SPARSE_IMAGE_FORMAT_ALIGNED_MIP_SIZE_BIT | VK_SPARSE_IMAGE_FORMAT_NONSTANDARD_BLOCK_SIZE_BIT);
}
int compare_VkDeviceQueueInfo2(const VkDeviceQueueInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_QUEUE_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_DEVICE_QUEUE_CREATE_PROTECTED_BIT));
  CHECK((*given).queueFamilyIndex == 2u);
  CHECK((*given).queueIndex == 3u);
  return 0;
}
int compare_VkSamplerYcbcrConversionCreateInfo(const VkSamplerYcbcrConversionCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).format == VK_FORMAT_R4G4_UNORM_PACK8);
  CHECK((*given).ycbcrModel == VK_SAMPLER_YCBCR_MODEL_CONVERSION_YCBCR_709);
  CHECK((*given).ycbcrRange == VK_SAMPLER_YCBCR_RANGE_ITU_NARROW);
  CHECK((*given).components.r == VK_COMPONENT_SWIZZLE_B);
  CHECK((*given).components.g == VK_COMPONENT_SWIZZLE_A);
  CHECK((*given).components.b == VK_COMPONENT_SWIZZLE_IDENTITY);
  CHECK((*given).components.a == VK_COMPONENT_SWIZZLE_ZERO);
  CHECK((*given).xChromaOffset == VK_CHROMA_LOCATION_MIDPOINT);
  CHECK((*given).yChromaOffset == VK_CHROMA_LOCATION_COSITED_EVEN);
  CHECK((*given).chromaFilter == VK_FILTER_LINEAR);
  CHECK((*given).forceExplicitReconstruction == VK_FALSE);
  return 0;
}
int compare_VkDescriptorUpdateTemplateEntry(const VkDescriptorUpdateTemplateEntry *given) {
  CHECK((*given).dstBinding == 1u);
  CHECK((*given).dstArrayElement == 2u);
  CHECK((*given).descriptorCount == 3u);
  CHECK((*given).descriptorType == VK_DESCRIPTOR_TYPE_UNIFORM_TEXEL_BUFFER);
  CHECK((*given).offset == 5000000000ULL);
  CHECK((*given).stride == 6000000000ULL);
  return 0;
}
int compare_VkDescriptorUpdateTemplateCreateInfo(const VkDescriptorUpdateTemplateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_UPDATE_TEMPLATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).descriptorUpdateEntryCount == 2);
  CHECK((*given).pDescriptorUpdateEntries[0].dstBinding == 2u);
  CHECK((*given).pDescriptorUpdateEntries[0].dstArrayElement == 3u);
  CHECK((*given).pDescriptorUpdateEntries[0].descriptorCount == 4u);
  CHECK((*given).pDescriptorUpdateEntries[0].descriptorType == VK_DESCRIPTOR_TYPE_STORAGE_TEXEL_BUFFER);
  CHECK((*given).pDescriptorUpdateEntries[0].offset == 6000000000ULL);
  CHECK((*given).pDescriptorUpdateEntries[0].stride == 7000000000ULL);
  CHECK((*given).pDescriptorUpdateEntries[1].dstBinding == 9u);
  CHECK((*given).pDescriptorUpdateEntries[1].dstArrayElement == 10u);
  CHECK((*given).pDescriptorUpdateEntries[1].descriptorCount == 11u);
  CHECK((*given).pDescriptorUpdateEntries[1].descriptorType == VK_DESCRIPTOR_TYPE_SAMPLER);
  CHECK((*given).pDescriptorUpdateEntries[1].offset == 13000000000ULL);
  CHECK((*given).pDescriptorUpdateEntries[1].stride == 14000000000ULL);
  CHECK((*given).templateType == VK_DESCRIPTOR_UPDATE_TEMPLATE_TYPE_DESCRIPTOR_SET);
  CHECK((*given).descriptorSetLayout == (VkDescriptorSetLayout)(void *)256);
  CHECK((*given).pipelineBindPoint == VK_PIPELINE_BIND_POINT_COMPUTE);
  CHECK((*given).pipelineLayout == (VkPipelineLayout)(void *)288);
  CHECK((*given).set == 19u);
  return 0;
}
int compare_VkPhysicalDeviceExternalBufferInfo(const VkPhysicalDeviceExternalBufferInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_BUFFER_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_BUFFER_CREATE_SPARSE_RESIDENCY_BIT | VK_BUFFER_CREATE_SPARSE_ALIASED_BIT));
  CHECK((*given).usage == (VK_BUFFER_USAGE_UNIFORM_TEXEL_BUFFER_BIT | VK_BUFFER_USAGE_STORAGE_TEXEL_BUFFER_BIT));
  CHECK((*given).handleType == VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_BIT);
  return 0;
}
void write_VkExternalMemoryProperties(VkExternalMemoryProperties *given) {
  (*given).externalMemoryFeatures = (VK_EXTERNAL_MEMORY_FEATURE_EXPORTABLE_BIT | VK_EXTERNAL_MEMORY_FEATURE_IMPORTABLE_BIT);
  (*given).exportFromImportedHandleTypes = (VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_BIT);
  (*given).compatibleHandleTypes = (VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_KMT_BIT);
}
void write_VkExternalBufferProperties(VkExternalBufferProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_EXTERNAL_BUFFER_PROPERTIES;
  (*given).pNext = NULL;
  (*given).externalMemoryProperties.externalMemoryFeatures = (VK_EXTERNAL_MEMORY_FEATURE_DEDICATED_ONLY_BIT | VK_EXTERNAL_MEMORY_FEATURE_IMPORTABLE_BIT);
  (*given).externalMemoryProperties.exportFromImportedHandleTypes = (VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_KMT_BIT);
  (*given).externalMemoryProperties.compatibleHandleTypes = (VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_KMT_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D12_HEAP_BIT);
}
int compare_VkPhysicalDeviceExternalFenceInfo(const VkPhysicalDeviceExternalFenceInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_FENCE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleType == VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_BIT);
  return 0;
}
void write_VkExternalFenceProperties(VkExternalFenceProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_EXTERNAL_FENCE_PROPERTIES;
  (*given).pNext = NULL;
  (*given).exportFromImportedHandleTypes = (VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT);
  (*given).compatibleHandleTypes = (VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT | VK_EXTERNAL_FENCE_HANDLE_TYPE_SYNC_FD_BIT);
  (*given).externalFenceFeatures = (VK_EXTERNAL_FENCE_FEATURE_EXPORTABLE_BIT | VK_EXTERNAL_FENCE_FEATURE_IMPORTABLE_BIT);
}
int compare_VkPhysicalDeviceExternalSemaphoreInfo(const VkPhysicalDeviceExternalSemaphoreInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_SEMAPHORE_INFO);
  CHECK((*(const VkSemaphoreTypeCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_SEMAPHORE_TYPE_CREATE_INFO);
  CHECK((*(const VkSemaphoreTypeCreateInfo *)(*given).pNext).semaphoreType == VK_SEMAPHORE_TYPE_TIMELINE);
  CHECK((*(const VkSemaphoreTypeCreateInfo *)(*given).pNext).initialValue == 2000000000ULL);
  CHECK(((const VkSemaphoreTypeCreateInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).handleType == VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_D3D12_FENCE_BIT);
  return 0;
}
void write_VkExternalSemaphoreProperties(VkExternalSemaphoreProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_EXTERNAL_SEMAPHORE_PROPERTIES;
  (*given).pNext = NULL;
  (*given).exportFromImportedHandleTypes = (VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT);
  (*given).compatibleHandleTypes = (VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT | VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_D3D12_FENCE_BIT);
  (*given).externalSemaphoreFeatures = (VK_EXTERNAL_SEMAPHORE_FEATURE_EXPORTABLE_BIT | VK_EXTERNAL_SEMAPHORE_FEATURE_IMPORTABLE_BIT);
}
void write_VkDescriptorSetLayoutSupport(VkDescriptorSetLayoutSupport *given) {
  (*given).sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_SUPPORT;
  (*given).pNext = NULL;
  (*given).supported = VK_TRUE;
}
int compare_VkAttachmentDescription2(const VkAttachmentDescription2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_2);
  CHECK((*(const VkAttachmentDescriptionStencilLayout *)(*given).pNext).sType == VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_STENCIL_LAYOUT);
  CHECK((*(const VkAttachmentDescriptionStencilLayout *)(*given).pNext).stencilInitialLayout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*(const VkAttachmentDescriptionStencilLayout *)(*given).pNext).stencilFinalLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK(((const VkAttachmentDescriptionStencilLayout *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_ATTACHMENT_DESCRIPTION_MAY_ALIAS_BIT));
  CHECK((*given).format == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*given).samples == VK_SAMPLE_COUNT_32_BIT);
  CHECK((*given).loadOp == VK_ATTACHMENT_LOAD_OP_LOAD);
  CHECK((*given).storeOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
  CHECK((*given).stencilLoadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
  CHECK((*given).stencilStoreOp == VK_ATTACHMENT_STORE_OP_STORE);
  CHECK((*given).initialLayout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).finalLayout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_OPTIMAL);
  return 0;
}
int compare_VkAttachmentReference2(const VkAttachmentReference2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*(const VkAttachmentReferenceStencilLayout *)(*given).pNext).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_STENCIL_LAYOUT);
  CHECK((*(const VkAttachmentReferenceStencilLayout *)(*given).pNext).stencilLayout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK(((const VkAttachmentReferenceStencilLayout *)(*given).pNext)->pNext == NULL);
  CHECK((*given).attachment == 2u);
  CHECK((*given).layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  return 0;
}
int compare_VkSubpassDescription2(const VkSubpassDescription2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_2);
  CHECK((*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).sType == VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE);
  CHECK((*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).depthResolveMode == VK_RESOLVE_MODE_SAMPLE_ZERO_BIT);
  CHECK((*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).stencilResolveMode == VK_RESOLVE_MODE_AVERAGE_BIT);
  CHECK((*(*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).pDepthStencilResolveAttachment).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*(*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).pDepthStencilResolveAttachment).pNext == NULL);
  CHECK((*(*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).pDepthStencilResolveAttachment).attachment == 4u);
  CHECK((*(*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).pDepthStencilResolveAttachment).layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*(*(const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext).pDepthStencilResolveAttachment).aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK(((const VkSubpassDescriptionDepthStencilResolve *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).pipelineBindPoint == VK_PIPELINE_BIND_POINT_COMPUTE);
  CHECK((*given).viewMask == 8u);
  CHECK((*given).inputAttachmentCount == 2);
  CHECK((*given).pInputAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pInputAttachments[0].pNext == NULL);
  CHECK((*given).pInputAttachments[0].attachment == 10u);
  CHECK((*given).pInputAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_OPTIMAL);
  CHECK((*given).pInputAttachments[0].aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pInputAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pInputAttachments[1].pNext == NULL);
  CHECK((*given).pInputAttachments[1].attachment == 14u);
  CHECK((*given).pInputAttachments[1].layout == VK_IMAGE_LAYOUT_READ_ONLY_OPTIMAL);
  CHECK((*given).pInputAttachments[1].aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).colorAttachmentCount == 2);
  CHECK((*given).pColorAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pColorAttachments[0].pNext == NULL);
  CHECK((*given).pColorAttachments[0].attachment == 18u);
  CHECK((*given).pColorAttachments[0].layout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*given).pColorAttachments[0].aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pColorAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pColorAttachments[1].pNext == NULL);
  CHECK((*given).pColorAttachments[1].attachment == 22u);
  CHECK((*given).pColorAttachments[1].layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*given).pColorAttachments[1].aspectMask == (VK_IMAGE_ASPECT_METADATA_BIT | VK_IMAGE_ASPECT_PLANE_0_BIT));
  CHECK((*given).pResolveAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pResolveAttachments[0].pNext == NULL);
  CHECK((*given).pResolveAttachments[0].attachment == 26u);
  CHECK((*given).pResolveAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pResolveAttachments[0].aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pResolveAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pResolveAttachments[1].pNext == NULL);
  CHECK((*given).pResolveAttachments[1].attachment == 30u);
  CHECK((*given).pResolveAttachments[1].layout == VK_IMAGE_LAYOUT_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pResolveAttachments[1].aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*(*given).pDepthStencilAttachment).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*(*given).pDepthStencilAttachment).pNext == NULL);
  CHECK((*(*given).pDepthStencilAttachment).attachment == 34u);
  CHECK((*(*given).pDepthStencilAttachment).layout == VK_IMAGE_LAYOUT_PRESENT_SRC_KHR);
  CHECK((*(*given).pDepthStencilAttachment).aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).preserveAttachmentCount == 2);
  CHECK((*given).pPreserveAttachments[0] == 37u);
  CHECK((*given).pPreserveAttachments[1] == 38u);
  return 0;
}
int compare_VkSubpassDependency2(const VkSubpassDependency2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SUBPASS_DEPENDENCY_2);
  CHECK((*(const VkMemoryBarrier2 *)(*given).pNext).sType == VK_STRUCTURE_TYPE_MEMORY_BARRIER_2);
  CHECK((*(const VkMemoryBarrier2 *)(*given).pNext).srcStageMask == (VK_PIPELINE_STAGE_2_DRAW_INDIRECT_BIT | VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT));
  CHECK((*(const VkMemoryBarrier2 *)(*given).pNext).srcAccessMask == (VK_ACCESS_2_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_2_UNIFORM_READ_BIT));
  CHECK((*(const VkMemoryBarrier2 *)(*given).pNext).dstStageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*(const VkMemoryBarrier2 *)(*given).pNext).dstAccessMask == (VK_ACCESS_2_INPUT_ATTACHMENT_READ_BIT | VK_ACCESS_2_SHADER_READ_BIT));
  CHECK(((const VkMemoryBarrier2 *)(*given).pNext)->pNext == NULL);
  CHECK((*given).srcSubpass == 5u);
  CHECK((*given).dstSubpass == 6u);
  CHECK((*given).srcStageMask == (VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT));
  CHECK((*given).dstStageMask == (VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT));
  CHECK((*given).srcAccessMask == (VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT | VK_ACCESS_TRANSFER_READ_BIT));
  CHECK((*given).dependencyFlags == (VK_DEPENDENCY_BY_REGION_BIT | VK_DEPENDENCY_VIEW_LOCAL_BIT));
  CHECK((*given).viewOffset == -12);
  return 0;
}
int compare_VkRenderPassCreateInfo2(const VkRenderPassCreateInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).attachmentCount == 2);
  CHECK((*given).pAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_2);
  CHECK((*given).pAttachments[0].pNext == NULL);
  CHECK((*given).pAttachments[0].flags == (VK_ATTACHMENT_DESCRIPTION_MAY_ALIAS_BIT));
  CHECK((*given).pAttachments[0].format == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK((*given).pAttachments[0].samples == VK_SAMPLE_COUNT_16_BIT);
  CHECK((*given).pAttachments[0].loadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
  CHECK((*given).pAttachments[0].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
  CHECK((*given).pAttachments[0].stencilLoadOp == VK_ATTACHMENT_LOAD_OP_CLEAR);
  CHECK((*given).pAttachments[0].stencilStoreOp == VK_ATTACHMENT_STORE_OP_NONE);
  CHECK((*given).pAttachments[0].initialLayout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pAttachments[0].finalLayout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_2);
  CHECK((*given).pAttachments[1].pNext == NULL);
  CHECK((*given).pAttachments[1].flags == (VK_ATTACHMENT_DESCRIPTION_MAY_ALIAS_BIT));
  CHECK((*given).pAttachments[1].format == VK_FORMAT_R8_UINT);
  CHECK((*given).pAttachments[1].samples == VK_SAMPLE_COUNT_1_BIT);
  CHECK((*given).pAttachments[1].loadOp == VK_ATTACHMENT_LOAD_OP_LOAD);
  CHECK((*given).pAttachments[1].storeOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
  CHECK((*given).pAttachments[1].stencilLoadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
  CHECK((*given).pAttachments[1].stencilStoreOp == VK_ATTACHMENT_STORE_OP_STORE);
  CHECK((*given).pAttachments[1].initialLayout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*given).pAttachments[1].finalLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).subpassCount == 2);
  CHECK((*given).pSubpasses[0].sType == VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_2);
  CHECK((*given).pSubpasses[0].pNext == NULL);
  CHECK((*given).pSubpasses[0].flags == 0);
  CHECK((*given).pSubpasses[0].pipelineBindPoint == VK_PIPELINE_BIND_POINT_GRAPHICS);
  CHECK((*given).pSubpasses[0].viewMask == 23u);
  CHECK((*given).pSubpasses[0].inputAttachmentCount == 2);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].pNext == NULL);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].attachment == 25u);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].layout == VK_IMAGE_LAYOUT_PREINITIALIZED);
  CHECK((*given).pSubpasses[0].pInputAttachments[0].aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pSubpasses[0].pInputAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[0].pInputAttachments[1].pNext == NULL);
  CHECK((*given).pSubpasses[0].pInputAttachments[1].attachment == 29u);
  CHECK((*given).pSubpasses[0].pInputAttachments[1].layout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[0].pInputAttachments[1].aspectMask == (VK_IMAGE_ASPECT_METADATA_BIT | VK_IMAGE_ASPECT_PLANE_0_BIT));
  CHECK((*given).pSubpasses[0].colorAttachmentCount == 2);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].pNext == NULL);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].attachment == 33u);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].layout == VK_IMAGE_LAYOUT_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[0].pColorAttachments[0].aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pSubpasses[0].pColorAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[0].pColorAttachments[1].pNext == NULL);
  CHECK((*given).pSubpasses[0].pColorAttachments[1].attachment == 37u);
  CHECK((*given).pSubpasses[0].pColorAttachments[1].layout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[0].pColorAttachments[1].aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].pNext == NULL);
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].attachment == 41u);
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].layout == VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
  CHECK((*given).pSubpasses[0].pResolveAttachments[0].aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].pNext == NULL);
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].attachment == 45u);
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].layout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[0].pResolveAttachments[1].aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).pNext == NULL);
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).attachment == 49u);
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).layout == VK_IMAGE_LAYOUT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*(*given).pSubpasses[0].pDepthStencilAttachment).aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pSubpasses[0].preserveAttachmentCount == 2);
  CHECK((*given).pSubpasses[0].pPreserveAttachments[0] == 52u);
  CHECK((*given).pSubpasses[0].pPreserveAttachments[1] == 53u);
  CHECK((*given).pSubpasses[1].sType == VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_2);
  CHECK((*given).pSubpasses[1].pNext == NULL);
  CHECK((*given).pSubpasses[1].flags == 0);
  CHECK((*given).pSubpasses[1].pipelineBindPoint == VK_PIPELINE_BIND_POINT_COMPUTE);
  CHECK((*given).pSubpasses[1].viewMask == 56u);
  CHECK((*given).pSubpasses[1].inputAttachmentCount == 2);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].pNext == NULL);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].attachment == 58u);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*given).pSubpasses[1].pInputAttachments[0].aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).pSubpasses[1].pInputAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[1].pInputAttachments[1].pNext == NULL);
  CHECK((*given).pSubpasses[1].pInputAttachments[1].attachment == 62u);
  CHECK((*given).pSubpasses[1].pInputAttachments[1].layout == VK_IMAGE_LAYOUT_DEPTH_READ_ONLY_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[1].pInputAttachments[1].aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).pSubpasses[1].colorAttachmentCount == 2);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].pNext == NULL);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].attachment == 66u);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].layout == VK_IMAGE_LAYOUT_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[1].pColorAttachments[0].aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pSubpasses[1].pColorAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[1].pColorAttachments[1].pNext == NULL);
  CHECK((*given).pSubpasses[1].pColorAttachments[1].attachment == 70u);
  CHECK((*given).pSubpasses[1].pColorAttachments[1].layout == VK_IMAGE_LAYOUT_PRESENT_SRC_KHR);
  CHECK((*given).pSubpasses[1].pColorAttachments[1].aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].pNext == NULL);
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].attachment == 74u);
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].layout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pSubpasses[1].pResolveAttachments[0].aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].pNext == NULL);
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].attachment == 78u);
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].layout == VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
  CHECK((*given).pSubpasses[1].pResolveAttachments[1].aspectMask == (VK_IMAGE_ASPECT_METADATA_BIT | VK_IMAGE_ASPECT_PLANE_0_BIT));
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).pNext == NULL);
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).attachment == 82u);
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).layout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_OPTIMAL);
  CHECK((*(*given).pSubpasses[1].pDepthStencilAttachment).aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pSubpasses[1].preserveAttachmentCount == 2);
  CHECK((*given).pSubpasses[1].pPreserveAttachments[0] == 85u);
  CHECK((*given).pSubpasses[1].pPreserveAttachments[1] == 86u);
  CHECK((*given).dependencyCount == 2);
  CHECK((*given).pDependencies[0].sType == VK_STRUCTURE_TYPE_SUBPASS_DEPENDENCY_2);
  CHECK((*given).pDependencies[0].pNext == NULL);
  CHECK((*given).pDependencies[0].srcSubpass == 88u);
  CHECK((*given).pDependencies[0].dstSubpass == 89u);
  CHECK((*given).pDependencies[0].srcStageMask == (VK_PIPELINE_STAGE_TESSELLATION_EVALUATION_SHADER_BIT | VK_PIPELINE_STAGE_GEOMETRY_SHADER_BIT));
  CHECK((*given).pDependencies[0].dstStageMask == (VK_PIPELINE_STAGE_GEOMETRY_SHADER_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT));
  CHECK((*given).pDependencies[0].srcAccessMask == (VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT));
  CHECK((*given).pDependencies[0].dstAccessMask == (VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT));
  CHECK((*given).pDependencies[0].dependencyFlags == (VK_DEPENDENCY_VIEW_LOCAL_BIT | VK_DEPENDENCY_DEVICE_GROUP_BIT));
  CHECK((*given).pDependencies[0].viewOffset == -95);
  CHECK((*given).pDependencies[1].sType == VK_STRUCTURE_TYPE_SUBPASS_DEPENDENCY_2);
  CHECK((*given).pDependencies[1].pNext == NULL);
  CHECK((*given).pDependencies[1].srcSubpass == 97u);
  CHECK((*given).pDependencies[1].dstSubpass == 98u);
  CHECK((*given).pDependencies[1].srcStageMask == (VK_PIPELINE_STAGE_HOST_BIT | VK_PIPELINE_STAGE_ALL_GRAPHICS_BIT));
  CHECK((*given).pDependencies[1].dstStageMask == (VK_PIPELINE_STAGE_ALL_GRAPHICS_BIT | VK_PIPELINE_STAGE_ALL_COMMANDS_BIT));
  CHECK((*given).pDependencies[1].srcAccessMask == (VK_ACCESS_INDIRECT_COMMAND_READ_BIT | VK_ACCESS_MEMORY_WRITE_BIT));
  CHECK((*given).pDependencies[1].dstAccessMask == (VK_ACCESS_INDIRECT_COMMAND_READ_BIT | VK_ACCESS_INDEX_READ_BIT));
  CHECK((*given).pDependencies[1].dependencyFlags == (VK_DEPENDENCY_VIEW_LOCAL_BIT | VK_DEPENDENCY_DEVICE_GROUP_BIT));
  CHECK((*given).pDependencies[1].viewOffset == -104);
  CHECK((*given).correlatedViewMaskCount == 2);
  CHECK((*given).pCorrelatedViewMasks[0] == 105u);
  CHECK((*given).pCorrelatedViewMasks[1] == 106u);
  return 0;
}
int compare_VkSubpassBeginInfo(const VkSubpassBeginInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SUBPASS_BEGIN_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).contents == VK_SUBPASS_CONTENTS_SECONDARY_COMMAND_BUFFERS);
  return 0;
}
int compare_VkSemaphoreWaitInfo(const VkSemaphoreWaitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SEMAPHORE_WAIT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_SEMAPHORE_WAIT_ANY_BIT));
  CHECK((*given).semaphoreCount == 2);
  CHECK((*given).pSemaphores[0] == (VkSemaphore)(void *)32);
  CHECK((*given).pSemaphores[1] == (VkSemaphore)(void *)48);
  CHECK((*given).pValues[0] == 4000000000ULL);
  CHECK((*given).pValues[1] == 5000000000ULL);
  return 0;
}
int compare_VkSemaphoreSignalInfo(const VkSemaphoreSignalInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SEMAPHORE_SIGNAL_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).semaphore == (VkSemaphore)(void *)16);
  CHECK((*given).value == 2000000000ULL);
  return 0;
}
int compare_VkBufferDeviceAddressInfo(const VkBufferDeviceAddressInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_DEVICE_ADDRESS_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).buffer == (VkBuffer)(void *)16);
  return 0;
}
int compare_VkDeviceMemoryOpaqueCaptureAddressInfo(const VkDeviceMemoryOpaqueCaptureAddressInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_MEMORY_OPAQUE_CAPTURE_ADDRESS_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).memory == (VkDeviceMemory)(void *)16);
  return 0;
}
void write_VkPhysicalDeviceToolProperties(VkPhysicalDeviceToolProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TOOL_PROPERTIES;
  (*given).pNext = NULL;
  strcpy((*given).name, "text 1");
  strcpy((*given).version, "text 2");
  (*given).purposes = (VK_TOOL_PURPOSE_ADDITIONAL_FEATURES_BIT | VK_TOOL_PURPOSE_MODIFYING_FEATURES_BIT);
  strcpy((*given).description, "text 4");
  strcpy((*given).layer, "text 5");
}
int compare_VkMemoryBarrier2(const VkMemoryBarrier2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MEMORY_BARRIER_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcStageMask == (VK_PIPELINE_STAGE_2_DRAW_INDIRECT_BIT | VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT));
  CHECK((*given).srcAccessMask == (VK_ACCESS_2_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_2_UNIFORM_READ_BIT));
  CHECK((*given).dstStageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_2_INPUT_ATTACHMENT_READ_BIT | VK_ACCESS_2_SHADER_READ_BIT));
  return 0;
}
int compare_VkBufferMemoryBarrier2(const VkBufferMemoryBarrier2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcStageMask == (VK_PIPELINE_STAGE_2_DRAW_INDIRECT_BIT | VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT));
  CHECK((*given).srcAccessMask == (VK_ACCESS_2_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_2_UNIFORM_READ_BIT));
  CHECK((*given).dstStageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_2_INPUT_ATTACHMENT_READ_BIT | VK_ACCESS_2_SHADER_READ_BIT));
  CHECK((*given).srcQueueFamilyIndex == 5u);
  CHECK((*given).dstQueueFamilyIndex == 6u);
  CHECK((*given).buffer == (VkBuffer)(void *)112);
  CHECK((*given).offset == 8000000000ULL);
  CHECK((*given).size == 9000000000ULL);
  return 0;
}
int compare_VkImageMemoryBarrier2(const VkImageMemoryBarrier2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcStageMask == (VK_PIPELINE_STAGE_2_DRAW_INDIRECT_BIT | VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT));
  CHECK((*given).srcAccessMask == (VK_ACCESS_2_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_2_UNIFORM_READ_BIT));
  CHECK((*given).dstStageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).dstAccessMask == (VK_ACCESS_2_INPUT_ATTACHMENT_READ_BIT | VK_ACCESS_2_SHADER_READ_BIT));
  CHECK((*given).oldLayout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*given).newLayout == VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
  CHECK((*given).srcQueueFamilyIndex == 7u);
  CHECK((*given).dstQueueFamilyIndex == 8u);
  CHECK((*given).image == (VkImage)(void *)144);
  CHECK((*given).subresourceRange.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).subresourceRange.baseMipLevel == 12u);
  CHECK((*given).subresourceRange.levelCount == 13u);
  CHECK((*given).subresourceRange.baseArrayLayer == 14u);
  CHECK((*given).subresourceRange.layerCount == 15u);
  return 0;
}
int compare_VkDependencyInfo(const VkDependencyInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEPENDENCY_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).dependencyFlags == (VK_DEPENDENCY_VIEW_LOCAL_BIT | VK_DEPENDENCY_DEVICE_GROUP_BIT));
  CHECK((*given).memoryBarrierCount == 2);
  CHECK((*given).pMemoryBarriers[0].sType == VK_STRUCTURE_TYPE_MEMORY_BARRIER_2);
  CHECK((*given).pMemoryBarriers[0].pNext == NULL);
  CHECK((*given).pMemoryBarriers[0].srcStageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).pMemoryBarriers[0].srcAccessMask == (VK_ACCESS_2_INPUT_ATTACHMENT_READ_BIT | VK_ACCESS_2_SHADER_READ_BIT));
  CHECK((*given).pMemoryBarriers[0].dstStageMask == (VK_PIPELINE_STAGE_2_TESSELLATION_EVALUATION_SHADER_BIT | VK_PIPELINE_STAGE_2_GEOMETRY_SHADER_BIT));
  CHECK((*given).pMemoryBarriers[0].dstAccessMask == (VK_ACCESS_2_SHADER_WRITE_BIT | VK_ACCESS_2_COLOR_ATTACHMENT_READ_BIT));
  CHECK((*given).pMemoryBarriers[1].sType == VK_STRUCTURE_TYPE_MEMORY_BARRIER_2);
  CHECK((*given).pMemoryBarriers[1].pNext == NULL);
  CHECK((*given).pMemoryBarriers[1].srcStageMask == (VK_PIPELINE_STAGE_2_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_2_LATE_FRAGMENT_TESTS_BIT));
  CHECK((*given).pMemoryBarriers[1].srcAccessMask == (VK_ACCESS_2_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_2_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT));
  CHECK((*given).pMemoryBarriers[1].dstStageMask == (VK_PIPELINE_STAGE_2_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_2_COMPUTE_SHADER_BIT));
  CHECK((*given).pMemoryBarriers[1].dstAccessMask == (VK_ACCESS_2_TRANSFER_READ_BIT | VK_ACCESS_2_TRANSFER_WRITE_BIT));
  CHECK((*given).bufferMemoryBarrierCount == 2);
  CHECK((*given).pBufferMemoryBarriers[0].sType == VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER_2);
  CHECK((*given).pBufferMemoryBarriers[0].pNext == NULL);
  CHECK((*given).pBufferMemoryBarriers[0].srcStageMask == (VK_PIPELINE_STAGE_2_BOTTOM_OF_PIPE_BIT | VK_PIPELINE_STAGE_2_HOST_BIT));
  CHECK((*given).pBufferMemoryBarriers[0].srcAccessMask == (VK_ACCESS_2_HOST_WRITE_BIT | VK_ACCESS_2_MEMORY_READ_BIT));
  CHECK((*given).pBufferMemoryBarriers[0].dstStageMask == (VK_PIPELINE_STAGE_2_ALL_GRAPHICS_BIT | VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT));
  CHECK((*given).pBufferMemoryBarriers[0].dstAccessMask == (VK_ACCESS_2_MEMORY_WRITE_BIT | VK_ACCESS_2_SHADER_SAMPLED_READ_BIT));
  CHECK((*given).pBufferMemoryBarriers[0].srcQueueFamilyIndex == 17u);
  CHECK((*given).pBufferMemoryBarriers[0].dstQueueFamilyIndex == 18u);
  CHECK((*given).pBufferMemoryBarriers[0].buffer == (VkBuffer)(void *)304);
  CHECK((*given).pBufferMemoryBarriers[0].offset == 20000000000ULL);
  CHECK((*given).pBufferMemoryBarriers[0].size == 21000000000ULL);
  CHECK((*given).pBufferMemoryBarriers[1].sType == VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER_2);
  CHECK((*given).pBufferMemoryBarriers[1].pNext == NULL);
  CHECK((*given).pBufferMemoryBarriers[1].srcStageMask == (VK_PIPELINE_STAGE_2_TOP_OF_PIPE_BIT | VK_PIPELINE_STAGE_2_PRE_RASTERIZATION_SHADERS_BIT));
  CHECK((*given).pBufferMemoryBarriers[1].srcAccessMask == (VK_ACCESS_2_INPUT_ATTACHMENT_READ_BIT | VK_ACCESS_2_SHADER_READ_BIT));
  CHECK((*given).pBufferMemoryBarriers[1].dstStageMask == (VK_PIPELINE_STAGE_2_DRAW_INDIRECT_BIT | VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT));
  CHECK((*given).pBufferMemoryBarriers[1].dstAccessMask == (VK_ACCESS_2_SHADER_WRITE_BIT | VK_ACCESS_2_COLOR_ATTACHMENT_READ_BIT));
  CHECK((*given).pBufferMemoryBarriers[1].srcQueueFamilyIndex == 27u);
  CHECK((*given).pBufferMemoryBarriers[1].dstQueueFamilyIndex == 28u);
  CHECK((*given).pBufferMemoryBarriers[1].buffer == (VkBuffer)(void *)464);
  CHECK((*given).pBufferMemoryBarriers[1].offset == 30000000000ULL);
  CHECK((*given).pBufferMemoryBarriers[1].size == 31000000000ULL);
  CHECK((*given).imageMemoryBarrierCount == 2);
  CHECK((*given).pImageMemoryBarriers[0].sType == VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2);
  CHECK((*given).pImageMemoryBarriers[0].pNext == NULL);
  CHECK((*given).pImageMemoryBarriers[0].srcStageMask == (VK_PIPELINE_STAGE_2_LATE_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_2_COLOR_ATTACHMENT_OUTPUT_BIT));
  CHECK((*given).pImageMemoryBarriers[0].srcAccessMask == (VK_ACCESS_2_HOST_WRITE_BIT | VK_ACCESS_2_MEMORY_READ_BIT));
  CHECK((*given).pImageMemoryBarriers[0].dstStageMask == (VK_PIPELINE_STAGE_2_COMPUTE_SHADER_BIT | VK_PIPELINE_STAGE_2_ALL_TRANSFER_BIT));
  CHECK((*given).pImageMemoryBarriers[0].dstAccessMask == (VK_ACCESS_2_MEMORY_WRITE_BIT | VK_ACCESS_2_SHADER_SAMPLED_READ_BIT));
  CHECK((*given).pImageMemoryBarriers[0].oldLayout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*given).pImageMemoryBarriers[0].newLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).pImageMemoryBarriers[0].srcQueueFamilyIndex == 39u);
  CHECK((*given).pImageMemoryBarriers[0].dstQueueFamilyIndex == 40u);
  CHECK((*given).pImageMemoryBarriers[0].image == (VkImage)(void *)656);
  CHECK((*given).pImageMemoryBarriers[0].subresourceRange.aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).pImageMemoryBarriers[0].subresourceRange.baseMipLevel == 44u);
  CHECK((*given).pImageMemoryBarriers[0].subresourceRange.levelCount == 45u);
  CHECK((*given).pImageMemoryBarriers[0].subresourceRange.baseArrayLayer == 46u);
  CHECK((*given).pImageMemoryBarriers[0].subresourceRange.layerCount == 47u);
  CHECK((*given).pImageMemoryBarriers[1].sType == VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2);
  CHECK((*given).pImageMemoryBarriers[1].pNext == NULL);
  CHECK((*given).pImageMemoryBarriers[1].srcStageMask == (VK_PIPELINE_STAGE_2_DRAW_INDIRECT_BIT | VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT));
  CHECK((*given).pImageMemoryBarriers[1].srcAccessMask == (VK_ACCESS_2_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT | VK_ACCESS_2_TRANSFER_READ_BIT));
  CHECK((*given).pImageMemoryBarriers[1].dstStageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).pImageMemoryBarriers[1].dstAccessMask == (VK_ACCESS_2_TRANSFER_WRITE_BIT | VK_ACCESS_2_HOST_READ_BIT));
  CHECK((*given).pImageMemoryBarriers[1].oldLayout == VK_IMAGE_LAYOUT_PRESENT_SRC_KHR);
  CHECK((*given).pImageMemoryBarriers[1].newLayout == VK_IMAGE_LAYOUT_UNDEFINED);
  CHECK((*given).pImageMemoryBarriers[1].srcQueueFamilyIndex == 55u);
  CHECK((*given).pImageMemoryBarriers[1].dstQueueFamilyIndex == 56u);
  CHECK((*given).pImageMemoryBarriers[1].image == (VkImage)(void *)912);
  CHECK((*given).pImageMemoryBarriers[1].subresourceRange.aspectMask == (VK_IMAGE_ASPECT_METADATA_BIT | VK_IMAGE_ASPECT_PLANE_0_BIT));
  CHECK((*given).pImageMemoryBarriers[1].subresourceRange.baseMipLevel == 60u);
  CHECK((*given).pImageMemoryBarriers[1].subresourceRange.levelCount == 61u);
  CHECK((*given).pImageMemoryBarriers[1].subresourceRange.baseArrayLayer == 62u);
  CHECK((*given).pImageMemoryBarriers[1].subresourceRange.layerCount == 63u);
  return 0;
}
int compare_VkSemaphoreSubmitInfo(const VkSemaphoreSubmitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).semaphore == (VkSemaphore)(void *)16);
  CHECK((*given).value == 2000000000ULL);
  CHECK((*given).stageMask == (VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_2_TESSELLATION_CONTROL_SHADER_BIT));
  CHECK((*given).deviceIndex == 4u);
  return 0;
}
int compare_VkCommandBufferSubmitInfo(const VkCommandBufferSubmitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_SUBMIT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).commandBuffer == (VkCommandBuffer)(void *)16);
  CHECK((*given).deviceMask == 2u);
  return 0;
}
int compare_VkSubmitInfo2(const VkSubmitInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SUBMIT_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_SUBMIT_PROTECTED_BIT));
  CHECK((*given).waitSemaphoreInfoCount == 2);
  CHECK((*given).pWaitSemaphoreInfos[0].sType == VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*given).pWaitSemaphoreInfos[0].pNext == NULL);
  CHECK((*given).pWaitSemaphoreInfos[0].semaphore == (VkSemaphore)(void *)48);
  CHECK((*given).pWaitSemaphoreInfos[0].value == 4000000000ULL);
  CHECK((*given).pWaitSemaphoreInfos[0].stageMask == (VK_PIPELINE_STAGE_2_TESSELLATION_EVALUATION_SHADER_BIT | VK_PIPELINE_STAGE_2_GEOMETRY_SHADER_BIT));
  CHECK((*given).pWaitSemaphoreInfos[0].deviceIndex == 6u);
  CHECK((*given).pWaitSemaphoreInfos[1].sType == VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*given).pWaitSemaphoreInfos[1].pNext == NULL);
  CHECK((*given).pWaitSemaphoreInfos[1].semaphore == (VkSemaphore)(void *)128);
  CHECK((*given).pWaitSemaphoreInfos[1].value == 9000000000ULL);
  CHECK((*given).pWaitSemaphoreInfos[1].stageMask == (VK_PIPELINE_STAGE_2_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_2_COMPUTE_SHADER_BIT));
  CHECK((*given).pWaitSemaphoreInfos[1].deviceIndex == 11u);
  CHECK((*given).commandBufferInfoCount == 2);
  CHECK((*given).pCommandBufferInfos[0].sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_SUBMIT_INFO);
  CHECK((*given).pCommandBufferInfos[0].pNext == NULL);
  CHECK((*given).pCommandBufferInfos[0].commandBuffer == (VkCommandBuffer)(void *)208);
  CHECK((*given).pCommandBufferInfos[0].deviceMask == 14u);
  CHECK((*given).pCommandBufferInfos[1].sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_SUBMIT_INFO);
  CHECK((*given).pCommandBufferInfos[1].pNext == NULL);
  CHECK((*given).pCommandBufferInfos[1].commandBuffer == (VkCommandBuffer)(void *)256);
  CHECK((*given).pCommandBufferInfos[1].deviceMask == 17u);
  CHECK((*given).signalSemaphoreInfoCount == 2);
  CHECK((*given).pSignalSemaphoreInfos[0].sType == VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*given).pSignalSemaphoreInfos[0].pNext == NULL);
  CHECK((*given).pSignalSemaphoreInfos[0].semaphore == (VkSemaphore)(void *)304);
  CHECK((*given).pSignalSemaphoreInfos[0].value == 20000000000ULL);
  CHECK((*given).pSignalSemaphoreInfos[0].stageMask == (VK_PIPELINE_STAGE_2_INDEX_INPUT_BIT | VK_PIPELINE_STAGE_2_VERTEX_ATTRIBUTE_INPUT_BIT));
  CHECK((*given).pSignalSemaphoreInfos[0].deviceIndex == 22u);
  CHECK((*given).pSignalSemaphoreInfos[1].sType == VK_STRUCTURE_TYPE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*given).pSignalSemaphoreInfos[1].pNext == NULL);
  CHECK((*given).pSignalSemaphoreInfos[1].semaphore == (VkSemaphore)(void *)384);
  CHECK((*given).pSignalSemaphoreInfos[1].value == 25000000000ULL);
  CHECK((*given).pSignalSemaphoreInfos[1].stageMask == (VK_PIPELINE_STAGE_2_VERTEX_INPUT_BIT | VK_PIPELINE_STAGE_2_VERTEX_SHADER_BIT));
  CHECK((*given).pSignalSemaphoreInfos[1].deviceIndex == 27u);
  return 0;
}
int compare_VkBufferCopy2(const VkBufferCopy2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_COPY_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcOffset == 1000000000ULL);
  CHECK((*given).dstOffset == 2000000000ULL);
  CHECK((*given).size == 3000000000ULL);
  return 0;
}
int compare_VkCopyBufferInfo2(const VkCopyBufferInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COPY_BUFFER_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcBuffer == (VkBuffer)(void *)16);
  CHECK((*given).dstBuffer == (VkBuffer)(void *)32);
  CHECK((*given).regionCount == 2);
  CHECK((*given).pRegions[0].sType == VK_STRUCTURE_TYPE_BUFFER_COPY_2);
  CHECK((*given).pRegions[0].pNext == NULL);
  CHECK((*given).pRegions[0].srcOffset == 4000000000ULL);
  CHECK((*given).pRegions[0].dstOffset == 5000000000ULL);
  CHECK((*given).pRegions[0].size == 6000000000ULL);
  CHECK((*given).pRegions[1].sType == VK_STRUCTURE_TYPE_BUFFER_COPY_2);
  CHECK((*given).pRegions[1].pNext == NULL);
  CHECK((*given).pRegions[1].srcOffset == 8000000000ULL);
  CHECK((*given).pRegions[1].dstOffset == 9000000000ULL);
  CHECK((*given).pRegions[1].size == 10000000000ULL);
  return 0;
}
int compare_VkImageCopy2(const VkImageCopy2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_COPY_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).srcSubresource.mipLevel == 3u);
  CHECK((*given).srcSubresource.baseArrayLayer == 4u);
  CHECK((*given).srcSubresource.layerCount == 5u);
  CHECK((*given).srcOffset.x == -7);
  CHECK((*given).srcOffset.y == -8);
  CHECK((*given).srcOffset.z == -9);
  CHECK((*given).dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).dstSubresource.mipLevel == 12u);
  CHECK((*given).dstSubresource.baseArrayLayer == 13u);
  CHECK((*given).dstSubresource.layerCount == 14u);
  CHECK((*given).dstOffset.x == -16);
  CHECK((*given).dstOffset.y == -17);
  CHECK((*given).dstOffset.z == -18);
  CHECK((*given).extent.width == 20u);
  CHECK((*given).extent.height == 21u);
  CHECK((*given).extent.depth == 22u);
  return 0;
}
int compare_VkCopyImageInfo2(const VkCopyImageInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COPY_IMAGE_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcImage == (VkImage)(void *)16);
  CHECK((*given).srcImageLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).dstImage == (VkImage)(void *)48);
  CHECK((*given).dstImageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).regionCount == 2);
  CHECK((*given).pRegions[0].sType == VK_STRUCTURE_TYPE_IMAGE_COPY_2);
  CHECK((*given).pRegions[0].pNext == NULL);
  CHECK((*given).pRegions[0].srcSubresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pRegions[0].srcSubresource.mipLevel == 8u);
  CHECK((*given).pRegions[0].srcSubresource.baseArrayLayer == 9u);
  CHECK((*given).pRegions[0].srcSubresource.layerCount == 10u);
  CHECK((*given).pRegions[0].srcOffset.x == -12);
  CHECK((*given).pRegions[0].srcOffset.y == -13);
  CHECK((*given).pRegions[0].srcOffset.z == -14);
  CHECK((*given).pRegions[0].dstSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pRegions[0].dstSubresource.mipLevel == 17u);
  CHECK((*given).pRegions[0].dstSubresource.baseArrayLayer == 18u);
  CHECK((*given).pRegions[0].dstSubresource.layerCount == 19u);
  CHECK((*given).pRegions[0].dstOffset.x == -21);
  CHECK((*given).pRegions[0].dstOffset.y == -22);
  CHECK((*given).pRegions[0].dstOffset.z == -23);
  CHECK((*given).pRegions[0].extent.width == 25u);
  CHECK((*given).pRegions[0].extent.height == 26u);
  CHECK((*given).pRegions[0].extent.depth == 27u);
  CHECK((*given).pRegions[1].sType == VK_STRUCTURE_TYPE_IMAGE_COPY_2);
  CHECK((*given).pRegions[1].pNext == NULL);
  CHECK((*given).pRegions[1].srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pRegions[1].srcSubresource.mipLevel == 31u);
  CHECK((*given).pRegions[1].srcSubresource.baseArrayLayer == 32u);
  CHECK((*given).pRegions[1].srcSubresource.layerCount == 33u);
  CHECK((*given).pRegions[1].srcOffset.x == -35);
  CHECK((*given).pRegions[1].srcOffset.y == -36);
  CHECK((*given).pRegions[1].srcOffset.z == -37);
  CHECK((*given).pRegions[1].dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).pRegions[1].dstSubresource.mipLevel == 40u);
  CHECK((*given).pRegions[1].dstSubresource.baseArrayLayer == 41u);
  CHECK((*given).pRegions[1].dstSubresource.layerCount == 42u);
  CHECK((*given).pRegions[1].dstOffset.x == -44);
  CHECK((*given).pRegions[1].dstOffset.y == -45);
  CHECK((*given).pRegions[1].dstOffset.z == -46);
  CHECK((*given).pRegions[1].extent.width == 48u);
  CHECK((*given).pRegions[1].extent.height == 49u);
  CHECK((*given).pRegions[1].extent.depth == 50u);
  return 0;
}
int compare_VkBufferImageCopy2(const VkBufferImageCopy2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_IMAGE_COPY_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).bufferOffset == 1000000000ULL);
  CHECK((*given).bufferRowLength == 2u);
  CHECK((*given).bufferImageHeight == 3u);
  CHECK((*given).imageSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).imageSubresource.mipLevel == 6u);
  CHECK((*given).imageSubresource.baseArrayLayer == 7u);
  CHECK((*given).imageSubresource.layerCount == 8u);
  CHECK((*given).imageOffset.x == -10);
  CHECK((*given).imageOffset.y == -11);
  CHECK((*given).imageOffset.z == -12);
  CHECK((*given).imageExtent.width == 14u);
  CHECK((*given).imageExtent.height == 15u);
  CHECK((*given).imageExtent.depth == 16u);
  return 0;
}
int compare_VkCopyBufferToImageInfo2(const VkCopyBufferToImageInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COPY_BUFFER_TO_IMAGE_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcBuffer == (VkBuffer)(void *)16);
  CHECK((*given).dstImage == (VkImage)(void *)32);
  CHECK((*given).dstImageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).regionCount == 2);
  CHECK((*given).pRegions[0].sType == VK_STRUCTURE_TYPE_BUFFER_IMAGE_COPY_2);
  CHECK((*given).pRegions[0].pNext == NULL);
  CHECK((*given).pRegions[0].bufferOffset == 5000000000ULL);
  CHECK((*given).pRegions[0].bufferRowLength == 6u);
  CHECK((*given).pRegions[0].bufferImageHeight == 7u);
  CHECK((*given).pRegions[0].imageSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pRegions[0].imageSubresource.mipLevel == 10u);
  CHECK((*given).pRegions[0].imageSubresource.baseArrayLayer == 11u);
  CHECK((*given).pRegions[0].imageSubresource.layerCount == 12u);
  CHECK((*given).pRegions[0].imageOffset.x == -14);
  CHECK((*given).pRegions[0].imageOffset.y == -15);
  CHECK((*given).pRegions[0].imageOffset.z == -16);
  CHECK((*given).pRegions[0].imageExtent.width == 18u);
  CHECK((*given).pRegions[0].imageExtent.height == 19u);
  CHECK((*given).pRegions[0].imageExtent.depth == 20u);
  CHECK((*given).pRegions[1].sType == VK_STRUCTURE_TYPE_BUFFER_IMAGE_COPY_2);
  CHECK((*given).pRegions[1].pNext == NULL);
  CHECK((*given).pRegions[1].bufferOffset == 22000000000ULL);
  CHECK((*given).pRegions[1].bufferRowLength == 23u);
  CHECK((*given).pRegions[1].bufferImageHeight == 24u);
  CHECK((*given).pRegions[1].imageSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pRegions[1].imageSubresource.mipLevel == 27u);
  CHECK((*given).pRegions[1].imageSubresource.baseArrayLayer == 28u);
  CHECK((*given).pRegions[1].imageSubresource.layerCount == 29u);
  CHECK((*given).pRegions[1].imageOffset.x == -31);
  CHECK((*given).pRegions[1].imageOffset.y == -32);
  CHECK((*given).pRegions[1].imageOffset.z == -33);
  CHECK((*given).pRegions[1].imageExtent.width == 35u);
  CHECK((*given).pRegions[1].imageExtent.height == 36u);
  CHECK((*given).pRegions[1].imageExtent.depth == 37u);
  return 0;
}
int compare_VkCopyImageToBufferInfo2(const VkCopyImageToBufferInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COPY_IMAGE_TO_BUFFER_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcImage == (VkImage)(void *)16);
  CHECK((*given).srcImageLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).dstBuffer == (VkBuffer)(void *)48);
  CHECK((*given).regionCount == 2);
  CHECK((*given).pRegions[0].sType == VK_STRUCTURE_TYPE_BUFFER_IMAGE_COPY_2);
  CHECK((*given).pRegions[0].pNext == NULL);
  CHECK((*given).pRegions[0].bufferOffset == 5000000000ULL);
  CHECK((*given).pRegions[0].bufferRowLength == 6u);
  CHECK((*given).pRegions[0].bufferImageHeight == 7u);
  CHECK((*given).pRegions[0].imageSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pRegions[0].imageSubresource.mipLevel == 10u);
  CHECK((*given).pRegions[0].imageSubresource.baseArrayLayer == 11u);
  CHECK((*given).pRegions[0].imageSubresource.layerCount == 12u);
  CHECK((*given).pRegions[0].imageOffset.x == -14);
  CHECK((*given).pRegions[0].imageOffset.y == -15);
  CHECK((*given).pRegions[0].imageOffset.z == -16);
  CHECK((*given).pRegions[0].imageExtent.width == 18u);
  CHECK((*given).pRegions[0].imageExtent.height == 19u);
  CHECK((*given).pRegions[0].imageExtent.depth == 20u);
  CHECK((*given).pRegions[1].sType == VK_STRUCTURE_TYPE_BUFFER_IMAGE_COPY_2);
  CHECK((*given).pRegions[1].pNext == NULL);
  CHECK((*given).pRegions[1].bufferOffset == 22000000000ULL);
  CHECK((*given).pRegions[1].bufferRowLength == 23u);
  CHECK((*given).pRegions[1].bufferImageHeight == 24u);
  CHECK((*given).pRegions[1].imageSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pRegions[1].imageSubresource.mipLevel == 27u);
  CHECK((*given).pRegions[1].imageSubresource.baseArrayLayer == 28u);
  CHECK((*given).pRegions[1].imageSubresource.layerCount == 29u);
  CHECK((*given).pRegions[1].imageOffset.x == -31);
  CHECK((*given).pRegions[1].imageOffset.y == -32);
  CHECK((*given).pRegions[1].imageOffset.z == -33);
  CHECK((*given).pRegions[1].imageExtent.width == 35u);
  CHECK((*given).pRegions[1].imageExtent.height == 36u);
  CHECK((*given).pRegions[1].imageExtent.depth == 37u);
  return 0;
}
int compare_VkImageBlit2(const VkImageBlit2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_BLIT_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).srcSubresource.mipLevel == 3u);
  CHECK((*given).srcSubresource.baseArrayLayer == 4u);
  CHECK((*given).srcSubresource.layerCount == 5u);
  CHECK((*given).srcOffsets[0].x == -7);
  CHECK((*given).srcOffsets[0].y == -8);
  CHECK((*given).srcOffsets[0].z == -9);
  CHECK((*given).srcOffsets[1].x == -11);
  CHECK((*given).srcOffsets[1].y == -12);
  CHECK((*given).srcOffsets[1].z == -13);
  CHECK((*given).dstSubresource.aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  CHECK((*given).dstSubresource.mipLevel == 16u);
  CHECK((*given).dstSubresource.baseArrayLayer == 17u);
  CHECK((*given).dstSubresource.layerCount == 18u);
  CHECK((*given).dstOffsets[0].x == -20);
  CHECK((*given).dstOffsets[0].y == -21);
  CHECK((*given).dstOffsets[0].z == -22);
  CHECK((*given).dstOffsets[1].x == -24);
  CHECK((*given).dstOffsets[1].y == -25);
  CHECK((*given).dstOffsets[1].z == -26);
  return 0;
}
int compare_VkBlitImageInfo2(const VkBlitImageInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BLIT_IMAGE_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcImage == (VkImage)(void *)16);
  CHECK((*given).srcImageLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).dstImage == (VkImage)(void *)48);
  CHECK((*given).dstImageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).regionCount == 2);
  CHECK((*given).pRegions[0].sType == VK_STRUCTURE_TYPE_IMAGE_BLIT_2);
  CHECK((*given).pRegions[0].pNext == NULL);
  CHECK((*given).pRegions[0].srcSubresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pRegions[0].srcSubresource.mipLevel == 8u);
  CHECK((*given).pRegions[0].srcSubresource.baseArrayLayer == 9u);
  CHECK((*given).pRegions[0].srcSubresource.layerCount == 10u);
  CHECK((*given).pRegions[0].srcOffsets[0].x == -12);
  CHECK((*given).pRegions[0].srcOffsets[0].y == -13);
  CHECK((*given).pRegions[0].srcOffsets[0].z == -14);
  CHECK((*given).pRegions[0].srcOffsets[1].x == -16);
  CHECK((*given).pRegions[0].srcOffsets[1].y == -17);
  CHECK((*given).pRegions[0].srcOffsets[1].z == -18);
  CHECK((*given).pRegions[0].dstSubresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pRegions[0].dstSubresource.mipLevel == 21u);
  CHECK((*given).pRegions[0].dstSubresource.baseArrayLayer == 22u);
  CHECK((*given).pRegions[0].dstSubresource.layerCount == 23u);
  CHECK((*given).pRegions[0].dstOffsets[0].x == -25);
  CHECK((*given).pRegions[0].dstOffsets[0].y == -26);
  CHECK((*given).pRegions[0].dstOffsets[0].z == -27);
  CHECK((*given).pRegions[0].dstOffsets[1].x == -29);
  CHECK((*given).pRegions[0].dstOffsets[1].y == -30);
  CHECK((*given).pRegions[0].dstOffsets[1].z == -31);
  CHECK((*given).pRegions[1].sType == VK_STRUCTURE_TYPE_IMAGE_BLIT_2);
  CHECK((*given).pRegions[1].pNext == NULL);
  CHECK((*given).pRegions[1].srcSubresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pRegions[1].srcSubresource.mipLevel == 35u);
  CHECK((*given).pRegions[1].srcSubresource.baseArrayLayer == 36u);
  CHECK((*given).pRegions[1].srcSubresource.layerCount == 37u);
  CHECK((*given).pRegions[1].srcOffsets[0].x == -39);
  CHECK((*given).pRegions[1].srcOffsets[0].y == -40);
  CHECK((*given).pRegions[1].srcOffsets[0].z == -41);
  CHECK((*given).pRegions[1].srcOffsets[1].x == -43);
  CHECK((*given).pRegions[1].srcOffsets[1].y == -44);
  CHECK((*given).pRegions[1].srcOffsets[1].z == -45);
  CHECK((*given).pRegions[1].dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_1_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  CHECK((*given).pRegions[1].dstSubresource.mipLevel == 48u);
  CHECK((*given).pRegions[1].dstSubresource.baseArrayLayer == 49u);
  CHECK((*given).pRegions[1].dstSubresource.layerCount == 50u);
  CHECK((*given).pRegions[1].dstOffsets[0].x == -52);
  CHECK((*given).pRegions[1].dstOffsets[0].y == -53);
  CHECK((*given).pRegions[1].dstOffsets[0].z == -54);
  CHECK((*given).pRegions[1].dstOffsets[1].x == -56);
  CHECK((*given).pRegions[1].dstOffsets[1].y == -57);
  CHECK((*given).pRegions[1].dstOffsets[1].z == -58);
  CHECK((*given).filter == VK_FILTER_LINEAR);
  return 0;
}
int compare_VkImageResolve2(const VkImageResolve2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_RESOLVE_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).srcSubresource.mipLevel == 3u);
  CHECK((*given).srcSubresource.baseArrayLayer == 4u);
  CHECK((*given).srcSubresource.layerCount == 5u);
  CHECK((*given).srcOffset.x == -7);
  CHECK((*given).srcOffset.y == -8);
  CHECK((*given).srcOffset.z == -9);
  CHECK((*given).dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).dstSubresource.mipLevel == 12u);
  CHECK((*given).dstSubresource.baseArrayLayer == 13u);
  CHECK((*given).dstSubresource.layerCount == 14u);
  CHECK((*given).dstOffset.x == -16);
  CHECK((*given).dstOffset.y == -17);
  CHECK((*given).dstOffset.z == -18);
  CHECK((*given).extent.width == 20u);
  CHECK((*given).extent.height == 21u);
  CHECK((*given).extent.depth == 22u);
  return 0;
}
int compare_VkResolveImageInfo2(const VkResolveImageInfo2 *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RESOLVE_IMAGE_INFO_2);
  CHECK((*given).pNext == NULL);
  CHECK((*given).srcImage == (VkImage)(void *)16);
  CHECK((*given).srcImageLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).dstImage == (VkImage)(void *)48);
  CHECK((*given).dstImageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).regionCount == 2);
  CHECK((*given).pRegions[0].sType == VK_STRUCTURE_TYPE_IMAGE_RESOLVE_2);
  CHECK((*given).pRegions[0].pNext == NULL);
  CHECK((*given).pRegions[0].srcSubresource.aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_DEPTH_BIT));
  CHECK((*given).pRegions[0].srcSubresource.mipLevel == 8u);
  CHECK((*given).pRegions[0].srcSubresource.baseArrayLayer == 9u);
  CHECK((*given).pRegions[0].srcSubresource.layerCount == 10u);
  CHECK((*given).pRegions[0].srcOffset.x == -12);
  CHECK((*given).pRegions[0].srcOffset.y == -13);
  CHECK((*given).pRegions[0].srcOffset.z == -14);
  CHECK((*given).pRegions[0].dstSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pRegions[0].dstSubresource.mipLevel == 17u);
  CHECK((*given).pRegions[0].dstSubresource.baseArrayLayer == 18u);
  CHECK((*given).pRegions[0].dstSubresource.layerCount == 19u);
  CHECK((*given).pRegions[0].dstOffset.x == -21);
  CHECK((*given).pRegions[0].dstOffset.y == -22);
  CHECK((*given).pRegions[0].dstOffset.z == -23);
  CHECK((*given).pRegions[0].extent.width == 25u);
  CHECK((*given).pRegions[0].extent.height == 26u);
  CHECK((*given).pRegions[0].extent.depth == 27u);
  CHECK((*given).pRegions[1].sType == VK_STRUCTURE_TYPE_IMAGE_RESOLVE_2);
  CHECK((*given).pRegions[1].pNext == NULL);
  CHECK((*given).pRegions[1].srcSubresource.aspectMask == (VK_IMAGE_ASPECT_STENCIL_BIT | VK_IMAGE_ASPECT_METADATA_BIT));
  CHECK((*given).pRegions[1].srcSubresource.mipLevel == 31u);
  CHECK((*given).pRegions[1].srcSubresource.baseArrayLayer == 32u);
  CHECK((*given).pRegions[1].srcSubresource.layerCount == 33u);
  CHECK((*given).pRegions[1].srcOffset.x == -35);
  CHECK((*given).pRegions[1].srcOffset.y == -36);
  CHECK((*given).pRegions[1].srcOffset.z == -37);
  CHECK((*given).pRegions[1].dstSubresource.aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).pRegions[1].dstSubresource.mipLevel == 40u);
  CHECK((*given).pRegions[1].dstSubresource.baseArrayLayer == 41u);
  CHECK((*given).pRegions[1].dstSubresource.layerCount == 42u);
  CHECK((*given).pRegions[1].dstOffset.x == -44);
  CHECK((*given).pRegions[1].dstOffset.y == -45);
  CHECK((*given).pRegions[1].dstOffset.z == -46);
  CHECK((*given).pRegions[1].extent.width == 48u);
  CHECK((*given).pRegions[1].extent.height == 49u);
  CHECK((*given).pRegions[1].extent.depth == 50u);
  return 0;
}
int compare_VkRenderingAttachmentInfo(const VkRenderingAttachmentInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).imageView == (VkImageView)(void *)16);
  CHECK((*given).imageLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  CHECK((*given).resolveMode == VK_RESOLVE_MODE_MIN_BIT);
  CHECK((*given).resolveImageView == (VkImageView)(void *)64);
  CHECK((*given).resolveImageLayout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*given).loadOp == VK_ATTACHMENT_LOAD_OP_LOAD);
  CHECK((*given).storeOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
  CHECK((*given).clearValue.depthStencil.depth == 11.5f);
  CHECK((*given).clearValue.depthStencil.stencil == 12u);
  return 0;
}
int compare_VkRenderingInfo(const VkRenderingInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDERING_INFO);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_RENDER_PASS_BEGIN_INFO);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).deviceMask == 1u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).deviceRenderAreaCount == 2);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].offset.x == -4);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].offset.y == -5);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].extent.width == 7u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[0].extent.height == 8u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].offset.x == -11);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].offset.y == -12);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].extent.width == 14u);
  CHECK((*(const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext).pDeviceRenderAreas[1].extent.height == 15u);
  CHECK(((const VkDeviceGroupRenderPassBeginInfo *)(*given).pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_RENDERING_SUSPENDING_BIT | VK_RENDERING_RESUMING_BIT));
  CHECK((*given).renderArea.offset.x == -19);
  CHECK((*given).renderArea.offset.y == -20);
  CHECK((*given).renderArea.extent.width == 22u);
  CHECK((*given).renderArea.extent.height == 23u);
  CHECK((*given).layerCount == 24u);
  CHECK((*given).viewMask == 25u);
  CHECK((*given).colorAttachmentCount == 2);
  CHECK((*given).pColorAttachments[0].sType == VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO);
  CHECK((*given).pColorAttachments[0].pNext == NULL);
  CHECK((*given).pColorAttachments[0].imageView == (VkImageView)(void *)432);
  CHECK((*given).pColorAttachments[0].imageLayout == VK_IMAGE_LAYOUT_DEPTH_ATTACHMENT_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*given).pColorAttachments[0].resolveMode == VK_RESOLVE_MODE_MAX_BIT);
  CHECK((*given).pColorAttachments[0].resolveImageView == (VkImageView)(void *)480);
  CHECK((*given).pColorAttachments[0].resolveImageLayout == VK_IMAGE_LAYOUT_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*given).pColorAttachments[0].loadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
  CHECK((*given).pColorAttachments[0].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
  CHECK((*given).pColorAttachments[0].clearValue.depthStencil.depth == 37.5f);
  CHECK((*given).pColorAttachments[0].clearValue.depthStencil.stencil == 38u);
  CHECK((*given).pColorAttachments[1].sType == VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO);
  CHECK((*given).pColorAttachments[1].pNext == NULL);
  CHECK((*given).pColorAttachments[1].imageView == (VkImageView)(void *)640);
  CHECK((*given).pColorAttachments[1].imageLayout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*given).pColorAttachments[1].resolveMode == VK_RESOLVE_MODE_AVERAGE_BIT);
  CHECK((*given).pColorAttachments[1].resolveImageView == (VkImageView)(void *)688);
  CHECK((*given).pColorAttachments[1].resolveImageLayout == VK_IMAGE_LAYOUT_PREINITIALIZED);
  CHECK((*given).pColorAttachments[1].loadOp == VK_ATTACHMENT_LOAD_OP_LOAD);
  CHECK((*given).pColorAttachments[1].storeOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
  CHECK((*given).pColorAttachments[1].clearValue.color.uint32[0] == 51u);
  CHECK((*given).pColorAttachments[1].clearValue.color.uint32[1] == 52u);
  CHECK((*given).pColorAttachments[1].clearValue.color.uint32[2] == 53u);
  CHECK((*given).pColorAttachments[1].clearValue.color.uint32[3] == 54u);
  CHECK((*(*given).pDepthAttachment).sType == VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO);
  CHECK((*(*given).pDepthAttachment).pNext == NULL);
  CHECK((*(*given).pDepthAttachment).imageView == (VkImageView)(void *)896);
  CHECK((*(*given).pDepthAttachment).imageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
  CHECK((*(*given).pDepthAttachment).resolveMode == VK_RESOLVE_MODE_MIN_BIT);
  CHECK((*(*given).pDepthAttachment).resolveImageView == (VkImageView)(void *)944);
  CHECK((*(*given).pDepthAttachment).resolveImageLayout == VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
  CHECK((*(*given).pDepthAttachment).loadOp == VK_ATTACHMENT_LOAD_OP_CLEAR);
  CHECK((*(*given).pDepthAttachment).storeOp == VK_ATTACHMENT_STORE_OP_NONE);
  CHECK((*(*given).pDepthAttachment).clearValue.color.float32[0] == 67.5f);
  CHECK((*(*given).pDepthAttachment).clearValue.color.float32[1] == 68.5f);
  CHECK((*(*given).pDepthAttachment).clearValue.color.float32[2] == 69.5f);
  CHECK((*(*given).pDepthAttachment).clearValue.color.float32[3] == 70.5f);
  CHECK((*(*given).pStencilAttachment).sType == VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO);
  CHECK((*(*given).pStencilAttachment).pNext == NULL);
  CHECK((*(*given).pStencilAttachment).imageView == (VkImageView)(void *)1152);
  CHECK((*(*given).pStencilAttachment).imageLayout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*(*given).pStencilAttachment).resolveMode == VK_RESOLVE_MODE_MAX_BIT);
  CHECK((*(*given).pStencilAttachment).resolveImageView == (VkImageView)(void *)1200);
  CHECK((*(*given).pStencilAttachment).resolveImageLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
  CHECK((*(*given).pStencilAttachment).loadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
  CHECK((*(*given).pStencilAttachment).storeOp == VK_ATTACHMENT_STORE_OP_STORE);
  CHECK((*(*given).pStencilAttachment).clearValue.color.int32[0] == -83);
  CHECK((*(*given).pStencilAttachment).clearValue.color.int32[1] == -84);
  CHECK((*(*given).pStencilAttachment).clearValue.color.int32[2] == -85);
  CHECK((*(*given).pStencilAttachment).clearValue.color.int32[3] == -86);
  return 0;
}
int compare_VkDeviceBufferMemoryRequirements(const VkDeviceBufferMemoryRequirements *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_BUFFER_MEMORY_REQUIREMENTS);
  CHECK((*given).pNext == NULL);
  CHECK((*(*given).pCreateInfo).sType == VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO);
  CHECK((*(*given).pCreateInfo).pNext == NULL);
  CHECK((*(*given).pCreateInfo).flags == (VK_BUFFER_CREATE_SPARSE_ALIASED_BIT | VK_BUFFER_CREATE_PROTECTED_BIT));
  CHECK((*(*given).pCreateInfo).size == 3000000000ULL);
  CHECK((*(*given).pCreateInfo).usage == (VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT | VK_BUFFER_USAGE_STORAGE_BUFFER_BIT));
  CHECK((*(*given).pCreateInfo).sharingMode == VK_SHARING_MODE_CONCURRENT);
  CHECK((*(*given).pCreateInfo).queueFamilyIndexCount == 2);
  CHECK((*(*given).pCreateInfo).pQueueFamilyIndices[0] == 6u);
  CHECK((*(*given).pCreateInfo).pQueueFamilyIndices[1] == 7u);
  return 0;
}
int compare_VkDeviceImageMemoryRequirements(const VkDeviceImageMemoryRequirements *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_IMAGE_MEMORY_REQUIREMENTS);
  CHECK((*given).pNext == NULL);
  CHECK((*(*given).pCreateInfo).sType == VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO);
  CHECK((*(*given).pCreateInfo).pNext == NULL);
  CHECK((*(*given).pCreateInfo).flags == (VK_IMAGE_CREATE_SPARSE_ALIASED_BIT | VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT));
  CHECK((*(*given).pCreateInfo).imageType == VK_IMAGE_TYPE_1D);
  CHECK((*(*given).pCreateInfo).format == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*(*given).pCreateInfo).extent.width == 6u);
  CHECK((*(*given).pCreateInfo).extent.height == 7u);
  CHECK((*(*given).pCreateInfo).extent.depth == 8u);
  CHECK((*(*given).pCreateInfo).mipLevels == 9u);
  CHECK((*(*given).pCreateInfo).arrayLayers == 10u);
  CHECK((*(*given).pCreateInfo).samples == VK_SAMPLE_COUNT_16_BIT);
  CHECK((*(*given).pCreateInfo).tiling == VK_IMAGE_TILING_OPTIMAL);
  CHECK((*(*given).pCreateInfo).usage == (VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSIENT_ATTACHMENT_BIT));
  CHECK((*(*given).pCreateInfo).sharingMode == VK_SHARING_MODE_EXCLUSIVE);
  CHECK((*(*given).pCreateInfo).queueFamilyIndexCount == 2);
  CHECK((*(*given).pCreateInfo).pQueueFamilyIndices[0] == 15u);
  CHECK((*(*given).pCreateInfo).pQueueFamilyIndices[1] == 16u);
  CHECK((*(*given).pCreateInfo).initialLayout == VK_IMAGE_LAYOUT_PRESENT_SRC_KHR);
  CHECK((*given).planeAspect == VK_IMAGE_ASPECT_STENCIL_BIT);
  return 0;
}
void write_VkSurfaceCapabilitiesKHR(VkSurfaceCapabilitiesKHR *given) {
  (*given).minImageCount = 1u;
  (*given).maxImageCount = 2u;
  (*given).currentExtent.width = 4u;
  (*given).currentExtent.height = 5u;
  (*given).minImageExtent.width = 7u;
  (*given).minImageExtent.height = 8u;
  (*given).maxImageExtent.width = 10u;
  (*given).maxImageExtent.height = 11u;
  (*given).maxImageArrayLayers = 12u;
  (*given).supportedTransforms = (VK_SURFACE_TRANSFORM_HORIZONTAL_MIRROR_BIT_KHR | VK_SURFACE_TRANSFORM_HORIZONTAL_MIRROR_ROTATE_90_BIT_KHR);
  (*given).currentTransform = VK_SURFACE_TRANSFORM_HORIZONTAL_MIRROR_ROTATE_90_BIT_KHR;
  (*given).supportedCompositeAlpha = (VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR | VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR);
  (*given).supportedUsageFlags = (VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT);
}
void write_VkSurfaceFormatKHR(VkSurfaceFormatKHR *given) {
  (*given).format = VK_FORMAT_R4G4_UNORM_PACK8;
  (*given).colorSpace = VK_COLOR_SPACE_EXTENDED_SRGB_LINEAR_EXT;
}
int compare_VkSwapchainCreateInfoKHR(const VkSwapchainCreateInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR);
  CHECK((*(const VkImageFormatListCreateInfo *)(*given).pNext).sType == VK_STRUCTURE_TYPE_IMAGE_FORMAT_LIST_CREATE_INFO);
  CHECK((*(const VkImageFormatListCreateInfo *)(*given).pNext).viewFormatCount == 2);
  CHECK((*(const VkImageFormatListCreateInfo *)(*given).pNext).pViewFormats[0] == VK_FORMAT_R4G4_UNORM_PACK8);
  CHECK((*(const VkImageFormatListCreateInfo *)(*given).pNext).pViewFormats[1] == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*(const VkDeviceGroupSwapchainCreateInfoKHR *)((const VkImageFormatListCreateInfo *)(*given).pNext)->pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_SWAPCHAIN_CREATE_INFO_KHR);
  CHECK((*(const VkDeviceGroupSwapchainCreateInfoKHR *)((const VkImageFormatListCreateInfo *)(*given).pNext)->pNext).modes == (VK_DEVICE_GROUP_PRESENT_MODE_LOCAL_BIT_KHR | VK_DEVICE_GROUP_PRESENT_MODE_LOCAL_MULTI_DEVICE_BIT_KHR));
  CHECK(((const VkDeviceGroupSwapchainCreateInfoKHR *)((const VkImageFormatListCreateInfo *)(*given).pNext)->pNext)->pNext == NULL);
  CHECK((*given).flags == (VK_SWAPCHAIN_CREATE_SPLIT_INSTANCE_BIND_REGIONS_BIT_KHR | VK_SWAPCHAIN_CREATE_PROTECTED_BIT_KHR));
  CHECK((*given).surface == (VkSurfaceKHR)(void *)80);
  CHECK((*given).minImageCount == 6u);
  CHECK((*given).imageFormat == VK_FORMAT_B5G5R5A1_UNORM_PACK16);
  CHECK((*given).imageColorSpace == VK_COLOR_SPACE_HDR10_ST2084_EXT);
  CHECK((*given).imageExtent.width == 10u);
  CHECK((*given).imageExtent.height == 11u);
  CHECK((*given).imageArrayLayers == 12u);
  CHECK((*given).imageUsage == (VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSIENT_ATTACHMENT_BIT));
  CHECK((*given).imageSharingMode == VK_SHARING_MODE_EXCLUSIVE);
  CHECK((*given).queueFamilyIndexCount == 2);
  CHECK((*given).pQueueFamilyIndices[0] == 15u);
  CHECK((*given).pQueueFamilyIndices[1] == 16u);
  CHECK((*given).preTransform == VK_SURFACE_TRANSFORM_INHERIT_BIT_KHR);
  CHECK((*given).compositeAlpha == VK_COMPOSITE_ALPHA_POST_MULTIPLIED_BIT_KHR);
  CHECK((*given).presentMode == VK_PRESENT_MODE_FIFO_RELAXED_KHR);
  CHECK((*given).clipped == VK_FALSE);
  CHECK((*given).oldSwapchain == (VkSwapchainKHR)(void *)336);
  return 0;
}
int compare_VkPresentInfoKHR(const VkPresentInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PRESENT_INFO_KHR);
  CHECK((*(const VkDeviceGroupPresentInfoKHR *)(*given).pNext).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_PRESENT_INFO_KHR);
  CHECK((*(const VkDeviceGroupPresentInfoKHR *)(*given).pNext).swapchainCount == 2);
  CHECK((*(const VkDeviceGroupPresentInfoKHR *)(*given).pNext).pDeviceMasks[0] == 1u);
  CHECK((*(const VkDeviceGroupPresentInfoKHR *)(*given).pNext).pDeviceMasks[1] == 2u);
  CHECK((*(const VkDeviceGroupPresentInfoKHR *)(*given).pNext).mode == VK_DEVICE_GROUP_PRESENT_MODE_LOCAL_MULTI_DEVICE_BIT_KHR);
  CHECK(((const VkDeviceGroupPresentInfoKHR *)(*given).pNext)->pNext == NULL);
  CHECK((*given).waitSemaphoreCount == 2);
  CHECK((*given).pWaitSemaphores[0] == (VkSemaphore)(void *)64);
  CHECK((*given).pWaitSemaphores[1] == (VkSemaphore)(void *)80);
  CHECK((*given).swapchainCount == 2);
  CHECK((*given).pSwapchains[0] == (VkSwapchainKHR)(void *)96);
  CHECK((*given).pSwapchains[1] == (VkSwapchainKHR)(void *)112);
  CHECK((*given).pImageIndices[0] == 8u);
  CHECK((*given).pImageIndices[1] == 9u);
  CHECK((*given).pResults == NULL);
  return 0;
}
void write_VkDeviceGroupPresentCapabilitiesKHR(VkDeviceGroupPresentCapabilitiesKHR *given) {
  (*given).sType = VK_STRUCTURE_TYPE_DEVICE_GROUP_PRESENT_CAPABILITIES_KHR;
  (*given).pNext = NULL;
  (*given).presentMask[0] = 1u;
  (*given).presentMask[1] = 2u;
  (*given).presentMask[2] = 3u;
  (*given).presentMask[3] = 4u;
  (*given).presentMask[4] = 5u;
  (*given).presentMask[5] = 6u;
  (*given).presentMask[6] = 7u;
  (*given).presentMask[7] = 8u;
  (*given).presentMask[8] = 9u;
  (*given).presentMask[9] = 10u;
  (*given).presentMask[10] = 11u;
  (*given).presentMask[11] = 12u;
  (*given).presentMask[12] = 13u;
  (*given).presentMask[13] = 14u;
  (*given).presentMask[14] = 15u;
  (*given).presentMask[15] = 16u;
  (*given).presentMask[16] = 17u;
  (*given).presentMask[17] = 18u;
  (*given).presentMask[18] = 19u;
  (*given).presentMask[19] = 20u;
  (*given).presentMask[20] = 21u;
  (*given).presentMask[21] = 22u;
  (*given).presentMask[22] = 23u;
  (*given).presentMask[23] = 24u;
  (*given).presentMask[24] = 25u;
  (*given).presentMask[25] = 26u;
  (*given).presentMask[26] = 27u;
  (*given).presentMask[27] = 28u;
  (*given).presentMask[28] = 29u;
  (*given).presentMask[29] = 30u;
  (*given).presentMask[30] = 31u;
  (*given).presentMask[31] = 32u;
  (*given).modes = (VK_DEVICE_GROUP_PRESENT_MODE_REMOTE_BIT_KHR | VK_DEVICE_GROUP_PRESENT_MODE_SUM_BIT_KHR);
}
int compare_VkAcquireNextImageInfoKHR(const VkAcquireNextImageInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_ACQUIRE_NEXT_IMAGE_INFO_KHR);
  CHECK((*given).pNext == NULL);
  CHECK((*given).swapchain == (VkSwapchainKHR)(void *)16);
  CHECK((*given).timeout == 2000000000ULL);
  CHECK((*given).semaphore == (VkSemaphore)(void *)48);
  CHECK((*given).fence == (VkFence)(void *)64);
  CHECK((*given).deviceMask == 5u);
  return 0;
}
int compare_VkXYColorEXT(const VkXYColorEXT *given) {
  CHECK((*given).x == 1.5f);
  CHECK((*given).y == 2.5f);
  return 0;
}
int compare_VkHdrMetadataEXT(const VkHdrMetadataEXT *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_HDR_METADATA_EXT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).displayPrimaryRed.x == 2.5f);
  CHECK((*given).displayPrimaryRed.y == 3.5f);
  CHECK((*given).displayPrimaryGreen.x == 5.5f);
  CHECK((*given).displayPrimaryGreen.y == 6.5f);
  CHECK((*given).displayPrimaryBlue.x == 8.5f);
  CHECK((*given).displayPrimaryBlue.y == 9.5f);
  CHECK((*given).whitePoint.x == 11.5f);
  CHECK((*given).whitePoint.y == 12.5f);
  CHECK((*given).maxLuminance == 13.5f);
  CHECK((*given).minLuminance == 14.5f);
  CHECK((*given).maxContentLightLevel == 15.5f);
  CHECK((*given).maxFrameAverageLightLevel == 16.5f);
  return 0;
}
int compare_VkDebugUtilsObjectNameInfoEXT(const VkDebugUtilsObjectNameInfoEXT *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_NAME_INFO_EXT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).objectType == VK_OBJECT_TYPE_INSTANCE);
  CHECK((*given).objectHandle == 2000000000ULL);
  CHECK(!strcmp((*given).pObjectName, "text 3"));
  return 0;
}
int compare_VkDebugUtilsObjectTagInfoEXT(const VkDebugUtilsObjectTagInfoEXT *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEBUG_UTILS_OBJECT_TAG_INFO_EXT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).objectType == VK_OBJECT_TYPE_INSTANCE);
  CHECK((*given).objectHandle == 2000000000ULL);
  CHECK((*given).tagName == 3000000000ULL);
  CHECK((*given).tagSize == 2);
  CHECK(((const unsigned char *)(*given).pTag)[0] == 4);
  CHECK(((const unsigned char *)(*given).pTag)[1] == 5);
  return 0;
}
int compare_VkDebugUtilsLabelEXT(const VkDebugUtilsLabelEXT *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEBUG_UTILS_LABEL_EXT);
  CHECK((*given).pNext == NULL);
  CHECK(!strcmp((*given).pLabelName, "text 1"));
  CHECK((*given).color[0] == 2.5f);
  CHECK((*given).color[1] == 3.5f);
  CHECK((*given).color[2] == 4.5f);
  CHECK((*given).color[3] == 5.5f);
  return 0;
}
int compare_VkDebugUtilsMessengerCreateInfoEXT(const VkDebugUtilsMessengerCreateInfoEXT *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CREATE_INFO_EXT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == 0);
  CHECK((*given).messageSeverity == (VK_DEBUG_UTILS_MESSAGE_SEVERITY_INFO_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_SEVERITY_WARNING_BIT_EXT));
  CHECK((*given).messageType == (VK_DEBUG_UTILS_MESSAGE_TYPE_GENERAL_BIT_EXT | VK_DEBUG_UTILS_MESSAGE_TYPE_PERFORMANCE_BIT_EXT));
  CHECK((*given).pfnUserCallback == (PFN_vkDebugUtilsMessengerCallbackEXT)(void *)48);
  CHECK((*given).pUserData == (void *)64);
  return 0;
}
int compare_VkPhysicalDevice16BitStorageFeatures(const VkPhysicalDevice16BitStorageFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_16BIT_STORAGE_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).storageBuffer16BitAccess == VK_TRUE);
  CHECK((*given).uniformAndStorageBuffer16BitAccess == VK_FALSE);
  CHECK((*given).storagePushConstant16 == VK_TRUE);
  CHECK((*given).storageInputOutput16 == VK_FALSE);
  return 0;
}
void write_VkPhysicalDevice16BitStorageFeatures(VkPhysicalDevice16BitStorageFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_16BIT_STORAGE_FEATURES;
  (*given).pNext = NULL;
  (*given).storageBuffer16BitAccess = VK_TRUE;
  (*given).uniformAndStorageBuffer16BitAccess = VK_FALSE;
  (*given).storagePushConstant16 = VK_TRUE;
  (*given).storageInputOutput16 = VK_FALSE;
}
void write_VkMemoryDedicatedRequirements(VkMemoryDedicatedRequirements *given) {
  (*given).sType = VK_STRUCTURE_TYPE_MEMORY_DEDICATED_REQUIREMENTS;
  (*given).pNext = NULL;
  (*given).prefersDedicatedAllocation = VK_TRUE;
  (*given).requiresDedicatedAllocation = VK_FALSE;
}
int compare_VkMemoryDedicatedAllocateInfo(const VkMemoryDedicatedAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MEMORY_DEDICATED_ALLOCATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).image == (VkImage)(void *)16);
  CHECK((*given).buffer == (VkBuffer)(void *)32);
  return 0;
}
int compare_VkMemoryAllocateFlagsInfo(const VkMemoryAllocateFlagsInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_FLAGS_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_MEMORY_ALLOCATE_DEVICE_ADDRESS_BIT | VK_MEMORY_ALLOCATE_DEVICE_ADDRESS_CAPTURE_REPLAY_BIT));
  CHECK((*given).deviceMask == 2u);
  return 0;
}
int compare_VkDeviceGroupRenderPassBeginInfo(const VkDeviceGroupRenderPassBeginInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_RENDER_PASS_BEGIN_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).deviceMask == 1u);
  CHECK((*given).deviceRenderAreaCount == 2);
  CHECK((*given).pDeviceRenderAreas[0].offset.x == -4);
  CHECK((*given).pDeviceRenderAreas[0].offset.y == -5);
  CHECK((*given).pDeviceRenderAreas[0].extent.width == 7u);
  CHECK((*given).pDeviceRenderAreas[0].extent.height == 8u);
  CHECK((*given).pDeviceRenderAreas[1].offset.x == -11);
  CHECK((*given).pDeviceRenderAreas[1].offset.y == -12);
  CHECK((*given).pDeviceRenderAreas[1].extent.width == 14u);
  CHECK((*given).pDeviceRenderAreas[1].extent.height == 15u);
  return 0;
}
int compare_VkDeviceGroupCommandBufferBeginInfo(const VkDeviceGroupCommandBufferBeginInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_COMMAND_BUFFER_BEGIN_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).deviceMask == 1u);
  return 0;
}
int compare_VkDeviceGroupSubmitInfo(const VkDeviceGroupSubmitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_SUBMIT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).waitSemaphoreCount == 2);
  CHECK((*given).pWaitSemaphoreDeviceIndices[0] == 1u);
  CHECK((*given).pWaitSemaphoreDeviceIndices[1] == 2u);
  CHECK((*given).commandBufferCount == 2);
  CHECK((*given).pCommandBufferDeviceMasks[0] == 3u);
  CHECK((*given).pCommandBufferDeviceMasks[1] == 4u);
  CHECK((*given).signalSemaphoreCount == 2);
  CHECK((*given).pSignalSemaphoreDeviceIndices[0] == 5u);
  CHECK((*given).pSignalSemaphoreDeviceIndices[1] == 6u);
  return 0;
}
int compare_VkDeviceGroupBindSparseInfo(const VkDeviceGroupBindSparseInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_BIND_SPARSE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).resourceDeviceIndex == 1u);
  CHECK((*given).memoryDeviceIndex == 2u);
  return 0;
}
int compare_VkBindBufferMemoryDeviceGroupInfo(const VkBindBufferMemoryDeviceGroupInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_BUFFER_MEMORY_DEVICE_GROUP_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).deviceIndexCount == 2);
  CHECK((*given).pDeviceIndices[0] == 1u);
  CHECK((*given).pDeviceIndices[1] == 2u);
  return 0;
}
int compare_VkBindImageMemoryDeviceGroupInfo(const VkBindImageMemoryDeviceGroupInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_IMAGE_MEMORY_DEVICE_GROUP_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).deviceIndexCount == 2);
  CHECK((*given).pDeviceIndices[0] == 1u);
  CHECK((*given).pDeviceIndices[1] == 2u);
  CHECK((*given).splitInstanceBindRegionCount == 2);
  CHECK((*given).pSplitInstanceBindRegions[0].offset.x == -5);
  CHECK((*given).pSplitInstanceBindRegions[0].offset.y == -6);
  CHECK((*given).pSplitInstanceBindRegions[0].extent.width == 8u);
  CHECK((*given).pSplitInstanceBindRegions[0].extent.height == 9u);
  CHECK((*given).pSplitInstanceBindRegions[1].offset.x == -12);
  CHECK((*given).pSplitInstanceBindRegions[1].offset.y == -13);
  CHECK((*given).pSplitInstanceBindRegions[1].extent.width == 15u);
  CHECK((*given).pSplitInstanceBindRegions[1].extent.height == 16u);
  return 0;
}
int compare_VkDeviceGroupDeviceCreateInfo(const VkDeviceGroupDeviceCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_DEVICE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).physicalDeviceCount == 2);
  CHECK((*given).pPhysicalDevices[0] == (VkPhysicalDevice)(void *)16);
  CHECK((*given).pPhysicalDevices[1] == (VkPhysicalDevice)(void *)32);
  return 0;
}
void write_VkPhysicalDevicePointClippingProperties(VkPhysicalDevicePointClippingProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_POINT_CLIPPING_PROPERTIES;
  (*given).pNext = NULL;
  (*given).pointClippingBehavior = VK_POINT_CLIPPING_BEHAVIOR_USER_CLIP_PLANES_ONLY;
}
int compare_VkInputAttachmentAspectReference(const VkInputAttachmentAspectReference *given) {
  CHECK((*given).subpass == 1u);
  CHECK((*given).inputAttachmentIndex == 2u);
  CHECK((*given).aspectMask == (VK_IMAGE_ASPECT_METADATA_BIT | VK_IMAGE_ASPECT_PLANE_0_BIT));
  return 0;
}
int compare_VkRenderPassInputAttachmentAspectCreateInfo(const VkRenderPassInputAttachmentAspectCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDER_PASS_INPUT_ATTACHMENT_ASPECT_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).aspectReferenceCount == 2);
  CHECK((*given).pAspectReferences[0].subpass == 2u);
  CHECK((*given).pAspectReferences[0].inputAttachmentIndex == 3u);
  CHECK((*given).pAspectReferences[0].aspectMask == (VK_IMAGE_ASPECT_PLANE_0_BIT | VK_IMAGE_ASPECT_PLANE_1_BIT));
  CHECK((*given).pAspectReferences[1].subpass == 6u);
  CHECK((*given).pAspectReferences[1].inputAttachmentIndex == 7u);
  CHECK((*given).pAspectReferences[1].aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
  return 0;
}
int compare_VkImageViewUsageCreateInfo(const VkImageViewUsageCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_VIEW_USAGE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).usage == (VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT));
  return 0;
}
int compare_VkPipelineTessellationDomainOriginStateCreateInfo(const VkPipelineTessellationDomainOriginStateCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_DOMAIN_ORIGIN_STATE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).domainOrigin == VK_TESSELLATION_DOMAIN_ORIGIN_LOWER_LEFT);
  return 0;
}
int compare_VkRenderPassMultiviewCreateInfo(const VkRenderPassMultiviewCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDER_PASS_MULTIVIEW_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).subpassCount == 2);
  CHECK((*given).pViewMasks[0] == 1u);
  CHECK((*given).pViewMasks[1] == 2u);
  CHECK((*given).dependencyCount == 2);
  CHECK((*given).pViewOffsets[0] == -3);
  CHECK((*given).pViewOffsets[1] == -4);
  CHECK((*given).correlationMaskCount == 2);
  CHECK((*given).pCorrelationMasks[0] == 5u);
  CHECK((*given).pCorrelationMasks[1] == 6u);
  return 0;
}
int compare_VkPhysicalDeviceMultiviewFeatures(const VkPhysicalDeviceMultiviewFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MULTIVIEW_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).multiview == VK_TRUE);
  CHECK((*given).multiviewGeometryShader == VK_FALSE);
  CHECK((*given).multiviewTessellationShader == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceMultiviewFeatures(VkPhysicalDeviceMultiviewFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MULTIVIEW_FEATURES;
  (*given).pNext = NULL;
  (*given).multiview = VK_TRUE;
  (*given).multiviewGeometryShader = VK_FALSE;
  (*given).multiviewTessellationShader = VK_TRUE;
}
void write_VkPhysicalDeviceMultiviewProperties(VkPhysicalDeviceMultiviewProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MULTIVIEW_PROPERTIES;
  (*given).pNext = NULL;
  (*given).maxMultiviewViewCount = 1u;
  (*given).maxMultiviewInstanceIndex = 2u;
}
int compare_VkPhysicalDeviceVariablePointersFeatures(const VkPhysicalDeviceVariablePointersFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VARIABLE_POINTERS_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).variablePointersStorageBuffer == VK_TRUE);
  CHECK((*given).variablePointers == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceVariablePointersFeatures(VkPhysicalDeviceVariablePointersFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VARIABLE_POINTERS_FEATURES;
  (*given).pNext = NULL;
  (*given).variablePointersStorageBuffer = VK_TRUE;
  (*given).variablePointers = VK_FALSE;
}
int compare_VkPhysicalDeviceProtectedMemoryFeatures(const VkPhysicalDeviceProtectedMemoryFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROTECTED_MEMORY_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).protectedMemory == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceProtectedMemoryFeatures(VkPhysicalDeviceProtectedMemoryFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROTECTED_MEMORY_FEATURES;
  (*given).pNext = NULL;
  (*given).protectedMemory = VK_TRUE;
}
void write_VkPhysicalDeviceProtectedMemoryProperties(VkPhysicalDeviceProtectedMemoryProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROTECTED_MEMORY_PROPERTIES;
  (*given).pNext = NULL;
  (*given).protectedNoFault = VK_TRUE;
}
int compare_VkProtectedSubmitInfo(const VkProtectedSubmitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PROTECTED_SUBMIT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).protectedSubmit == VK_TRUE);
  return 0;
}
int compare_VkSamplerYcbcrConversionInfo(const VkSamplerYcbcrConversionInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).conversion == (VkSamplerYcbcrConversion)(void *)16);
  return 0;
}
int compare_VkBindImagePlaneMemoryInfo(const VkBindImagePlaneMemoryInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_IMAGE_PLANE_MEMORY_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).planeAspect == VK_IMAGE_ASPECT_DEPTH_BIT);
  return 0;
}
int compare_VkImagePlaneMemoryRequirementsInfo(const VkImagePlaneMemoryRequirementsInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_PLANE_MEMORY_REQUIREMENTS_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).planeAspect == VK_IMAGE_ASPECT_DEPTH_BIT);
  return 0;
}
int compare_VkPhysicalDeviceSamplerYcbcrConversionFeatures(const VkPhysicalDeviceSamplerYcbcrConversionFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SAMPLER_YCBCR_CONVERSION_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).samplerYcbcrConversion == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceSamplerYcbcrConversionFeatures(VkPhysicalDeviceSamplerYcbcrConversionFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SAMPLER_YCBCR_CONVERSION_FEATURES;
  (*given).pNext = NULL;
  (*given).samplerYcbcrConversion = VK_TRUE;
}
void write_VkSamplerYcbcrConversionImageFormatProperties(VkSamplerYcbcrConversionImageFormatProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_SAMPLER_YCBCR_CONVERSION_IMAGE_FORMAT_PROPERTIES;
  (*given).pNext = NULL;
  (*given).combinedImageSamplerDescriptorCount = 1u;
}
int compare_VkPhysicalDeviceExternalImageFormatInfo(const VkPhysicalDeviceExternalImageFormatInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTERNAL_IMAGE_FORMAT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleType == VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT);
  return 0;
}
void write_VkExternalImageFormatProperties(VkExternalImageFormatProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_EXTERNAL_IMAGE_FORMAT_PROPERTIES;
  (*given).pNext = NULL;
  (*given).externalMemoryProperties.externalMemoryFeatures = (VK_EXTERNAL_MEMORY_FEATURE_DEDICATED_ONLY_BIT | VK_EXTERNAL_MEMORY_FEATURE_IMPORTABLE_BIT);
  (*given).externalMemoryProperties.exportFromImportedHandleTypes = (VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_KMT_BIT);
  (*given).externalMemoryProperties.compatibleHandleTypes = (VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D11_TEXTURE_KMT_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_D3D12_HEAP_BIT);
}
void write_VkPhysicalDeviceIDProperties(VkPhysicalDeviceIDProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ID_PROPERTIES;
  (*given).pNext = NULL;
  (*given).deviceUUID[0] = 1;
  (*given).deviceUUID[1] = 2;
  (*given).deviceUUID[2] = 3;
  (*given).deviceUUID[3] = 4;
  (*given).deviceUUID[4] = 5;
  (*given).deviceUUID[5] = 6;
  (*given).deviceUUID[6] = 7;
  (*given).deviceUUID[7] = 8;
  (*given).deviceUUID[8] = 9;
  (*given).deviceUUID[9] = 10;
  (*given).deviceUUID[10] = 11;
  (*given).deviceUUID[11] = 12;
  (*given).deviceUUID[12] = 13;
  (*given).deviceUUID[13] = 14;
  (*given).deviceUUID[14] = 15;
  (*given).deviceUUID[15] = 16;
  (*given).driverUUID[0] = 17;
  (*given).driverUUID[1] = 18;
  (*given).driverUUID[2] = 19;
  (*given).driverUUID[3] = 20;
  (*given).driverUUID[4] = 21;
  (*given).driverUUID[5] = 22;
  (*given).driverUUID[6] = 23;
  (*given).driverUUID[7] = 24;
  (*given).driverUUID[8] = 25;
  (*given).driverUUID[9] = 26;
  (*given).driverUUID[10] = 27;
  (*given).driverUUID[11] = 28;
  (*given).driverUUID[12] = 29;
  (*given).driverUUID[13] = 30;
  (*given).driverUUID[14] = 31;
  (*given).driverUUID[15] = 32;
  (*given).deviceLUID[0] = 33;
  (*given).deviceLUID[1] = 34;
  (*given).deviceLUID[2] = 35;
  (*given).deviceLUID[3] = 36;
  (*given).deviceLUID[4] = 37;
  (*given).deviceLUID[5] = 38;
  (*given).deviceLUID[6] = 39;
  (*given).deviceLUID[7] = 40;
  (*given).deviceNodeMask = 41u;
  (*given).deviceLUIDValid = VK_FALSE;
}
int compare_VkExternalMemoryImageCreateInfo(const VkExternalMemoryImageCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_EXTERNAL_MEMORY_IMAGE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleTypes == (VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  return 0;
}
int compare_VkExternalMemoryBufferCreateInfo(const VkExternalMemoryBufferCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_EXTERNAL_MEMORY_BUFFER_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleTypes == (VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  return 0;
}
int compare_VkExportMemoryAllocateInfo(const VkExportMemoryAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_EXPORT_MEMORY_ALLOCATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleTypes == (VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_MEMORY_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  return 0;
}
int compare_VkExportFenceCreateInfo(const VkExportFenceCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_EXPORT_FENCE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleTypes == (VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_FENCE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  return 0;
}
int compare_VkExportSemaphoreCreateInfo(const VkExportSemaphoreCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_EXPORT_SEMAPHORE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).handleTypes == (VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_BIT | VK_EXTERNAL_SEMAPHORE_HANDLE_TYPE_OPAQUE_WIN32_KMT_BIT));
  return 0;
}
void write_VkPhysicalDeviceMaintenance3Properties(VkPhysicalDeviceMaintenance3Properties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_3_PROPERTIES;
  (*given).pNext = NULL;
  (*given).maxPerSetDescriptors = 1u;
  (*given).maxMemoryAllocationSize = 2000000000ULL;
}
int compare_VkPhysicalDeviceShaderDrawParametersFeatures(const VkPhysicalDeviceShaderDrawParametersFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_DRAW_PARAMETERS_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderDrawParameters == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceShaderDrawParametersFeatures(VkPhysicalDeviceShaderDrawParametersFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_DRAW_PARAMETERS_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderDrawParameters = VK_TRUE;
}
int compare_VkPhysicalDeviceVulkan11Features(const VkPhysicalDeviceVulkan11Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_1_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).storageBuffer16BitAccess == VK_TRUE);
  CHECK((*given).uniformAndStorageBuffer16BitAccess == VK_FALSE);
  CHECK((*given).storagePushConstant16 == VK_TRUE);
  CHECK((*given).storageInputOutput16 == VK_FALSE);
  CHECK((*given).multiview == VK_TRUE);
  CHECK((*given).multiviewGeometryShader == VK_FALSE);
  CHECK((*given).multiviewTessellationShader == VK_TRUE);
  CHECK((*given).variablePointersStorageBuffer == VK_FALSE);
  CHECK((*given).variablePointers == VK_TRUE);
  CHECK((*given).protectedMemory == VK_FALSE);
  CHECK((*given).samplerYcbcrConversion == VK_TRUE);
  CHECK((*given).shaderDrawParameters == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceVulkan11Features(VkPhysicalDeviceVulkan11Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_1_FEATURES;
  (*given).pNext = NULL;
  (*given).storageBuffer16BitAccess = VK_TRUE;
  (*given).uniformAndStorageBuffer16BitAccess = VK_FALSE;
  (*given).storagePushConstant16 = VK_TRUE;
  (*given).storageInputOutput16 = VK_FALSE;
  (*given).multiview = VK_TRUE;
  (*given).multiviewGeometryShader = VK_FALSE;
  (*given).multiviewTessellationShader = VK_TRUE;
  (*given).variablePointersStorageBuffer = VK_FALSE;
  (*given).variablePointers = VK_TRUE;
  (*given).protectedMemory = VK_FALSE;
  (*given).samplerYcbcrConversion = VK_TRUE;
  (*given).shaderDrawParameters = VK_FALSE;
}
void write_VkPhysicalDeviceVulkan11Properties(VkPhysicalDeviceVulkan11Properties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_1_PROPERTIES;
  (*given).pNext = NULL;
  (*given).deviceUUID[0] = 1;
  (*given).deviceUUID[1] = 2;
  (*given).deviceUUID[2] = 3;
  (*given).deviceUUID[3] = 4;
  (*given).deviceUUID[4] = 5;
  (*given).deviceUUID[5] = 6;
  (*given).deviceUUID[6] = 7;
  (*given).deviceUUID[7] = 8;
  (*given).deviceUUID[8] = 9;
  (*given).deviceUUID[9] = 10;
  (*given).deviceUUID[10] = 11;
  (*given).deviceUUID[11] = 12;
  (*given).deviceUUID[12] = 13;
  (*given).deviceUUID[13] = 14;
  (*given).deviceUUID[14] = 15;
  (*given).deviceUUID[15] = 16;
  (*given).driverUUID[0] = 17;
  (*given).driverUUID[1] = 18;
  (*given).driverUUID[2] = 19;
  (*given).driverUUID[3] = 20;
  (*given).driverUUID[4] = 21;
  (*given).driverUUID[5] = 22;
  (*given).driverUUID[6] = 23;
  (*given).driverUUID[7] = 24;
  (*given).driverUUID[8] = 25;
  (*given).driverUUID[9] = 26;
  (*given).driverUUID[10] = 27;
  (*given).driverUUID[11] = 28;
  (*given).driverUUID[12] = 29;
  (*given).driverUUID[13] = 30;
  (*given).driverUUID[14] = 31;
  (*given).driverUUID[15] = 32;
  (*given).deviceLUID[0] = 33;
  (*given).deviceLUID[1] = 34;
  (*given).deviceLUID[2] = 35;
  (*given).deviceLUID[3] = 36;
  (*given).deviceLUID[4] = 37;
  (*given).deviceLUID[5] = 38;
  (*given).deviceLUID[6] = 39;
  (*given).deviceLUID[7] = 40;
  (*given).deviceNodeMask = 41u;
  (*given).deviceLUIDValid = VK_FALSE;
  (*given).subgroupSize = 43u;
  (*given).subgroupSupportedStages = (VK_SHADER_STAGE_TESSELLATION_EVALUATION_BIT | VK_SHADER_STAGE_GEOMETRY_BIT);
  (*given).subgroupSupportedOperations = (VK_SUBGROUP_FEATURE_SHUFFLE_RELATIVE_BIT | VK_SUBGROUP_FEATURE_CLUSTERED_BIT);
  (*given).subgroupQuadOperationsInAllStages = VK_FALSE;
  (*given).pointClippingBehavior = VK_POINT_CLIPPING_BEHAVIOR_USER_CLIP_PLANES_ONLY;
  (*given).maxMultiviewViewCount = 48u;
  (*given).maxMultiviewInstanceIndex = 49u;
  (*given).protectedNoFault = VK_FALSE;
  (*given).maxPerSetDescriptors = 51u;
  (*given).maxMemoryAllocationSize = 52000000000ULL;
}
int compare_VkPhysicalDeviceVulkan12Features(const VkPhysicalDeviceVulkan12Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).samplerMirrorClampToEdge == VK_TRUE);
  CHECK((*given).drawIndirectCount == VK_FALSE);
  CHECK((*given).storageBuffer8BitAccess == VK_TRUE);
  CHECK((*given).uniformAndStorageBuffer8BitAccess == VK_FALSE);
  CHECK((*given).storagePushConstant8 == VK_TRUE);
  CHECK((*given).shaderBufferInt64Atomics == VK_FALSE);
  CHECK((*given).shaderSharedInt64Atomics == VK_TRUE);
  CHECK((*given).shaderFloat16 == VK_FALSE);
  CHECK((*given).shaderInt8 == VK_TRUE);
  CHECK((*given).descriptorIndexing == VK_FALSE);
  CHECK((*given).shaderInputAttachmentArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).shaderUniformTexelBufferArrayDynamicIndexing == VK_FALSE);
  CHECK((*given).shaderStorageTexelBufferArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).shaderUniformBufferArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).shaderSampledImageArrayNonUniformIndexing == VK_TRUE);
  CHECK((*given).shaderStorageBufferArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).shaderStorageImageArrayNonUniformIndexing == VK_TRUE);
  CHECK((*given).shaderInputAttachmentArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).shaderUniformTexelBufferArrayNonUniformIndexing == VK_TRUE);
  CHECK((*given).shaderStorageTexelBufferArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).descriptorBindingUniformBufferUpdateAfterBind == VK_TRUE);
  CHECK((*given).descriptorBindingSampledImageUpdateAfterBind == VK_FALSE);
  CHECK((*given).descriptorBindingStorageImageUpdateAfterBind == VK_TRUE);
  CHECK((*given).descriptorBindingStorageBufferUpdateAfterBind == VK_FALSE);
  CHECK((*given).descriptorBindingUniformTexelBufferUpdateAfterBind == VK_TRUE);
  CHECK((*given).descriptorBindingStorageTexelBufferUpdateAfterBind == VK_FALSE);
  CHECK((*given).descriptorBindingUpdateUnusedWhilePending == VK_TRUE);
  CHECK((*given).descriptorBindingPartiallyBound == VK_FALSE);
  CHECK((*given).descriptorBindingVariableDescriptorCount == VK_TRUE);
  CHECK((*given).runtimeDescriptorArray == VK_FALSE);
  CHECK((*given).samplerFilterMinmax == VK_TRUE);
  CHECK((*given).scalarBlockLayout == VK_FALSE);
  CHECK((*given).imagelessFramebuffer == VK_TRUE);
  CHECK((*given).uniformBufferStandardLayout == VK_FALSE);
  CHECK((*given).shaderSubgroupExtendedTypes == VK_TRUE);
  CHECK((*given).separateDepthStencilLayouts == VK_FALSE);
  CHECK((*given).hostQueryReset == VK_TRUE);
  CHECK((*given).timelineSemaphore == VK_FALSE);
  CHECK((*given).bufferDeviceAddress == VK_TRUE);
  CHECK((*given).bufferDeviceAddressCaptureReplay == VK_FALSE);
  CHECK((*given).bufferDeviceAddressMultiDevice == VK_TRUE);
  CHECK((*given).vulkanMemoryModel == VK_FALSE);
  CHECK((*given).vulkanMemoryModelDeviceScope == VK_TRUE);
  CHECK((*given).vulkanMemoryModelAvailabilityVisibilityChains == VK_FALSE);
  CHECK((*given).shaderOutputViewportIndex == VK_TRUE);
  CHECK((*given).shaderOutputLayer == VK_FALSE);
  CHECK((*given).subgroupBroadcastDynamicId == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceVulkan12Features(VkPhysicalDeviceVulkan12Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_FEATURES;
  (*given).pNext = NULL;
  (*given).samplerMirrorClampToEdge = VK_TRUE;
  (*given).drawIndirectCount = VK_FALSE;
  (*given).storageBuffer8BitAccess = VK_TRUE;
  (*given).uniformAndStorageBuffer8BitAccess = VK_FALSE;
  (*given).storagePushConstant8 = VK_TRUE;
  (*given).shaderBufferInt64Atomics = VK_FALSE;
  (*given).shaderSharedInt64Atomics = VK_TRUE;
  (*given).shaderFloat16 = VK_FALSE;
  (*given).shaderInt8 = VK_TRUE;
  (*given).descriptorIndexing = VK_FALSE;
  (*given).shaderInputAttachmentArrayDynamicIndexing = VK_TRUE;
  (*given).shaderUniformTexelBufferArrayDynamicIndexing = VK_FALSE;
  (*given).shaderStorageTexelBufferArrayDynamicIndexing = VK_TRUE;
  (*given).shaderUniformBufferArrayNonUniformIndexing = VK_FALSE;
  (*given).shaderSampledImageArrayNonUniformIndexing = VK_TRUE;
  (*given).shaderStorageBufferArrayNonUniformIndexing = VK_FALSE;
  (*given).shaderStorageImageArrayNonUniformIndexing = VK_TRUE;
  (*given).shaderInputAttachmentArrayNonUniformIndexing = VK_FALSE;
  (*given).shaderUniformTexelBufferArrayNonUniformIndexing = VK_TRUE;
  (*given).shaderStorageTexelBufferArrayNonUniformIndexing = VK_FALSE;
  (*given).descriptorBindingUniformBufferUpdateAfterBind = VK_TRUE;
  (*given).descriptorBindingSampledImageUpdateAfterBind = VK_FALSE;
  (*given).descriptorBindingStorageImageUpdateAfterBind = VK_TRUE;
  (*given).descriptorBindingStorageBufferUpdateAfterBind = VK_FALSE;
  (*given).descriptorBindingUniformTexelBufferUpdateAfterBind = VK_TRUE;
  (*given).descriptorBindingStorageTexelBufferUpdateAfterBind = VK_FALSE;
  (*given).descriptorBindingUpdateUnusedWhilePending = VK_TRUE;
  (*given).descriptorBindingPartiallyBound = VK_FALSE;
  (*given).descriptorBindingVariableDescriptorCount = VK_TRUE;
  (*given).runtimeDescriptorArray = VK_FALSE;
  (*given).samplerFilterMinmax = VK_TRUE;
  (*given).scalarBlockLayout = VK_FALSE;
  (*given).imagelessFramebuffer = VK_TRUE;
  (*given).uniformBufferStandardLayout = VK_FALSE;
  (*given).shaderSubgroupExtendedTypes = VK_TRUE;
  (*given).separateDepthStencilLayouts = VK_FALSE;
  (*given).hostQueryReset = VK_TRUE;
  (*given).timelineSemaphore = VK_FALSE;
  (*given).bufferDeviceAddress = VK_TRUE;
  (*given).bufferDeviceAddressCaptureReplay = VK_FALSE;
  (*given).bufferDeviceAddressMultiDevice = VK_TRUE;
  (*given).vulkanMemoryModel = VK_FALSE;
  (*given).vulkanMemoryModelDeviceScope = VK_TRUE;
  (*given).vulkanMemoryModelAvailabilityVisibilityChains = VK_FALSE;
  (*given).shaderOutputViewportIndex = VK_TRUE;
  (*given).shaderOutputLayer = VK_FALSE;
  (*given).subgroupBroadcastDynamicId = VK_TRUE;
}
void write_VkConformanceVersion(VkConformanceVersion *given) {
  (*given).major = 1;
  (*given).minor = 2;
  (*given).subminor = 3;
  (*given).patch = 4;
}
void write_VkPhysicalDeviceVulkan12Properties(VkPhysicalDeviceVulkan12Properties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_2_PROPERTIES;
  (*given).pNext = NULL;
  (*given).driverID = VK_DRIVER_ID_AMD_OPEN_SOURCE;
  strcpy((*given).driverName, "text 2");
  strcpy((*given).driverInfo, "text 3");
  (*given).conformanceVersion.major = 5;
  (*given).conformanceVersion.minor = 6;
  (*given).conformanceVersion.subminor = 7;
  (*given).conformanceVersion.patch = 8;
  (*given).denormBehaviorIndependence = VK_SHADER_FLOAT_CONTROLS_INDEPENDENCE_32_BIT_ONLY;
  (*given).roundingModeIndependence = VK_SHADER_FLOAT_CONTROLS_INDEPENDENCE_ALL;
  (*given).shaderSignedZeroInfNanPreserveFloat16 = VK_TRUE;
  (*given).shaderSignedZeroInfNanPreserveFloat32 = VK_FALSE;
  (*given).shaderSignedZeroInfNanPreserveFloat64 = VK_TRUE;
  (*given).shaderDenormPreserveFloat16 = VK_FALSE;
  (*given).shaderDenormPreserveFloat32 = VK_TRUE;
  (*given).shaderDenormPreserveFloat64 = VK_FALSE;
  (*given).shaderDenormFlushToZeroFloat16 = VK_TRUE;
  (*given).shaderDenormFlushToZeroFloat32 = VK_FALSE;
  (*given).shaderDenormFlushToZeroFloat64 = VK_TRUE;
  (*given).shaderRoundingModeRTEFloat16 = VK_FALSE;
  (*given).shaderRoundingModeRTEFloat32 = VK_TRUE;
  (*given).shaderRoundingModeRTEFloat64 = VK_FALSE;
  (*given).shaderRoundingModeRTZFloat16 = VK_TRUE;
  (*given).shaderRoundingModeRTZFloat32 = VK_FALSE;
  (*given).shaderRoundingModeRTZFloat64 = VK_TRUE;
  (*given).maxUpdateAfterBindDescriptorsInAllPools = 26u;
  (*given).shaderUniformBufferArrayNonUniformIndexingNative = VK_TRUE;
  (*given).shaderSampledImageArrayNonUniformIndexingNative = VK_FALSE;
  (*given).shaderStorageBufferArrayNonUniformIndexingNative = VK_TRUE;
  (*given).shaderStorageImageArrayNonUniformIndexingNative = VK_FALSE;
  (*given).shaderInputAttachmentArrayNonUniformIndexingNative = VK_TRUE;
  (*given).robustBufferAccessUpdateAfterBind = VK_FALSE;
  (*given).quadDivergentImplicitLod = VK_TRUE;
  (*given).maxPerStageDescriptorUpdateAfterBindSamplers = 34u;
  (*given).maxPerStageDescriptorUpdateAfterBindUniformBuffers = 35u;
  (*given).maxPerStageDescriptorUpdateAfterBindStorageBuffers = 36u;
  (*given).maxPerStageDescriptorUpdateAfterBindSampledImages = 37u;
  (*given).maxPerStageDescriptorUpdateAfterBindStorageImages = 38u;
  (*given).maxPerStageDescriptorUpdateAfterBindInputAttachments = 39u;
  (*given).maxPerStageUpdateAfterBindResources = 40u;
  (*given).maxDescriptorSetUpdateAfterBindSamplers = 41u;
  (*given).maxDescriptorSetUpdateAfterBindUniformBuffers = 42u;
  (*given).maxDescriptorSetUpdateAfterBindUniformBuffersDynamic = 43u;
  (*given).maxDescriptorSetUpdateAfterBindStorageBuffers = 44u;
  (*given).maxDescriptorSetUpdateAfterBindStorageBuffersDynamic = 45u;
  (*given).maxDescriptorSetUpdateAfterBindSampledImages = 46u;
  (*given).maxDescriptorSetUpdateAfterBindStorageImages = 47u;
  (*given).maxDescriptorSetUpdateAfterBindInputAttachments = 48u;
  (*given).supportedDepthResolveModes = (VK_RESOLVE_MODE_AVERAGE_BIT | VK_RESOLVE_MODE_MIN_BIT);
  (*given).supportedStencilResolveModes = (VK_RESOLVE_MODE_MIN_BIT | VK_RESOLVE_MODE_MAX_BIT);
  (*given).independentResolveNone = VK_TRUE;
  (*given).independentResolve = VK_FALSE;
  (*given).filterMinmaxSingleComponentFormats = VK_TRUE;
  (*given).filterMinmaxImageComponentMapping = VK_FALSE;
  (*given).maxTimelineSemaphoreValueDifference = 55000000000ULL;
  (*given).framebufferIntegerColorSampleCounts = (VK_SAMPLE_COUNT_1_BIT | VK_SAMPLE_COUNT_2_BIT);
}
int compare_VkImageFormatListCreateInfo(const VkImageFormatListCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_FORMAT_LIST_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).viewFormatCount == 2);
  CHECK((*given).pViewFormats[0] == VK_FORMAT_R4G4_UNORM_PACK8);
  CHECK((*given).pViewFormats[1] == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  return 0;
}
int compare_VkPhysicalDevice8BitStorageFeatures(const VkPhysicalDevice8BitStorageFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_8BIT_STORAGE_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).storageBuffer8BitAccess == VK_TRUE);
  CHECK((*given).uniformAndStorageBuffer8BitAccess == VK_FALSE);
  CHECK((*given).storagePushConstant8 == VK_TRUE);
  return 0;
}
void write_VkPhysicalDevice8BitStorageFeatures(VkPhysicalDevice8BitStorageFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_8BIT_STORAGE_FEATURES;
  (*given).pNext = NULL;
  (*given).storageBuffer8BitAccess = VK_TRUE;
  (*given).uniformAndStorageBuffer8BitAccess = VK_FALSE;
  (*given).storagePushConstant8 = VK_TRUE;
}
void write_VkPhysicalDeviceDriverProperties(VkPhysicalDeviceDriverProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES;
  (*given).pNext = NULL;
  (*given).driverID = VK_DRIVER_ID_AMD_OPEN_SOURCE;
  strcpy((*given).driverName, "text 2");
  strcpy((*given).driverInfo, "text 3");
  (*given).conformanceVersion.major = 5;
  (*given).conformanceVersion.minor = 6;
  (*given).conformanceVersion.subminor = 7;
  (*given).conformanceVersion.patch = 8;
}
int compare_VkPhysicalDeviceShaderAtomicInt64Features(const VkPhysicalDeviceShaderAtomicInt64Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_INT64_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderBufferInt64Atomics == VK_TRUE);
  CHECK((*given).shaderSharedInt64Atomics == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceShaderAtomicInt64Features(VkPhysicalDeviceShaderAtomicInt64Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_INT64_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderBufferInt64Atomics = VK_TRUE;
  (*given).shaderSharedInt64Atomics = VK_FALSE;
}
int compare_VkPhysicalDeviceShaderFloat16Int8Features(const VkPhysicalDeviceShaderFloat16Int8Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_FLOAT16_INT8_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderFloat16 == VK_TRUE);
  CHECK((*given).shaderInt8 == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceShaderFloat16Int8Features(VkPhysicalDeviceShaderFloat16Int8Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_FLOAT16_INT8_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderFloat16 = VK_TRUE;
  (*given).shaderInt8 = VK_FALSE;
}
void write_VkPhysicalDeviceFloatControlsProperties(VkPhysicalDeviceFloatControlsProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FLOAT_CONTROLS_PROPERTIES;
  (*given).pNext = NULL;
  (*given).denormBehaviorIndependence = VK_SHADER_FLOAT_CONTROLS_INDEPENDENCE_ALL;
  (*given).roundingModeIndependence = VK_SHADER_FLOAT_CONTROLS_INDEPENDENCE_NONE;
  (*given).shaderSignedZeroInfNanPreserveFloat16 = VK_TRUE;
  (*given).shaderSignedZeroInfNanPreserveFloat32 = VK_FALSE;
  (*given).shaderSignedZeroInfNanPreserveFloat64 = VK_TRUE;
  (*given).shaderDenormPreserveFloat16 = VK_FALSE;
  (*given).shaderDenormPreserveFloat32 = VK_TRUE;
  (*given).shaderDenormPreserveFloat64 = VK_FALSE;
  (*given).shaderDenormFlushToZeroFloat16 = VK_TRUE;
  (*given).shaderDenormFlushToZeroFloat32 = VK_FALSE;
  (*given).shaderDenormFlushToZeroFloat64 = VK_TRUE;
  (*given).shaderRoundingModeRTEFloat16 = VK_FALSE;
  (*given).shaderRoundingModeRTEFloat32 = VK_TRUE;
  (*given).shaderRoundingModeRTEFloat64 = VK_FALSE;
  (*given).shaderRoundingModeRTZFloat16 = VK_TRUE;
  (*given).shaderRoundingModeRTZFloat32 = VK_FALSE;
  (*given).shaderRoundingModeRTZFloat64 = VK_TRUE;
}
int compare_VkDescriptorSetLayoutBindingFlagsCreateInfo(const VkDescriptorSetLayoutBindingFlagsCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_BINDING_FLAGS_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).bindingCount == 2);
  CHECK((*given).pBindingFlags[0] == (VK_DESCRIPTOR_BINDING_UPDATE_UNUSED_WHILE_PENDING_BIT | VK_DESCRIPTOR_BINDING_PARTIALLY_BOUND_BIT));
  CHECK((*given).pBindingFlags[1] == (VK_DESCRIPTOR_BINDING_PARTIALLY_BOUND_BIT | VK_DESCRIPTOR_BINDING_VARIABLE_DESCRIPTOR_COUNT_BIT));
  return 0;
}
int compare_VkPhysicalDeviceDescriptorIndexingFeatures(const VkPhysicalDeviceDescriptorIndexingFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DESCRIPTOR_INDEXING_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderInputAttachmentArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).shaderUniformTexelBufferArrayDynamicIndexing == VK_FALSE);
  CHECK((*given).shaderStorageTexelBufferArrayDynamicIndexing == VK_TRUE);
  CHECK((*given).shaderUniformBufferArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).shaderSampledImageArrayNonUniformIndexing == VK_TRUE);
  CHECK((*given).shaderStorageBufferArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).shaderStorageImageArrayNonUniformIndexing == VK_TRUE);
  CHECK((*given).shaderInputAttachmentArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).shaderUniformTexelBufferArrayNonUniformIndexing == VK_TRUE);
  CHECK((*given).shaderStorageTexelBufferArrayNonUniformIndexing == VK_FALSE);
  CHECK((*given).descriptorBindingUniformBufferUpdateAfterBind == VK_TRUE);
  CHECK((*given).descriptorBindingSampledImageUpdateAfterBind == VK_FALSE);
  CHECK((*given).descriptorBindingStorageImageUpdateAfterBind == VK_TRUE);
  CHECK((*given).descriptorBindingStorageBufferUpdateAfterBind == VK_FALSE);
  CHECK((*given).descriptorBindingUniformTexelBufferUpdateAfterBind == VK_TRUE);
  CHECK((*given).descriptorBindingStorageTexelBufferUpdateAfterBind == VK_FALSE);
  CHECK((*given).descriptorBindingUpdateUnusedWhilePending == VK_TRUE);
  CHECK((*given).descriptorBindingPartiallyBound == VK_FALSE);
  CHECK((*given).descriptorBindingVariableDescriptorCount == VK_TRUE);
  CHECK((*given).runtimeDescriptorArray == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceDescriptorIndexingFeatures(VkPhysicalDeviceDescriptorIndexingFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DESCRIPTOR_INDEXING_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderInputAttachmentArrayDynamicIndexing = VK_TRUE;
  (*given).shaderUniformTexelBufferArrayDynamicIndexing = VK_FALSE;
  (*given).shaderStorageTexelBufferArrayDynamicIndexing = VK_TRUE;
  (*given).shaderUniformBufferArrayNonUniformIndexing = VK_FALSE;
  (*given).shaderSampledImageArrayNonUniformIndexing = VK_TRUE;
  (*given).shaderStorageBufferArrayNonUniformIndexing = VK_FALSE;
  (*given).shaderStorageImageArrayNonUniformIndexing = VK_TRUE;
  (*given).shaderInputAttachmentArrayNonUniformIndexing = VK_FALSE;
  (*given).shaderUniformTexelBufferArrayNonUniformIndexing = VK_TRUE;
  (*given).shaderStorageTexelBufferArrayNonUniformIndexing = VK_FALSE;
  (*given).descriptorBindingUniformBufferUpdateAfterBind = VK_TRUE;
  (*given).descriptorBindingSampledImageUpdateAfterBind = VK_FALSE;
  (*given).descriptorBindingStorageImageUpdateAfterBind = VK_TRUE;
  (*given).descriptorBindingStorageBufferUpdateAfterBind = VK_FALSE;
  (*given).descriptorBindingUniformTexelBufferUpdateAfterBind = VK_TRUE;
  (*given).descriptorBindingStorageTexelBufferUpdateAfterBind = VK_FALSE;
  (*given).descriptorBindingUpdateUnusedWhilePending = VK_TRUE;
  (*given).descriptorBindingPartiallyBound = VK_FALSE;
  (*given).descriptorBindingVariableDescriptorCount = VK_TRUE;
  (*given).runtimeDescriptorArray = VK_FALSE;
}
void write_VkPhysicalDeviceDescriptorIndexingProperties(VkPhysicalDeviceDescriptorIndexingProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DESCRIPTOR_INDEXING_PROPERTIES;
  (*given).pNext = NULL;
  (*given).maxUpdateAfterBindDescriptorsInAllPools = 1u;
  (*given).shaderUniformBufferArrayNonUniformIndexingNative = VK_FALSE;
  (*given).shaderSampledImageArrayNonUniformIndexingNative = VK_TRUE;
  (*given).shaderStorageBufferArrayNonUniformIndexingNative = VK_FALSE;
  (*given).shaderStorageImageArrayNonUniformIndexingNative = VK_TRUE;
  (*given).shaderInputAttachmentArrayNonUniformIndexingNative = VK_FALSE;
  (*given).robustBufferAccessUpdateAfterBind = VK_TRUE;
  (*given).quadDivergentImplicitLod = VK_FALSE;
  (*given).maxPerStageDescriptorUpdateAfterBindSamplers = 9u;
  (*given).maxPerStageDescriptorUpdateAfterBindUniformBuffers = 10u;
  (*given).maxPerStageDescriptorUpdateAfterBindStorageBuffers = 11u;
  (*given).maxPerStageDescriptorUpdateAfterBindSampledImages = 12u;
  (*given).maxPerStageDescriptorUpdateAfterBindStorageImages = 13u;
  (*given).maxPerStageDescriptorUpdateAfterBindInputAttachments = 14u;
  (*given).maxPerStageUpdateAfterBindResources = 15u;
  (*given).maxDescriptorSetUpdateAfterBindSamplers = 16u;
  (*given).maxDescriptorSetUpdateAfterBindUniformBuffers = 17u;
  (*given).maxDescriptorSetUpdateAfterBindUniformBuffersDynamic = 18u;
  (*given).maxDescriptorSetUpdateAfterBindStorageBuffers = 19u;
  (*given).maxDescriptorSetUpdateAfterBindStorageBuffersDynamic = 20u;
  (*given).maxDescriptorSetUpdateAfterBindSampledImages = 21u;
  (*given).maxDescriptorSetUpdateAfterBindStorageImages = 22u;
  (*given).maxDescriptorSetUpdateAfterBindInputAttachments = 23u;
}
int compare_VkDescriptorSetVariableDescriptorCountAllocateInfo(const VkDescriptorSetVariableDescriptorCountAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_SET_VARIABLE_DESCRIPTOR_COUNT_ALLOCATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).descriptorSetCount == 2);
  CHECK((*given).pDescriptorCounts[0] == 1u);
  CHECK((*given).pDescriptorCounts[1] == 2u);
  return 0;
}
void write_VkDescriptorSetVariableDescriptorCountLayoutSupport(VkDescriptorSetVariableDescriptorCountLayoutSupport *given) {
  (*given).sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_VARIABLE_DESCRIPTOR_COUNT_LAYOUT_SUPPORT;
  (*given).pNext = NULL;
  (*given).maxVariableDescriptorCount = 1u;
}
int compare_VkSubpassDescriptionDepthStencilResolve(const VkSubpassDescriptionDepthStencilResolve *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE);
  CHECK((*given).pNext == NULL);
  CHECK((*given).depthResolveMode == VK_RESOLVE_MODE_SAMPLE_ZERO_BIT);
  CHECK((*given).stencilResolveMode == VK_RESOLVE_MODE_AVERAGE_BIT);
  CHECK((*(*given).pDepthStencilResolveAttachment).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2);
  CHECK((*(*given).pDepthStencilResolveAttachment).pNext == NULL);
  CHECK((*(*given).pDepthStencilResolveAttachment).attachment == 4u);
  CHECK((*(*given).pDepthStencilResolveAttachment).layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
  CHECK((*(*given).pDepthStencilResolveAttachment).aspectMask == (VK_IMAGE_ASPECT_COLOR_BIT | VK_IMAGE_ASPECT_PLANE_2_BIT));
  return 0;
}
void write_VkPhysicalDeviceDepthStencilResolveProperties(VkPhysicalDeviceDepthStencilResolveProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DEPTH_STENCIL_RESOLVE_PROPERTIES;
  (*given).pNext = NULL;
  (*given).supportedDepthResolveModes = (VK_RESOLVE_MODE_AVERAGE_BIT | VK_RESOLVE_MODE_MIN_BIT);
  (*given).supportedStencilResolveModes = (VK_RESOLVE_MODE_MIN_BIT | VK_RESOLVE_MODE_MAX_BIT);
  (*given).independentResolveNone = VK_TRUE;
  (*given).independentResolve = VK_FALSE;
}
int compare_VkImageStencilUsageCreateInfo(const VkImageStencilUsageCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_STENCIL_USAGE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).stencilUsage == (VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT));
  return 0;
}
int compare_VkSamplerReductionModeCreateInfo(const VkSamplerReductionModeCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SAMPLER_REDUCTION_MODE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).reductionMode == VK_SAMPLER_REDUCTION_MODE_MIN);
  return 0;
}
void write_VkPhysicalDeviceSamplerFilterMinmaxProperties(VkPhysicalDeviceSamplerFilterMinmaxProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SAMPLER_FILTER_MINMAX_PROPERTIES;
  (*given).pNext = NULL;
  (*given).filterMinmaxSingleComponentFormats = VK_TRUE;
  (*given).filterMinmaxImageComponentMapping = VK_FALSE;
}
int compare_VkPhysicalDeviceVulkanMemoryModelFeatures(const VkPhysicalDeviceVulkanMemoryModelFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_MEMORY_MODEL_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).vulkanMemoryModel == VK_TRUE);
  CHECK((*given).vulkanMemoryModelDeviceScope == VK_FALSE);
  CHECK((*given).vulkanMemoryModelAvailabilityVisibilityChains == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceVulkanMemoryModelFeatures(VkPhysicalDeviceVulkanMemoryModelFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_MEMORY_MODEL_FEATURES;
  (*given).pNext = NULL;
  (*given).vulkanMemoryModel = VK_TRUE;
  (*given).vulkanMemoryModelDeviceScope = VK_FALSE;
  (*given).vulkanMemoryModelAvailabilityVisibilityChains = VK_TRUE;
}
int compare_VkPhysicalDeviceImagelessFramebufferFeatures(const VkPhysicalDeviceImagelessFramebufferFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGELESS_FRAMEBUFFER_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).imagelessFramebuffer == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceImagelessFramebufferFeatures(VkPhysicalDeviceImagelessFramebufferFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGELESS_FRAMEBUFFER_FEATURES;
  (*given).pNext = NULL;
  (*given).imagelessFramebuffer = VK_TRUE;
}
int compare_VkFramebufferAttachmentImageInfo(const VkFramebufferAttachmentImageInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENT_IMAGE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_IMAGE_CREATE_SPARSE_RESIDENCY_BIT | VK_IMAGE_CREATE_SPARSE_ALIASED_BIT));
  CHECK((*given).usage == (VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_STORAGE_BIT));
  CHECK((*given).width == 3u);
  CHECK((*given).height == 4u);
  CHECK((*given).layerCount == 5u);
  CHECK((*given).viewFormatCount == 2);
  CHECK((*given).pViewFormats[0] == VK_FORMAT_R5G5B5A1_UNORM_PACK16);
  CHECK((*given).pViewFormats[1] == VK_FORMAT_B5G5R5A1_UNORM_PACK16);
  return 0;
}
int compare_VkFramebufferAttachmentsCreateInfo(const VkFramebufferAttachmentsCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENTS_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).attachmentImageInfoCount == 2);
  CHECK((*given).pAttachmentImageInfos[0].sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENT_IMAGE_INFO);
  CHECK((*given).pAttachmentImageInfos[0].pNext == NULL);
  CHECK((*given).pAttachmentImageInfos[0].flags == (VK_IMAGE_CREATE_SPARSE_ALIASED_BIT | VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT));
  CHECK((*given).pAttachmentImageInfos[0].usage == (VK_IMAGE_USAGE_STORAGE_BIT | VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT));
  CHECK((*given).pAttachmentImageInfos[0].width == 4u);
  CHECK((*given).pAttachmentImageInfos[0].height == 5u);
  CHECK((*given).pAttachmentImageInfos[0].layerCount == 6u);
  CHECK((*given).pAttachmentImageInfos[0].viewFormatCount == 2);
  CHECK((*given).pAttachmentImageInfos[0].pViewFormats[0] == VK_FORMAT_B5G5R5A1_UNORM_PACK16);
  CHECK((*given).pAttachmentImageInfos[0].pViewFormats[1] == VK_FORMAT_A1R5G5B5_UNORM_PACK16);
  CHECK((*given).pAttachmentImageInfos[1].sType == VK_STRUCTURE_TYPE_FRAMEBUFFER_ATTACHMENT_IMAGE_INFO);
  CHECK((*given).pAttachmentImageInfos[1].pNext == NULL);
  CHECK((*given).pAttachmentImageInfos[1].flags == (VK_IMAGE_CREATE_DISJOINT_BIT | VK_IMAGE_CREATE_PROTECTED_BIT));
  CHECK((*given).pAttachmentImageInfos[1].usage == (VK_IMAGE_USAGE_STORAGE_BIT | VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT));
  CHECK((*given).pAttachmentImageInfos[1].width == 12u);
  CHECK((*given).pAttachmentImageInfos[1].height == 13u);
  CHECK((*given).pAttachmentImageInfos[1].layerCount == 14u);
  CHECK((*given).pAttachmentImageInfos[1].viewFormatCount == 2);
  CHECK((*given).pAttachmentImageInfos[1].pViewFormats[0] == VK_FORMAT_R8_SRGB);
  CHECK((*given).pAttachmentImageInfos[1].pViewFormats[1] == VK_FORMAT_R8G8_UNORM);
  return 0;
}
int compare_VkRenderPassAttachmentBeginInfo(const VkRenderPassAttachmentBeginInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_RENDER_PASS_ATTACHMENT_BEGIN_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).attachmentCount == 2);
  CHECK((*given).pAttachments[0] == (VkImageView)(void *)16);
  CHECK((*given).pAttachments[1] == (VkImageView)(void *)32);
  return 0;
}
int compare_VkPhysicalDeviceUniformBufferStandardLayoutFeatures(const VkPhysicalDeviceUniformBufferStandardLayoutFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_UNIFORM_BUFFER_STANDARD_LAYOUT_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).uniformBufferStandardLayout == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceUniformBufferStandardLayoutFeatures(VkPhysicalDeviceUniformBufferStandardLayoutFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_UNIFORM_BUFFER_STANDARD_LAYOUT_FEATURES;
  (*given).pNext = NULL;
  (*given).uniformBufferStandardLayout = VK_TRUE;
}
int compare_VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures(const VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_SUBGROUP_EXTENDED_TYPES_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderSubgroupExtendedTypes == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures(VkPhysicalDeviceShaderSubgroupExtendedTypesFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_SUBGROUP_EXTENDED_TYPES_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderSubgroupExtendedTypes = VK_TRUE;
}
int compare_VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures(const VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SEPARATE_DEPTH_STENCIL_LAYOUTS_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).separateDepthStencilLayouts == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures(VkPhysicalDeviceSeparateDepthStencilLayoutsFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SEPARATE_DEPTH_STENCIL_LAYOUTS_FEATURES;
  (*given).pNext = NULL;
  (*given).separateDepthStencilLayouts = VK_TRUE;
}
int compare_VkAttachmentReferenceStencilLayout(const VkAttachmentReferenceStencilLayout *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_STENCIL_LAYOUT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).stencilLayout == VK_IMAGE_LAYOUT_GENERAL);
  return 0;
}
int compare_VkAttachmentDescriptionStencilLayout(const VkAttachmentDescriptionStencilLayout *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_STENCIL_LAYOUT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).stencilInitialLayout == VK_IMAGE_LAYOUT_GENERAL);
  CHECK((*given).stencilFinalLayout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
  return 0;
}
int compare_VkPhysicalDeviceHostQueryResetFeatures(const VkPhysicalDeviceHostQueryResetFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_HOST_QUERY_RESET_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).hostQueryReset == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceHostQueryResetFeatures(VkPhysicalDeviceHostQueryResetFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_HOST_QUERY_RESET_FEATURES;
  (*given).pNext = NULL;
  (*given).hostQueryReset = VK_TRUE;
}
int compare_VkPhysicalDeviceTimelineSemaphoreFeatures(const VkPhysicalDeviceTimelineSemaphoreFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TIMELINE_SEMAPHORE_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).timelineSemaphore == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceTimelineSemaphoreFeatures(VkPhysicalDeviceTimelineSemaphoreFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TIMELINE_SEMAPHORE_FEATURES;
  (*given).pNext = NULL;
  (*given).timelineSemaphore = VK_TRUE;
}
void write_VkPhysicalDeviceTimelineSemaphoreProperties(VkPhysicalDeviceTimelineSemaphoreProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TIMELINE_SEMAPHORE_PROPERTIES;
  (*given).pNext = NULL;
  (*given).maxTimelineSemaphoreValueDifference = 1000000000ULL;
}
int compare_VkSemaphoreTypeCreateInfo(const VkSemaphoreTypeCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_SEMAPHORE_TYPE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).semaphoreType == VK_SEMAPHORE_TYPE_TIMELINE);
  CHECK((*given).initialValue == 2000000000ULL);
  return 0;
}
int compare_VkTimelineSemaphoreSubmitInfo(const VkTimelineSemaphoreSubmitInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_TIMELINE_SEMAPHORE_SUBMIT_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).waitSemaphoreValueCount == 2);
  CHECK((*given).pWaitSemaphoreValues[0] == 1000000000ULL);
  CHECK((*given).pWaitSemaphoreValues[1] == 2000000000ULL);
  CHECK((*given).signalSemaphoreValueCount == 2);
  CHECK((*given).pSignalSemaphoreValues[0] == 3000000000ULL);
  CHECK((*given).pSignalSemaphoreValues[1] == 4000000000ULL);
  return 0;
}
int compare_VkPhysicalDeviceBufferDeviceAddressFeatures(const VkPhysicalDeviceBufferDeviceAddressFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_BUFFER_DEVICE_ADDRESS_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).bufferDeviceAddress == VK_TRUE);
  CHECK((*given).bufferDeviceAddressCaptureReplay == VK_FALSE);
  CHECK((*given).bufferDeviceAddressMultiDevice == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceBufferDeviceAddressFeatures(VkPhysicalDeviceBufferDeviceAddressFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_BUFFER_DEVICE_ADDRESS_FEATURES;
  (*given).pNext = NULL;
  (*given).bufferDeviceAddress = VK_TRUE;
  (*given).bufferDeviceAddressCaptureReplay = VK_FALSE;
  (*given).bufferDeviceAddressMultiDevice = VK_TRUE;
}
int compare_VkBufferOpaqueCaptureAddressCreateInfo(const VkBufferOpaqueCaptureAddressCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BUFFER_OPAQUE_CAPTURE_ADDRESS_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).opaqueCaptureAddress == 1000000000ULL);
  return 0;
}
int compare_VkMemoryOpaqueCaptureAddressAllocateInfo(const VkMemoryOpaqueCaptureAddressAllocateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_MEMORY_OPAQUE_CAPTURE_ADDRESS_ALLOCATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).opaqueCaptureAddress == 1000000000ULL);
  return 0;
}
int compare_VkPhysicalDeviceVulkan13Features(const VkPhysicalDeviceVulkan13Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).robustImageAccess == VK_TRUE);
  CHECK((*given).inlineUniformBlock == VK_FALSE);
  CHECK((*given).descriptorBindingInlineUniformBlockUpdateAfterBind == VK_TRUE);
  CHECK((*given).pipelineCreationCacheControl == VK_FALSE);
  CHECK((*given).privateData == VK_TRUE);
  CHECK((*given).shaderDemoteToHelperInvocation == VK_FALSE);
  CHECK((*given).shaderTerminateInvocation == VK_TRUE);
  CHECK((*given).subgroupSizeControl == VK_FALSE);
  CHECK((*given).computeFullSubgroups == VK_TRUE);
  CHECK((*given).synchronization2 == VK_FALSE);
  CHECK((*given).textureCompressionASTC_HDR == VK_TRUE);
  CHECK((*given).shaderZeroInitializeWorkgroupMemory == VK_FALSE);
  CHECK((*given).dynamicRendering == VK_TRUE);
  CHECK((*given).shaderIntegerDotProduct == VK_FALSE);
  CHECK((*given).maintenance4 == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceVulkan13Features(VkPhysicalDeviceVulkan13Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES;
  (*given).pNext = NULL;
  (*given).robustImageAccess = VK_TRUE;
  (*given).inlineUniformBlock = VK_FALSE;
  (*given).descriptorBindingInlineUniformBlockUpdateAfterBind = VK_TRUE;
  (*given).pipelineCreationCacheControl = VK_FALSE;
  (*given).privateData = VK_TRUE;
  (*given).shaderDemoteToHelperInvocation = VK_FALSE;
  (*given).shaderTerminateInvocation = VK_TRUE;
  (*given).subgroupSizeControl = VK_FALSE;
  (*given).computeFullSubgroups = VK_TRUE;
  (*given).synchronization2 = VK_FALSE;
  (*given).textureCompressionASTC_HDR = VK_TRUE;
  (*given).shaderZeroInitializeWorkgroupMemory = VK_FALSE;
  (*given).dynamicRendering = VK_TRUE;
  (*given).shaderIntegerDotProduct = VK_FALSE;
  (*given).maintenance4 = VK_TRUE;
}
void write_VkPhysicalDeviceVulkan13Properties(VkPhysicalDeviceVulkan13Properties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_PROPERTIES;
  (*given).pNext = NULL;
  (*given).minSubgroupSize = 1u;
  (*given).maxSubgroupSize = 2u;
  (*given).maxComputeWorkgroupSubgroups = 3u;
  (*given).requiredSubgroupSizeStages = (VK_SHADER_STAGE_FRAGMENT_BIT | VK_SHADER_STAGE_COMPUTE_BIT);
  (*given).maxInlineUniformBlockSize = 5u;
  (*given).maxPerStageDescriptorInlineUniformBlocks = 6u;
  (*given).maxPerStageDescriptorUpdateAfterBindInlineUniformBlocks = 7u;
  (*given).maxDescriptorSetInlineUniformBlocks = 8u;
  (*given).maxDescriptorSetUpdateAfterBindInlineUniformBlocks = 9u;
  (*given).maxInlineUniformTotalSize = 10u;
  (*given).integerDotProduct8BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProduct8BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProduct8BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProduct4x8BitPackedUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProduct4x8BitPackedSignedAccelerated = VK_TRUE;
  (*given).integerDotProduct4x8BitPackedMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProduct16BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProduct16BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProduct16BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProduct32BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProduct32BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProduct32BitMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProduct64BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProduct64BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProduct64BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating8BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating8BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating8BitMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating4x8BitPackedUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating4x8BitPackedSignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating4x8BitPackedMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating16BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating16BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating16BitMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating32BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating32BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating32BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating64BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating64BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating64BitMixedSignednessAccelerated = VK_FALSE;
  (*given).storageTexelBufferOffsetAlignmentBytes = 41000000000ULL;
  (*given).storageTexelBufferOffsetSingleTexelAlignment = VK_FALSE;
  (*given).uniformTexelBufferOffsetAlignmentBytes = 43000000000ULL;
  (*given).uniformTexelBufferOffsetSingleTexelAlignment = VK_FALSE;
  (*given).maxBufferSize = 45000000000ULL;
}
int compare_VkPhysicalDeviceShaderTerminateInvocationFeatures(const VkPhysicalDeviceShaderTerminateInvocationFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_TERMINATE_INVOCATION_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderTerminateInvocation == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceShaderTerminateInvocationFeatures(VkPhysicalDeviceShaderTerminateInvocationFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_TERMINATE_INVOCATION_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderTerminateInvocation = VK_TRUE;
}
int compare_VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures(const VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_DEMOTE_TO_HELPER_INVOCATION_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderDemoteToHelperInvocation == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures(VkPhysicalDeviceShaderDemoteToHelperInvocationFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_DEMOTE_TO_HELPER_INVOCATION_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderDemoteToHelperInvocation = VK_TRUE;
}
int compare_VkPhysicalDevicePrivateDataFeatures(const VkPhysicalDevicePrivateDataFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PRIVATE_DATA_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).privateData == VK_TRUE);
  return 0;
}
void write_VkPhysicalDevicePrivateDataFeatures(VkPhysicalDevicePrivateDataFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PRIVATE_DATA_FEATURES;
  (*given).pNext = NULL;
  (*given).privateData = VK_TRUE;
}
int compare_VkDevicePrivateDataCreateInfo(const VkDevicePrivateDataCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_PRIVATE_DATA_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).privateDataSlotRequestCount == 1u);
  return 0;
}
int compare_VkPhysicalDevicePipelineCreationCacheControlFeatures(const VkPhysicalDevicePipelineCreationCacheControlFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PIPELINE_CREATION_CACHE_CONTROL_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).pipelineCreationCacheControl == VK_TRUE);
  return 0;
}
void write_VkPhysicalDevicePipelineCreationCacheControlFeatures(VkPhysicalDevicePipelineCreationCacheControlFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PIPELINE_CREATION_CACHE_CONTROL_FEATURES;
  (*given).pNext = NULL;
  (*given).pipelineCreationCacheControl = VK_TRUE;
}
int compare_VkPhysicalDeviceSynchronization2Features(const VkPhysicalDeviceSynchronization2Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SYNCHRONIZATION_2_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).synchronization2 == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceSynchronization2Features(VkPhysicalDeviceSynchronization2Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SYNCHRONIZATION_2_FEATURES;
  (*given).pNext = NULL;
  (*given).synchronization2 = VK_TRUE;
}
int compare_VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures(const VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ZERO_INITIALIZE_WORKGROUP_MEMORY_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderZeroInitializeWorkgroupMemory == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures(VkPhysicalDeviceZeroInitializeWorkgroupMemoryFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_ZERO_INITIALIZE_WORKGROUP_MEMORY_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderZeroInitializeWorkgroupMemory = VK_TRUE;
}
int compare_VkPhysicalDeviceImageRobustnessFeatures(const VkPhysicalDeviceImageRobustnessFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGE_ROBUSTNESS_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).robustImageAccess == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceImageRobustnessFeatures(VkPhysicalDeviceImageRobustnessFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGE_ROBUSTNESS_FEATURES;
  (*given).pNext = NULL;
  (*given).robustImageAccess = VK_TRUE;
}
int compare_VkPhysicalDeviceSubgroupSizeControlFeatures(const VkPhysicalDeviceSubgroupSizeControlFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SUBGROUP_SIZE_CONTROL_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).subgroupSizeControl == VK_TRUE);
  CHECK((*given).computeFullSubgroups == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceSubgroupSizeControlFeatures(VkPhysicalDeviceSubgroupSizeControlFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SUBGROUP_SIZE_CONTROL_FEATURES;
  (*given).pNext = NULL;
  (*given).subgroupSizeControl = VK_TRUE;
  (*given).computeFullSubgroups = VK_FALSE;
}
void write_VkPhysicalDeviceSubgroupSizeControlProperties(VkPhysicalDeviceSubgroupSizeControlProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SUBGROUP_SIZE_CONTROL_PROPERTIES;
  (*given).pNext = NULL;
  (*given).minSubgroupSize = 1u;
  (*given).maxSubgroupSize = 2u;
  (*given).maxComputeWorkgroupSubgroups = 3u;
  (*given).requiredSubgroupSizeStages = (VK_SHADER_STAGE_FRAGMENT_BIT | VK_SHADER_STAGE_COMPUTE_BIT);
}
int compare_VkPipelineShaderStageRequiredSubgroupSizeCreateInfo(const VkPipelineShaderStageRequiredSubgroupSizeCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_REQUIRED_SUBGROUP_SIZE_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).requiredSubgroupSize == 1u);
  return 0;
}
int compare_VkPhysicalDeviceInlineUniformBlockFeatures(const VkPhysicalDeviceInlineUniformBlockFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_INLINE_UNIFORM_BLOCK_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).inlineUniformBlock == VK_TRUE);
  CHECK((*given).descriptorBindingInlineUniformBlockUpdateAfterBind == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceInlineUniformBlockFeatures(VkPhysicalDeviceInlineUniformBlockFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_INLINE_UNIFORM_BLOCK_FEATURES;
  (*given).pNext = NULL;
  (*given).inlineUniformBlock = VK_TRUE;
  (*given).descriptorBindingInlineUniformBlockUpdateAfterBind = VK_FALSE;
}
void write_VkPhysicalDeviceInlineUniformBlockProperties(VkPhysicalDeviceInlineUniformBlockProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_INLINE_UNIFORM_BLOCK_PROPERTIES;
  (*given).pNext = NULL;
  (*given).maxInlineUniformBlockSize = 1u;
  (*given).maxPerStageDescriptorInlineUniformBlocks = 2u;
  (*given).maxPerStageDescriptorUpdateAfterBindInlineUniformBlocks = 3u;
  (*given).maxDescriptorSetInlineUniformBlocks = 4u;
  (*given).maxDescriptorSetUpdateAfterBindInlineUniformBlocks = 5u;
}
int compare_VkWriteDescriptorSetInlineUniformBlock(const VkWriteDescriptorSetInlineUniformBlock *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET_INLINE_UNIFORM_BLOCK);
  CHECK((*given).pNext == NULL);
  CHECK((*given).dataSize == 2);
  CHECK(((const unsigned char *)(*given).pData)[0] == 1);
  CHECK(((const unsigned char *)(*given).pData)[1] == 2);
  return 0;
}
int compare_VkDescriptorPoolInlineUniformBlockCreateInfo(const VkDescriptorPoolInlineUniformBlockCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_INLINE_UNIFORM_BLOCK_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).maxInlineUniformBlockBindings == 1u);
  return 0;
}
int compare_VkPhysicalDeviceTextureCompressionASTCHDRFeatures(const VkPhysicalDeviceTextureCompressionASTCHDRFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TEXTURE_COMPRESSION_ASTC_HDR_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).textureCompressionASTC_HDR == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceTextureCompressionASTCHDRFeatures(VkPhysicalDeviceTextureCompressionASTCHDRFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TEXTURE_COMPRESSION_ASTC_HDR_FEATURES;
  (*given).pNext = NULL;
  (*given).textureCompressionASTC_HDR = VK_TRUE;
}
int compare_VkPipelineRenderingCreateInfo(const VkPipelineRenderingCreateInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).viewMask == 1u);
  CHECK((*given).colorAttachmentCount == 2);
  CHECK((*given).pColorAttachmentFormats[0] == VK_FORMAT_R4G4B4A4_UNORM_PACK16);
  CHECK((*given).pColorAttachmentFormats[1] == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK((*given).depthAttachmentFormat == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*given).stencilAttachmentFormat == VK_FORMAT_B5G6R5_UNORM_PACK16);
  return 0;
}
int compare_VkPhysicalDeviceDynamicRenderingFeatures(const VkPhysicalDeviceDynamicRenderingFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DYNAMIC_RENDERING_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).dynamicRendering == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceDynamicRenderingFeatures(VkPhysicalDeviceDynamicRenderingFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DYNAMIC_RENDERING_FEATURES;
  (*given).pNext = NULL;
  (*given).dynamicRendering = VK_TRUE;
}
int compare_VkCommandBufferInheritanceRenderingInfo(const VkCommandBufferInheritanceRenderingInfo *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_COMMAND_BUFFER_INHERITANCE_RENDERING_INFO);
  CHECK((*given).pNext == NULL);
  CHECK((*given).flags == (VK_RENDERING_SUSPENDING_BIT | VK_RENDERING_RESUMING_BIT));
  CHECK((*given).viewMask == 2u);
  CHECK((*given).colorAttachmentCount == 2);
  CHECK((*given).pColorAttachmentFormats[0] == VK_FORMAT_B4G4R4A4_UNORM_PACK16);
  CHECK((*given).pColorAttachmentFormats[1] == VK_FORMAT_R5G6B5_UNORM_PACK16);
  CHECK((*given).depthAttachmentFormat == VK_FORMAT_B5G6R5_UNORM_PACK16);
  CHECK((*given).stencilAttachmentFormat == VK_FORMAT_R5G5B5A1_UNORM_PACK16);
  CHECK((*given).rasterizationSamples == VK_SAMPLE_COUNT_1_BIT);
  return 0;
}
int compare_VkPhysicalDeviceShaderIntegerDotProductFeatures(const VkPhysicalDeviceShaderIntegerDotProductFeatures *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_INTEGER_DOT_PRODUCT_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderIntegerDotProduct == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceShaderIntegerDotProductFeatures(VkPhysicalDeviceShaderIntegerDotProductFeatures *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_INTEGER_DOT_PRODUCT_FEATURES;
  (*given).pNext = NULL;
  (*given).shaderIntegerDotProduct = VK_TRUE;
}
void write_VkPhysicalDeviceShaderIntegerDotProductProperties(VkPhysicalDeviceShaderIntegerDotProductProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_INTEGER_DOT_PRODUCT_PROPERTIES;
  (*given).pNext = NULL;
  (*given).integerDotProduct8BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProduct8BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProduct8BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProduct4x8BitPackedUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProduct4x8BitPackedSignedAccelerated = VK_TRUE;
  (*given).integerDotProduct4x8BitPackedMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProduct16BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProduct16BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProduct16BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProduct32BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProduct32BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProduct32BitMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProduct64BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProduct64BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProduct64BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating8BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating8BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating8BitMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating4x8BitPackedUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating4x8BitPackedSignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating4x8BitPackedMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating16BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating16BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating16BitMixedSignednessAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating32BitUnsignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating32BitSignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating32BitMixedSignednessAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating64BitUnsignedAccelerated = VK_FALSE;
  (*given).integerDotProductAccumulatingSaturating64BitSignedAccelerated = VK_TRUE;
  (*given).integerDotProductAccumulatingSaturating64BitMixedSignednessAccelerated = VK_FALSE;
}
void write_VkPhysicalDeviceTexelBufferAlignmentProperties(VkPhysicalDeviceTexelBufferAlignmentProperties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_TEXEL_BUFFER_ALIGNMENT_PROPERTIES;
  (*given).pNext = NULL;
  (*given).storageTexelBufferOffsetAlignmentBytes = 1000000000ULL;
  (*given).storageTexelBufferOffsetSingleTexelAlignment = VK_FALSE;
  (*given).uniformTexelBufferOffsetAlignmentBytes = 3000000000ULL;
  (*given).uniformTexelBufferOffsetSingleTexelAlignment = VK_FALSE;
}
void write_VkFormatProperties3(VkFormatProperties3 *given) {
  (*given).sType = VK_STRUCTURE_TYPE_FORMAT_PROPERTIES_3;
  (*given).pNext = NULL;
  (*given).linearTilingFeatures = (VK_FORMAT_FEATURE_2_STORAGE_IMAGE_BIT | VK_FORMAT_FEATURE_2_STORAGE_IMAGE_ATOMIC_BIT);
  (*given).optimalTilingFeatures = (VK_FORMAT_FEATURE_2_STORAGE_IMAGE_ATOMIC_BIT | VK_FORMAT_FEATURE_2_UNIFORM_TEXEL_BUFFER_BIT);
  (*given).bufferFeatures = (VK_FORMAT_FEATURE_2_UNIFORM_TEXEL_BUFFER_BIT | VK_FORMAT_FEATURE_2_STORAGE_TEXEL_BUFFER_BIT);
}
int compare_VkPhysicalDeviceMaintenance4Features(const VkPhysicalDeviceMaintenance4Features *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_4_FEATURES);
  CHECK((*given).pNext == NULL);
  CHECK((*given).maintenance4 == VK_TRUE);
  return 0;
}
void write_VkPhysicalDeviceMaintenance4Features(VkPhysicalDeviceMaintenance4Features *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_4_FEATURES;
  (*given).pNext = NULL;
  (*given).maintenance4 = VK_TRUE;
}
void write_VkPhysicalDeviceMaintenance4Properties(VkPhysicalDeviceMaintenance4Properties *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MAINTENANCE_4_PROPERTIES;
  (*given).pNext = NULL;
  (*given).maxBufferSize = 1000000000ULL;
}
int compare_VkImageSwapchainCreateInfoKHR(const VkImageSwapchainCreateInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_IMAGE_SWAPCHAIN_CREATE_INFO_KHR);
  CHECK((*given).pNext == NULL);
  CHECK((*given).swapchain == (VkSwapchainKHR)(void *)16);
  return 0;
}
int compare_VkBindImageMemorySwapchainInfoKHR(const VkBindImageMemorySwapchainInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_BIND_IMAGE_MEMORY_SWAPCHAIN_INFO_KHR);
  CHECK((*given).pNext == NULL);
  CHECK((*given).swapchain == (VkSwapchainKHR)(void *)16);
  CHECK((*given).imageIndex == 2u);
  return 0;
}
int compare_VkDeviceGroupPresentInfoKHR(const VkDeviceGroupPresentInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_PRESENT_INFO_KHR);
  CHECK((*given).pNext == NULL);
  CHECK((*given).swapchainCount == 2);
  CHECK((*given).pDeviceMasks[0] == 1u);
  CHECK((*given).pDeviceMasks[1] == 2u);
  CHECK((*given).mode == VK_DEVICE_GROUP_PRESENT_MODE_LOCAL_MULTI_DEVICE_BIT_KHR);
  return 0;
}
int compare_VkDeviceGroupSwapchainCreateInfoKHR(const VkDeviceGroupSwapchainCreateInfoKHR *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_DEVICE_GROUP_SWAPCHAIN_CREATE_INFO_KHR);
  CHECK((*given).pNext == NULL);
  CHECK((*given).modes == (VK_DEVICE_GROUP_PRESENT_MODE_REMOTE_BIT_KHR | VK_DEVICE_GROUP_PRESENT_MODE_SUM_BIT_KHR));
  return 0;
}
int compare_VkPhysicalDeviceShaderAtomicFloatFeaturesEXT(const VkPhysicalDeviceShaderAtomicFloatFeaturesEXT *given) {
  CHECK((*given).sType == VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_FLOAT_FEATURES_EXT);
  CHECK((*given).pNext == NULL);
  CHECK((*given).shaderBufferFloat32Atomics == VK_TRUE);
  CHECK((*given).shaderBufferFloat32AtomicAdd == VK_FALSE);
  CHECK((*given).shaderBufferFloat64Atomics == VK_TRUE);
  CHECK((*given).shaderBufferFloat64AtomicAdd == VK_FALSE);
  CHECK((*given).shaderSharedFloat32Atomics == VK_TRUE);
  CHECK((*given).shaderSharedFloat32AtomicAdd == VK_FALSE);
  CHECK((*given).shaderSharedFloat64Atomics == VK_TRUE);
  CHECK((*given).shaderSharedFloat64AtomicAdd == VK_FALSE);
  CHECK((*given).shaderImageFloat32Atomics == VK_TRUE);
  CHECK((*given).shaderImageFloat32AtomicAdd == VK_FALSE);
  CHECK((*given).sparseImageFloat32Atomics == VK_TRUE);
  CHECK((*given).sparseImageFloat32AtomicAdd == VK_FALSE);
  return 0;
}
void write_VkPhysicalDeviceShaderAtomicFloatFeaturesEXT(VkPhysicalDeviceShaderAtomicFloatFeaturesEXT *given) {
  (*given).sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_FLOAT_FEATURES_EXT;
  (*given).pNext = NULL;
  (*given).shaderBufferFloat32Atomics = VK_TRUE;
  (*given).shaderBufferFloat32AtomicAdd = VK_FALSE;
  (*given).shaderBufferFloat64Atomics = VK_TRUE;
  (*given).shaderBufferFloat64AtomicAdd = VK_FALSE;
  (*given).shaderSharedFloat32Atomics = VK_TRUE;
  (*given).shaderSharedFloat32AtomicAdd = VK_FALSE;
  (*given).shaderSharedFloat64Atomics = VK_TRUE;
  (*given).shaderSharedFloat64AtomicAdd = VK_FALSE;
  (*given).shaderImageFloat32Atomics = VK_TRUE;
  (*given).shaderImageFloat32AtomicAdd = VK_FALSE;
  (*given).sparseImageFloat32Atomics = VK_TRUE;
  (*given).sparseImageFloat32AtomicAdd = VK_FALSE;
}
