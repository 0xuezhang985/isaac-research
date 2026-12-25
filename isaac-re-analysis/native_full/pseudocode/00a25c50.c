/* Static decompiler output; not original source. Address 0x00a25c50 */

void FUN_00a25c50(undefined4 param_1,int param_2,uint param_3)

{
  int in_ECX;
  uint in_EDX;
  wchar_t *_Message;
  uint _Line;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x112);
  }
  if ((int)in_EDX < 0) {
    if (in_EDX != 0xffffffff) {
      _Line = 0x113;
      _Message = L"key >= 0 || key == GLFW_KEY_UNKNOWN";
LAB_00a25cad:
      _wassert(_Message,
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
               ,_Line);
    }
  }
  else if (0x15c < (int)in_EDX) {
    _Line = 0x114;
    _Message = L"key <= GLFW_KEY_LAST";
    goto LAB_00a25cad;
  }
  if ((param_2 != 1) && (param_2 != 0)) {
    _wassert(L"action == GLFW_PRESS || action == GLFW_RELEASE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x115);
  }
  if (param_3 != (param_3 & 0x3f)) {
    _wassert(L"mods == (mods & GLFW_MOD_MASK)",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
             ,0x116);
  }
  if (in_EDX < 0x15d) {
    if (param_2 == 0) {
      if (*(char *)(in_ECX + 0x7c + in_EDX) == '\0') {
        return;
      }
      if (*(int *)(in_ECX + 100) != 0) {
        *(undefined1 *)(in_EDX + 0x7c + in_ECX) = 3;
        goto LAB_00a25d38;
      }
    }
    *(char *)(in_ECX + 0x7c + in_EDX) = (char)param_2;
  }
LAB_00a25d38:
  if (*(code **)(in_ECX + 0x2a4) != (code *)0x0) {
    (**(code **)(in_ECX + 0x2a4))();
  }
  return;
}

