/* Static decompiler output; not original source. Address 0x008e2ea0 */

int FUN_008e2ea0(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  int iVar8;
  uint local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0677d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar3 = in_ECX[1] - iVar5 >> 5;
  if (iVar3 == 0x7ffffff) {
    FUN_00415bc0();
LAB_008e3068:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = iVar3 + 1;
  uVar6 = in_ECX[2] - iVar5 >> 5;
  if (0x7ffffff - (uVar6 >> 1) < uVar6) {
    local_20 = 0x7ffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    local_20 = uVar1;
    if (uVar1 <= uVar6) {
      local_20 = uVar6;
    }
    if (0x7ffffff < local_20) goto LAB_008e3068;
  }
  iVar4 = FUN_0040cf00();
  iVar8 = (param_1 - iVar5 & 0xffffffe0U) + iVar4;
  local_8 = 0;
  FUN_008e3190(param_2);
  iVar5 = in_ECX[1];
  iVar3 = *in_ECX;
  if (param_1 == iVar5) {
    local_8 = CONCAT31(local_8._1_3_,1);
    iVar7 = iVar4;
    for (; iVar3 != iVar5; iVar3 = iVar3 + 0x20) {
      FUN_008e3190(iVar3);
      iVar7 = extraout_ECX;
    }
    FUN_008e3100(iVar7);
  }
  else {
    FUN_008e32f0(iVar3,param_1,iVar4);
    FUN_008e32f0(param_1,in_ECX[1],iVar8 + 0x20);
  }
  if (*in_ECX != 0) {
    FUN_008e3100(*in_ECX);
    iVar5 = *in_ECX;
    uVar6 = in_ECX[2] - iVar5 & 0xffffffe0;
    iVar3 = iVar5;
    if (0xfff < uVar6) {
      iVar3 = *(int *)(iVar5 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar5 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  *in_ECX = iVar4;
  in_ECX[1] = uVar1 * 0x20 + iVar4;
  in_ECX[2] = local_20 * 0x20 + iVar4;
  ExceptionList = local_10;
  return iVar8;
}

