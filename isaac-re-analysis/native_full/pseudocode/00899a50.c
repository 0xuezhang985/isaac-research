/* Static decompiler output; not original source. Address 0x00899a50 */

undefined4 FUN_00899a50(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c829fe,1);
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  (*(code *)*puVar1)(&uStack_10,uVar3);
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar1 = luabridge::
            UserdataValue<IsaacRepentancePlus::LuaArrayProxy<IsaacRepentancePlus::RoomConfig::Entry,1>_>
            ::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a36);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  puVar1[1] = uStack_c;
  *puVar1 = uStack_10;
  return 1;
}

