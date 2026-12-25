/* Static decompiler output; not original source. Address 0x00a25d60 */

void FUN_00a25d60(uint param_1,int param_2)

{
  int in_ECX;
  uint in_EDX;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x137);
  }
  if (param_1 != (param_1 & 0x3f)) {
    _wassert(L"mods == (mods & GLFW_MOD_MASK)",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x138);
  }
  if ((param_2 != 1) && (param_2 != 0)) {
    _wassert(L"plain == GLFW_TRUE || plain == GLFW_FALSE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x139);
  }
  if ((0x1f < in_EDX) && ((in_EDX < 0x7f || (0x9f < in_EDX)))) {
    if (*(code **)(in_ECX + 0x2ac) != (code *)0x0) {
      (**(code **)(in_ECX + 0x2ac))();
    }
    if ((param_2 != 0) && (*(code **)(in_ECX + 0x2a8) != (code *)0x0)) {
      (**(code **)(in_ECX + 0x2a8))();
    }
  }
  return;
}

