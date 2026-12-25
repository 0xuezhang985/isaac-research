/* Static decompiler output; not original source. Address 0x0089b8c0 */

undefined4 FUN_0089b8c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar2 = luaL_checkinteger(param_1,1);
  (*(code *)*puVar1)(&uStack_10,uVar2);
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar1 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  *puVar1 = uStack_10;
  puVar1[1] = uStack_c;
  return 1;
}

