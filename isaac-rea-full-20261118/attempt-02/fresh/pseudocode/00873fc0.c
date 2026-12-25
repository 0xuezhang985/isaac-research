/* Static decompiler output; not original source. Address 0x00873fc0 */

int * FUN_00873fc0(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                  undefined4 param_6)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = *(int *)*in_ECX;
  iStack_20 = ((int *)*in_ECX)[1];
  iStack_1c = iStack_20 >> 0x1f;
  puStack_24 = (undefined *)0xfff0b9d8;
  iStack_2c = 0x873fe2;
  iStack_28 = iVar1;
  lua_rawgeti();
  iStack_30 = in_ECX[1];
  iStack_2c = iStack_30 >> 0x1f;
  uStack_38 = 0x873ff1;
  iStack_34 = iVar1;
  lua_pushinteger();
  iStack_20 = in_ECX[2];
  iStack_1c = iStack_20 >> 0x1f;
  iStack_28 = 0x873ffd;
  puStack_24 = (undefined *)iVar1;
  lua_pushinteger();
  iStack_1c = param_3 >> 0x1f;
  iStack_20 = param_3;
  iStack_28 = 0x874009;
  puStack_24 = (undefined *)iVar1;
  lua_pushinteger();
  if (param_4 == 0) {
    iStack_20 = 0x874050;
    iStack_1c = iVar1;
    lua_pushnil();
  }
  else {
    iStack_1c = 8;
    puStack_24 = (undefined *)0x874022;
    iStack_20 = iVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_24 = &DAT_00c82995;
    iStack_28 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_4;
    iStack_30 = 0x87403c;
    iStack_2c = iVar1;
    lua_rawgetp();
    iStack_1c = 0xfffffffe;
    puStack_24 = (undefined *)0x874048;
    iStack_20 = iVar1;
    lua_setmetatable();
  }
  if (param_5 == 0) {
    iStack_20 = 0x874091;
    iStack_1c = iVar1;
    lua_pushnil();
  }
  else {
    iStack_1c = 8;
    puStack_24 = (undefined *)0x874063;
    iStack_20 = iVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_24 = &DAT_00c829c8;
    iStack_28 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_5;
    iStack_30 = 0x87407d;
    iStack_2c = iVar1;
    lua_rawgetp();
    iStack_1c = 0xfffffffe;
    puStack_24 = (undefined *)0x874089;
    iStack_20 = iVar1;
    lua_setmetatable();
  }
  iStack_1c = 0;
  iStack_20 = param_6;
  iStack_28 = 0x8740a0;
  puStack_24 = (undefined *)iVar1;
  lua_pushinteger();
  iStack_1c = 0x8740ad;
  FUN_0085bfd0();
  iStack_1c = 0x8740b7;
  FUN_0085bfd0();
  iStack_1c = 0;
  iStack_20 = 0;
  puStack_24 = (undefined *)0x0;
  iStack_28 = 1;
  iStack_2c = 8;
  iStack_34 = 0x8740c8;
  iStack_30 = iVar1;
  iVar4 = lua_pcallk();
  if (iVar4 == 0) {
    iStack_1c = 0xffffffff;
    puStack_24 = (undefined *)0x8740d8;
    iStack_20 = iVar1;
    lua_pushvalue();
    puStack_24 = (undefined *)0xfff0b9d8;
    *param_1 = iVar1;
    iStack_2c = 0x8740e9;
    iStack_28 = iVar1;
    iVar4 = luaL_ref();
    iStack_2c = 0xfffffffe;
    param_1[1] = iVar4;
    iStack_34 = 0x8740f5;
    iStack_30 = iVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(iVar1,auStack_40);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  piVar5 = (int *)(*pcVar2)();
  return piVar5;
}

