/* Static decompiler output; not original source. Address 0x00897f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00897f50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_94;
  int local_90;
  undefined1 local_8c [24];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  code *local_64;
  undefined4 *local_60;
  undefined4 local_3c;
  int local_38;
  undefined1 local_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05108;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_64 = (code *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  local_60 = (undefined4 *)FUN_008ba5e0(param_1);
  local_8 = 0;
  local_6c = param_1;
  lua_pushvalue(param_1,1);
  iVar1 = luaL_ref(param_1,0xfff0b9d8);
  local_3c = param_1;
  local_68 = iVar1;
  if (iVar1 == -1) {
    local_38 = -1;
  }
  else {
    FUN_006a80f0(param_1);
    local_38 = luaL_ref(param_1,0xfff0b9d8);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0040cf50(local_60);
  local_1c = *(undefined4 *)((int)local_60 + 0x18);
  local_18 = *(undefined4 *)((int)local_60 + 0x1c);
  luaL_unref(param_1,0xfff0b9d8,iVar1);
  FUN_0040d040();
  uVar3 = local_3c;
  local_8 = 3;
  local_64 = *(code **)local_64;
  local_60 = &local_94;
  local_94 = local_3c;
  if (local_38 == -1) {
    local_90 = -1;
  }
  else {
    FUN_006a80f0(local_3c);
    local_90 = luaL_ref(uVar3,0xfff0b9d8);
  }
  local_8._0_1_ = 4;
  FUN_0040cf50(local_34);
  local_74 = local_1c;
  local_70 = local_18;
  puVar4 = local_8c;
  local_8 = CONCAT31(local_8._1_3_,5);
  uVar3 = local_94;
  uVar5 = local_1c;
  if (local_90 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_006a80f0(local_94);
    uVar2 = luaL_ref(local_94,0xfff0b9d8);
  }
  (*local_64)(uVar3,uVar2,puVar4,uVar5);
  FUN_0040d040();
  luaL_unref(local_94,0xfff0b9d8,local_90);
  FUN_0040d040();
  luaL_unref(local_3c,0xfff0b9d8,local_38);
  ExceptionList = local_10;
  return 0;
}

