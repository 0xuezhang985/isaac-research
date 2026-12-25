/* Static decompiler output; not original source. Address 0x00a5f000 */

int FUN_00a5f000(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar1 = (code *)(*DAT_00c74c84)(param_1,"vkCreateWin32SurfaceKHR");
  if (pcVar1 == (code *)0x0) {
    FUN_00a69f60(0x10006,"Win32: Vulkan instance missing VK_KHR_win32_surface extension");
    return -7;
  }
  local_c = DAT_00c74cb0;
  local_14 = 0;
  local_18 = 0x3b9aed28;
  local_8 = *(undefined4 *)(param_2 + 0x2b4);
  iVar2 = (*pcVar1)(param_1,&local_18,param_3,param_4);
  if (iVar2 != 0) {
    uVar3 = FUN_00a838b0();
    FUN_00a69f60(0x10008,"Win32: Failed to create Vulkan surface: %s",uVar3);
  }
  return iVar2;
}

