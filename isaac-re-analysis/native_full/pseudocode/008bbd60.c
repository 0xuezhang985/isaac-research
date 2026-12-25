/* Static decompiler output; not original source. Address 0x008bbd60 */

undefined4 FUN_008bbd60(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0xb0);
  *puVar1 = luabridge::UserdataValue<IsaacRepentancePlus::Entity_NPC::ProjectileParams>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82998);
  lua_setmetatable(param_1,0xfffffffe);
  FUN_0043ef30();
  return 1;
}

