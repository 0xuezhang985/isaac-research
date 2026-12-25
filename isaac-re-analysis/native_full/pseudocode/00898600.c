/* Static decompiler output; not original source. Address 0x00898600 */

undefined4 FUN_00898600(undefined4 param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar4 = (float10)luaL_checknumber(param_1,2);
  local_c = (float)fVar4;
  puVar3 = (undefined4 *)FUN_008baa50();
  local_24 = *puVar3;
  local_20 = puVar3[1];
  local_1c = local_c;
  local_18 = local_8;
  (*(code *)*puVar2)(&local_c,&local_24,local_c);
  puVar2 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar2 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar2[1] = puVar2 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  pfVar1 = (float *)puVar2[1];
  pfVar1[1] = local_8;
  *pfVar1 = local_c;
  return 1;
}

