/* Static decompiler output; not original source. Address 0x009c7080 */

int FUN_009c7080(int param_1,int param_2)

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
  uint local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f0cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar8 = *in_ECX;
  iVar3 = in_ECX[1] - iVar8 >> 5;
  if (iVar3 == 0x7ffffff) {
    FUN_00415bc0();
LAB_009c727a:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar8 = (*pcVar2)();
    return iVar8;
  }
  uVar1 = iVar3 + 1;
  uVar6 = in_ECX[2] - iVar8 >> 5;
  if (0x7ffffff - (uVar6 >> 1) < uVar6) {
    local_24 = 0x7ffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    local_24 = uVar1;
    if (uVar1 <= uVar6) {
      local_24 = uVar6;
    }
    if (0x7ffffff < local_24) goto LAB_009c727a;
  }
  iVar4 = FUN_0040cf00();
  iVar5 = iVar4 + (param_1 - iVar8 & 0xffffffe0U);
  local_8 = 0;
  FUN_0040cf50(param_2);
  local_8._0_1_ = 1;
  FUN_0040c550(param_2 + 0x18);
  local_8._0_1_ = 0;
  iVar8 = *in_ECX;
  iVar3 = in_ECX[1];
  iVar7 = iVar4;
  if (param_1 == iVar3) {
    for (; local_8._0_1_ = 2, iVar8 != iVar3; iVar8 = iVar8 + 0x20) {
      FUN_0040cf50(iVar8);
      local_8._0_1_ = 3;
      FUN_0040c550(iVar8 + 0x18);
      iVar7 = extraout_ECX;
    }
    FUN_007091f0(iVar7);
  }
  else {
    FUN_009c7280(iVar8,param_1,iVar4);
    FUN_009c7280(param_1,in_ECX[1],iVar5 + 0x20);
  }
  if (*in_ECX != 0) {
    FUN_007091f0(*in_ECX);
    iVar8 = *in_ECX;
    uVar6 = in_ECX[2] - iVar8 & 0xffffffe0;
    iVar3 = iVar8;
    if (0xfff < uVar6) {
      iVar3 = *(int *)(iVar8 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar8 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  *in_ECX = iVar4;
  in_ECX[1] = uVar1 * 0x20 + iVar4;
  in_ECX[2] = local_24 * 0x20 + iVar4;
  ExceptionList = local_10;
  return iVar5;
}

