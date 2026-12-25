/* Static decompiler output; not original source. Address 0x00589e40 */

int FUN_00589e40(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_c;
  
  iVar5 = param_1 - *in_ECX;
  iVar6 = (in_ECX[1] - *in_ECX) / 0x70;
  if (iVar6 == 0x2492492) {
    FUN_00415bc0();
LAB_00589f82:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar6 = (*pcVar2)();
    return iVar6;
  }
  uVar3 = iVar6 + 1;
  uVar1 = (in_ECX[2] - *in_ECX) / 0x70;
  if (0x2492492 - (uVar1 >> 1) < uVar1) {
    local_c = 0x2492492;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    local_c = uVar3;
    if (uVar3 <= uVar1) {
      local_c = uVar1;
    }
    if (0x2492492 < local_c) goto LAB_00589f82;
  }
  iVar4 = FUN_0040cf00();
  FUN_00a10fa0(param_2);
  iVar7 = in_ECX[1];
  iVar6 = *in_ECX;
  if (param_1 == iVar7) {
    for (; iVar6 != iVar7; iVar6 = iVar6 + 0x70) {
      FUN_00a10fa0(iVar6);
    }
  }
  else {
    if (iVar6 != param_1) {
      do {
        FUN_00a10fa0(iVar6);
        iVar6 = iVar6 + 0x70;
      } while (iVar6 != param_1);
      iVar7 = in_ECX[1];
    }
    for (; param_1 != iVar7; param_1 = param_1 + 0x70) {
      FUN_00a10fa0(param_1);
    }
  }
  FUN_0041fe10(iVar4,uVar3,local_c);
  return iVar4 + (iVar5 / 0x70) * 0x70;
}

