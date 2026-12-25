/* Static decompiler output; not original source. Address 0x007bf040 */

void FUN_007bf040(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  uint uVar3;
  
  iVar1 = DAT_00c7169c;
  uVar3 = *(uint *)(in_ECX + 0x1aec);
  if (uVar3 < 0x47) {
    iVar2 = *(int *)(DAT_00c7169c + 0x2a688) - *(int *)(DAT_00c7169c + 0x2a684);
    if ((uint)(iVar2 / 0x38) <= uVar3) {
      FUN_00a112c0(0x10,"Baby list is smaller than requested baby %d!",uVar3);
      iVar2 = extraout_ECX;
    }
    uVar3 = 0;
    if (*(int *)(in_ECX + 200) != 0) {
      do {
        FUN_0040bf30(uVar3,*(int *)(iVar1 + 0x2a684) + *(int *)(in_ECX + 0x1aec) * 0x38 + 0x1c);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 200));
      FUN_0040c000(extraout_ECX_00);
      return;
    }
  }
  else {
    iVar2 = in_ECX;
    if (uVar3 == 0x47) {
      uVar3 = *(uint *)(in_ECX + 0x30);
      if ((uVar3 < 0x47) ||
         ((uint)((*(int *)(DAT_00c7169c + 0x2a688) - *(int *)(DAT_00c7169c + 0x2a684)) / 0x38) <=
          uVar3)) {
        FUN_00a112c0(0x10,"Bad baby basic id %d",uVar3);
        uVar3 = *(uint *)(in_ECX + 0x30);
        iVar2 = extraout_ECX_01;
        if (uVar3 < 0x47) goto LAB_007bf18d;
      }
      iVar2 = *(int *)(iVar1 + 0x2a688) - *(int *)(iVar1 + 0x2a684);
      if ((uVar3 < (uint)(iVar2 / 0x38)) && (uVar3 = 0, *(int *)(in_ECX + 200) != 0)) {
        do {
          FUN_0040bf30(uVar3,*(int *)(iVar1 + 0x2a684) + *(int *)(in_ECX + 0x30) * 0x38 + 0x1c);
          uVar3 = uVar3 + 1;
          iVar2 = extraout_ECX_02;
        } while (uVar3 < *(uint *)(in_ECX + 200));
      }
    }
  }
LAB_007bf18d:
  FUN_0040c000(iVar2);
  return;
}

