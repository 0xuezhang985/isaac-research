/* Static decompiler output; not original source. Address 0x008bb570 */

undefined4 FUN_008bb570(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x54);
  *puVar1 = luabridge::UserdataValue<KAGE::Graphics::Font>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82989);
  lua_setmetatable(param_1,0xfffffffe);
  FUN_00a1a640();
  return 1;
}

