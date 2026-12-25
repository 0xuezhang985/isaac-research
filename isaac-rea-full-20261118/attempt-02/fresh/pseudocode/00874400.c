/* Static decompiler output; not original source. Address 0x00874400 */

int * FUN_00874400(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined *puStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = *(int *)*in_ECX;
  iStack_28 = ((int *)*in_ECX)[1];
  iStack_24 = iStack_28 >> 0x1f;
  puStack_2c = (undefined *)0xfff0b9d8;
  iStack_34 = 0x874424;
  iStack_30 = iVar1;
  lua_rawgeti();
  iStack_38 = in_ECX[1];
  iStack_34 = iStack_38 >> 0x1f;
  iStack_40 = 0x874433;
  iStack_3c = iVar1;
  lua_pushinteger();
  iStack_28 = in_ECX[2];
  iStack_24 = iStack_28 >> 0x1f;
  iStack_30 = 0x87443f;
  puStack_2c = (undefined *)iVar1;
  lua_pushinteger();
  if (param_3 == 0) {
    iStack_28 = 0x87448a;
    iStack_24 = iVar1;
    lua_pushnil();
  }
  else {
    iStack_24 = 8;
    puStack_2c = (undefined *)0x874459;
    iStack_28 = iVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_2c = &DAT_00c829c8;
    iStack_30 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_3;
    iStack_38 = 0x874472;
    iStack_34 = iVar1;
    lua_rawgetp();
    iStack_24 = 0xfffffffe;
    puStack_2c = (undefined *)0x87447e;
    iStack_28 = iVar1;
    lua_setmetatable();
  }
  iStack_24 = 0x10;
  puStack_2c = (undefined *)0x8744a8;
  iStack_28 = iVar1;
  puVar3 = (undefined4 *)lua_newuserdata();
  puStack_2c = &DAT_00c82980;
  iStack_30 = 0xfff0b9d8;
  *puVar3 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar3[1] = puVar3 + 2;
  iStack_38 = 0x8744c3;
  iStack_34 = iVar1;
  lua_rawgetp();
  iStack_24 = 0xfffffffe;
  puStack_2c = (undefined *)0x8744cf;
  iStack_28 = iVar1;
  lua_setmetatable();
  puVar3 = (undefined4 *)puVar3[1];
  puStack_2c = (undefined *)0x0;
  iStack_30 = 0;
  iStack_34 = 0;
  iStack_38 = 1;
  *puVar3 = param_4;
  iStack_3c = 4;
  puVar3[1] = param_5;
  uStack_44 = 0x8744f8;
  iStack_40 = iVar1;
  iVar4 = lua_pcallk();
  if (iVar4 == 0) {
    iStack_24 = 0xffffffff;
    puStack_2c = (undefined *)0x874508;
    iStack_28 = iVar1;
    lua_pushvalue();
    puStack_2c = (undefined *)0xfff0b9d8;
    *param_1 = iVar1;
    iStack_34 = 0x874519;
    iStack_30 = iVar1;
    iVar4 = luaL_ref();
    iStack_34 = 0xfffffffe;
    param_1[1] = iVar4;
    iStack_3c = 0x874525;
    iStack_38 = iVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(iVar1,auStack_48);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  piVar5 = (int *)(*pcVar2)();
  return piVar5;
}

