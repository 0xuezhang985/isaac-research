/* Static decompiler output; not original source. Address 0x009304f0 */

void FUN_009304f0(uint param_1,undefined4 param_2)

{
  int local_14 [3];
  undefined4 local_8;
  
  if (((int)(param_1 & 0x7fff) <
       *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
     (local_14[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4),
     local_14[0] != 0)) {
    local_14[2] = *(undefined4 *)(local_14[0] + 0x78);
    local_14[1] = 0;
    local_8 = 0;
    FUN_009303f0(local_14,param_2);
  }
  return;
}

