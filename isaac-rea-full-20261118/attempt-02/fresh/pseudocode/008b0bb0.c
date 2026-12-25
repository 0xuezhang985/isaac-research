/* Static decompiler output; not original source. Address 0x008b0bb0 */

undefined4 FUN_008b0bb0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 local_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829d1,0);
    local_8 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined8 *)FUN_008baa50();
  local_1c = *puVar3;
  (*(code *)*puVar2)(&local_10,&local_1c);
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

