/* Static decompiler output; not original source. Address 0x00722330 */

undefined4 * FUN_00722330(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  
  iVar2 = *in_ECX;
  iVar4 = (in_ECX[1] - *in_ECX) / 0x1c;
  if (iVar4 == 0x9249249) {
    FUN_00415bc0();
LAB_0072244b:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar3)();
    return puVar9;
  }
  uVar1 = (in_ECX[2] - *in_ECX) / 0x1c;
  if (0x9249249 - (uVar1 >> 1) < uVar1) {
    uVar10 = 0x9249249;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar10 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x9249249 < uVar10) goto LAB_0072244b;
  }
  iVar8 = FUN_0040cf00();
  puVar9 = (undefined4 *)(iVar8 + ((param_1 - iVar2) / 0x1c) * 0x1c);
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar9 = *param_2;
  puVar9[1] = uVar5;
  puVar9[2] = uVar6;
  puVar9[3] = uVar7;
  *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(param_2 + 4);
  puVar9[6] = param_2[6];
  if (param_1 == in_ECX[1]) {
    FUN_007224f0(*in_ECX,in_ECX[1],iVar8);
  }
  else {
    FUN_00722530(*in_ECX,param_1,iVar8);
    FUN_00722530(param_1,in_ECX[1],puVar9 + 7);
  }
  FUN_00722460(iVar8,iVar4 + 1,uVar10);
  return puVar9;
}

