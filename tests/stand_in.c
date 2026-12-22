// A stand-in for the Vulkan library, for tests on machines without a driver. It keeps memory for buffers and images, stops
// the program with exit code 9 when a handle, a structure type or a count is wrong, and reports the objects that are left
// when the instance is destroyed. STAND_IN_LOG=1 writes a line for each call. It runs no shaders and checks no
// synchronization. Every third fence status and every other image of a swapchain is "not ready", and every presentation is
// "suboptimal", so that programs meet these answers. Copies between buffers and images copy the bytes, and a rendered image
// has the bytes 0 to 250, repeated.
//
//   clang -shared -fPIC -I<headers> -o libvulkan.so stand_in.c
#include <vulkan/vulkan.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define LOG(...) do { if (getenv("STAND_IN_LOG")) fprintf(stderr, "vk " __VA_ARGS__); } while (0)
#define CHECK(c) do { if (!(c)) { fprintf(stderr, "STAND-IN CHECK FAILED %s:%d %s\n", __func__, __LINE__, #c); exit(9); } } while (0)
enum { M=1, BUF, IMG, VIEW, POOL, FENCE, SEM, QP, SL, PL, DP, SAMP, SM, PIPE, CMD, SWAP, DEV, INST, MSG, SET };
static int live[64];
typedef struct { int kind; void *mem; size_t size; int w,h; int signalled; VkFormat f; } Obj;
// Command buffers end with their pool, and sets with theirs, so only the other kinds count as left behind.
static void *mk(int k){ Obj*o=calloc(1,sizeof*o); o->kind=k; live[k]++; return o; }
static void rm(void*p,int k){ Obj*o=p; if(!o) return; CHECK(o->kind==k); o->kind=-k; live[k]--; }
#define O(p) ((Obj*)(p))
#define IS(p,k) CHECK(O(p) && O(p)->kind==k)
#define V VKAPI_ATTR void VKAPI_CALL
#define R VKAPI_ATTR VkResult VKAPI_CALL
#define A const VkAllocationCallbacks*a
static int phys, queue;
R vkEnumerateInstanceExtensionProperties(const char*l,uint32_t*n,VkExtensionProperties*p){ if(!p){*n=1;return 0;} strcpy(p[0].extensionName,"VK_EXT_debug_utils"); *n=1; return 0; }
R vkCreateInstance(const VkInstanceCreateInfo*i,A,VkInstance*o){ CHECK(i->sType==VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO); LOG("instance api %x layers %u ext %u\n",i->pApplicationInfo->apiVersion,i->enabledLayerCount,i->enabledExtensionCount); for(uint32_t k=0;k<i->enabledExtensionCount;k++) LOG(" %s\n",i->ppEnabledExtensionNames[k]); *o=mk(INST); return 0; }
V vkDestroyInstance(VkInstance i,A){ rm(i,INST); for(int k=0;k<20;k++) if(live[k] && k!=CMD && k!=SET) fprintf(stderr,"LEAK kind %d: %d\n",k,live[k]); fprintf(stderr,"stand-in: instance destroyed\n"); }
R vkEnumeratePhysicalDevices(VkInstance i,uint32_t*n,VkPhysicalDevice*p){ *n=1; if(p) p[0]=(void*)&phys; return 0; }
V vkGetPhysicalDeviceProperties(VkPhysicalDevice d,VkPhysicalDeviceProperties*p){ memset(p,0,sizeof*p); strcpy(p->deviceName,"Stand-in card"); p->apiVersion=VK_API_VERSION_1_3; p->deviceType=2; p->limits.maxUniformBufferRange=65536; p->limits.timestampPeriod=1; }
V vkGetPhysicalDeviceProperties2(VkPhysicalDevice d,VkPhysicalDeviceProperties2*p){ CHECK(p->sType==VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2); VkPhysicalDeviceVulkan13Properties*q=p->pNext; if(q){ CHECK(q->sType==VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_PROPERTIES); q->minSubgroupSize=8;q->maxSubgroupSize=64;q->requiredSubgroupSizeStages=32; } }
V vkGetPhysicalDeviceFeatures2(VkPhysicalDevice d,VkPhysicalDeviceFeatures2*f){ CHECK(f->sType==VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2); for(VkBaseOutStructure*b=f->pNext;b;b=b->pNext){ if(b->sType==VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SHADER_ATOMIC_FLOAT_FEATURES_EXT) ((VkPhysicalDeviceShaderAtomicFloatFeaturesEXT*)b)->shaderBufferFloat32AtomicAdd=1; else if(b->sType==VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_VULKAN_1_3_FEATURES){VkPhysicalDeviceVulkan13Features*q=(void*)b;q->synchronization2=q->dynamicRendering=q->subgroupSizeControl=1;} else {fprintf(stderr,"features sType %d\n",b->sType); exit(9);} } }
V vkGetPhysicalDeviceQueueFamilyProperties(VkPhysicalDevice d,uint32_t*n,VkQueueFamilyProperties*p){ CHECK(*n>=1||!p); *n=1; if(p){memset(p,0,sizeof*p);p->queueFlags=7;p->queueCount=1;p->timestampValidBits=64;} }
V vkGetPhysicalDeviceMemoryProperties(VkPhysicalDevice d,VkPhysicalDeviceMemoryProperties*p){ memset(p,0,sizeof*p); p->memoryTypeCount=3; p->memoryTypes[0].propertyFlags=1; p->memoryTypes[1].propertyFlags=6; p->memoryTypes[2].propertyFlags=14; p->memoryHeapCount=1; }
R vkGetPhysicalDeviceSurfaceSupportKHR(VkPhysicalDevice d,uint32_t f,VkSurfaceKHR s,VkBool32*b){*b=1;return 0;}
R vkGetPhysicalDeviceSurfaceCapabilitiesKHR(VkPhysicalDevice d,VkSurfaceKHR s,VkSurfaceCapabilitiesKHR*c){memset(c,0,sizeof*c);c->minImageCount=2;c->maxImageCount=8;c->currentExtent.width=c->currentExtent.height=0xffffffff;c->minImageExtent.width=c->minImageExtent.height=1;c->maxImageExtent.width=c->maxImageExtent.height=8192;c->currentTransform=1;c->supportedTransforms=1;c->supportedCompositeAlpha=1;c->supportedUsageFlags=0x1f;return 0;}
R vkGetPhysicalDeviceSurfaceFormatsKHR(VkPhysicalDevice d,VkSurfaceKHR s,uint32_t*n,VkSurfaceFormatKHR*f){*n=2;if(f){f[0].format=VK_FORMAT_B8G8R8A8_UNORM;f[0].colorSpace=0;f[1].format=VK_FORMAT_A2B10G10R10_UNORM_PACK32;f[1].colorSpace=VK_COLOR_SPACE_HDR10_ST2084_EXT;}return 0;}
R vkEnumerateDeviceExtensionProperties(VkPhysicalDevice d,const char*l,uint32_t*n,VkExtensionProperties*p){const char*e[]={"VK_KHR_swapchain","VK_EXT_shader_atomic_float","VK_EXT_hdr_metadata"};*n=3;if(p)for(int i=0;i<3;i++)strcpy(p[i].extensionName,e[i]);return 0;}
R vkCreateDevice(VkPhysicalDevice d,const VkDeviceCreateInfo*i,A,VkDevice*o){CHECK(i->sType==VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO);CHECK(i->queueCreateInfoCount==1&&i->pQueueCreateInfos->pQueuePriorities[0]==1.0f);for(uint32_t k=0;k<i->enabledExtensionCount;k++)LOG(" dev ext %s\n",i->ppEnabledExtensionNames[k]);for(const VkBaseInStructure*b=i->pNext;b;b=b->pNext)LOG(" dev chain %d\n",b->sType);*o=mk(DEV);return 0;}
V vkDestroyDevice(VkDevice d,A){rm(d,DEV);}
V vkGetDeviceQueue(VkDevice d,uint32_t f,uint32_t i,VkQueue*q){*q=(void*)&queue;}
R vkDeviceWaitIdle(VkDevice d){IS(d,DEV);return 0;}
R vkQueueWaitIdle(VkQueue q){CHECK(q==(void*)&queue);return 0;}
#define CREATE(N,K,S) R vkCreate##N(VkDevice d,const Vk##N##CreateInfo*i,A,Vk##N*o){IS(d,DEV);CHECK(i->sType==VK_STRUCTURE_TYPE_##S##_CREATE_INFO);*o=mk(K);return 0;} V vkDestroy##N(VkDevice d,Vk##N o,A){rm(o,K);}
CREATE(CommandPool,POOL,COMMAND_POOL) CREATE(Fence,FENCE,FENCE) CREATE(Semaphore,SEM,SEMAPHORE) CREATE(QueryPool,QP,QUERY_POOL) CREATE(PipelineLayout,PL,PIPELINE_LAYOUT) CREATE(DescriptorPool,DP,DESCRIPTOR_POOL) CREATE(Sampler,SAMP,SAMPLER)
R vkCreateDescriptorSetLayout(VkDevice d,const VkDescriptorSetLayoutCreateInfo*i,A,VkDescriptorSetLayout*o){for(uint32_t k=0;k<i->bindingCount;k++){LOG("binding %u type %d stages %x\n",i->pBindings[k].binding,i->pBindings[k].descriptorType,i->pBindings[k].stageFlags);CHECK(i->pBindings[k].binding==k&&i->pBindings[k].descriptorCount==1);}*o=mk(SL);return 0;}
V vkDestroyDescriptorSetLayout(VkDevice d,VkDescriptorSetLayout o,A){rm(o,SL);}
R vkCreateShaderModule(VkDevice d,const VkShaderModuleCreateInfo*i,A,VkShaderModule*o){CHECK(i->pCode[0]==0x07230203&&i->codeSize%4==0);LOG("shader %zu bytes\n",i->codeSize);*o=mk(SM);return 0;}
V vkDestroyShaderModule(VkDevice d,VkShaderModule o,A){rm(o,SM);}
R vkCreateComputePipelines(VkDevice d,VkPipelineCache c,uint32_t n,const VkComputePipelineCreateInfo*i,A,VkPipeline*o){CHECK(n==1&&i->sType==VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO&&i->stage.stage==32&&!strcmp(i->stage.pName,"main"));IS(i->stage.module,SM);IS(i->layout,PL);const VkPipelineShaderStageRequiredSubgroupSizeCreateInfo*r=i->stage.pNext;LOG("compute pipeline subgroup %u\n",r?r->requiredSubgroupSize:0);*o=mk(PIPE);return 0;}
R vkCreateGraphicsPipelines(VkDevice d,VkPipelineCache c,uint32_t n,const VkGraphicsPipelineCreateInfo*i,A,VkPipeline*o){CHECK(n==1&&i->sType==VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO&&i->stageCount==2);IS(i->pStages[0].module,SM);IS(i->pStages[1].module,SM);CHECK(!strcmp(i->pStages[1].pName,"main"));const VkPipelineRenderingCreateInfo*r=i->pNext;CHECK(r->sType==VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO&&r->colorAttachmentCount==1);CHECK(i->pColorBlendState->attachmentCount==1&&i->pDynamicState->pDynamicStates[1]==VK_DYNAMIC_STATE_SCISSOR&&i->pRasterizationState->lineWidth==1.0f&&i->pMultisampleState->rasterizationSamples==1);LOG("graphics pipeline format %d attributes %u blend %u mask %x\n",r->pColorAttachmentFormats[0],i->pVertexInputState->vertexAttributeDescriptionCount,i->pColorBlendState->pAttachments[0].blendEnable,i->pColorBlendState->pAttachments[0].colorWriteMask);*o=mk(PIPE);return 0;}
V vkDestroyPipeline(VkDevice d,VkPipeline p,A){rm(p,PIPE);}
R vkAllocateDescriptorSets(VkDevice d,const VkDescriptorSetAllocateInfo*i,VkDescriptorSet*o){IS(i->descriptorPool,DP);IS(i->pSetLayouts[0],SL);*o=mk(SET);return 0;}
V vkUpdateDescriptorSets(VkDevice d,uint32_t n,const VkWriteDescriptorSet*w,uint32_t c,const VkCopyDescriptorSet*x){for(uint32_t k=0;k<n;k++){CHECK(w[k].sType==VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET);IS(w[k].dstSet,SET);if(w[k].pImageInfo)IS(w[k].pImageInfo->imageView,VIEW);else{IS(w[k].pBufferInfo->buffer,BUF);CHECK(w[k].pBufferInfo->range==VK_WHOLE_SIZE);}LOG("write binding %u type %d\n",w[k].dstBinding,w[k].descriptorType);}}
R vkAllocateCommandBuffers(VkDevice d,const VkCommandBufferAllocateInfo*i,VkCommandBuffer*o){IS(i->commandPool,POOL);*o=mk(CMD);return 0;}
V vkFreeCommandBuffers(VkDevice d,VkCommandPool p,uint32_t n,const VkCommandBuffer*c){rm(c[0],CMD);}
R vkCreateBuffer(VkDevice d,const VkBufferCreateInfo*i,A,VkBuffer*o){Obj*b=mk(BUF);b->size=i->size;*o=(void*)b;LOG("buffer %zu usage %x\n",(size_t)i->size,i->usage);return 0;}
V vkDestroyBuffer(VkDevice d,VkBuffer o,A){rm(o,BUF);}
R vkCreateImage(VkDevice d,const VkImageCreateInfo*i,A,VkImage*o){CHECK(i->sType==VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO&&i->extent.depth==1&&i->mipLevels==1&&i->arrayLayers==1&&i->samples==1&&i->imageType==1);Obj*b=mk(IMG);b->w=i->extent.width;b->h=i->extent.height;b->f=i->format;*o=(void*)b;LOG("image %dx%d format %d usage %x\n",b->w,b->h,b->f,i->usage);return 0;}
V vkDestroyImage(VkDevice d,VkImage o,A){rm(o,IMG);}
R vkCreateImageView(VkDevice d,const VkImageViewCreateInfo*i,A,VkImageView*o){IS(i->image,IMG);CHECK(i->subresourceRange.levelCount==1&&i->subresourceRange.layerCount==1&&i->subresourceRange.aspectMask==1&&i->viewType==1);*o=mk(VIEW);O(*o)->mem=i->image;return 0;}
V vkDestroyImageView(VkDevice d,VkImageView o,A){rm(o,VIEW);}
V vkGetBufferMemoryRequirements(VkDevice d,VkBuffer b,VkMemoryRequirements*r){IS(b,BUF);r->size=O(b)->size;r->alignment=16;r->memoryTypeBits=7;}
V vkGetImageMemoryRequirements(VkDevice d,VkImage b,VkMemoryRequirements*r){IS(b,IMG);r->size=(size_t)O(b)->w*O(b)->h*16;r->alignment=16;r->memoryTypeBits=1;}
R vkAllocateMemory(VkDevice d,const VkMemoryAllocateInfo*i,A,VkDeviceMemory*o){Obj*m=mk(M);m->mem=calloc(1,i->allocationSize);m->size=i->allocationSize;*o=(void*)m;LOG("memory %zu type %u\n",m->size,i->memoryTypeIndex);return 0;}
V vkFreeMemory(VkDevice d,VkDeviceMemory m,A){if(m){free(O(m)->mem);rm(m,M);}}
R vkBindBufferMemory(VkDevice d,VkBuffer b,VkDeviceMemory m,VkDeviceSize o){IS(b,BUF);IS(m,M);O(b)->mem=O(m)->mem;return 0;}
R vkBindImageMemory(VkDevice d,VkImage b,VkDeviceMemory m,VkDeviceSize o){IS(b,IMG);IS(m,M);O(b)->mem=O(m)->mem;return 0;}
R vkMapMemory(VkDevice d,VkDeviceMemory m,VkDeviceSize o,VkDeviceSize s,VkMemoryMapFlags f,void**p){IS(m,M);*p=O(m)->mem;return 0;}
R vkGetFenceStatus(VkDevice d,VkFence f){static int t;IS(f,FENCE);if(++t%3==0)return VK_NOT_READY;return O(f)->signalled?0:VK_NOT_READY;}
R vkResetFences(VkDevice d,uint32_t n,const VkFence*f){CHECK(n==1);IS(f[0],FENCE);O(f[0])->signalled=0;return 0;}
R vkGetQueryPoolResults(VkDevice d,VkQueryPool q,uint32_t a,uint32_t n,size_t s,void*p,VkDeviceSize st,VkQueryResultFlags f){IS(q,QP);CHECK(n==3&&s==24&&st==8&&f==3);uint64_t*u=p;u[0]=1000000;u[1]=5000000;u[2]=7000000;return 0;}
R vkBeginCommandBuffer(VkCommandBuffer c,const VkCommandBufferBeginInfo*i){IS(c,CMD);CHECK(i->sType==VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO&&i->flags==1);return 0;}
R vkEndCommandBuffer(VkCommandBuffer c){IS(c,CMD);return 0;}
R vkQueueSubmit2(VkQueue q,uint32_t n,const VkSubmitInfo2*s,VkFence f){CHECK(n==1&&s->sType==VK_STRUCTURE_TYPE_SUBMIT_INFO_2&&s->commandBufferInfoCount==1);IS(s->pCommandBufferInfos->commandBuffer,CMD);LOG("submit waits %u signals %u fence %d\n",s->waitSemaphoreInfoCount,s->signalSemaphoreInfoCount,!!f);if(f){IS(f,FENCE);O(f)->signalled=1;}return 0;}
V vkCmdPipelineBarrier2(VkCommandBuffer c,const VkDependencyInfo*i){CHECK(i->sType==VK_STRUCTURE_TYPE_DEPENDENCY_INFO);for(uint32_t k=0;k<i->imageMemoryBarrierCount;k++){const VkImageMemoryBarrier2*b=i->pImageMemoryBarriers+k;IS(b->image,IMG);CHECK(b->sType==VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2);LOG("image barrier %d -> %d stages %llx->%llx\n",b->oldLayout,b->newLayout,(long long)b->srcStageMask,(long long)b->dstStageMask);}for(uint32_t k=0;k<i->memoryBarrierCount;k++)LOG("barrier %llx/%llx -> %llx/%llx\n",(long long)i->pMemoryBarriers[k].srcStageMask,(long long)i->pMemoryBarriers[k].srcAccessMask,(long long)i->pMemoryBarriers[k].dstStageMask,(long long)i->pMemoryBarriers[k].dstAccessMask);}
V vkCmdResetQueryPool(VkCommandBuffer c,VkQueryPool q,uint32_t f,uint32_t n){IS(q,QP);CHECK(n==3);}
V vkCmdWriteTimestamp2(VkCommandBuffer c,VkPipelineStageFlags2 s,VkQueryPool q,uint32_t i){LOG("timestamp %u stage %llx\n",i,(long long)s);}
V vkCmdClearColorImage(VkCommandBuffer c,VkImage i,VkImageLayout l,const VkClearColorValue*v,uint32_t n,const VkImageSubresourceRange*r){CHECK(v->uint32[3]==0&&r->aspectMask==1&&r->levelCount==1);LOG("clear image\n");}
V vkCmdFillBuffer(VkCommandBuffer c,VkBuffer b,VkDeviceSize o,VkDeviceSize s,uint32_t v){IS(b,BUF);CHECK(s==VK_WHOLE_SIZE);LOG("fill caustics\n");}
V vkCmdBindPipeline(VkCommandBuffer c,VkPipelineBindPoint p,VkPipeline x){IS(x,PIPE);LOG("bind pipeline %d\n",p);}
V vkCmdBindDescriptorSets(VkCommandBuffer c,VkPipelineBindPoint p,VkPipelineLayout l,uint32_t f,uint32_t n,const VkDescriptorSet*s,uint32_t m,const uint32_t*o){IS(l,PL);CHECK(n==1);IS(s[0],SET);}
V vkCmdPushConstants(VkCommandBuffer c,VkPipelineLayout l,VkShaderStageFlags s,uint32_t o,uint32_t n,const void*p){LOG("push %u bytes stages %x\n",n,s);for(uint32_t k=0;k<n/4;k++)LOG("   %08x %g\n",((uint32_t*)p)[k],((float*)p)[k]);}
V vkCmdDispatch(VkCommandBuffer c,uint32_t x,uint32_t y,uint32_t z){LOG("dispatch %u %u %u\n",x,y,z);}
V vkCmdBeginRendering(VkCommandBuffer c,const VkRenderingInfo*i){CHECK(i->sType==VK_STRUCTURE_TYPE_RENDERING_INFO&&i->layerCount==1&&i->colorAttachmentCount==1);IS(i->pColorAttachments->imageView,VIEW);const float*f=i->pColorAttachments->clearValue.color.float32;Obj*t=O(O(i->pColorAttachments->imageView)->mem);if(t->mem)for(int k=0;k<t->w*t->h*4;k++)((unsigned char*)t->mem)[k]=k%251;LOG("rendering %ux%u clear %g %g %g %g load %d store %d\n",i->renderArea.extent.width,i->renderArea.extent.height,f[0],f[1],f[2],f[3],i->pColorAttachments->loadOp,i->pColorAttachments->storeOp);}
V vkCmdEndRendering(VkCommandBuffer c){IS(c,CMD);}
V vkCmdSetViewport(VkCommandBuffer c,uint32_t f,uint32_t n,const VkViewport*v){CHECK(n==1);LOG("viewport %g %g %g %g %g %g\n",v->x,v->y,v->width,v->height,v->minDepth,v->maxDepth);}
V vkCmdSetScissor(VkCommandBuffer c,uint32_t f,uint32_t n,const VkRect2D*r){CHECK(n==1);LOG("scissor %d %d %u %u\n",r->offset.x,r->offset.y,r->extent.width,r->extent.height);}
V vkCmdBindVertexBuffers(VkCommandBuffer c,uint32_t f,uint32_t n,const VkBuffer*b,const VkDeviceSize*o){CHECK(n==2&&!o[0]&&!o[1]);IS(b[0],BUF);IS(b[1],BUF);float*p=O(b[0])->mem;LOG("first vertex %g %g %g %g colour %x\n",p[0],p[1],p[2],p[3],*(uint32_t*)O(b[1])->mem);}
V vkCmdDraw(VkCommandBuffer c,uint32_t n,uint32_t i,uint32_t f,uint32_t g){LOG("draw %u from %u\n",n,f);}
static void copyCheck(const VkBufferImageCopy*r,VkImage i){IS(i,IMG);CHECK(r->imageSubresource.aspectMask==1&&r->imageSubresource.layerCount==1&&r->imageExtent.width==(uint32_t)O(i)->w&&r->imageExtent.depth==1);}
V vkCmdCopyBufferToImage(VkCommandBuffer c,VkBuffer b,VkImage i,VkImageLayout l,uint32_t n,const VkBufferImageCopy*r){copyCheck(r,i);CHECK(O(b)->mem&&O(i)->mem);memcpy(O(i)->mem,O(b)->mem,(size_t)O(i)->w*O(i)->h*(O(i)->f==VK_FORMAT_R8_UNORM?1:4));LOG("copy to image\n");}
V vkCmdCopyImageToBuffer(VkCommandBuffer c,VkImage i,VkImageLayout l,VkBuffer b,uint32_t n,const VkBufferImageCopy*r){copyCheck(r,i);size_t n4=(size_t)O(i)->w*O(i)->h*4;CHECK(O(b)->mem&&O(i)->mem&&O(b)->size>=n4);memcpy(O(b)->mem,O(i)->mem,n4);LOG("copy to buffer\n");}
R vkCreateDebugUtilsMessengerEXT(VkInstance i,const VkDebugUtilsMessengerCreateInfoEXT*c,A,VkDebugUtilsMessengerEXT*o){*o=mk(MSG);VkDebugUtilsMessengerCallbackDataEXT d={0};d.sType=VK_STRUCTURE_TYPE_DEBUG_UTILS_MESSENGER_CALLBACK_DATA_EXT;d.pMessage="message of the stand-in";c->pfnUserCallback(VK_DEBUG_UTILS_MESSAGE_SEVERITY_ERROR_BIT_EXT,2,&d,c->pUserData);return 0;}
V vkDestroyDebugUtilsMessengerEXT(VkInstance i,VkDebugUtilsMessengerEXT m,A){rm(m,MSG);}
V vkSetHdrMetadataEXT(VkDevice d,uint32_t n,const VkSwapchainKHR*s,const VkHdrMetadataEXT*m){CHECK(m->sType==VK_STRUCTURE_TYPE_HDR_METADATA_EXT);LOG("hdr max %g\n",m->maxLuminance);}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL vkGetInstanceProcAddr(VkInstance i,const char*n){if(!strcmp(n,"vkCreateDebugUtilsMessengerEXT"))return(void*)vkCreateDebugUtilsMessengerEXT;if(!strcmp(n,"vkDestroyDebugUtilsMessengerEXT"))return(void*)vkDestroyDebugUtilsMessengerEXT;return 0;}
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL vkGetDeviceProcAddr(VkDevice d,const char*n){return !strcmp(n,"vkSetHdrMetadataEXT")?(void*)vkSetHdrMetadataEXT:0;}
static void*imgs[3];
R vkCreateSwapchainKHR(VkDevice d,const VkSwapchainCreateInfoKHR*i,A,VkSwapchainKHR*o){CHECK(i->sType==VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR);LOG("swapchain %u images %ux%u format %d space %d\n",i->minImageCount,i->imageExtent.width,i->imageExtent.height,i->imageFormat,i->imageColorSpace);for(int k=0;k<3;k++)if(!imgs[k])imgs[k]=mk(IMG);*o=mk(SWAP);return 0;}
V vkDestroySwapchainKHR(VkDevice d,VkSwapchainKHR s,A){rm(s,SWAP);if(!live[SWAP])for(int k=0;k<3;k++){rm(imgs[k],IMG);imgs[k]=0;}}
R vkGetSwapchainImagesKHR(VkDevice d,VkSwapchainKHR s,uint32_t*n,VkImage*p){*n=3;if(p)memcpy(p,imgs,sizeof imgs);return 0;}
R vkAcquireNextImageKHR(VkDevice d,VkSwapchainKHR s,uint64_t t,VkSemaphore m,VkFence f,uint32_t*i){static int k;IS(m,SEM);IS(s,SWAP);if(++k%2)return VK_NOT_READY;*i=1;return 0;}
R vkQueuePresentKHR(VkQueue q,const VkPresentInfoKHR*p){CHECK(p->sType==VK_STRUCTURE_TYPE_PRESENT_INFO_KHR&&p->swapchainCount==1);IS(p->pSwapchains[0],SWAP);IS(p->pWaitSemaphores[0],SEM);LOG("present %u\n",p->pImageIndices[0]);return VK_SUBOPTIMAL_KHR;}
V vkDestroySurfaceKHR(VkInstance i,VkSurfaceKHR s,A){IS(i,INST);}
V vkGetPhysicalDeviceFeatures(VkPhysicalDevice d,VkPhysicalDeviceFeatures*f){CHECK(d==(void*)&phys);memset(f,0,sizeof*f);f->shaderInt64=1;}
