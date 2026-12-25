/* Static decompiler output; not original source. Address 0x007daff0 */

void FUN_007daff0(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  int local_18 [3];
  undefined4 local_c;
  
  iVar2 = FUN_007cb6e0(0x79);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = 1;
      uVar1 = 0x10;
    }
    else {
      iVar2 = 2;
      uVar1 = 0x20;
    }
    *(undefined1 *)(in_ECX + 0x1eec) = uVar1;
    do {
      if ((0x4e4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (local_18[0] = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4), local_18[0] != 0)) {
        local_18[2] = *(undefined4 *)(local_18[0] + 0x78);
        local_18[1] = 0;
        local_c = 0;
        FUN_00930220(local_18,1,1);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  *(undefined1 *)(in_ECX + 0x1eec) = 0;
  return;
}

