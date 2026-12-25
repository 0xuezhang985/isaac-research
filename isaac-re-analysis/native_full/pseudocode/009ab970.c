/* Static decompiler output; not original source. Address 0x009ab970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ab970(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int local_7c;
  undefined4 local_78;
  int local_74;
  uint local_60;
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_34;
  uint local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e075;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_78 = 0xffffffff;
  iVar2 = FUN_00a5a7a0(0,1,local_14);
  local_8 = 0;
  local_7c = iVar2;
  FUN_00a15f10(&local_7c);
  if (iVar2 != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0);
  }
  local_8 = 0xffffffff;
  if ((DAT_00c7169c != 0) && (*(int *)(DAT_00c7169c + 0x4a920) != 0)) {
    uVar3 = FUN_009547f0();
    local_18 = 0xf;
    local_1c = 1;
    local_2c[0] = 0x2e;
    local_8 = 2;
    uVar4 = FUN_0040c340("resources");
    local_8._0_1_ = 3;
    FUN_00431070(local_78,uVar4,local_2c);
    local_8._0_1_ = 4;
    FUN_0060c790(uVar3);
    local_8._0_1_ = 6;
    uVar1 = (undefined1)local_8;
    local_8._0_1_ = 6;
    if (0xf < local_30) {
      uVar5 = local_30 + 1;
      uVar6 = local_44;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_44 - 4);
        uVar5 = local_30 + 0x24;
        if (0x1f < (local_44 - uVar6) - 4) goto LAB_009abb2a;
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_34 = 0;
    local_30 = 0xf;
    local_44 = local_44 & 0xffffff00;
    local_8._0_1_ = 7;
    if (0xf < local_48) {
      uVar5 = local_48 + 1;
      uVar6 = local_5c;
      if (0xfff < uVar5) {
        uVar6 = *(uint *)(local_5c - 4);
        uVar5 = local_48 + 0x24;
        uVar1 = (undefined1)local_8;
        if (0x1f < (local_5c - uVar6) - 4) goto LAB_009abb2a;
      }
      FUN_00aef15c(uVar6,uVar5);
    }
    local_4c = 0;
    local_48 = 0xf;
    local_5c = local_5c & 0xffffff00;
    local_8._0_1_ = 8;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      iVar2 = local_2c[0];
      if (0xfff < uVar6) {
        iVar2 = *(int *)(local_2c[0] + -4);
        uVar6 = local_18 + 0x24;
        uVar1 = (undefined1)local_8;
        if (0x1f < (local_2c[0] - iVar2) - 4U) {
LAB_009abb2a:
          local_8._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar6);
    }
    local_78 = 0xffffffff;
    local_7c = FUN_00a5a7a0(0,1);
    local_8 = CONCAT31(local_8._1_3_,9);
    FUN_00a15f10(&local_7c);
    FUN_00a15c00();
    if (0xf < local_60) {
      uVar6 = local_60 + 1;
      iVar2 = local_74;
      if (0xfff < uVar6) {
        iVar2 = *(int *)(local_74 + -4);
        uVar6 = local_60 + 0x24;
        if (0x1f < (local_74 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar2,uVar6);
    }
  }
  ExceptionList = local_10;
  return;
}

