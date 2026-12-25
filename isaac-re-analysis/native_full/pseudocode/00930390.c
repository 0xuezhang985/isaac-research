/* Static decompiler output; not original source. Address 0x00930390 */

void FUN_00930390(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [3];
  undefined4 local_c;
  
  if (((-1 < param_1) &&
      (param_1 < *(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2)) &&
     (local_18[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + param_1 * 4), local_18[0] != 0)) {
    local_18[2] = *(undefined4 *)(local_18[0] + 0x78);
    local_18[1] = 0;
    local_c = 0;
    FUN_00930220(local_18,param_2,param_3);
  }
  return;
}

