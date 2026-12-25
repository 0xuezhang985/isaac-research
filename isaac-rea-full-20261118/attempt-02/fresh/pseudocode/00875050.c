/* Static decompiler output; not original source. Address 0x00875050 */

undefined4 *
FUN_00875050(undefined4 *param_1,undefined4 param_2,undefined4 param_3,ushort param_4,ushort param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = *(undefined4 *)*in_ECX;
  uStack_20 = ((undefined4 *)*in_ECX)[1];
  iStack_1c = (int)uStack_20 >> 0x1f;
  uStack_24 = 0xfff0b9d8;
  iStack_2c = 0x875072;
  uStack_28 = uVar1;
  lua_rawgeti();
  iStack_30 = in_ECX[1];
  iStack_2c = iStack_30 >> 0x1f;
  uStack_38 = 0x875081;
  uStack_34 = uVar1;
  lua_pushinteger();
  uStack_20 = in_ECX[2];
  iStack_1c = (int)uStack_20 >> 0x1f;
  uStack_28 = 0x87508d;
  uStack_24 = uVar1;
  lua_pushinteger();
  iStack_1c = 0;
  uStack_20 = param_3;
  uStack_28 = 0x875098;
  uStack_24 = uVar1;
  lua_pushinteger();
  uStack_20 = (uint)param_4;
  iStack_1c = 0;
  uStack_28 = 0x8750a5;
  uStack_24 = uVar1;
  lua_pushinteger();
  uStack_20 = (uint)param_5;
  iStack_1c = 0;
  uStack_28 = 0x8750b2;
  uStack_24 = uVar1;
  lua_pushinteger();
  iStack_1c = 0;
  uStack_20 = param_6;
  uStack_28 = 0x8750bd;
  uStack_24 = uVar1;
  lua_pushinteger();
  iStack_1c = 0x8750ca;
  FUN_0085bff0();
  iStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 1;
  iStack_2c = 7;
  uStack_34 = 0x8750db;
  iStack_30 = uVar1;
  iVar3 = lua_pcallk();
  if (iVar3 == 0) {
    iStack_1c = 0xffffffff;
    uStack_24 = 0x8750eb;
    uStack_20 = uVar1;
    lua_pushvalue();
    uStack_24 = 0xfff0b9d8;
    *param_1 = uVar1;
    iStack_2c = 0x8750fc;
    uStack_28 = uVar1;
    uVar4 = luaL_ref();
    iStack_2c = 0xfffffffe;
    param_1[1] = uVar4;
    uStack_34 = 0x875108;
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

