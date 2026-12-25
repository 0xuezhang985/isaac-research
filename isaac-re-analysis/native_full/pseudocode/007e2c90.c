/* Static decompiler output; not original source. Address 0x007e2c90 */

int FUN_007e2c90(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00970;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar6) / 0x60;
  if (iVar3 == 0x2aaaaaa) {
    FUN_00415bc0();
LAB_007e2df3:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar6 = (*pcVar2)();
    return iVar6;
  }
  uVar1 = (in_ECX[2] - iVar6) / 0x60;
  if (0x2aaaaaa - (uVar1 >> 1) < uVar1) {
    uVar7 = 0x2aaaaaa;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar7 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x2aaaaaa < uVar7) goto LAB_007e2df3;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = ((param_1 - iVar6) / 0x60) * 0x60 + iVar4;
  FUN_007e2bf0(param_2);
  iVar6 = *in_ECX;
  iVar8 = iVar4;
  if (param_1 != in_ECX[1]) {
    FUN_007e3060(iVar4,iVar6);
    iVar8 = iVar5 + 0x60;
  }
  FUN_007e3060(iVar8,iVar6);
  FUN_007e2ed0(iVar4,iVar3 + 1,uVar7);
  ExceptionList = local_10;
  return iVar5;
}

