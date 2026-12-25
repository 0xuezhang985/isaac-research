/* Static decompiler output; not original source. Address 0x00864c30 */

uint FUN_00864c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_44;
  undefined4 local_20;
  int local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04320;
  local_10 = ExceptionList;
  uStack_44 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_44;
  local_15 = 0;
  if ((*(uint *)*DAT_00c71690 & 0x2000) != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00874910(&local_20,DAT_00c71690,param_1,param_2,param_3);
    if (local_1c != -1) {
      FUN_006a80f0(local_20);
      iVar1 = lua_type(local_20,0xffffffff);
      lua_settop(local_20,0xfffffffe);
      if (iVar1 != 0) {
        FUN_006a80f0(local_20);
        uVar2 = lua_gettop(local_20);
        iVar1 = lua_toboolean(local_20,uVar2);
        lua_settop(local_20,0xfffffffe);
        *(bool *)param_4 = iVar1 != 0;
      }
    }
    luaL_unref(local_20,0xfff0b9d8,local_1c);
    uVar3 = FUN_00864d64();
    return uVar3;
  }
  return *DAT_00c71690 & 0xffffff00;
}

