/* Static decompiler output; not original source. Address 0x007e28f0 */

int FUN_007e28f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int extraout_ECX;
  int iVar6;
  int extraout_ECX_00;
  int iVar7;
  uint uVar8;
  
  iVar7 = param_1 - *in_ECX;
  iVar5 = (in_ECX[1] - *in_ECX) / 0x34;
  if (iVar5 == 0x4ec4ec4) {
    FUN_00415bc0();
LAB_007e2a28:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  uVar1 = iVar5 + 1;
  uVar2 = (in_ECX[2] - *in_ECX) / 0x34;
  if (0x4ec4ec4 - (uVar2 >> 1) < uVar2) {
    uVar8 = 0x4ec4ec4;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar8 = uVar1;
    if (uVar1 <= uVar2) {
      uVar8 = uVar2;
    }
    if (0x4ec4ec4 < uVar8) goto LAB_007e2a28;
  }
  iVar4 = FUN_0040cf00();
  FUN_007e2870(param_2);
  iVar5 = in_ECX[1];
  iVar6 = *in_ECX;
  if (param_1 == iVar5) {
    while (iVar6 != iVar5) {
      FUN_007e2870(iVar6);
      iVar6 = extraout_ECX + 0x34;
    }
  }
  else {
    if (iVar6 != param_1) {
      do {
        FUN_007e2870(iVar6);
        iVar6 = extraout_ECX_00 + 0x34;
      } while (iVar6 != param_1);
      iVar5 = in_ECX[1];
    }
    for (; param_1 != iVar5; param_1 = param_1 + 0x34) {
      FUN_007e2870(param_1);
    }
  }
  FUN_007e2e40(iVar4,uVar1,uVar8);
  return iVar4 + (iVar7 / 0x34) * 0x34;
}

