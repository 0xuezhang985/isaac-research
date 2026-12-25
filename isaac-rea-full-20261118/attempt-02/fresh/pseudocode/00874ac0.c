/* Static decompiler output; not original source. Address 0x00874ac0 */

int * FUN_00874ac0(int *param_1,undefined4 param_2,int param_3,int param_4,byte param_5,byte param_6
                  ,byte param_7)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined *puStack_24;
  int iStack_20;
  uint uStack_1c;
  
  iVar1 = *(int *)*in_ECX;
  iStack_20 = ((int *)*in_ECX)[1];
  uStack_1c = iStack_20 >> 0x1f;
  puStack_24 = (undefined *)0xfff0b9d8;
  uStack_2c = 0x874ae2;
  iStack_28 = iVar1;
  lua_rawgeti();
  iStack_30 = in_ECX[1];
  uStack_2c = iStack_30 >> 0x1f;
  uStack_38 = 0x874af1;
  iStack_34 = iVar1;
  lua_pushinteger();
  iStack_20 = in_ECX[2];
  uStack_1c = iStack_20 >> 0x1f;
  iStack_28 = 0x874afd;
  puStack_24 = (undefined *)iVar1;
  lua_pushinteger();
  if (param_3 == 0) {
    iStack_20 = 0x874b42;
    uStack_1c = iVar1;
    lua_pushnil();
  }
  else {
    uStack_1c = 8;
    puStack_24 = (undefined *)0x874b10;
    iStack_20 = iVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_24 = &DAT_00c82995;
    iStack_28 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_3;
    iStack_30 = 0x874b2a;
    uStack_2c = iVar1;
    lua_rawgetp();
    uStack_1c = 0xfffffffe;
    puStack_24 = (undefined *)0x874b36;
    iStack_20 = iVar1;
    lua_setmetatable();
  }
  uStack_1c = param_4 >> 0x1f;
  iStack_20 = param_4;
  iStack_28 = 0x874b4e;
  puStack_24 = (undefined *)iVar1;
  lua_pushinteger();
  uStack_1c = (uint)param_5;
  puStack_24 = (undefined *)0x874b5f;
  iStack_20 = iVar1;
  lua_pushboolean();
  puStack_24 = (undefined *)(uint)param_6;
  uStack_2c = 0x874b67;
  iStack_28 = iVar1;
  lua_pushboolean();
  uStack_2c = (uint)param_7;
  iStack_34 = 0x874b6f;
  iStack_30 = iVar1;
  lua_pushboolean();
  iStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 1;
  iVar4 = lua_pcallk(iVar1,7);
  if (iVar4 == 0) {
    uStack_1c = 0xffffffff;
    puStack_24 = (undefined *)0x874b90;
    iStack_20 = iVar1;
    lua_pushvalue();
    puStack_24 = (undefined *)0xfff0b9d8;
    *param_1 = iVar1;
    uStack_2c = 0x874ba1;
    iStack_28 = iVar1;
    iVar4 = luaL_ref();
    uStack_2c = 0xfffffffe;
    param_1[1] = iVar4;
    iStack_34 = 0x874bad;
    iStack_30 = iVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(iVar1,&uStack_40);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  piVar5 = (int *)(*pcVar2)();
  return piVar5;
}

