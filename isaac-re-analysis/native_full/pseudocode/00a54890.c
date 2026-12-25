/* Static decompiler output; not original source. Address 0x00a54890 */

undefined1 FUN_00a54890(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *local_34;
  int *local_30;
  undefined8 local_2c;
  int *local_24;
  code *local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b125f7;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar7 = 0;
  local_18 = (int *)0x0;
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0 || *(int *)(iVar4 + 0xc) != 0)) {
    local_34 = (int *)0x0;
    local_30 = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0(in_ECX + 0x24);
    local_8 = 1;
    uVar7 = 0xd;
    local_18 = (int *)0xd;
    if ((local_34 != (int *)0x0) && (cVar1 = (**(code **)(*local_34 + 0xc))(), cVar1 != '\0')) {
      local_2c = 0xb9c1bc;
      local_24 = (int *)0x0;
      local_8 = 2;
      FUN_00a288a0(in_ECX + 0x24);
      local_2c = CONCAT44(local_2c._4_4_,KAGE::Network::Multiplayer::Lobby::vftable);
      local_8 = 3;
      uVar7 = 0x3f;
      local_18 = (int *)0x3f;
      if (local_2c._4_4_ != 0) {
        iVar4 = __RTDynamicCast(local_2c._4_4_,0,
                                &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                                &KAGE::Network::Multiplayer::LobbySteam::RTTI_Type_Descriptor,0);
        local_11 = '\x01';
        if (iVar4 != 0) goto LAB_00a54982;
      }
    }
  }
  local_11 = '\0';
LAB_00a54982:
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    local_2c = CONCAT44(local_2c._4_4_,KAGE::Network::Multiplayer::ConstLobby::vftable);
    local_8 = 4;
    local_18 = (int *)uVar7;
    if (((local_24 != (int *)0x0) && (cVar1 = (**(code **)(*local_24 + 0xc))(uVar3), cVar1 != '\0'))
       && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)((int)&local_2c + 4);
    }
  }
  if ((((uVar7 & 1) != 0) && (local_8 = 5, local_30 != (int *)0x0)) &&
     ((cVar1 = (**(code **)(*local_30 + 0xc))(), cVar1 != '\0' && (DAT_00c7f60c != (code *)0x0)))) {
    (*DAT_00c7f60c)(&local_34);
  }
  local_8 = 0xffffffff;
  if (local_11 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
  local_18 = (int *)*puVar5;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_1c = *(code **)(*local_18 + 0x40);
  local_8 = 6;
  FUN_00a288a0(in_ECX + 0x24);
  local_8 = 7;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    local_2c = 0;
    local_2c._4_4_ = 0;
    local_2c._0_4_ = 0;
    uVar6 = local_2c._4_4_;
    uVar8 = (int)local_2c;
  }
  else {
    uVar6 = *(undefined4 *)(iVar4 + 0xc);
    uVar8 = *(undefined4 *)(iVar4 + 8);
  }
  if (local_34 == (int *)0x0) {
    local_2c = 0;
    local_2c._4_4_ = 0;
    local_2c._0_4_ = 0;
    iVar4 = (int)local_2c;
    iVar9 = local_2c._4_4_;
  }
  else {
    iVar4 = local_34[2];
    iVar9 = local_34[3];
  }
  FUN_00a238e0(uVar8,uVar6);
  FUN_00a238e0(iVar4,iVar9);
  uVar2 = (*local_1c)();
  local_8 = 8;
  if (((local_30 != (int *)0x0) && (cVar1 = (**(code **)(*local_30 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_34);
  }
  ExceptionList = local_10;
  return uVar2;
}

