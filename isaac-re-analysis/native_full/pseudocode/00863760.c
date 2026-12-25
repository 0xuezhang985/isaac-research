/* Static decompiler output; not original source. Address 0x00863760 */

bool FUN_00863760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_3c;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04160;
  local_10 = ExceptionList;
  uStack_3c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  if ((*(uint *)*DAT_00c71690 & 0x800000) != 0) {
    local_8 = 0;
    FUN_00873fc0(&local_1c,DAT_00c71690,param_1,param_2,param_3,param_4,param_5,param_6);
    iVar3 = local_18;
    if (local_18 != -1) {
      FUN_006a80f0(local_1c);
      iVar1 = lua_type(local_1c,0xffffffff);
      lua_settop(local_1c,0xfffffffe);
      if (iVar1 != 0) {
        FUN_006a80f0(local_1c);
        uVar2 = lua_gettop(local_1c);
        iVar3 = lua_toboolean(local_1c,uVar2);
        lua_settop(local_1c,0xfffffffe);
        luaL_unref(local_1c,0xfff0b9d8,local_18);
        ExceptionList = local_10;
        return iVar3 != 0;
      }
    }
    luaL_unref(local_1c,0xfff0b9d8,iVar3);
  }
  ExceptionList = local_10;
  return false;
}

