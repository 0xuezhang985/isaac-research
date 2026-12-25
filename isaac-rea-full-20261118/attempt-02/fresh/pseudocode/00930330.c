/* Static decompiler output; not original source. Address 0x00930330 */

void FUN_00930330(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [3];
  undefined4 local_c;
  
  if (((int)(param_1 & 0x7fff) <
       *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (local_18[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4),
     local_18[0] != 0)) {
    local_18[2] = *(undefined4 *)(local_18[0] + 0x78);
    local_18[1] = 0;
    local_c = 0;
    FUN_00930220(local_18,param_2,param_3);
  }
  return;
}

