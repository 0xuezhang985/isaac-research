/* Static decompiler output; not original source. Address 0x00426640 */

undefined4 * FUN_00426640(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  
  iVar10 = *in_ECX;
  iVar14 = (in_ECX[1] - *in_ECX) / 0x68;
  if (iVar14 == 0x2762762) {
    FUN_00415bc0();
LAB_004267e8:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar1)();
    return puVar8;
  }
  uVar2 = iVar14 + 1;
  uVar11 = (in_ECX[2] - *in_ECX) / 0x68;
  if (0x2762762 - (uVar11 >> 1) < uVar11) {
    uVar9 = 0x2762762;
  }
  else {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar9 = uVar2;
    if (uVar2 <= uVar11) {
      uVar9 = uVar11;
    }
    if (0x2762762 < uVar9) goto LAB_004267e8;
  }
  puVar3 = (undefined4 *)FUN_0040cf00();
  puVar4 = puVar3 + (((int)param_1 - iVar10) / 0x68) * 0x1a;
  puVar8 = puVar4;
  for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar8 = *param_2;
    param_2 = param_2 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar8 = (undefined4 *)in_ECX[1];
  puVar6 = (undefined4 *)*in_ECX;
  puVar7 = puVar3;
  if (param_1 == puVar8) {
    while (puVar6 != puVar8) {
      puVar5 = puVar6 + 0x1a;
      puVar12 = puVar7 + 0x1a;
      puVar13 = puVar6;
      puVar15 = puVar7;
      for (iVar10 = 0x1a; puVar6 = puVar5, puVar7 = puVar12, iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
      }
    }
  }
  else {
    puVar13 = puVar3;
    puVar7 = puVar4;
    if (puVar6 != param_1) {
      do {
        puVar8 = puVar6;
        puVar15 = puVar13;
        for (iVar10 = 0x1a; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar15 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar15 = puVar15 + 1;
        }
        puVar6 = puVar6 + 0x1a;
        puVar13 = puVar13 + 0x1a;
      } while (puVar6 != param_1);
      puVar8 = (undefined4 *)in_ECX[1];
    }
    while (param_1 != puVar8) {
      puVar7 = puVar7 + 0x1a;
      puVar15 = param_1 + 0x1a;
      puVar6 = param_1;
      puVar13 = puVar7;
      for (iVar10 = 0x1a; param_1 = puVar15, iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar13 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar13 = puVar13 + 1;
      }
    }
  }
  iVar10 = *in_ECX;
  if (iVar10 != 0) {
    uVar11 = ((in_ECX[2] - iVar10) / 0x68) * 0x68;
    iVar14 = iVar10;
    if (0xfff < uVar11) {
      iVar14 = *(int *)(iVar10 + -4);
      uVar11 = uVar11 + 0x23;
      if (0x1f < (iVar10 - iVar14) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar14,uVar11);
  }
  *in_ECX = (int)puVar3;
  in_ECX[1] = (int)(puVar3 + uVar2 * 0x1a);
  in_ECX[2] = (int)(puVar3 + uVar9 * 0x1a);
  return puVar4;
}

