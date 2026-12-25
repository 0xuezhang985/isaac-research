/* Static decompiler output; not original source. Address 0x00a5efc0 */

undefined4 FUN_00a5efc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (code *)(*DAT_00c74c84)(param_1,"vkGetPhysicalDeviceWin32PresentationSupportKHR");
  if (pcVar1 == (code *)0x0) {
    FUN_00a69f60(0x10006,"Win32: Vulkan instance missing VK_KHR_win32_surface extension");
    return 0;
  }
  uVar2 = (*pcVar1)(param_2,param_3);
  return uVar2;
}

