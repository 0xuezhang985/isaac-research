/* Static decompiler output; not original source. Address 0x00872c60 */

int * FUN_00872c60(int *param_1,undefined4 param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  int iStack_20;
  uint uStack_1c;
  
  iVar1 = *(int *)*in_ECX;
  iStack_20 = ((int *)*in_ECX)[1];
  uStack_1c = iStack_20 >> 0x1f;
  puStack_24 = (undefined *)0xfff0b9d8;
  iStack_2c = 0x872c82;
  iStack_28 = iVar1;
  lua_rawgeti();
  iStack_30 = in_ECX[1];
  iStack_2c = iStack_30 >> 0x1f;
  iStack_38 = 0x872c91;
  iStack_34 = iVar1;
  lua_pushinteger();
  iStack_20 = in_ECX[2];
  uStack_1c = iStack_20 >> 0x1f;
  iStack_28 = 0x872c9d;
  puStack_24 = (undefined *)iVar1;
  lua_pushinteger();
  if (param_3 == 0) {
    iStack_20 = 0x872ce4;
    uStack_1c = iVar1;
    lua_pushnil();
  }
  else {
    uStack_1c = 8;
    puStack_24 = (undefined *)0x872cb6;
    iStack_20 = iVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_24 = &DAT_00c829d7;
    iStack_28 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_3;
    iStack_30 = 0x872cd0;
    iStack_2c = iVar1;
    lua_rawgetp();
    uStack_1c = 0xfffffffe;
    puStack_24 = (undefined *)0x872cdc;
    iStack_20 = iVar1;
    lua_setmetatable();
  }
  if (param_4 == 0) {
    iStack_20 = 0x872d25;
    uStack_1c = iVar1;
    lua_pushnil();
  }
  else {
    uStack_1c = 8;
    puStack_24 = (undefined *)0x872cf7;
    iStack_20 = iVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_24 = &DAT_00c8297a;
    iStack_28 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_4;
    iStack_30 = 0x872d11;
    iStack_2c = iVar1;
    lua_rawgetp();
    uStack_1c = 0xfffffffe;
    puStack_24 = (undefined *)0x872d1d;
    iStack_20 = iVar1;
    lua_setmetatable();
  }
  uStack_1c = (uint)param_5;
  puStack_24 = (undefined *)0x872d34;
  iStack_20 = iVar1;
  lua_pushboolean();
  puStack_24 = (undefined *)0x0;
  iStack_28 = 0;
  iStack_2c = 0;
  iStack_30 = 1;
  iStack_34 = 5;
  uStack_3c = 0x872d45;
  iStack_38 = iVar1;
  iVar4 = lua_pcallk();
  if (iVar4 == 0) {
    uStack_1c = 0xffffffff;
    puStack_24 = (undefined *)0x872d55;
    iStack_20 = iVar1;
    lua_pushvalue();
    puStack_24 = (undefined *)0xfff0b9d8;
    *param_1 = iVar1;
    iStack_2c = 0x872d66;
    iStack_28 = iVar1;
    iVar4 = luaL_ref();
    iStack_2c = 0xfffffffe;
    param_1[1] = iVar4;
    iStack_34 = 0x872d72;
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

