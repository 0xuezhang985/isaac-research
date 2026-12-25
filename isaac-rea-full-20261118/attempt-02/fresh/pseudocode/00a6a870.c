/* Static decompiler output; not original source. Address 0x00a6a870 */

void FUN_00a6a870(void)

{
  int in_ECX;
  int in_EDX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,100);
  }
  if ((in_EDX != 1) && (in_EDX != 0)) {
    _wassert(L"iconified == GLFW_TRUE || iconified == GLFW_FALSE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x65);
  }
  if (*(code **)(in_ECX + 0x284) != (code *)0x0) {
    (**(code **)(in_ECX + 0x284))();
  }
  return;
}

