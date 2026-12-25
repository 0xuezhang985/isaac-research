/* Static decompiler output; not original source. Address 0x00737cc0 */

undefined4 * FUN_00737cc0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  iVar1 = *in_ECX;
  iVar4 = (in_ECX[1] - *in_ECX) / 0x18;
  if (iVar4 == 0xaaaaaaa) {
    FUN_00415bc0();
LAB_00737e43:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar11 = (undefined4 *)(*pcVar3)();
    return puVar11;
  }
  uVar13 = (in_ECX[2] - *in_ECX) / 0x18;
  if (0xaaaaaaa - (uVar13 >> 1) < uVar13) {
    uVar12 = 0xaaaaaaa;
  }
  else {
    uVar13 = (uVar13 >> 1) + uVar13;
    uVar12 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar13) {
      uVar12 = uVar13;
    }
    if (0xaaaaaaa < uVar12) goto LAB_00737e43;
  }
  puVar9 = (undefined4 *)FUN_0040cf00();
  puVar11 = puVar9 + (((int)param_1 - iVar1) / 0x18) * 6;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar11 = *param_2;
  puVar11[1] = uVar5;
  puVar11[2] = uVar6;
  puVar11[3] = uVar7;
  *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param_2 + 4);
  puVar2 = (undefined4 *)in_ECX[1];
  puVar10 = (undefined4 *)*in_ECX;
  puVar8 = puVar9;
  if (param_1 == puVar2) {
    for (; puVar10 != puVar2; puVar10 = puVar10 + 6) {
      uVar5 = puVar10[1];
      uVar6 = puVar10[2];
      uVar7 = puVar10[3];
      *puVar8 = *puVar10;
      puVar8[1] = uVar5;
      puVar8[2] = uVar6;
      puVar8[3] = uVar7;
      *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar10 + 4);
      puVar8 = puVar8 + 6;
    }
  }
  else {
    FUN_005cc6e0(puVar10,param_1,puVar9);
    FUN_005cc6e0(param_1,in_ECX[1],puVar11 + 6);
  }
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar13 = ((in_ECX[2] - iVar1) / 0x18) * 0x18;
    iVar14 = iVar1;
    if (0xfff < uVar13) {
      iVar14 = *(int *)(iVar1 + -4);
      uVar13 = uVar13 + 0x23;
      if (0x1f < (iVar1 - iVar14) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar14,uVar13);
  }
  *in_ECX = (int)puVar9;
  in_ECX[1] = (int)(puVar9 + (iVar4 * 3 + 3) * 2);
  in_ECX[2] = (int)(puVar9 + uVar12 * 6);
  return puVar11;
}

