/* Static decompiler output; not original source. Address 0x008a8810 */

undefined4 FUN_008a8810(undefined4 param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_10 [12];
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c82980,1);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar4 = (float10)luaL_checknumber(param_1,2);
  fStack_18 = (float)fVar4;
  (*(code *)*puVar3)(auStack_10,&fStack_18);
  puVar3 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar3 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar3[1] = puVar3 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  pfVar1 = (float *)puVar3[1];
  pfVar1[1] = fStack_14;
  *pfVar1 = fStack_18;
  return 1;
}

