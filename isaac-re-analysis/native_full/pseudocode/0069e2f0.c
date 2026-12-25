/* Static decompiler output; not original source. Address 0x0069e2f0 */

undefined4 * FUN_0069e2f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *in_ECX;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  
  iVar1 = *in_ECX;
  iVar14 = (in_ECX[1] - *in_ECX) / 0x14;
  if (iVar14 == 0xccccccc) {
    FUN_00415bc0();
LAB_0069e48d:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar10 = (undefined4 *)(*pcVar2)();
    return puVar10;
  }
  uVar7 = iVar14 + 1;
  uVar12 = (in_ECX[2] - *in_ECX) / 0x14;
  if (0xccccccc - (uVar12 >> 1) < uVar12) {
    uVar11 = 0xccccccc;
  }
  else {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar11 = uVar7;
    if (uVar7 <= uVar12) {
      uVar11 = uVar12;
    }
    if (0xccccccc < uVar11) goto LAB_0069e48d;
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  puVar10 = puVar8 + (((int)param_1 - iVar1) / 0x14) * 5;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar10 = *param_2;
  puVar10[1] = uVar3;
  puVar10[2] = uVar4;
  puVar10[3] = uVar5;
  puVar10[4] = param_2[4];
  puVar15 = (undefined4 *)in_ECX[1];
  puVar9 = (undefined4 *)*in_ECX;
  puVar6 = puVar8;
  if (param_1 == puVar15) {
    for (; puVar9 != puVar15; puVar9 = puVar9 + 5) {
      uVar3 = puVar9[1];
      uVar4 = puVar9[2];
      uVar5 = puVar9[3];
      *puVar6 = *puVar9;
      puVar6[1] = uVar3;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6[4] = puVar9[4];
      puVar6 = puVar6 + 5;
    }
  }
  else {
    puVar13 = puVar8;
    puVar6 = puVar10;
    if (puVar9 != param_1) {
      do {
        uVar3 = puVar9[1];
        uVar4 = puVar9[2];
        uVar5 = puVar9[3];
        *puVar13 = *puVar9;
        puVar13[1] = uVar3;
        puVar13[2] = uVar4;
        puVar13[3] = uVar5;
        puVar15 = puVar9 + 4;
        puVar9 = puVar9 + 5;
        puVar13[4] = *puVar15;
        puVar13 = puVar13 + 5;
      } while (puVar9 != param_1);
      puVar15 = (undefined4 *)in_ECX[1];
    }
    for (; param_1 != puVar15; param_1 = param_1 + 5) {
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      puVar6[5] = *param_1;
      puVar6[6] = uVar3;
      puVar6[7] = uVar4;
      puVar6[8] = uVar5;
      puVar6[9] = param_1[4];
      puVar6 = puVar6 + 5;
    }
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar12 = ((in_ECX[2] - iVar1) / 0x14) * 0x14;
    iVar14 = iVar1;
    if (0xfff < uVar12) {
      iVar14 = *(int *)(iVar1 + -4);
      uVar12 = uVar12 + 0x23;
      if (0x1f < (iVar1 - iVar14) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar14,uVar12);
  }
  *in_ECX = (int)puVar8;
  in_ECX[1] = (int)(puVar8 + uVar7 * 5);
  in_ECX[2] = (int)(puVar8 + uVar11 * 5);
  return puVar10;
}

