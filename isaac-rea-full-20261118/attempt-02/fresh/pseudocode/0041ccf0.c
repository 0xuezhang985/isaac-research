/* Static decompiler output; not original source. Address 0x0041ccf0 */

undefined4 * FUN_0041ccf0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  int iVar11;
  
  iVar11 = *in_ECX;
  iVar4 = (in_ECX[1] - *in_ECX) / 0x38;
  if (iVar4 == 0x4924924) {
LAB_0041ce1c:
    FUN_00415bc0();
    pcVar3 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar3)();
    return puVar9;
  }
  uVar2 = (in_ECX[2] - *in_ECX) / 0x38;
  if (0x4924924 - (uVar2 >> 1) < uVar2) {
    uVar10 = 0x4924924;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar10 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar2) {
      uVar10 = uVar2;
    }
    if (0x4924924 < uVar10) {
      FUN_0040cee0();
      goto LAB_0041ce1c;
    }
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  puVar1 = puVar8 + ((param_1 - iVar11) / 0x38) * 0xe;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar5;
  puVar1[6] = uVar6;
  puVar1[7] = uVar7;
  uVar5 = param_2[9];
  uVar6 = param_2[10];
  uVar7 = param_2[0xb];
  puVar1[8] = param_2[8];
  puVar1[9] = uVar5;
  puVar1[10] = uVar6;
  puVar1[0xb] = uVar7;
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  iVar11 = *in_ECX;
  puVar9 = puVar8;
  if (param_1 != in_ECX[1]) {
    FUN_0041d0e0(puVar8,iVar11);
    puVar9 = puVar1 + 0xe;
  }
  FUN_0041d0e0(puVar9,iVar11);
  FUN_0041c970(puVar8,iVar4 + 1,uVar10);
  return puVar1;
}

