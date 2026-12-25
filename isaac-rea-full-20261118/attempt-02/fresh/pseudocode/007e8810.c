/* Static decompiler output; not original source. Address 0x007e8810 */

undefined4 * FUN_007e8810(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  
  iVar12 = *in_ECX;
  iVar7 = (in_ECX[1] - iVar12) / 0x14;
  if (iVar7 == 0xccccccc) {
LAB_007e893f:
    FUN_00415bc0();
    pcVar6 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar6)();
    return puVar9;
  }
  uVar1 = iVar7 + 1;
  uVar2 = (in_ECX[2] - iVar12) / 0x14;
  if (0xccccccc - (uVar2 >> 1) < uVar2) {
    uVar10 = 0xccccccc;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar10 = uVar1;
    if (uVar1 <= uVar2) {
      uVar10 = uVar2;
    }
    if (0xccccccc < uVar10) {
      FUN_0040cee0();
      goto LAB_007e893f;
    }
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  puVar9 = puVar8 + ((param_1 - iVar12) / 0x14) * 5;
  *puVar9 = *param_2;
  puVar9[1] = param_2[1];
  uVar3 = param_2[4];
  uVar4 = param_2[3];
  param_2[4] = 0;
  param_2[3] = 0;
  uVar5 = param_2[2];
  param_2[2] = 0;
  puVar9[2] = uVar5;
  puVar9[3] = uVar4;
  puVar9[4] = uVar3;
  iVar12 = *in_ECX;
  puVar11 = puVar8;
  if (param_1 != in_ECX[1]) {
    FUN_007e8c90(puVar8,iVar12);
    puVar11 = puVar9 + 5;
  }
  FUN_007e8c90(puVar11,iVar12);
  FUN_007e8ac0(puVar8,uVar1,uVar10);
  return puVar9;
}

