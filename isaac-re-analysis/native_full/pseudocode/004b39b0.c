/* Static decompiler output; not original source. Address 0x004b39b0 */

undefined4 * FUN_004b39b0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *in_ECX;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  
  iVar2 = *in_ECX;
  iVar9 = in_ECX[1] - *in_ECX >> 4;
  if (iVar9 == 0xfffffff) {
    FUN_00415bc0();
LAB_004b3ae1:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar12 = (undefined4 *)(*pcVar3)();
    return puVar12;
  }
  uVar1 = iVar9 + 1;
  uVar13 = in_ECX[2] - *in_ECX >> 4;
  if (0xfffffff - (uVar13 >> 1) < uVar13) {
    uVar14 = 0xfffffff;
  }
  else {
    uVar13 = (uVar13 >> 1) + uVar13;
    uVar14 = uVar1;
    if (uVar1 <= uVar13) {
      uVar14 = uVar13;
    }
    if (0xfffffff < uVar14) goto LAB_004b3ae1;
  }
  puVar10 = (undefined4 *)FUN_0040cf00();
  puVar16 = (undefined4 *)(((int)param_1 - iVar2 & 0xfffffff0U) + (int)puVar10);
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *puVar16 = *param_2;
  puVar16[1] = uVar4;
  puVar16[2] = uVar5;
  puVar16[3] = uVar6;
  puVar12 = (undefined4 *)in_ECX[1];
  puVar15 = (undefined4 *)*in_ECX;
  puVar8 = puVar10;
  if (param_1 == puVar12) {
    for (; puVar15 != puVar12; puVar15 = puVar15 + 4) {
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      uVar6 = puVar15[3];
      *puVar8 = *puVar15;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar6;
      puVar8 = puVar8 + 4;
    }
  }
  else {
    puVar11 = puVar10;
    puVar8 = puVar16;
    if (puVar15 != param_1) {
      do {
        uVar4 = *puVar15;
        uVar5 = puVar15[1];
        uVar6 = puVar15[2];
        uVar7 = puVar15[3];
        puVar15 = puVar15 + 4;
        *puVar11 = uVar4;
        puVar11[1] = uVar5;
        puVar11[2] = uVar6;
        puVar11[3] = uVar7;
        puVar11 = puVar11 + 4;
      } while (puVar15 != param_1);
      puVar12 = (undefined4 *)in_ECX[1];
    }
    for (; param_1 != puVar12; param_1 = param_1 + 4) {
      uVar4 = param_1[1];
      uVar5 = param_1[2];
      uVar6 = param_1[3];
      puVar8[4] = *param_1;
      puVar8[5] = uVar4;
      puVar8[6] = uVar5;
      puVar8[7] = uVar6;
      puVar8 = puVar8 + 4;
    }
  }
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    uVar13 = in_ECX[2] - iVar2 & 0xfffffff0;
    iVar9 = iVar2;
    if (0xfff < uVar13) {
      iVar9 = *(int *)(iVar2 + -4);
      uVar13 = uVar13 + 0x23;
      if (0x1f < (iVar2 - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar13);
  }
  *in_ECX = (int)puVar10;
  in_ECX[1] = (int)(puVar10 + uVar1 * 4);
  in_ECX[2] = (int)(puVar10 + uVar14 * 4);
  return puVar16;
}

