/* Static decompiler output; not original source. Address 0x008bb720 */

undefined4 FUN_008bb720(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x11c);
  *puVar1 = luabridge::UserdataValue<IsaacRepentancePlus::ANM2>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8298f);
  lua_setmetatable(param_1,0xfffffffe);
  FUN_004074c0();
  return 1;
}

