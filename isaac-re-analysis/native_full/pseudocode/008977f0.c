/* Static decompiler output; not original source. Address 0x008977f0 */

undefined4 FUN_008977f0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,1);
  local_8 = CONCAT31(local_8._1_3_,iVar2 != 0);
  (*(code *)*puVar1)(&local_c,local_8);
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

