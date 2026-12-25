/* Static decompiler output; not original source. Address 0x0090bf10 */

void FUN_0090bf10(undefined **param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined **local_58;
  code *local_54;
  undefined **local_50;
  uint uStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined8 local_28;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b090fa;
  local_1c = ExceptionList;
  uStack_4c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)(DAT_00c7169c + 0x10) == 0) {
    if (DAT_00c72a20 == 0) {
      local_50 = (undefined **)DAT_00c72a20;
      local_54 = (code *)&local_28;
      local_58 = (undefined **)0x90bf73;
      puStack_20 = &stack0xfffffffc;
      iVar2 = FUN_00a19530();
      uVar1 = *(undefined4 *)(iVar2 + 4);
      local_54 = (code *)&local_28;
      local_58 = (undefined **)0x90bf80;
      puVar3 = (undefined4 *)FUN_00a19530();
      local_54 = (code *)*puVar3;
      local_58 = (undefined **)0x90bf88;
      local_50 = (undefined **)uVar1;
      FUN_00954320();
      local_50 = (undefined **)0xf930;
      local_54 = (code *)0x90bf92;
      iVar2 = FUN_00a0f4c0();
      local_28 = CONCAT44(iVar2,(undefined4)local_28);
      local_14 = 0;
      if (iVar2 == 0) {
        DAT_00c72a20 = 0;
      }
      else {
        local_50 = (undefined **)0x90bfaa;
        DAT_00c72a20 = FUN_00986450();
      }
      local_14 = 0xffffffff;
      local_50 = (undefined **)0x90bfc1;
      FUN_00987450();
      local_50 = (undefined **)0xffffffff;
      local_54 = (code *)0x90bfcb;
      FUN_00a0f550();
      iVar2 = DAT_00c7169c;
      *(undefined4 *)(DAT_00c7169c + 0x4b290) = local_40;
      *(undefined4 *)(iVar2 + 0x4b294) = uStack_3c;
      *(undefined4 *)(iVar2 + 0x4b298) = uStack_38;
      *(undefined4 *)(iVar2 + 0x4b29c) = uStack_34;
      *(undefined4 *)(iVar2 + 0x4b28c) = 2;
      *(undefined4 *)(iVar2 + 0x4b2a0) = local_30;
      *(undefined1 *)(iVar2 + 0x4b288) = 1;
    }
    else {
      local_50 = (undefined **)0x1;
      local_54 = (code *)0x2;
      local_58 = (undefined **)0x90c001;
      puStack_20 = &stack0xfffffffc;
      FUN_0098aa30();
    }
    local_28 = CONCAT44(&local_58,(undefined4)local_28);
    local_58 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_54 = (code *)0x0;
    local_50 = (undefined **)0x0;
    local_14 = 1;
    FUN_00a288a0(param_1 + 1);
    local_14 = 0xffffffff;
    FUN_009db250();
  }
  else if ((DAT_00c71678 == (int *)0x0) || (*DAT_00c71678 == 0)) {
    local_58 = param_1;
    FUN_0090bbf0();
  }
  else {
    local_50 = param_1 + 1;
    local_54 = (code *)0x90c06c;
    puStack_20 = &stack0xfffffffc;
    FUN_00a288a0();
    if (*in_ECX == in_ECX[1]) {
      local_50 = (undefined **)&local_28;
      local_28 = 0;
      local_54 = (code *)0x90c094;
      FUN_00a282c0();
      local_54 = (code *)&uStack_38;
      local_14 = 2;
      local_58 = (undefined **)0x0;
      FUN_00908ce0();
      local_50 = (undefined **)0x90c0b2;
      FUN_008e24c0();
    }
    else {
      local_54 = FUN_00908ce0;
      local_58 = (undefined **)0x90c07e;
      FUN_00a29d00();
    }
  }
  ExceptionList = local_1c;
  return;
}

