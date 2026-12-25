/* Static decompiler output; not original source. Address 0x00a80a40 */

void FUN_00a80a40(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  undefined4 *puVar1;
  
  if (param_2 == 0x7e) {
    FUN_00a81980();
  }
  else if ((param_2 == 0x219) && (DAT_00c73cac != 0)) {
    if (param_3 == 0x8000) {
      if ((param_4 != 0) && (*(int *)(param_4 + 4) == 5)) {
        FUN_00aa8a00();
      }
    }
    else if (((param_3 == 0x8004) && (param_4 != 0)) && (*(int *)(param_4 + 4) == 5)) {
      puVar1 = &DAT_00c73cb0;
      do {
        if (puVar1[1] != 0) {
          FUN_00aa8d90(puVar1,0);
        }
        puVar1 = puVar1 + 0x3b;
      } while ((int)puVar1 < 0xc74a85);
    }
  }
  DefWindowProcW(param_1,param_2,param_3,param_4);
  return;
}

