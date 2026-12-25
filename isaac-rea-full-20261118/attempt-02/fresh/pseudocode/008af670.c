/* Static decompiler output; not original source. Address 0x008af670 */

undefined4 FUN_008af670(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829c8,1);
    local_10 = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,3);
  local_8 = CONCAT31(local_8._1_3_,iVar1 != 0);
  puVar3 = (undefined8 *)FUN_008baa50();
  local_1c = *puVar3;
  local_20 = CONCAT22(local_20._2_2_,(undefined2)local_8);
  local_14 = local_20;
  (*(code *)*puVar2)(&local_c,&local_1c,local_8);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar2 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  puVar2 = (undefined4 *)puVar2[1];
  puVar2[1] = local_8;
  *puVar2 = local_c;
  return 1;
}

