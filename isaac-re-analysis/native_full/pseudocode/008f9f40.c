/* Static decompiler output; not original source. Address 0x008f9f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008f9f40(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  undefined4 *puVar5;
  undefined4 in_ECX;
  uint uVar6;
  uint local_c4;
  int local_c0 [4];
  undefined4 local_b0;
  uint local_ac;
  int local_a8 [4];
  undefined4 local_98;
  uint local_94;
  int local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78;
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 ***local_2c [4];
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07c40;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0040cf50(param_3);
  local_b0 = 0;
  local_ac = 0xf;
  local_c0[0] = 0;
  local_98 = 0;
  local_94 = 0xf;
  local_a8[0] = 0;
  local_80 = 0;
  local_7c = 0xf;
  local_90 = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if (local_c0 != param_1) {
    piVar1 = param_1 + 4;
    if (0xf < (uint)param_1[5]) {
      param_1 = (int *)*param_1;
    }
    FUN_0040ccd0(param_1,*piVar1);
  }
  if (local_a8 != param_2) {
    piVar1 = param_2 + 4;
    if (0xf < (uint)param_2[5]) {
      param_2 = (int *)*param_2;
    }
    FUN_0040ccd0(param_2,*piVar1);
  }
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  FUN_0040ccd0(ppppuVar4,local_1c);
  if (0x7fffffffU - local_1c < 0xb) {
LAB_008fa37c:
    FUN_0040ccc0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  FUN_00421680(in_ECX,local_1c,ppppuVar4,local_1c,"/disable.it",0xb);
  local_8._0_1_ = 2;
  ppppuVar4 = local_74;
  if (0xf < local_60) {
    ppppuVar4 = (undefined4 ****)local_74[0];
  }
  iVar3 = FUN_00a17180(ppppuVar4);
  local_78 = iVar3 != 0;
  if (iVar3 != 0) {
    local_8._0_1_ = 3;
    FUN_00a648b0(0,0);
    local_8._0_1_ = 2;
  }
  if (0x7fffffffU - local_1c < 0xd) goto LAB_008fa37c;
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  FUN_00421680(in_ECX,local_1c,ppppuVar4,local_1c,"/metadata.xml",0xd);
  local_8._0_1_ = 4;
  ppppuVar4 = local_5c;
  if (0xf < local_48) {
    ppppuVar4 = (undefined4 ****)local_5c[0];
  }
  iVar3 = FUN_00a17180(ppppuVar4);
  if (iVar3 != 0) {
    local_8._0_1_ = 5;
    FUN_00a648b0(0,0);
    local_8._0_1_ = 4;
  }
  local_c4 = iVar3 != 0 ^ 1;
  if (0x7fffffffU - local_1c < 0xe) goto LAB_008fa37c;
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  FUN_00421680(in_ECX,local_1c,ppppuVar4,local_1c,"/unfinished.it",0xe);
  local_8 = CONCAT31(local_8._1_3_,6);
  ppppuVar4 = local_44;
  if (0xf < local_30) {
    ppppuVar4 = (undefined4 ****)local_44[0];
  }
  puVar5 = (undefined4 *)FUN_00a25090(ppppuVar4,0);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  FUN_008fc5b0(&local_c4);
  if (0xf < local_30) {
    uVar6 = local_30 + 1;
    ppppuVar4 = (undefined4 ****)local_44[0];
    if (0xfff < uVar6) {
      ppppuVar4 = (undefined4 ****)local_44[0][-1];
      uVar6 = local_30 + 0x24;
      if (0x1f < (uint)((int)local_44[0] + (-4 - (int)ppppuVar4))) goto LAB_008fa34e;
    }
    FUN_00aef15c(ppppuVar4,uVar6);
  }
  local_34 = 0;
  local_30 = 0xf;
  local_44[0] = (undefined4 ***)((uint)local_44[0] & 0xffffff00);
  if (0xf < local_48) {
    uVar6 = local_48 + 1;
    ppppuVar4 = (undefined4 ****)local_5c[0];
    if (0xfff < uVar6) {
      ppppuVar4 = (undefined4 ****)local_5c[0][-1];
      uVar6 = local_48 + 0x24;
      if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)ppppuVar4))) goto LAB_008fa34e;
    }
    FUN_00aef15c(ppppuVar4,uVar6);
  }
  local_4c = 0;
  local_48 = 0xf;
  local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
  if (0xf < local_60) {
    uVar6 = local_60 + 1;
    ppppuVar4 = (undefined4 ****)local_74[0];
    if (0xfff < uVar6) {
      ppppuVar4 = (undefined4 ****)local_74[0][-1];
      uVar6 = local_60 + 0x24;
      if (0x1f < (uint)((int)local_74[0] + (-4 - (int)ppppuVar4))) goto LAB_008fa34e;
    }
    FUN_00aef15c(ppppuVar4,uVar6);
  }
  local_64 = 0;
  local_60 = 0xf;
  local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
  if (0xf < local_7c) {
    uVar6 = local_7c + 1;
    iVar3 = local_90;
    if (0xfff < uVar6) {
      iVar3 = *(int *)(local_90 + -4);
      uVar6 = local_7c + 0x24;
      if (0x1f < (local_90 - iVar3) - 4U) goto LAB_008fa34e;
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  if (0xf < local_94) {
    uVar6 = local_94 + 1;
    iVar3 = local_a8[0];
    if (0xfff < uVar6) {
      iVar3 = *(int *)(local_a8[0] + -4);
      uVar6 = local_94 + 0x24;
      if (0x1f < (local_a8[0] - iVar3) - 4U) goto LAB_008fa34e;
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  if (0xf < local_ac) {
    uVar6 = local_ac + 1;
    iVar3 = local_c0[0];
    if (0xfff < uVar6) {
      iVar3 = *(int *)(local_c0[0] + -4);
      uVar6 = local_ac + 0x24;
      if (0x1f < (local_c0[0] - iVar3) - 4U) goto LAB_008fa34e;
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    ppppuVar4 = (undefined4 ****)local_2c[0];
    if (0xfff < uVar6) {
      ppppuVar4 = (undefined4 ****)local_2c[0][-1];
      uVar6 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)ppppuVar4))) {
LAB_008fa34e:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppuVar4,uVar6);
  }
  ExceptionList = local_10;
  return;
}

