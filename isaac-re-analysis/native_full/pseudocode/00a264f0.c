/* Static decompiler output; not original source. Address 0x00a264f0 */

int FUN_00a264f0(void)

{
  char cVar1;
  int in_ECX;
  uint in_EDX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x2f9);
  }
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    return 0;
  }
  if (7 < in_EDX) {
    FUN_00a69f60(0x10003,"Invalid mouse button %i");
    return 0;
  }
  cVar1 = *(char *)(in_ECX + 0x74 + in_EDX);
  if (cVar1 == '\x03') {
    *(undefined1 *)(in_ECX + 0x74 + in_EDX) = 0;
    return 1;
  }
  return (int)cVar1;
}

