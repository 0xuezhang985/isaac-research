/* Static decompiler output; not original source. Address 0x00996e40 */

void FUN_00996e40(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = 3;
    do {
      param_1 = param_1 + 1;
      FUN_00996e40(*param_1);
      FUN_00aef15c(*param_1,0x34);
      *param_1 = 0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

