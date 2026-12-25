/* Static decompiler output; not original source. Address 0x0095bed0 */

int FUN_0095bed0(int param_1,undefined4 param_2)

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
  puStack_c = &LAB_00b0c4e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar5) / 0xa4;
  if (iVar3 == 0x18f9c18) {
    FUN_00415bc0();
LAB_0095c03f:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = (in_ECX[2] - iVar5) / 0xa4;
  if (0x18f9c18 - (uVar1 >> 1) < uVar1) {
    uVar6 = 0x18f9c18;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x18f9c18 < uVar6) goto LAB_0095c03f;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = ((param_1 - iVar5) / 0xa4) * 0xa4 + iVar4;
  FUN_0095c050(param_2);
  if (param_1 == in_ECX[1]) {
    FUN_0095c3b0(*in_ECX,in_ECX[1],iVar4);
  }
  else {
    FUN_0095c430(*in_ECX,param_1,iVar4);
    FUN_0095c430(param_1,in_ECX[1],iVar5 + 0xa4);
  }
  FUN_0095c310(iVar4,iVar3 + 1,uVar6);
  ExceptionList = local_10;
  return iVar5;
}

