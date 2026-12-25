/* Static decompiler output; not original source. Address 0x00a621e0 */

int FUN_00a621e0(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b130ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = param_1 - DAT_00c79be0;
  iVar5 = (DAT_00c79be4 - DAT_00c79be0) / 0x34;
  if (iVar5 == 0x4ec4ec4) {
    FUN_00415bc0();
LAB_00a623ec:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = iVar5 + 1;
  uVar8 = (DAT_00c79be8 - DAT_00c79be0) / 0x34;
  if (0x4ec4ec4 - (uVar8 >> 1) < uVar8) {
    uVar7 = 0x4ec4ec4;
  }
  else {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar7 = uVar1;
    if (uVar1 <= uVar8) {
      uVar7 = uVar8;
    }
    if (0x4ec4ec4 < uVar7) goto LAB_00a623ec;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar6 = (iVar6 / 0x34) * 0x34 + iVar4;
  FUN_0040cf50(param_2);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0040cf50(param_2 + 0x18);
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  iVar5 = iVar4;
  uVar9 = extraout_ECX;
  if (param_1 != DAT_00c79be4) {
    FUN_00a62400(iVar4,extraout_ECX);
    iVar5 = iVar6 + 0x34;
  }
  FUN_00a62400(iVar5,uVar9);
  iVar3 = DAT_00c79be4;
  iVar5 = DAT_00c79be0;
  if (DAT_00c79be0 != 0) {
    for (; iVar5 != iVar3; iVar5 = iVar5 + 0x34) {
      FUN_0040d040();
      FUN_0040d040();
    }
    uVar8 = ((DAT_00c79be8 - DAT_00c79be0) / 0x34) * 0x34;
    iVar5 = DAT_00c79be0;
    if (0xfff < uVar8) {
      iVar5 = *(int *)(DAT_00c79be0 + -4);
      uVar8 = uVar8 + 0x23;
      if (0x1f < (DAT_00c79be0 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar8);
  }
  DAT_00c79be0 = iVar4;
  DAT_00c79be4 = uVar1 * 0x34 + iVar4;
  DAT_00c79be8 = uVar7 * 0x34 + iVar4;
  ExceptionList = local_10;
  return iVar6;
}

