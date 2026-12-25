/* Static decompiler output; not original source. Address 0x00aeb5c0 */

uint FUN_00aeb5c0(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  param_1 = param_1 - (int)param_2;
  do {
    if ((*(uint *)(param_1 + (int)param_2) & *param_2) != *param_2) {
      return (uint)param_2 & 0xffffff00;
    }
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 1;
  } while (uVar1 < 4);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

