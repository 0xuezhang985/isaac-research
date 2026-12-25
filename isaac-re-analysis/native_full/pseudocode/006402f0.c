/* Static decompiler output; not original source. Address 0x006402f0 */

void FUN_006402f0(void)

{
  int in_ECX;
  int iVar1;
  int local_18 [5];
  
  if ((0x8dc < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                    0xfffffffcU)) &&
     (local_18[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x8dc), local_18[0] != 0)) {
    local_18[2] = *(undefined4 *)(local_18[0] + 0x78);
    local_18[1] = 0;
    local_18[3] = 0;
    FUN_009303f0(local_18,0xffffffff);
  }
  if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
      0x8dd) {
    local_18[0] = 0;
  }
  else {
    local_18[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x8dc);
  }
  iVar1 = 1;
  local_18[3] = 0;
  local_18[1] = 1;
  local_18[2] = 0;
  if (1 < *(int *)(in_ECX + 0xd80)) {
    do {
      FUN_00930220(local_18,1,1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xd80));
  }
  FUN_00763570();
  return;
}

