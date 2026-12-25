/* Static decompiler output; not original source. Address 0x00a572d0 */

void FUN_00a572d0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint extraout_ECX;
  int iVar6;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12978;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = 0;
  local_14 = 0;
  iVar6 = *param_1;
  iVar3 = param_1[1] - iVar6 >> 0x1f;
  if ((param_1[1] - iVar6) / 0x14 + iVar3 != iVar3) {
    local_18 = 0;
    do {
      puVar2 = *(undefined4 **)(in_ECX + 0x20);
      iVar6 = local_18 + iVar6;
      if (puVar2 == *(undefined4 **)(in_ECX + 0x24)) {
        FUN_00a577b0(puVar2,iVar6);
      }
      else {
        *puVar2 = KAGE::System::UserProfileBase::vftable;
        puVar2[1] = *(undefined4 *)(iVar6 + 4);
        *puVar2 = KAGE::System::UserProfile::vftable;
        puVar2[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
        puVar2[3] = 0;
        puVar2[4] = 0;
        local_8 = 1;
        FUN_00a288a0(iVar6 + 0xc);
        local_8 = 0xffffffff;
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 0x14;
      }
      uVar5 = local_14 + 1;
      local_18 = local_18 + 0x14;
      iVar6 = *param_1;
      local_14 = uVar5;
    } while (uVar5 < (uint)((param_1[1] - iVar6) / 0x14));
  }
  piVar1 = (int *)(in_ECX + 0x18);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (DAT_00c5ab58 != (code *)0x0) {
      (*DAT_00c5ab58)((undefined4 *)(in_ECX + 0x1c),DAT_00c5ab5c,uVar4);
      DAT_00c5ab58 = (code *)0x0;
      DAT_00c5ab5c = 0;
      uVar5 = extraout_ECX;
    }
    FUN_00a57a10(uVar5);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x1c);
  }
  ExceptionList = local_10;
  return;
}

