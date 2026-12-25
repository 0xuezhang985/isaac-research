/* Static decompiler output; not original source. Address 0x008b3640 */

undefined4 FUN_008b3640(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [12];
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    uStack_14 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82a07,1);
    uStack_14 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar3 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar2)(auStack_10,uVar3);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar2 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  puVar2[1] = uStack_14;
  *puVar2 = uStack_18;
  return 1;
}

