/* Static decompiler output; not original source. Address 0x0069f300 */

int FUN_0069f300(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9f90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = *in_ECX;
  iVar4 = (in_ECX[1] - *in_ECX) / 0x7c;
  if (iVar4 == 0x2108421) {
    FUN_00415bc0();
LAB_0069f4c6:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    iVar7 = (*pcVar3)();
    return iVar7;
  }
  uVar1 = iVar4 + 1;
  uVar6 = (in_ECX[2] - *in_ECX) / 0x7c;
  if (0x2108421 - (uVar6 >> 1) < uVar6) {
    uVar5 = 0x2108421;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar5 = uVar1;
    if (uVar1 <= uVar6) {
      uVar5 = uVar6;
    }
    if (0x2108421 < uVar5) goto LAB_0069f4c6;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar7 = ((param_1 - iVar7) / 0x7c) * 0x7c + iVar4;
  FUN_0069f990(param_2);
  if (param_1 == in_ECX[1]) {
    FUN_006a0c40(iVar4);
  }
  else {
    FUN_0069fc00(*in_ECX,param_1,iVar4);
    FUN_0069fc00(param_1,in_ECX[1],iVar7 + 0x7c);
  }
  if (*in_ECX != 0) {
    FUN_0069f4e0(*in_ECX);
    iVar2 = *in_ECX;
    uVar6 = ((in_ECX[2] - iVar2) / 0x7c) * 0x7c;
    iVar8 = iVar2;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(iVar2 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar2 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar6);
  }
  *in_ECX = iVar4;
  in_ECX[1] = uVar1 * 0x7c + iVar4;
  in_ECX[2] = uVar5 * 0x7c + iVar4;
  ExceptionList = local_10;
  return iVar7;
}

