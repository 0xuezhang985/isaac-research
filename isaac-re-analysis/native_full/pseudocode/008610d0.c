/* Static decompiler output; not original source. Address 0x008610d0 */

undefined4 FUN_008610d0(undefined4 param_1,int param_2,byte param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03da0;
  local_10 = ExceptionList;
  uStack_38 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((*(uint *)*DAT_00c71690 & 0x4000000) == 0) {
    return 0;
  }
  local_8 = 0;
  uVar4 = *(undefined4 *)DAT_00c71690[4];
  uStack_40 = 0x861126;
  ExceptionList = &local_10;
  uStack_3c = uVar4;
  FUN_006a80f0();
  uStack_3c = 0x861132;
  FUN_0085bfd0();
  uStack_3c = 0x86113b;
  FUN_0085bfd0();
  uStack_3c = 8;
  puStack_44 = (undefined *)0x861146;
  uStack_40 = uVar4;
  puVar2 = (undefined4 *)lua_newuserdata();
  puStack_44 = &DAT_00c829d1;
  uStack_48 = 0xfff0b9d8;
  puVar2[1] = param_1;
  *puVar2 = luabridge::UserdataPtr::vftable;
  uStack_50 = 0x861162;
  uStack_4c = uVar4;
  lua_rawgetp();
  uStack_3c = 0xfffffffe;
  puStack_44 = (undefined *)0x86116e;
  uStack_40 = uVar4;
  lua_setmetatable();
  if (param_2 == 0) {
    uStack_40 = 0x8611ad;
    uStack_3c = uVar4;
    lua_pushnil();
  }
  else {
    uStack_3c = 8;
    puStack_44 = (undefined *)0x86117c;
    uStack_40 = uVar4;
    puVar2 = (undefined4 *)lua_newuserdata();
    puStack_44 = &DAT_00c8297a;
    uStack_48 = 0xfff0b9d8;
    *puVar2 = luabridge::UserdataPtr::vftable;
    puVar2[1] = param_2;
    uStack_50 = 0x861195;
    uStack_4c = uVar4;
    lua_rawgetp();
    uStack_3c = 0xfffffffe;
    puStack_44 = (undefined *)0x8611a1;
    uStack_40 = uVar4;
    lua_setmetatable();
  }
  uStack_3c = (uint)param_3;
  puStack_44 = (undefined *)0x8611bc;
  uStack_40 = uVar4;
  lua_pushboolean();
  puStack_44 = (undefined *)0x0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 1;
  uStack_54 = 5;
  uStack_5c = 0x8611cd;
  uStack_58 = uVar4;
  iVar3 = lua_pcallk();
  if (iVar3 == 0) {
    uVar4 = FUN_00861225();
    return uVar4;
  }
  FUN_0085c080(uVar4,auStack_60);
  FUN_008727d0();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}

