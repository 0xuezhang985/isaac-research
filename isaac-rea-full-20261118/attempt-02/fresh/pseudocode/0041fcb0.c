/* Static decompiler output; not original source. Address 0x0041fcb0 */

undefined4 * FUN_0041fcb0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  
  iVar3 = *in_ECX;
  iVar8 = (in_ECX[1] - iVar3) / 0x44;
  if (iVar8 == 0x3c3c3c3) {
    FUN_00415bc0();
LAB_0041fe02:
    FUN_0040cee0();
    pcVar5 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar5)();
    return puVar9;
  }
  uVar1 = iVar8 + 1;
  uVar2 = (in_ECX[2] - iVar3) / 0x44;
  if (0x3c3c3c3 - (uVar2 >> 1) < uVar2) {
    uVar10 = 0x3c3c3c3;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar10 = uVar1;
    if (uVar1 <= uVar2) {
      uVar10 = uVar2;
    }
    if (0x3c3c3c3 < uVar10) goto LAB_0041fe02;
  }
  iVar8 = FUN_0040cf00();
  puVar9 = (undefined4 *)(iVar8 + ((param_1 - iVar3) / 0x44) * 0x44);
  uVar4 = param_2[1];
  *puVar9 = *param_2;
  puVar9[1] = uVar4;
  uVar4 = param_2[3];
  puVar9[2] = param_2[2];
  puVar9[3] = uVar4;
  puVar9[4] = param_2[4];
  puVar9[5] = param_2[5];
  uVar4 = param_2[7];
  uVar6 = param_2[8];
  uVar7 = param_2[9];
  puVar9[6] = param_2[6];
  puVar9[7] = uVar4;
  puVar9[8] = uVar6;
  puVar9[9] = uVar7;
  uVar4 = param_2[0xb];
  uVar6 = param_2[0xc];
  uVar7 = param_2[0xd];
  puVar9[10] = param_2[10];
  puVar9[0xb] = uVar4;
  puVar9[0xc] = uVar6;
  puVar9[0xd] = uVar7;
  *(undefined8 *)(puVar9 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  puVar9[0x10] = param_2[0x10];
  if (param_1 == in_ECX[1]) {
    FUN_0041f9b0(*in_ECX,in_ECX[1],iVar8);
  }
  else {
    FUN_00420020(*in_ECX,param_1,iVar8);
    FUN_00420020(param_1,in_ECX[1],puVar9 + 0x11);
  }
  FUN_0041f920(iVar8,uVar1,uVar10);
  return puVar9;
}

