/* Static decompiler output; not original source. Address 0x008a02c0 */

undefined4 FUN_008a02c0(undefined4 param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float fStack_10;
  float fStack_c;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar3 = (float10)luaL_checknumber(param_1,1);
  fStack_10 = (float)fVar3;
  (*(code *)*puVar2)(&fStack_10,fStack_10);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar2 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  pfVar1 = (float *)puVar2[1];
  *pfVar1 = fStack_10;
  pfVar1[1] = fStack_c;
  return 1;
}

