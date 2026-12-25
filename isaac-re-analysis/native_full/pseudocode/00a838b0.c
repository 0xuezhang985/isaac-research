/* Static decompiler output; not original source. Address 0x00a838b0 */

char * FUN_00a838b0(void)

{
  int in_ECX;
  
  if (in_ECX < -10) {
    if (in_ECX == -0xb) {
      return "A requested format is not supported on this device";
    }
    if (in_ECX < -0x3b9acdeb) {
      if (in_ECX == -0x3b9acdec) {
        return 
        "A surface has changed in such a way that it is no longer compatible with the swapchain";
      }
      if (in_ECX == -0x3b9af4f9) {
        return "A validation layer found an error";
      }
      if (in_ECX == -0x3b9ad5b9) {
        return "The display used by a swapchain does not use the same presentable image layout";
      }
    }
    else {
      if (in_ECX == -0x3b9aca01) {
        return 
        "The requested window is already connected to a VkSurfaceKHR, or to some other non-Vulkan API"
        ;
      }
      if (in_ECX == -1000000000) {
        return "A surface is no longer available";
      }
    }
  }
  else if (in_ECX < 0x3b9acdec) {
    if (in_ECX == 0x3b9acdeb) {
      return "A swapchain no longer matches the surface properties exactly, but can still be used";
    }
    switch(in_ECX) {
    case 0:
      return "Success";
    case 1:
      return "A fence or query has not yet completed";
    case 2:
      return "A wait operation has not completed in the specified time";
    case 3:
      return "An event is signaled";
    case 4:
      return "An event is unsignaled";
    case 5:
      return "A return array was too small for the result";
    case -10:
      return "Too many objects of the type have already been created";
    case -9:
      return 
      "The requested version of Vulkan is not supported by the driver or is otherwise incompatible";
    case -8:
      return "A requested feature is not supported";
    case -7:
      return "A requested extension is not supported";
    case -6:
      return "A requested layer is not present or could not be loaded";
    case -5:
      return "Mapping of a memory object has failed";
    case -4:
      return "The logical or physical device has been lost";
    case -3:
      return 
      "Initialization of an object could not be completed for implementation-specific reasons";
    case -2:
      return "A device memory allocation has failed";
    case -1:
      return "A host memory allocation has failed";
    }
  }
  return "ERROR: UNKNOWN VULKAN ERROR";
}

