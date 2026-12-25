/* Static decompiler output; not original source. Address 0x00a193c0 */

undefined4 FUN_00a193c0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  if (iVar1 == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x2c7);
  }
  local_c = 0;
  local_8 = 0;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return local_8;
  }
  (*DAT_00c73730)(iVar1,&local_c,&local_8);
  return local_8;
}

