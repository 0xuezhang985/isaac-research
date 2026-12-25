/* Static decompiler output; not original source. Address 0x008658c0 */

undefined4 FUN_008658c0(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00b04490;
  local_1c = ExceptionList;
  uStack_50 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if ((*(byte *)(*DAT_00c71690 + 8) & 4) == 0) {
    return 0;
  }
  local_14 = 0;
  uVar8 = *(undefined4 *)DAT_00c71690[4];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uStack_58 = 0x86592d;
  ExceptionList = &local_1c;
  uStack_54 = uVar8;
  FUN_006a80f0();
  uStack_54 = 0x865937;
  FUN_0085bfd0();
  uStack_54 = 0x865941;
  FUN_0085bfd0();
  uStack_54 = 0x86594b;
  FUN_0085bfd0();
  uStack_54 = 0x18;
  puStack_5c = (undefined *)0x865954;
  uStack_58 = uVar8;
  puVar6 = (undefined4 *)lua_newuserdata();
  puStack_5c = &DAT_00c82995;
  uStack_60 = 0xfff0b9d8;
  *puVar6 = luabridge::UserdataValue<IsaacRepentancePlus::RNG>::vftable;
  puVar6[1] = puVar6 + 2;
  uStack_68 = 0x865973;
  uStack_64 = uVar8;
  lua_rawgetp();
  uStack_54 = 0xfffffffe;
  puStack_5c = (undefined *)0x86597f;
  uStack_58 = uVar8;
  lua_setmetatable();
  puVar6 = (undefined4 *)puVar6[1];
  puStack_5c = (undefined *)0x0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_68 = 1;
  uStack_6c = 4;
  *puVar6 = uVar2;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = uVar5;
  uStack_74 = 0x86599a;
  uStack_70 = uVar8;
  iVar7 = lua_pcallk();
  if (iVar7 == 0) {
    uVar8 = FUN_00865a04();
    return uVar8;
  }
  FUN_0085c080(uVar8,auStack_78);
  FUN_008727d0();
  pcVar1 = (code *)swi(3);
  uVar8 = (*pcVar1)();
  return uVar8;
}

