/* Static decompiler output; not original source. Address 0x007ddd20 */

undefined4 * FUN_007ddd20(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  
  iVar2 = *in_ECX;
  iVar4 = (in_ECX[1] - iVar2) / 0x34;
  if (iVar4 == 0x4ec4ec4) {
    FUN_00415bc0();
LAB_007dde2e:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar10 = (undefined4 *)(*pcVar3)();
    return puVar10;
  }
  uVar1 = (in_ECX[2] - iVar2) / 0x34;
  if (0x4ec4ec4 - (uVar1 >> 1) < uVar1) {
    uVar9 = 0x4ec4ec4;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar9 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x4ec4ec4 < uVar9) goto LAB_007dde2e;
  }
  iVar8 = FUN_0040cf00();
  puVar10 = (undefined4 *)(((param_1 - iVar2) / 0x34) * 0x34 + iVar8);
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar10 = *param_2;
  puVar10[1] = uVar5;
  puVar10[2] = uVar6;
  puVar10[3] = uVar7;
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  puVar10[4] = param_2[4];
  puVar10[5] = uVar5;
  puVar10[6] = uVar6;
  puVar10[7] = uVar7;
  uVar5 = param_2[9];
  uVar6 = param_2[10];
  uVar7 = param_2[0xb];
  puVar10[8] = param_2[8];
  puVar10[9] = uVar5;
  puVar10[10] = uVar6;
  puVar10[0xb] = uVar7;
  puVar10[0xc] = param_2[0xc];
  if (param_1 == in_ECX[1]) {
    FUN_007de3a0(*in_ECX,in_ECX[1],iVar8);
  }
  else {
    FUN_007de3e0(*in_ECX,param_1,iVar8);
    FUN_007de3e0(param_1,in_ECX[1],puVar10 + 0xd);
  }
  FUN_007de330(iVar8,iVar4 + 1,uVar9);
  return puVar10;
}

