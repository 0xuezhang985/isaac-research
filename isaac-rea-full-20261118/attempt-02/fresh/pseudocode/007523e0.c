/* Static decompiler output; not original source. Address 0x007523e0 */

undefined4 FUN_007523e0(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  
  if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
    iVar1 = *param_1;
    if (5 < iVar1) {
      return 0;
    }
    if (3 < iVar1) goto LAB_00752443;
    *param_1 = iVar1 + 1;
    bVar2 = SBORROW4(iVar1 + 1,4);
    iVar1 = iVar1 + -3;
  }
  else {
    iVar1 = *param_1;
    if (9 < iVar1) {
      return 0;
    }
    if (iVar1 < 7) {
      iVar1 = iVar1 + 2;
      *param_1 = iVar1;
    }
    if (iVar1 == 6) {
      *param_1 = 5;
      return 1;
    }
    if (7 < iVar1) {
      *param_1 = 7;
      goto LAB_00752443;
    }
    bVar2 = SBORROW4(iVar1,7);
    iVar1 = iVar1 + -7;
  }
  if (bVar2 != iVar1 < 0) {
    return 1;
  }
LAB_00752443:
  if (*param_2 == 5) {
    *param_2 = 4;
  }
  return 1;
}

