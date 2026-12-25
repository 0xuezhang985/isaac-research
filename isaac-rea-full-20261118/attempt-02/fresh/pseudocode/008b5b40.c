/* Static decompiler output; not original source. Address 0x008b5b40 */

undefined4 FUN_008b5b40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a0a,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  (*(code *)*puVar2)(&local_c);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar2 = luabridge::
            UserdataValue<IsaacRepentancePlus::LuaArrayProxy<IsaacRepentancePlus::RoomDescriptor,1>_>
            ::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82a3c);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  puVar2[1] = local_8;
  *puVar2 = local_c;
  return 1;
}

