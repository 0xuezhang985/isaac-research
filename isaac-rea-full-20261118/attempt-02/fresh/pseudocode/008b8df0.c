/* Static decompiler output; not original source. Address 0x008b8df0 */

undefined4 FUN_008b8df0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a13,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = (*(code *)*puVar2)();
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0xc);
  *puVar2 = luabridge::UserdataValue<IsaacRepentancePlus::eLevelStage>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a3e);
  lua_setmetatable(param_1,0xfffffffe);
  *(undefined4 *)puVar2[1] = uVar3;
  return 1;
}

