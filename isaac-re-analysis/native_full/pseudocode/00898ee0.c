/* Static decompiler output; not original source. Address 0x00898ee0 */

undefined4 FUN_00898ee0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  (*(code *)*puVar1)(&local_c);
  puVar1 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar1 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar1[1] = puVar1 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar1 = (undefined4 *)puVar1[1];
  *puVar1 = local_c;
  puVar1[1] = local_8;
  return 1;
}

