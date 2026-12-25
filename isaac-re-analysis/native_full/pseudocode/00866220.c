/* Static decompiler output; not original source. Address 0x00866220 */

uint FUN_00866220(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00b04570;
  local_1c = ExceptionList;
  uStack_68 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if ((*(byte *)(*DAT_00c71690 + 8) & 0x40) == 0) {
    return (uint)(*DAT_00c71690 + 8) & 0xffffff00;
  }
  local_14 = 0;
  uVar3 = *(undefined4 *)DAT_00c71690[4];
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar5 = *param_1;
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  uStack_70 = 0x8662a7;
  ExceptionList = &local_1c;
  uStack_6c = uVar3;
  FUN_006a80f0();
  uStack_6c = 0x8662b3;
  FUN_0085bfd0();
  uStack_6c = 0x8662bd;
  FUN_0085bfd0();
  uStack_6c = 0x18;
  puStack_74 = (undefined *)0x8662c6;
  uStack_70 = uVar3;
  puVar9 = (undefined4 *)lua_newuserdata();
  puStack_74 = &DAT_00c82995;
  uStack_78 = 0xfff0b9d8;
  *puVar9 = luabridge::UserdataValue<IsaacRepentancePlus::RNG>::vftable;
  puVar9[1] = puVar9 + 2;
  uStack_80 = 0x8662e5;
  uStack_7c = uVar3;
  lua_rawgetp();
  uStack_80 = 0xfffffffe;
  uStack_88 = 0x8662f0;
  uStack_84 = uVar3;
  lua_setmetatable();
  puVar9 = (undefined4 *)puVar9[1];
  uStack_88 = 0x10;
  *puVar9 = uVar5;
  puVar9[1] = uVar6;
  puVar9[2] = uVar7;
  puVar9[3] = uVar8;
  puStack_90 = (undefined *)0x866305;
  uStack_8c = uVar3;
  puVar9 = (undefined4 *)lua_newuserdata();
  puStack_90 = &DAT_00c82980;
  *puVar9 = luabridge::UserdataValue<KAGE::Math::Vector2>::vftable;
  puVar9[1] = puVar9 + 2;
  lua_rawgetp(uVar3,0xfff0b9d8);
  lua_setmetatable(uVar3,0xfffffffe);
  puVar9 = (undefined4 *)puVar9[1];
  *puVar9 = uVar1;
  puVar9[1] = uVar2;
  iVar10 = lua_pcallk(uVar3,4,1,0,0,0);
  if (iVar10 == 0) {
    uVar11 = FUN_008663b6();
    return uVar11;
  }
  FUN_0085c080(uVar3,&puStack_90);
  FUN_008727d0();
  pcVar4 = (code *)swi(3);
  uVar11 = (*pcVar4)();
  return uVar11;
}

