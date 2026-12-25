/* Static decompiler output; not original source. Address 0x0092e900 */

int FUN_0092e900(int param_1,undefined4 param_2)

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
  puStack_c = &LAB_00b0ac10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar5) / 0x1b8;
  if (iVar3 == 0x94f209) {
    FUN_00415bc0();
LAB_0092ea72:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = (in_ECX[2] - iVar5) / 0x1b8;
  if (0x94f209 - (uVar1 >> 1) < uVar1) {
    uVar6 = 0x94f209;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x94f209 < uVar6) goto LAB_0092ea72;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = ((param_1 - iVar5) / 0x1b8) * 0x1b8 + iVar4;
  FUN_0092e830(param_2);
  if (param_1 == in_ECX[1]) {
    FUN_0092ec30(*in_ECX,in_ECX[1],iVar4);
  }
  else {
    FUN_0092ed30(*in_ECX,param_1,iVar4);
    FUN_0092ed30(param_1,in_ECX[1],iVar5 + 0x1b8);
  }
  FUN_0092eba0(iVar4,iVar3 + 1,uVar6);
  ExceptionList = local_10;
  return iVar5;
}

