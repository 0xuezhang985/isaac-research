/* Static decompiler output; not original source. Address 0x008746b0 */

undefined4 * FUN_008746b0(undefined4 *param_1)

{
  undefined *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  
  puVar1 = *(undefined **)*in_ECX;
  puStack_18 = (undefined *)0x8746c2;
  puStack_14 = puVar1;
  FUN_006a80f0();
  puStack_14 = (undefined *)0x8746cc;
  FUN_0085bfd0();
  puStack_14 = (undefined *)0x8746d6;
  FUN_0085bfd0();
  puStack_14 = (undefined *)0x8746e0;
  FUN_0085bfd0();
  puStack_14 = (undefined *)0x8746ea;
  FUN_0085bff0();
  puStack_14 = (undefined *)0x8746f4;
  FUN_0085bff0();
  puStack_14 = (undefined *)0x10;
  puStack_1c = (undefined *)0x874713;
  puStack_18 = puVar1;
  puVar3 = (undefined4 *)lua_newuserdata();
  puStack_1c = &DAT_00c82980;
  puStack_20 = (undefined *)0xfff0b9d8;
  *puVar3 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar3[1] = puVar3 + 2;
  puStack_28 = (undefined *)0x874732;
  puStack_24 = puVar1;
  lua_rawgetp();
  puStack_14 = (undefined *)0xfffffffe;
  puStack_1c = (undefined *)0x87473e;
  puStack_18 = puVar1;
  lua_setmetatable();
  puVar3 = (undefined4 *)puVar3[1];
  puStack_1c = (undefined *)0x10;
  *puVar3 = in_stack_00000020;
  puVar3[1] = in_stack_00000024;
  puStack_24 = (undefined *)0x87476d;
  puStack_20 = puVar1;
  puVar3 = (undefined4 *)lua_newuserdata();
  puStack_24 = &DAT_00c82980;
  puStack_28 = (undefined *)0xfff0b9d8;
  *puVar3 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar3[1] = puVar3 + 2;
  uStack_30 = 0x87478c;
  puStack_2c = puVar1;
  lua_rawgetp();
  puStack_14 = (undefined *)0xfffffffe;
  puStack_1c = (undefined *)0x874798;
  puStack_18 = puVar1;
  lua_setmetatable();
  puVar3 = (undefined4 *)puVar3[1];
  *puVar3 = in_stack_00000028;
  puVar3[1] = in_stack_0000002c;
  if (in_stack_00000018 == 0) {
    puStack_18 = (undefined *)0x8747ef;
    puStack_14 = puVar1;
    lua_pushnil();
  }
  else {
    puStack_14 = (undefined *)0x8;
    puStack_1c = (undefined *)0x8747bd;
    puStack_18 = puVar1;
    puVar3 = (undefined4 *)lua_newuserdata();
    puStack_1c = &DAT_00c82a1f;
    puStack_20 = (undefined *)0xfff0b9d8;
    *puVar3 = luabridge::UserdataPtr::vftable;
    puVar3[1] = in_stack_00000018;
    puStack_28 = (undefined *)0x8747d7;
    puStack_24 = puVar1;
    lua_rawgetp();
    puStack_14 = (undefined *)0xfffffffe;
    puStack_1c = (undefined *)0x8747e3;
    puStack_18 = puVar1;
    lua_setmetatable();
  }
  puStack_14 = (undefined *)0x8747fc;
  FUN_0085bff0();
  puStack_14 = (undefined *)0x0;
  puStack_18 = (undefined *)0x0;
  puStack_1c = (undefined *)0x0;
  puStack_20 = (undefined *)0x1;
  puStack_24 = (undefined *)0x9;
  puStack_2c = (undefined *)0x87480d;
  puStack_28 = puVar1;
  iVar4 = lua_pcallk();
  if (iVar4 == 0) {
    puStack_14 = (undefined *)0xffffffff;
    puStack_1c = (undefined *)0x87481d;
    puStack_18 = puVar1;
    lua_pushvalue();
    puStack_1c = (undefined *)0xfff0b9d8;
    *param_1 = puVar1;
    puStack_24 = (undefined *)0x87482e;
    puStack_20 = puVar1;
    uVar5 = luaL_ref();
    puStack_24 = (undefined *)0xfffffffe;
    param_1[1] = uVar5;
    puStack_2c = (undefined *)0x87483a;
    puStack_28 = puVar1;
    lua_settop();
    return param_1;
  }
  FUN_0085c080(puVar1,auStack_38);
  FUN_008727d0();
  pcVar2 = (code *)swi(3);
  puVar3 = (undefined4 *)(*pcVar2)();
  return puVar3;
}

