/* Static decompiler output; not original source. Address 0x00873470 */

undefined4 * FUN_00873470(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar1 = *(undefined4 *)*in_ECX;
  iStack_20 = ((undefined4 *)*in_ECX)[1];
  iStack_1c = iStack_20 >> 0x1f;
  puStack_24 = (undefined *)0xfff0b9d8;
  iStack_2c = 0x873492;
  uStack_28 = uVar1;
  lua_rawgeti();
  iStack_30 = in_ECX[1];
  iStack_2c = iStack_30 >> 0x1f;
  uStack_38 = 0x8734a1;
  uStack_34 = uVar1;
  lua_pushinteger();
  iStack_20 = in_ECX[2];
  iStack_1c = iStack_20 >> 0x1f;
  uStack_28 = 0x8734ad;
  puStack_24 = (undefined *)uVar1;
  lua_pushinteger();
  if (param_3 == 0) {
    iStack_20 = 0x8734f2;
    iStack_1c = uVar1;
    lua_pushnil();
  }
  else {
    iStack_1c = 8;
    puStack_24 = (undefined *)0x8734c0;
    iStack_20 = uVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_24 = &DAT_00c829e0;
    uStack_28 = 0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = param_3;
    iStack_30 = 0x8734da;
    iStack_2c = uVar1;
    lua_rawgetp();
    iStack_1c = 0xfffffffe;
    puStack_24 = (undefined *)0x8734e6;
    iStack_20 = uVar1;
    lua_setmetatable();
  }
  iStack_1c = 0;
  iStack_20 = 0;
  puStack_24 = (undefined *)0x0;
  uStack_28 = 1;
  iStack_2c = 3;
  uStack_34 = 0x873506;
  iStack_30 = uVar1;
  iVar4 = lua_pcallk();
  if (iVar4 == 0) {
    iStack_1c = 0xffffffff;
    puStack_24 = (undefined *)0x873516;
    iStack_20 = uVar1;
    lua_pushvalue();
    puStack_24 = (undefined *)0xfff0b9d8;
    *param_1 = uVar1;
    iStack_2c = 0x873527;
    uStack_28 = uVar1;
    uVar5 = luaL_ref();
    iStack_2c = 0xfffffffe;
    param_1[1] = uVar5;
    uStack_34 = 0x873533;
    iStack_30 = uVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(uVar1,auStack_40);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  puVar3 = (undefined4 *)(*pcVar2)();
  return puVar3;
}

