/* Static decompiler output; not original source. Address 0x0049cbf0 */

undefined4 FUN_0049cbf0(uint param_1,byte param_2,byte param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int *in_ECX;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  uVar11 = 0;
  iVar5 = *in_ECX;
  uVar7 = 0;
  uVar9 = in_ECX[1] - iVar5 >> 3;
  if ((uVar9 != 0) && (7 < uVar9)) {
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar15 = 0;
    do {
      iVar1 = uVar7 * 8;
      iVar2 = uVar7 * 8;
      iVar3 = uVar7 * 8;
      iVar16 = iVar16 + *(int *)(iVar5 + 4 + uVar7 * 8);
      iVar17 = iVar17 + *(int *)(iVar5 + 0xc + uVar7 * 8);
      iVar18 = iVar18 + *(int *)(iVar5 + 0x14 + uVar7 * 8);
      iVar19 = iVar19 + *(int *)(iVar5 + 0x1c + uVar7 * 8);
      iVar4 = uVar7 * 8;
      uVar7 = uVar7 + 8;
      iVar12 = iVar12 + *(int *)(iVar5 + 0x24 + iVar4);
      iVar13 = iVar13 + *(int *)(iVar5 + 0x2c + iVar3);
      iVar14 = iVar14 + *(int *)(iVar5 + 0x34 + iVar1);
      iVar15 = iVar15 + *(int *)(iVar5 + 0x3c + iVar2);
    } while (uVar7 < uVar9 - (uVar9 & 7));
    uVar11 = iVar12 + iVar16 + iVar14 + iVar18 + iVar13 + iVar17 + iVar15 + iVar19;
  }
  iVar12 = 0;
  iVar13 = 0;
  if (uVar9 <= uVar7) goto LAB_0049ccec;
  if (uVar9 - uVar7 < 2) {
LAB_0049cce3:
    uVar11 = uVar11 + *(int *)(iVar5 + 4 + uVar7 * 8);
  }
  else {
    do {
      iVar12 = iVar12 + *(int *)(iVar5 + 4 + uVar7 * 8);
      iVar13 = iVar13 + *(int *)(iVar5 + 0xc + uVar7 * 8);
      uVar7 = uVar7 + 2;
    } while (uVar7 < uVar9 - 1);
    if (uVar7 < uVar9) goto LAB_0049cce3;
  }
  uVar11 = uVar11 + iVar13 + iVar12;
LAB_0049ccec:
  if (param_1 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar6 = (code *)swi(3);
    uVar8 = (*pcVar6)();
    return uVar8;
  }
  param_1 = param_1 >> (param_2 & 0x1f) ^ param_1;
  param_1 = param_1 << (param_3 & 0x1f) ^ param_1;
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (param_1 >> (param_4 & 0x1f) ^ param_1) % uVar11;
  }
  iVar12 = 0;
  uVar7 = 0;
  iVar5 = *in_ECX;
  uVar9 = in_ECX[1] - iVar5 >> 3;
  if (uVar9 != 0) {
    piVar10 = (int *)(iVar5 + 4);
    do {
      iVar12 = iVar12 + *piVar10;
      if ((int)uVar11 < iVar12) {
        return *(undefined4 *)(iVar5 + uVar7 * 8);
      }
      uVar7 = uVar7 + 1;
      piVar10 = piVar10 + 2;
    } while (uVar7 < uVar9);
    if (0 < iVar12) {
      return 0;
    }
  }
  FUN_00a112c0(0x10,"No weights were added. At least one outcome needs weight.");
  return 0;
}

