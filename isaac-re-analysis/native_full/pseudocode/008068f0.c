/* Static decompiler output; not original source. Address 0x008068f0 */

void FUN_008068f0(char param_1)

{
  uint *puVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  int *piVar10;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 4) + 0x44);
  *puVar1 = *puVar1 | 1;
  psVar2 = (short *)(*(int *)(in_ECX + 4) + 0x4a);
  *psVar2 = *psVar2 + 1;
  iVar6 = *(int *)(in_ECX + 4);
  FUN_009e5960(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x48),
               *(undefined2 *)(iVar6 + 0x4a),(byte)(*(uint *)(iVar6 + 0x44) >> 10) & 1);
  piVar10 = DAT_00c71678;
  if ((((DAT_00c71678[0x9961] == 0x1f) || (iVar6 = FUN_00706940(), *(int *)(iVar6 + 0x80) == 3)) ||
      (*(int *)(iVar6 + 0x40) == 0xd)) &&
     (iVar6 = FUN_00740bc0(piVar10[0x60c1],0xffffffff), piVar10 = DAT_00c71678,
     *(int *)(iVar6 + 8) == DAT_00c71678[0x60c5])) {
    uVar3 = DAT_00c71678[0x9954];
    iVar6 = *DAT_00c71678;
    uVar4 = DAT_00c71678[3];
    uVar7 = FUN_006f9400();
    uVar8 = FUN_006f95a0();
    iVar9 = iVar6 + 1;
    if ((~uVar8 & (uVar7 | uVar3 | uVar4) & 2) == 0) {
      iVar9 = iVar6;
    }
    piVar10 = DAT_00c71678;
    if (iVar9 == 6) {
      FUN_00802670();
      piVar10 = DAT_00c71678;
    }
  }
  if ((piVar10[0x9a72] != 2) && (piVar10[0x9a72] != 3)) {
    FUN_007f7a40(1,0);
  }
  FUN_007f83b0(1,0);
  if (param_1 == '\0') {
    FUN_00956780();
    FUN_0092dc30(0x24,0x3f800000,2,0,0x3f800000,0);
  }
  piVar10 = DAT_00c71678;
  if ((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) {
    FUN_007f9960(0,0);
    FUN_00820170(1,0,0);
    FUN_008204b0(0);
    iVar6 = DAT_00c7169c;
    piVar10 = DAT_00c71678;
    if ((((((char)DAT_00c71678[0x6ee1] == '\0') &&
          (((cVar5 = FUN_009e9b50(), cVar5 == '\0' &&
            (cVar5 = FUN_009595e0(extraout_ECX), cVar5 == '\0')) && ((char)piVar10[0x9962] == '\0'))
          )) || (*(int *)(iVar6 + 0x4b3d8) != *(int *)(iVar6 + 0x4b3dc))) &&
        (((*(int *)(iVar6 + 0x334) != 0 && ((piVar10[0x60e7] & 0x10000U) == 0)) &&
         ((iVar6 = FUN_00740bc0(piVar10[0x60c1],0xffffffff), piVar10 = DAT_00c71678,
          *(int *)(iVar6 + 8) == DAT_00c71678[0x60c5] &&
          ((*DAT_00c71678 == 1 && (DAT_00c71678[1] != 4)))))))) &&
       ((DAT_00c71678[1] != 5 && (DAT_00c71678[0x993e] < 0x709)))) {
      DAT_00c71678[0x60e7] = DAT_00c71678[0x60e7] | 0x10000;
      FUN_00956780();
      FUN_0092dc30(0x5a,0x3f800000,2,0,0x3f800000,0);
      piVar10 = DAT_00c71678;
      *(undefined4 *)(in_ECX + 0x72fc) = 0;
    }
  }
  if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 7 & 1) == 0) {
    if (((piVar10[0x9a72] != 2) && (piVar10[0x9a72] != 3)) || (*(int *)(in_ECX + 8) != 1)) {
      FUN_009bb840();
    }
    FUN_007fb250();
    piVar10 = DAT_00c71678;
  }
  iVar6 = piVar10[0x9a72];
  if ((iVar6 == 2) || (iVar6 == 3)) {
    if (*(int *)(in_ECX + 8) == 1) {
      iVar9 = piVar10[0x60cd];
      piVar10[0x60da] = iVar9;
      cVar5 = FUN_009bf990();
      if ((cVar5 == '\0') || (iVar9 != (iVar6 == 3) + 10)) goto LAB_00806c0a;
    }
    else if (((*(int *)(in_ECX + 8) != 5) || (*(int *)(in_ECX + 0x1bb0) != 0x3e)) ||
            (cVar5 = FUN_009bf990(), cVar5 == '\0')) goto LAB_00806c0a;
    FUN_009bfae0();
  }
LAB_00806c0a:
  FUN_00705ee0(0xffffffff);
  return;
}

