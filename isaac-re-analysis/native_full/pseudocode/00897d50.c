/* Static decompiler output; not original source. Address 0x00897d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00897d50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 local_88;
  int local_84;
  undefined1 local_80 [28];
  undefined4 local_64;
  int local_60;
  code *local_5c;
  undefined4 *local_58;
  undefined4 local_38;
  int local_34;
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05098;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_5c = (code *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  local_58 = (undefined4 *)FUN_008ba7c0(param_1);
  local_8 = 0;
  local_64 = param_1;
  lua_pushvalue(param_1,1);
  iVar1 = luaL_ref(param_1,0xfff0b9d8);
  local_38 = param_1;
  local_60 = iVar1;
  if (iVar1 == -1) {
    local_34 = -1;
  }
  else {
    FUN_006a80f0(param_1);
    local_34 = luaL_ref(param_1,0xfff0b9d8);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0040cf50(local_58);
  luaL_unref(param_1,0xfff0b9d8,iVar1);
  FUN_0040d040();
  uVar3 = local_38;
  local_8 = 3;
  local_5c = *(code **)local_5c;
  local_58 = &local_88;
  local_88 = local_38;
  if (local_34 == -1) {
    local_84 = -1;
  }
  else {
    FUN_006a80f0(local_38);
    local_84 = luaL_ref(uVar3,0xfff0b9d8);
  }
  local_8._0_1_ = 4;
  FUN_0040cf50(local_30);
  puVar4 = local_80;
  local_8 = CONCAT31(local_8._1_3_,5);
  uVar3 = local_88;
  if (local_84 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_006a80f0(local_88);
    uVar2 = luaL_ref(local_88,0xfff0b9d8);
  }
  (*local_5c)(uVar3,uVar2,puVar4);
  FUN_0040d040();
  luaL_unref(local_88,0xfff0b9d8,local_84);
  FUN_0040d040();
  luaL_unref(local_38,0xfff0b9d8,local_34);
  ExceptionList = local_10;
  return 0;
}

