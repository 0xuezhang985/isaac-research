/* Static decompiler output; not original source. Address 0x008b4310 */

undefined4 FUN_008b4310(undefined4 param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined1 local_17 [2];
  undefined1 uStack_15;
  float local_c;
  undefined4 local_8;
  
  iVar3 = lua_type(param_1,1);
  if (iVar3 == 0) {
    local_1c = 0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c82a07,1);
    local_1c = *(undefined4 *)(iVar3 + 4);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar3 = lua_toboolean(param_1,6);
  local_8._0_3_ = CONCAT12(iVar3 != 0,(undefined2)local_8);
  iVar3 = lua_toboolean(param_1,5);
  _local_17 = CONCAT21(local_8._2_2_,iVar3 != 0);
  iVar3 = lua_toboolean(param_1,4);
  local_8 = (float)CONCAT13(uStack_15,(int3)CONCAT31(_local_17,iVar3 != 0));
  fVar6 = (float10)luaL_checknumber(param_1,3);
  fVar2 = local_8;
  local_24 = (float)fVar6;
  puVar5 = (undefined4 *)FUN_008baa50();
  local_2c = *puVar5;
  local_28 = puVar5[1];
  local_c = local_24;
  local_20 = fVar2;
  local_8 = fVar2;
  (*(code *)*puVar4)(&local_c,&local_2c,local_24,fVar2,(uint)fVar2 >> 8,(uint)fVar2 >> 0x10);
  puVar4 = (undefined4 *)lua_newuserdata(param_1,0x10);
  *puVar4 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar4[1] = puVar4 + 2;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c82980);
  lua_setmetatable(param_1,0xfffffffe);
  pfVar1 = (float *)puVar4[1];
  pfVar1[1] = local_8;
  *pfVar1 = local_c;
  return 1;
}

