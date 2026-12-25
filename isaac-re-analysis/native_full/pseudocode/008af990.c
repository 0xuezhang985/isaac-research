/* Static decompiler output; not original source. Address 0x008af990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008af990(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [24];
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  int local_2c [4];
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05525;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = lua_type(param_1,1,local_14);
  if (iVar2 == 0) {
    local_60 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c829c8,0);
    local_60 = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar4 = luaL_checkinteger(param_1,4);
  uVar5 = luaL_checklstring(param_1,3,&local_64);
  local_1c = 0;
  local_18 = (undefined4 *)0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar5,local_64);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  local_8 = 0xffffffff;
  local_40 = uVar4;
  local_3c = puVar3;
  if (0xf < local_18) {
    uVar6 = (int)local_18 + 1;
    iVar2 = local_2c[0];
    if (0xfff < uVar6) {
      iVar2 = *(int *)(local_2c[0] + -4);
      uVar6 = (int)local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar6);
  }
  local_8 = 1;
  iVar2 = lua_type(param_1,2);
  local_38 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_0085c590(&DAT_00c829a7,1);
    local_38 = *(undefined4 *)(iVar2 + 4);
  }
  FUN_0040cf50(local_58);
  local_18 = local_3c;
  local_1c = local_40;
  FUN_0040d040();
  local_8 = 2;
  local_5c = local_38;
  pcVar1 = (code *)*puVar3;
  FUN_0040cf50(local_34);
  local_40 = local_1c;
  local_3c = local_18;
  local_8 = CONCAT31(local_8._1_3_,3);
  (*pcVar1)(local_5c,local_58,local_1c);
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

