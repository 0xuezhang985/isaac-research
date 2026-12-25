/* Static decompiler output; not original source. Address 0x004d7530 */

int FUN_004d7530(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3930;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0x78;
  if (iVar3 == 0x2222222) {
    FUN_00415bc0();
LAB_004d76a7:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = (in_ECX[2] - *in_ECX) / 0x78;
  if (0x2222222 - (uVar1 >> 1) < uVar1) {
    uVar6 = 0x2222222;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x2222222 < uVar6) goto LAB_004d76a7;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = iVar4 + ((param_1 - iVar5) / 0x78) * 0x78;
  FUN_004d3130(param_2);
  if (param_1 == in_ECX[1]) {
    FUN_004d73e0(*in_ECX,in_ECX[1],iVar4);
  }
  else {
    FUN_004d76f0(*in_ECX,param_1,iVar4);
    FUN_004d76f0(param_1,in_ECX[1],iVar5 + 0x78);
  }
  FUN_004d7340(iVar4,iVar3 + 1,uVar6);
  ExceptionList = local_10;
  return iVar5;
}

