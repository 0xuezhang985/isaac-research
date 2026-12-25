/* Static decompiler output; not original source. Address 0x00a6a710 */

void FUN_00a6a710(void)

{
  int in_ECX;
  int in_EDX;
  uint uVar1;
  
  if (in_ECX == 0) {
    _wassert(L"window != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x2d);
  }
  if ((in_EDX != 1) && (in_EDX != 0)) {
    _wassert(L"focused == GLFW_TRUE || focused == GLFW_FALSE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
             ,0x2e);
  }
  if (*(code **)(in_ECX + 0x280) != (code *)0x0) {
    (**(code **)(in_ECX + 0x280))();
  }
  uVar1 = 0;
  if (in_EDX == 0) {
    do {
      if (*(char *)(in_ECX + 0x7c + uVar1) == '\x01') {
        (*DAT_00c736c8)(uVar1);
        if (uVar1 < 0x15d) {
          if (*(char *)(in_ECX + 0x7c + uVar1) == '\0') goto LAB_00a6a7ac;
          *(byte *)(in_ECX + 0x7c + uVar1) = -(*(int *)(in_ECX + 100) != 0) & 3;
        }
        if (*(code **)(in_ECX + 0x2a4) != (code *)0x0) {
          (**(code **)(in_ECX + 0x2a4))();
        }
      }
LAB_00a6a7ac:
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 0x15d);
    uVar1 = 0;
    do {
      if ((*(char *)(in_ECX + 0x74 + uVar1) == '\x01') && (uVar1 < 8)) {
        *(byte *)(in_ECX + 0x74 + uVar1) = -(*(int *)(in_ECX + 0x68) != 0) & 3;
        if (*(code **)(in_ECX + 0x294) != (code *)0x0) {
          (**(code **)(in_ECX + 0x294))();
        }
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 8);
  }
  return;
}

