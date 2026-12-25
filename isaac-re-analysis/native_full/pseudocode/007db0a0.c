/* Static decompiler output; not original source. Address 0x007db0a0 */

void FUN_007db0a0(void)

{
  int iVar1;
  byte bVar2;
  int in_ECX;
  int local_14 [3];
  undefined4 local_8;
  
  iVar1 = FUN_007cb6e0(0x79);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = 2;
  }
  bVar2 = *(byte *)(in_ECX + 0x1eec);
  iVar1 = iVar1 - (bVar2 & 0xf);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    if ((0x4e4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                      0xfffffffcU)) &&
       (local_14[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4), local_14[0] != 0)) {
      local_14[2] = *(undefined4 *)(local_14[0] + 0x78);
      local_14[1] = 0;
      local_8 = 0;
      FUN_00930220(local_14,1,1);
      bVar2 = *(byte *)(in_ECX + 0x1eec);
    }
    *(byte *)(in_ECX + 0x1eec) = (bVar2 & 0xf0) + 0x10 | bVar2 & 0xf;
  }
  return;
}

