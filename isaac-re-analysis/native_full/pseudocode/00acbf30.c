/* Static decompiler output; not original source. Address 0x00acbf30 */

void FUN_00acbf30(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = _wassert_exref;
  if ((*(int *)(param_1 + 0x40) == 0) &&
     ((*(int *)(param_1 + 0x2fc) != param_2 || (*(int *)(param_1 + 0x300) != param_3)))) {
    *(int *)(param_1 + 0x2fc) = param_2;
    *(int *)(param_1 + 0x300) = param_3;
    if (param_2 < 0) {
      _wassert(L"width >= 0",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x7c);
      pcVar1 = _wassert_exref;
    }
    if (param_3 < 0) {
      (*pcVar1)(L"height >= 0",
                L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
                ,0x7d);
    }
    if (*(code **)(param_1 + 0x28c) != (code *)0x0) {
      (**(code **)(param_1 + 0x28c))(param_1,param_2,param_3);
    }
    if (*(code **)(param_1 + 0x27c) != (code *)0x0) {
      (**(code **)(param_1 + 0x27c))(param_1);
    }
    if (param_2 < 0) {
      _wassert(L"width >= 0",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x59);
    }
    if (param_3 < 0) {
      _wassert(L"height >= 0",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x5a);
    }
    if (*(code **)(param_1 + 0x274) != (code *)0x0) {
      (**(code **)(param_1 + 0x274))(param_1,param_2,param_3);
    }
  }
  return;
}

