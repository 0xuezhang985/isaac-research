/* Static decompiler output; not original source. Address 0x008a9360 */

undefined4 FUN_008a9360(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8298c,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined4 *)FUN_008ba900();
  uStack_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  uStack_2c = puVar3[3];
  uStack_28 = puVar3[4];
  uStack_24 = puVar3[5];
  uStack_20 = puVar3[6];
  uStack_1c = puVar3[7];
  uStack_18 = *(undefined8 *)(puVar3 + 8);
  uStack_10 = puVar3[10];
  iVar1 = (*(code *)*puVar2)(&uStack_38);
  if (iVar1 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar2 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar2 = luabridge::UserdataPtr::vftable;
  puVar2[1] = iVar1;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8298c);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

