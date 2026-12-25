/* Static decompiler output; not original source. Address 0x008a8310 */

undefined4 FUN_008a8310(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_6;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82980,0);
    local_c = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,4);
  local_6 = CONCAT11(local_6._1_1_,iVar1 != 0);
  fVar4 = (float10)luaL_checknumber(param_1,3);
  local_10 = CONCAT22(local_10._2_2_,local_6);
  local_14 = (float)fVar4;
  puVar3 = (undefined4 *)FUN_008baa50();
  local_1c = *puVar3;
  local_18 = puVar3[1];
  iVar1 = (*(code *)*puVar2)(&local_1c,local_14,local_10);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar2 = luabridge::UserdataPtr::vftable;
    puVar2[1] = iVar1;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8297f);
    lua_setmetatable(param_1,0xfffffffe);
    return 1;
  }
  lua_pushnil(param_1);
  return 1;
}

