/* Static decompiler output; not original source. Address 0x00598290 */

undefined4 * FUN_00598290(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  iVar9 = (int)DAT_00c7f850 - (int)DAT_00c7f84c >> 4;
  uVar14 = (int)param_1 - (int)DAT_00c7f84c;
  if (iVar9 == 0xfffffff) {
    FUN_00415bc0();
LAB_005983e0:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar11 = (undefined4 *)(*pcVar2)();
    return puVar11;
  }
  uVar1 = iVar9 + 1;
  uVar12 = (int)DAT_00c7f854 - (int)DAT_00c7f84c >> 4;
  if (0xfffffff - (uVar12 >> 1) < uVar12) {
    uVar13 = 0xfffffff;
  }
  else {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar13 = uVar1;
    if (uVar1 <= uVar12) {
      uVar13 = uVar12;
    }
    if (0xfffffff < uVar13) goto LAB_005983e0;
  }
  puVar10 = (undefined4 *)FUN_0040cf00();
  puVar15 = (undefined4 *)((uVar14 & 0xfffffff0) + (int)puVar10);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar15 = *param_2;
  puVar15[1] = uVar3;
  puVar15[2] = uVar4;
  puVar15[3] = uVar5;
  puVar7 = DAT_00c7f850;
  puVar11 = puVar10;
  puVar6 = DAT_00c7f84c;
  if (param_1 == DAT_00c7f850) {
    for (; puVar6 != puVar7; puVar6 = puVar6 + 4) {
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar11 = *puVar6;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      puVar11[3] = uVar5;
      puVar11 = puVar11 + 4;
    }
  }
  else {
    for (; puVar8 = puVar15, DAT_00c7f850 = puVar7, puVar6 != param_1; puVar6 = puVar6 + 4) {
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar11 = *puVar6;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      puVar11[3] = uVar5;
      puVar11 = puVar11 + 4;
      puVar7 = DAT_00c7f850;
    }
    for (; param_1 != puVar7; param_1 = param_1 + 4) {
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      puVar8[4] = *param_1;
      puVar8[5] = uVar3;
      puVar8[6] = uVar4;
      puVar8[7] = uVar5;
      puVar8 = puVar8 + 4;
    }
  }
  if (DAT_00c7f84c != (undefined4 *)0x0) {
    uVar14 = (int)DAT_00c7f854 - (int)DAT_00c7f84c & 0xfffffff0;
    puVar11 = DAT_00c7f84c;
    if (0xfff < uVar14) {
      puVar11 = (undefined4 *)DAT_00c7f84c[-1];
      uVar14 = uVar14 + 0x23;
      if (0x1f < (uint)((int)DAT_00c7f84c + (-4 - (int)puVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar11,uVar14);
  }
  DAT_00c7f84c = puVar10;
  DAT_00c7f850 = puVar10 + uVar1 * 4;
  DAT_00c7f854 = puVar10 + uVar13 * 4;
  return puVar15;
}

