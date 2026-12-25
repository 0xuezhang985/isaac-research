/* Static decompiler output; not original source. Address 0x008ba360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ba360(undefined4 param_1)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined1 local_4c [24];
  float local_34;
  undefined4 local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05605;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_50 = in_ECX;
  fVar5 = (float10)luaL_checknumber(param_1,4,local_14);
  fVar1 = (float)fVar5;
  uVar2 = luaL_checklstring(param_1,3,&local_50);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar2,local_50);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  local_8 = 0xffffffff;
  local_30 = local_58;
  local_34 = fVar1;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    iVar3 = local_2c[0];
    if (0xfff < uVar4) {
      iVar3 = *(int *)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar4);
  }
  local_8 = 1;
  uVar2 = luaL_checklstring(param_1,2,&local_54);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar2,local_54);
  local_8._0_1_ = 2;
  FUN_0040cf50(local_2c);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_0040cf50(local_4c);
  *(float *)(in_ECX + 0x30) = local_34;
  *(undefined4 *)(in_ECX + 0x34) = local_30;
  if (0xf < local_18) {
    uVar4 = local_18 + 1;
    iVar3 = local_2c[0];
    if (0xfff < uVar4) {
      iVar3 = *(int *)(local_2c[0] + -4);
      uVar4 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar4);
  }
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

