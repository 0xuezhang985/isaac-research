/* Static decompiler output; not original source. Address 0x00a6a930 */

void FUN_00a6a930(int param_1)

{
  int in_ECX;
  int in_EDX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x7b);
  }
  if (in_EDX < 0) {
    _wassert(L"width >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x7c);
  }
  if (param_1 < 0) {
    _wassert(L"height >= 0",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x7d);
  }
  if (*(code **)(in_ECX + 0x28c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x28c))();
  }
  return;
}

