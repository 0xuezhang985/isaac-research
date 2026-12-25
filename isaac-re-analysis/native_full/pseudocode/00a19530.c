/* Static decompiler output; not original source. Address 0x00a19530 */

undefined4 * FUN_00a19530(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1[1] = 0;
  *param_1 = 0;
  iVar1 = DAT_00c7999c;
  if ((DAT_00c798e4 & 0x100) == 0) {
    *param_1 = DAT_00c799a0;
    param_1[1] = DAT_00c799a4;
    return param_1;
  }
  if (DAT_00c7999c == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x260);
  }
  local_8 = 0;
  local_c = 0;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    *param_1 = local_8;
    param_1[1] = local_c;
    return param_1;
  }
  (*DAT_00c73720)(iVar1,&local_8,&local_c);
  *param_1 = local_8;
  param_1[1] = local_c;
  return param_1;
}

