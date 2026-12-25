/* Static decompiler output; not original source. Address 0x0042f2f0 */

undefined4 * FUN_0042f2f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *in_ECX;
  uint uVar11;
  int iVar12;
  
  iVar12 = *in_ECX;
  iVar4 = (param_1 - iVar12) / 0x18;
  iVar5 = (in_ECX[1] - iVar12) / 0x18;
  if (iVar5 == 0xaaaaaaa) {
LAB_0042f422:
    FUN_00415bc0();
    pcVar3 = (code *)swi(3);
    puVar10 = (undefined4 *)(*pcVar3)();
    return puVar10;
  }
  uVar2 = (in_ECX[2] - iVar12) / 0x18;
  if (0xaaaaaaa - (uVar2 >> 1) < uVar2) {
    uVar11 = 0xaaaaaaa;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar11 = iVar5 + 1U;
    if (iVar5 + 1U <= uVar2) {
      uVar11 = uVar2;
    }
    if (0xaaaaaaa < uVar11) {
      FUN_0040cee0();
      goto LAB_0042f422;
    }
  }
  puVar9 = (undefined4 *)FUN_0040cf00();
  puVar9[iVar4 * 6] = 0;
  puVar1 = puVar9 + iVar4 * 6;
  puVar1[4] = 0;
  puVar1[5] = 0;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_2 + 4);
  param_2[4] = 0;
  param_2[5] = 0xf;
  *(undefined1 *)param_2 = 0;
  iVar12 = *in_ECX;
  puVar10 = puVar9;
  if (param_1 != in_ECX[1]) {
    FUN_0042f7a0(puVar9,iVar12);
    puVar10 = puVar1 + 6;
  }
  FUN_0042f7a0(puVar10,iVar12);
  FUN_0042f660(puVar9,iVar5 + 1,uVar11);
  return puVar1;
}

