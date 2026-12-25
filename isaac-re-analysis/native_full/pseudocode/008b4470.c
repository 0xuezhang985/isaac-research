/* Static decompiler output; not original source. Address 0x008b4470 */

undefined4 FUN_008b4470(undefined4 param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82a07,1);
    local_8 = *(undefined4 *)(iVar2 + 4);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar5 = (float10)luaL_checknumber(param_1,3);
  local_10 = (float)fVar5;
  puVar4 = (undefined4 *)FUN_008baa50();
  local_28 = *puVar4;
  local_24 = puVar4[1];
  local_20 = local_10;
  local_1c = local_c;
  (*(code *)*puVar3)(&local_10,&local_28,local_10);
  puVar3 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar3 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar3[1] = puVar3 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  pfVar1 = (float *)puVar3[1];
  pfVar1[1] = local_c;
  *pfVar1 = local_10;
  return 1;
}

