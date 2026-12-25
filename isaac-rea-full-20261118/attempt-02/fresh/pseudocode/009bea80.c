/* Static decompiler output; not original source. Address 0x009bea80 */

int FUN_009bea80(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  int iVar5;
  
  if (((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
        (int)(param_1 & 0x7fff)) ||
      (iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (param_1 & 0x7fff) * 4), iVar5 == 0)) ||
     (bVar1 = true, (*(uint *)(iVar5 + 0xb8) & 0x80000000) == 0)) {
    bVar1 = false;
  }
  piVar4 = (int *)*in_ECX;
  iVar5 = 0;
  if (piVar4 != (int *)in_ECX[1]) {
    do {
      iVar3 = *piVar4;
      if (*(int *)(iVar3 + 0x2c) == 0) {
        iVar2 = FUN_007cb6e0(param_1);
        iVar5 = iVar5 + iVar2;
        if ((bVar1) && (*(int *)(iVar3 + 0x1e6c) != 0)) {
          iVar3 = FUN_007cb6e0(param_1);
          iVar5 = iVar5 + iVar3;
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[1]);
  }
  return iVar5;
}

