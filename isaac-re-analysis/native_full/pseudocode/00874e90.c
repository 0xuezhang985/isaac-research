/* Static decompiler output; not original source. Address 0x00874e90 */

undefined4 *
FUN_00874e90(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,byte param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  
  uVar1 = *(undefined4 *)*in_ECX;
  iStack_20 = ((undefined4 *)*in_ECX)[1];
  uStack_1c = iStack_20 >> 0x1f;
  uStack_24 = 0xfff0b9d8;
  iStack_2c = 0x874eb2;
  uStack_28 = uVar1;
  lua_rawgeti();
  iStack_30 = in_ECX[1];
  iStack_2c = iStack_30 >> 0x1f;
  uStack_38 = 0x874ec1;
  uStack_34 = uVar1;
  lua_pushinteger();
  iStack_20 = in_ECX[2];
  uStack_1c = iStack_20 >> 0x1f;
  uStack_28 = 0x874ecd;
  uStack_24 = uVar1;
  lua_pushinteger();
  uStack_1c = param_3 >> 0x1f;
  iStack_20 = param_3;
  uStack_28 = 0x874ed9;
  uStack_24 = uVar1;
  lua_pushinteger();
  uStack_1c = param_4 >> 0x1f;
  iStack_20 = param_4;
  uStack_28 = 0x874ee5;
  uStack_24 = uVar1;
  lua_pushinteger();
  uStack_1c = (uint)param_5;
  uStack_24 = 0x874ef4;
  iStack_20 = uVar1;
  lua_pushboolean();
  uStack_24 = 0x874efe;
  FUN_0085bff0();
  uStack_24 = 0;
  uStack_28 = 0;
  iStack_2c = 0;
  iStack_30 = 1;
  uStack_34 = 6;
  uStack_3c = 0x874f0f;
  uStack_38 = uVar1;
  iVar3 = lua_pcallk();
  if (iVar3 == 0) {
    uStack_1c = 0xffffffff;
    uStack_24 = 0x874f1f;
    iStack_20 = uVar1;
    lua_pushvalue();
    uStack_24 = 0xfff0b9d8;
    *param_1 = uVar1;
    iStack_2c = 0x874f30;
    uStack_28 = uVar1;
    uVar4 = luaL_ref();
    iStack_2c = 0xfffffffe;
    param_1[1] = uVar4;
    uStack_34 = 0x874f3c;
    iStack_30 = uVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(uVar1,auStack_40);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  puVar5 = (undefined4 *)(*pcVar2)();
  return puVar5;
}

