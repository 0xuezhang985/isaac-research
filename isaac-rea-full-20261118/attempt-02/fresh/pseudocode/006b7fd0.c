/* Static decompiler output; not original source. Address 0x006b7fd0 */

undefined4 * FUN_006b7fd0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar12 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0x38;
  if (iVar3 == 0x4924924) {
    FUN_00415bc0();
LAB_006b8159:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar2)();
    return puVar8;
  }
  uVar10 = (in_ECX[2] - *in_ECX) / 0x38;
  if (0x4924924 - (uVar10 >> 1) < uVar10) {
    uVar9 = 0x4924924;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar9 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar10) {
      uVar9 = uVar10;
    }
    if (0x4924924 < uVar9) goto LAB_006b8159;
  }
  puVar7 = (undefined4 *)FUN_0040cf00();
  puVar1 = puVar7 + ((param_1 - iVar12) / 0x38) * 0xe;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  uVar4 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar4;
  puVar1[6] = uVar5;
  puVar1[7] = uVar6;
  uVar4 = param_2[9];
  uVar5 = param_2[10];
  uVar6 = param_2[0xb];
  puVar1[8] = param_2[8];
  puVar1[9] = uVar4;
  puVar1[10] = uVar5;
  puVar1[0xb] = uVar6;
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  iVar12 = *in_ECX;
  puVar8 = puVar7;
  if (param_1 != in_ECX[1]) {
    FUN_0041d0e0(puVar7,iVar12);
    puVar8 = puVar1 + 0xe;
  }
  FUN_0041d0e0(puVar8,iVar12);
  iVar12 = *in_ECX;
  if (iVar12 != 0) {
    uVar10 = ((in_ECX[2] - iVar12) / 0x38) * 0x38;
    iVar11 = iVar12;
    if (0xfff < uVar10) {
      iVar11 = *(int *)(iVar12 + -4);
      uVar10 = uVar10 + 0x23;
      if (0x1f < (iVar12 - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar11,uVar10);
  }
  *in_ECX = (int)puVar7;
  in_ECX[1] = (int)(puVar7 + (iVar3 + 1) * 0xe);
  in_ECX[2] = (int)(puVar7 + uVar9 * 0xe);
  return puVar1;
}

