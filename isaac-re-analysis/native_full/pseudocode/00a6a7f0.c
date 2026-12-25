/* Static decompiler output; not original source. Address 0x00a6a7f0 */

void FUN_00a6a7f0(int param_1)

{
  int in_ECX;
  int in_EDX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x58);
  }
  if (in_EDX < 0) {
    _wassert(L"width >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x59);
  }
  if (param_1 < 0) {
    _wassert(L"height >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x5a);
  }
  if (*(code **)(in_ECX + 0x274) != (code *)0x0) {
    (**(code **)(in_ECX + 0x274))();
  }
  return;
}

