/* Static decompiler output; not original source. Address 0x00651ff0 */

int FUN_00651ff0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int extraout_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af74bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = *in_ECX;
  iVar7 = (in_ECX[1] - iVar4) / 0x114;
  if (iVar7 == 0xed7303) {
    FUN_00415bc0();
LAB_00652208:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    iVar4 = (*pcVar1)();
    return iVar4;
  }
  uVar2 = iVar7 + 1;
  uVar5 = (in_ECX[2] - iVar4) / 0x114;
  if (0xed7303 - (uVar5 >> 1) < uVar5) {
    local_20 = 0xed7303;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    local_20 = uVar2;
    if (uVar2 <= uVar5) {
      local_20 = uVar5;
    }
    if (0xed7303 < local_20) goto LAB_00652208;
  }
  iVar3 = FUN_0040cf00();
  local_8 = 0;
  iVar6 = ((param_1 - iVar4) / 0x114) * 0x114 + iVar3;
  FUN_00407690(param_2);
  iVar4 = in_ECX[1];
  iVar7 = *in_ECX;
  if (param_1 == iVar4) {
    local_8 = CONCAT31(local_8._1_3_,1);
    for (; iVar7 != iVar4; iVar7 = iVar7 + 0x114) {
      FUN_00407690(iVar7);
      param_1 = extraout_ECX;
    }
    FUN_006524a0(param_1);
  }
  else {
    FUN_00652600(iVar7,param_1,iVar3);
    FUN_00652600(param_1,in_ECX[1],iVar6 + 0x114);
  }
  if (*in_ECX != 0) {
    FUN_006524a0(*in_ECX);
    iVar4 = *in_ECX;
    uVar5 = ((in_ECX[2] - iVar4) / 0x114) * 0x114;
    iVar7 = iVar4;
    if (0xfff < uVar5) {
      iVar7 = *(int *)(iVar4 + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (iVar4 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar5);
  }
  *in_ECX = iVar3;
  in_ECX[1] = uVar2 * 0x114 + iVar3;
  in_ECX[2] = local_20 * 0x114 + iVar3;
  ExceptionList = local_10;
  return iVar6;
}

