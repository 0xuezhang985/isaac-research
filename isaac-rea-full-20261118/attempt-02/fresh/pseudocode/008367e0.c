/* Static decompiler output; not original source. Address 0x008367e0 */

undefined4 * FUN_008367e0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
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
  iVar14 = (in_ECX[1] - *in_ECX) / 0x104;
  if (iVar14 == 0xfc0fc0) {
    FUN_00415bc0();
LAB_0083696c:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar2)();
    return puVar8;
  }
  uVar1 = iVar14 + 1;
  uVar11 = (in_ECX[2] - *in_ECX) / 0x104;
  if (0xfc0fc0 - (uVar11 >> 1) < uVar11) {
    uVar9 = 0xfc0fc0;
  }
  else {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar9 = uVar1;
    if (uVar1 <= uVar11) {
      uVar9 = uVar11;
    }
    if (0xfc0fc0 < uVar9) goto LAB_0083696c;
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  puVar6 = puVar5 + (((int)param_1 - iVar10) / 0x104) * 0x41;
  puVar8 = puVar6;
  for (iVar10 = 0x41; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar8 = *param_2;
    param_2 = param_2 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar8 = (undefined4 *)in_ECX[1];
  puVar3 = (undefined4 *)*in_ECX;
  puVar4 = puVar5;
  if (param_1 == puVar8) {
    while (puVar3 != puVar8) {
      puVar7 = puVar3 + 0x41;
      puVar12 = puVar4 + 0x41;
      puVar13 = puVar3;
      puVar15 = puVar4;
      for (iVar10 = 0x41; puVar3 = puVar7, puVar4 = puVar12, iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
      }
    }
  }
  else {
    FUN_00836a50((undefined4 *)*in_ECX,param_1,puVar5);
    FUN_00836a50(param_1,in_ECX[1],puVar6 + 0x41);
  }
  iVar10 = *in_ECX;
  if (iVar10 != 0) {
    uVar11 = ((in_ECX[2] - iVar10) / 0x104) * 0x104;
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
  *in_ECX = (int)puVar5;
  in_ECX[1] = (int)(puVar5 + uVar1 * 0x41);
  in_ECX[2] = (int)(puVar5 + uVar9 * 0x41);
  return puVar6;
}

