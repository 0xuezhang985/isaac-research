/* Static decompiler output; not original source. Address 0x00862060 */

void FUN_00862060(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00b03f40;
  local_1c = ExceptionList;
  uStack_50 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if ((*(uint *)(*DAT_00c71690 + 4) & 0x8000000) == 0) {
    return;
  }
  local_14 = 0;
  uVar3 = *(undefined4 *)DAT_00c71690[4];
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uStack_58 = 0x8620e4;
  ExceptionList = &local_1c;
  uStack_54 = uVar3;
  FUN_006a80f0();
  uStack_54 = 0x8620f0;
  FUN_0085bfd0();
  uStack_54 = 0x8620f9;
  FUN_0085bfd0();
  uStack_54 = 8;
  puStack_5c = (undefined *)0x862104;
  uStack_58 = uVar3;
  puVar5 = (undefined4 *)lua_newuserdata();
  puStack_5c = &DAT_00c829da;
  uStack_60 = 0xfff0b9d8;
  *puVar5 = luabridge::UserdataPtr::vftable;
  puVar5[1] = param_1;
  uStack_68 = 0x862121;
  puStack_64 = (undefined *)uVar3;
  lua_rawgetp();
  uStack_54 = 0xfffffffe;
  puStack_5c = (undefined *)0x86212f;
  uStack_58 = uVar3;
  lua_setmetatable();
  puStack_5c = (undefined *)0x10;
  puStack_64 = (undefined *)0x862136;
  uStack_60 = uVar3;
  puVar5 = (undefined4 *)lua_newuserdata();
  puStack_64 = &DAT_00c82980;
  uStack_68 = 0xfff0b9d8;
  *puVar5 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar5[1] = puVar5 + 2;
  uStack_70 = 0x862157;
  uStack_6c = uVar3;
  lua_rawgetp();
  uStack_54 = 0xfffffffe;
  puStack_5c = (undefined *)0x862161;
  uStack_58 = uVar3;
  lua_setmetatable();
  puVar5 = (undefined4 *)puVar5[1];
  puStack_5c = (undefined *)0x0;
  uStack_60 = 0;
  puStack_64 = (undefined *)0x0;
  uStack_68 = 1;
  *puVar5 = uVar1;
  uStack_6c = 4;
  puVar5[1] = uVar2;
  uStack_74 = 0x86218b;
  uStack_70 = uVar3;
  iVar6 = lua_pcallk();
  if (iVar6 == 0) {
    FUN_008621ea();
    return;
  }
  FUN_0085c080(uVar3,auStack_78);
  FUN_008727d0();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

