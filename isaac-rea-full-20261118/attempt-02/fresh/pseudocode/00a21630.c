/* Static decompiler output; not original source. Address 0x00a21630 */

int FUN_00a21630(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  int extraout_ECX;
  int iVar7;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1178d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = in_ECX[1] - iVar5 >> 3;
  if (iVar3 == 0x1fffffff) {
    FUN_00415bc0();
LAB_00a217f2:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = iVar3 + 1;
  uVar6 = in_ECX[2] - iVar5 >> 3;
  if (0x1fffffff - (uVar6 >> 1) < uVar6) {
    local_20 = 0x1fffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    local_20 = uVar1;
    if (uVar1 <= uVar6) {
      local_20 = uVar6;
    }
    if (0x1fffffff < local_20) goto LAB_00a217f2;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = iVar4 + (param_1 - iVar5 >> 3) * 8;
  FUN_00902d60(param_2);
  iVar3 = in_ECX[1];
  iVar7 = *in_ECX;
  if (param_1 == iVar3) {
    local_8 = CONCAT31(local_8._1_3_,1);
    for (; iVar7 != iVar3; iVar7 = iVar7 + 8) {
      FUN_00902d60(iVar7);
      param_1 = extraout_ECX;
    }
    FUN_00a21800(param_1);
  }
  else {
    FUN_00a21880(iVar7,param_1,iVar4);
    FUN_00a21880(param_1,in_ECX[1],iVar5 + 8);
  }
  if (*in_ECX != 0) {
    FUN_00a21800(*in_ECX);
    iVar3 = *in_ECX;
    uVar6 = in_ECX[2] - iVar3 & 0xfffffff8;
    iVar7 = iVar3;
    if (0xfff < uVar6) {
      iVar7 = *(int *)(iVar3 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar3 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar6);
  }
  *in_ECX = iVar4;
  in_ECX[1] = iVar4 + uVar1 * 8;
  in_ECX[2] = iVar4 + local_20 * 8;
  ExceptionList = local_10;
  return iVar5;
}

