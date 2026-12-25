/* Static decompiler output; not original source. Address 0x008a8680 */

undefined4 FUN_008a8680(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82980,1);
    local_8 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  FUN_008ba890(param_1);
  (*(code *)*puVar2)(&local_10,local_24,uStack_20,uStack_1c,uStack_18);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar2 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  puVar2[1] = local_c;
  *puVar2 = local_10;
  return 1;
}

