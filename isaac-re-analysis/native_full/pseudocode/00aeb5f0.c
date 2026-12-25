/* Static decompiler output; not original source. Address 0x00aeb5f0 */

undefined4 FUN_00aeb5f0(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  param_1 = param_1 - (int)param_2;
  do {
    if ((*param_2 & *(uint *)(param_1 + (int)param_2)) != 0) {
      return 1;
    }
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 1;
  } while (uVar1 < 4);
  return 0;
}

