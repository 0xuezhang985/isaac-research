/* Static decompiler output; not original source. Address 0x0041fa30 */

int FUN_0041fa30(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_1;
  iVar7 = param_1 - DAT_00c7f6e4;
  iVar6 = (DAT_00c7f6e8 - DAT_00c7f6e4) / 0x70;
  if (iVar6 != 0x2492492) {
    uVar1 = iVar6 + 1;
    uVar2 = (DAT_00c7f6ec - DAT_00c7f6e4) / 0x70;
    if (0x2492492 - (uVar2 >> 1) < uVar2) {
      param_1 = 0x2492492;
    }
    else {
      uVar2 = (uVar2 >> 1) + uVar2;
      param_1 = uVar1;
      if (uVar1 <= uVar2) {
        param_1 = uVar2;
      }
      if (0x2492492 < param_1) goto LAB_0041fb94;
    }
    iVar5 = FUN_0040cf00();
    FUN_00a10fa0(param_2);
    iVar4 = DAT_00c7f6e8;
    iVar6 = DAT_00c7f6e4;
    if (iVar8 == DAT_00c7f6e8) {
      for (; iVar6 != iVar4; iVar6 = iVar6 + 0x70) {
        FUN_00a10fa0(iVar6);
      }
    }
    else {
      for (; DAT_00c7f6e8 = iVar4, iVar6 != iVar8; iVar6 = iVar6 + 0x70) {
        FUN_00a10fa0(iVar6);
        iVar4 = DAT_00c7f6e8;
      }
      for (; iVar8 != iVar4; iVar8 = iVar8 + 0x70) {
        FUN_00a10fa0(iVar8);
      }
    }
    FUN_0041fe10(iVar5,uVar1,param_1);
    return (iVar7 / 0x70) * 0x70 + iVar5;
  }
  FUN_00415bc0();
LAB_0041fb94:
  FUN_0040cee0();
  pcVar3 = (code *)swi(3);
  iVar6 = (*pcVar3)();
  return iVar6;
}

