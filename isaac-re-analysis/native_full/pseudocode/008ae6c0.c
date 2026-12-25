/* Static decompiler output; not original source. Address 0x008ae6c0 */

undefined4 FUN_008ae6c0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,3);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c8297a,0);
    uVar3 = *(undefined4 *)(iVar1 + 4);
  }
  fVar4 = (float10)luaL_checknumber(param_1,2);
  iVar1 = (*(code *)*puVar2)((float)fVar4,uVar3);
  if (iVar1 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar2 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar2 = luabridge::UserdataPtr::vftable;
  puVar2[1] = iVar1;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829dd);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

