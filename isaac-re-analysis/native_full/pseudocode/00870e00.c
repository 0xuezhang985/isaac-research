/* Static decompiler output; not original source. Address 0x00870e00 */

void FUN_00870e00(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04cad;
  local_10 = ExceptionList;
  uStack_2c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  puVar2 = *(undefined4 **)(param_1 + 0x48);
  uVar3 = *puVar2;
  if (puVar2[1] == -1) {
    uVar6 = 0xffffffff;
  }
  else {
    puStack_34 = (undefined4 *)0x870e47;
    uStack_30 = uVar3;
    FUN_006a80f0();
    uStack_30 = 0xfff0b9d8;
    puStack_34 = (undefined4 *)*puVar2;
    uStack_38 = 0x870e54;
    uVar6 = luaL_ref();
  }
  local_8 = 0;
  uStack_30 = *puVar1;
  puStack_34 = (undefined4 *)0x870e72;
  FUN_006a80f0();
  uStack_30 = *puVar1;
  puStack_34 = (undefined4 *)0x870e7c;
  FUN_006a80f0();
  uVar4 = *puVar1;
  uStack_30 = 0;
  puStack_34 = (undefined4 *)0x0;
  uStack_38 = 0;
  uStack_3c = 1;
  uStack_40 = 1;
  uStack_48 = 0x870e8f;
  uStack_44 = uVar4;
  iVar7 = lua_pcallk();
  if (iVar7 == 0) {
    uVar4 = *puVar1;
    uStack_30 = 0xfff0b9d8;
    uStack_38 = 0x870ea8;
    puStack_34 = (undefined4 *)uVar4;
    uVar8 = luaL_ref();
    local_8 = 0xffffffff;
    uStack_3c = 0xfff0b9d8;
    uStack_44 = 0x870ec2;
    uStack_40 = uVar3;
    uStack_38 = uVar6;
    luaL_unref();
    puStack_34 = (undefined4 *)0xfff0b9d8;
    uStack_3c = 0x870ed4;
    uStack_38 = uVar4;
    uStack_30 = uVar8;
    luaL_unref();
    puVar1 = *(undefined4 **)(param_1 + 0x48);
    if (puVar1 != (undefined4 *)0x0) {
      uStack_30 = puVar1[1];
      puStack_34 = (undefined4 *)0xfff0b9d8;
      uStack_38 = *puVar1;
      uStack_3c = 0x870eea;
      luaL_unref();
      uStack_30 = 8;
      uStack_38 = 0x870ef5;
      puStack_34 = puVar1;
      FUN_00aef15c();
    }
    uStack_30 = 0;
    puStack_34 = (undefined4 *)&DAT_00b1a4ec;
    *(undefined4 *)(param_1 + 0x48) = 0;
    uStack_38 = 0x870f0d;
    FUN_0040ccd0();
    ExceptionList = local_10;
    return;
  }
  FUN_0085c080(uVar4,auStack_54);
  FUN_008727d0();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

