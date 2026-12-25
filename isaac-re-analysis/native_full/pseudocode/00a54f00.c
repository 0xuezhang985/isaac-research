/* Static decompiler output; not original source. Address 0x00a54f00 */

void FUN_00a54f00(uint *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined **local_24;
  int local_20;
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b126e5;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = *param_1;
  uVar6 = param_1[1];
  if ((uVar5 == param_1[2]) && (uVar6 == param_1[3])) {
    FUN_00a53660(&local_24,param_1);
    if (*(char *)((int)local_1c + 0xd) == '\0') {
      if ((*(uint *)((int)local_1c + 0x14) <= uVar6) &&
         (((uVar6 != *(uint *)((int)local_1c + 0x14) || (*(uint *)((int)local_1c + 0x10) <= uVar5))
          && (local_1c != (int *)DAT_00c79a44)))) {
        puVar4 = (undefined8 *)FUN_00a533d0(param_1);
        local_18 = *puVar4;
        local_8 = 0;
        if (*(code **)puVar4 != (code *)0x0) {
          (**(code **)puVar4)((-(uint)((char)param_1[4] != '\0') & 0xfffffff0) + 0x10,param_1,
                              *(undefined4 *)((int)puVar4 + 4),uVar3);
        }
        FUN_00a551c0(param_1);
        ExceptionList = local_10;
        return;
      }
    }
  }
  else {
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_20 = 0;
    local_1c = (int *)0x0;
    local_8 = 1;
    FUN_00a288a0(&DAT_00c79a74);
    if (local_20 == 0) {
      local_18 = 0;
      local_18._4_4_ = 0;
      local_18._0_4_ = 0;
      uVar5 = local_18._4_4_;
      uVar6 = (uint)local_18;
    }
    else {
      uVar5 = *(uint *)(local_20 + 0xc);
      uVar6 = *(uint *)(local_20 + 8);
    }
    if ((uVar6 == *param_1) && (uVar5 == param_1[1])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 2;
    if (local_1c != (int *)0x0) {
      cVar2 = (**(code **)(*local_1c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_20);
      }
    }
    if (bVar1) {
      local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_20 = 0;
      local_1c = (int *)0x0;
      local_8 = 3;
      FUN_00a288a0(&DAT_00c79a74);
      local_24 = KAGE::Network::Multiplayer::Lobby::vftable;
      local_8 = 4;
      if (local_20 != 0) {
        __RTDynamicCast(local_20,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                        &KAGE::Network::Multiplayer::LobbySteam::RTTI_Type_Descriptor,0);
      }
      FUN_00a71c40();
      local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8 = 5;
      if (local_1c != (int *)0x0) {
        cVar2 = (**(code **)(*local_1c + 0xc))();
        if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)(&local_20);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

