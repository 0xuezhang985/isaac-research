/* Static decompiler output; not original source. Address 0x0085cad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0085cad0(undefined4 param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****ppppuVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_64;
  undefined4 uStack_60;
  int local_5c;
  uint local_48;
  int local_44;
  uint local_30;
  undefined4 ***local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03a1d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0xf00000000;
  local_2c = (undefined4 ****)0x0;
  local_8 = 0;
  uVar5 = lua_tolstring(param_1,0xfff0b9d7,0,local_14);
  if (0x7fffffff - (int)local_1c == 0) {
    FUN_0040ccc0();
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  ppppuVar7 = &local_2c;
  if (0xf < local_1c._4_4_) {
    ppppuVar7 = (undefined4 ****)local_2c;
  }
  FUN_00421680(uStack_60,0x7fffffff - (int)local_1c,ppppuVar7,(int)local_1c,&DAT_00b6ea34,1);
  local_8._0_1_ = 1;
  FUN_0060c790(uVar5);
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar6 = (int *)FUN_004997f0("\' is read-only",0xe);
  ppppuVar7 = (undefined4 ****)*piVar6;
  iVar9 = piVar6[1];
  iVar3 = piVar6[2];
  iVar4 = piVar6[3];
  uVar1 = *(undefined8 *)(piVar6 + 4);
  piVar6[4] = 0;
  piVar6[5] = 0xf;
  *(undefined1 *)piVar6 = 0;
  if (0xf < local_1c._4_4_) {
    uVar10 = local_1c._4_4_ + 1;
    ppppuVar8 = (undefined4 ****)local_2c;
    if (0xfff < uVar10) {
      ppppuVar8 = (undefined4 ****)local_2c[-1];
      uVar10 = local_1c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_2c + (-4 - (int)ppppuVar8))) goto LAB_0085cc58;
    }
    FUN_00aef15c(ppppuVar8,uVar10);
  }
  local_2c = ppppuVar7;
  iStack_28 = iVar9;
  iStack_24 = iVar3;
  iStack_20 = iVar4;
  local_1c = uVar1;
  if (0xf < local_30) {
    uVar10 = local_30 + 1;
    iVar9 = local_44;
    if (0xfff < uVar10) {
      iVar9 = *(int *)(local_44 + -4);
      uVar10 = local_30 + 0x24;
      if (0x1f < (local_44 - iVar9) - 4U) goto LAB_0085cc58;
    }
    FUN_00aef15c(iVar9,uVar10);
  }
  if (0xf < local_48) {
    uVar10 = local_48 + 1;
    iVar9 = local_5c;
    if (0xfff < uVar10) {
      iVar9 = *(int *)(local_5c + -4);
      uVar10 = local_48 + 0x24;
      if (0x1f < (local_5c - iVar9) - 4U) {
LAB_0085cc58:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar10);
  }
  ppppuVar7 = &local_2c;
  if (0xf < local_1c._4_4_) {
    ppppuVar7 = (undefined4 ****)local_2c;
  }
  uVar5 = luaL_error(param_1,ppppuVar7);
  if (0xf < local_1c._4_4_) {
    uVar10 = local_1c._4_4_ + 1;
    ppppuVar7 = (undefined4 ****)local_2c;
    if (0xfff < uVar10) {
      ppppuVar7 = (undefined4 ****)local_2c[-1];
      uVar10 = local_1c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_2c + (-4 - (int)ppppuVar7))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar7,uVar10);
  }
  ExceptionList = local_10;
  return uVar5;
}

