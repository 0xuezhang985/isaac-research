/* Static decompiler output; not original source. Address 0x006851f0 */

int FUN_006851f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8350;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar5) / 0x18;
  if (iVar3 == 0xaaaaaaa) {
    FUN_00415bc0();
LAB_0068534e:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = (in_ECX[2] - iVar5) / 0x18;
  if (0xaaaaaaa - (uVar1 >> 1) < uVar1) {
    uVar6 = 0xaaaaaaa;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0xaaaaaaa < uVar6) goto LAB_0068534e;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = iVar4 + ((param_1 - iVar5) / 0x18) * 0x18;
  FUN_0040cf50(param_2);
  iVar8 = *in_ECX;
  iVar7 = iVar4;
  if (param_1 != in_ECX[1]) {
    FUN_0042f7a0(iVar4,iVar8);
    iVar7 = iVar5 + 0x18;
  }
  FUN_0042f7a0(iVar7,iVar8);
  FUN_0042f660(iVar4,iVar3 + 1,uVar6);
  ExceptionList = local_10;
  return iVar5;
}

