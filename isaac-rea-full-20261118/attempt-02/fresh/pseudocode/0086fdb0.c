/* Static decompiler output; not original source. Address 0x0086fdb0 */

undefined4 FUN_0086fdb0(uint param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_00c7999c;
  if (DAT_00c7999c == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x2f9);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return 0;
  }
  if (7 < param_1) {
    FUN_00a69f60(0x10003,"Invalid mouse button %i",param_1);
    return 0;
  }
  cVar1 = *(char *)(iVar2 + 0x74 + param_1);
  if (cVar1 == '\x03') {
    *(undefined1 *)(iVar2 + 0x74 + param_1) = 0;
    return 1;
  }
  return CONCAT31(cVar1 >> 7,cVar1 == '\x01');
}

