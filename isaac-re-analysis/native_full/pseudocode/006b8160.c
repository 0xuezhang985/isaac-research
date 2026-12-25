/* Static decompiler output; not original source. Address 0x006b8160 */

undefined4 * FUN_006b8160(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  
  iVar3 = *in_ECX;
  iVar8 = (in_ECX[1] - *in_ECX) / 0x3c;
  if (iVar8 == 0x4444444) {
    FUN_00415bc0();
LAB_006b82a8:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar4)();
    return puVar9;
  }
  uVar1 = iVar8 + 1;
  uVar2 = (in_ECX[2] - *in_ECX) / 0x3c;
  if (0x4444444 - (uVar2 >> 1) < uVar2) {
    uVar10 = 0x4444444;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar10 = uVar1;
    if (uVar1 <= uVar2) {
      uVar10 = uVar2;
    }
    if (0x4444444 < uVar10) goto LAB_006b82a8;
  }
  iVar8 = FUN_0040cf00();
  puVar9 = (undefined4 *)(iVar8 + ((param_1 - iVar3) / 0x3c) * 0x3c);
  *puVar9 = *param_2;
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[4];
  puVar9[1] = param_2[1];
  puVar9[2] = uVar5;
  puVar9[3] = uVar6;
  puVar9[4] = uVar7;
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  uVar7 = param_2[8];
  puVar9[5] = param_2[5];
  puVar9[6] = uVar5;
  puVar9[7] = uVar6;
  puVar9[8] = uVar7;
  *(undefined8 *)(puVar9 + 9) = *(undefined8 *)(param_2 + 9);
  puVar9[0xb] = param_2[0xb];
  puVar9[0xc] = param_2[0xc];
  puVar9[0xd] = param_2[0xd];
  *(undefined1 *)(puVar9 + 0xe) = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)((int)puVar9 + 0x39) = *(undefined1 *)((int)param_2 + 0x39);
  if (param_1 == in_ECX[1]) {
    FUN_004b6f40(iVar8,*in_ECX);
  }
  else {
    FUN_004b6dc0(*in_ECX,param_1,iVar8);
    FUN_004b6dc0(param_1,in_ECX[1],puVar9 + 0xf);
  }
  FUN_004b6ce0(iVar8,uVar1,uVar10);
  return puVar9;
}

