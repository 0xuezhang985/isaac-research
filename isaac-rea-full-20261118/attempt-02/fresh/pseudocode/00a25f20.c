/* Static decompiler output; not original source. Address 0x00a25f20 */

void FUN_00a25f20(int param_1,uint param_2)

{
  int in_ECX;
  undefined1 uVar1;
  uint in_EDX;
  wchar_t *_Message;
  uint _Line;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x15d);
  }
  if ((int)in_EDX < 0) {
    _Line = 0x15e;
    _Message = L"button >= 0";
  }
  else {
    if ((int)in_EDX < 8) goto LAB_00a25f7a;
    _Line = 0x15f;
    _Message = L"button <= GLFW_MOUSE_BUTTON_LAST";
  }
  _wassert(_Message,
           L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
           ,_Line);
LAB_00a25f7a:
  if ((param_1 != 1) && (param_1 != 0)) {
    _wassert(L"action == GLFW_PRESS || action == GLFW_RELEASE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x160);
  }
  if (param_2 != (param_2 & 0x3f)) {
    _wassert(L"mods == (mods & GLFW_MOD_MASK)",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x161);
  }
  if (in_EDX < 8) {
    if ((param_1 != 0) || (uVar1 = 3, *(int *)(in_ECX + 0x68) == 0)) {
      uVar1 = (undefined1)param_1;
    }
    *(undefined1 *)(in_ECX + 0x74 + in_EDX) = uVar1;
    if (*(code **)(in_ECX + 0x294) != (code *)0x0) {
      (**(code **)(in_ECX + 0x294))();
    }
  }
  return;
}

