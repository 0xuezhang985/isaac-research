/* Static decompiler output; not original source. Address 0x00907c80 */

void FUN_00907c80(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int **ppiVar4;
  undefined4 uVar5;
  int *piVar6;
  int *local_3c;
  int *local_38;
  undefined **local_34;
  int *local_30;
  int *local_2c;
  undefined8 local_28;
  int *local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08c28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    FUN_00a112c0(1,"Failed to create lobby, result = %d\n",param_1,
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    goto LAB_00908020;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    local_28 = 0;
    local_28._4_4_ = (int *)0x0;
    local_28._0_4_ = (undefined **)0x0;
    uVar5 = local_28._4_4_;
    uVar3 = (undefined **)local_28;
  }
  else {
    uVar5 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 8);
  }
  FUN_00a112c0(1,"Successfully created lobby %llu\n",uVar3,uVar5);
  if (DAT_00c71678 == (undefined4 *)0x0) {
    local_28 = 0xb9c1bc;
    local_20 = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_28._0_4_ = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 1;
    if (local_28._4_4_ != (int *)0x0) {
      (**(code **)(*local_28._4_4_ + 0x24))("current_stage",0);
    }
    local_28 = CONCAT44(local_28._4_4_,KAGE::Network::Multiplayer::ConstLobby::vftable);
    local_8 = 2;
    if (local_20 != (int *)0x0) {
      cVar2 = (**(code **)(*local_20 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)((int)&local_28 + 4);
      }
    }
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_30 = (int *)0x0;
    local_2c = (int *)0x0;
    local_8 = 3;
    FUN_00a288a0(&DAT_00c79a74);
    local_34 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 4;
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 0x24))("current_stage_type",0);
    }
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 5;
    if (local_2c != (int *)0x0) {
      cVar2 = (**(code **)(*local_2c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        ppiVar4 = &local_30;
LAB_00907f01:
        (*DAT_00c7f60c)(ppiVar4);
      }
    }
  }
  else {
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_30 = (int *)0x0;
    local_2c = (int *)0x0;
    local_8 = 6;
    FUN_00a288a0(&DAT_00c79a74);
    local_34 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 7;
    uVar5 = 0x3e9;
    if ((int)DAT_00c71678[0x9985] < 2) {
      uVar5 = *DAT_00c71678;
    }
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 0x24))("current_stage",uVar5);
    }
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 8;
    if (local_2c != (int *)0x0) {
      cVar2 = (**(code **)(*local_2c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_30);
      }
    }
    local_3c = (int *)0x0;
    local_38 = (int *)0x0;
    local_8 = 9;
    FUN_00a288a0(&DAT_00c79a74);
    local_8 = 10;
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 0x24))("current_stage_type",DAT_00c71678[1]);
    }
    local_8 = 0xb;
    if (local_38 != (int *)0x0) {
      cVar2 = (**(code **)(*local_38 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        ppiVar4 = &local_3c;
        goto LAB_00907f01;
      }
    }
  }
  iVar1 = DAT_00c7169c;
  local_28 = 0xb9c1bc;
  local_20 = (int *)0x0;
  local_8 = 0xc;
  FUN_00a288a0(&DAT_00c79a74);
  local_28._0_4_ = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8 = 0xd;
  if (local_28._4_4_ != (int *)0x0) {
    (**(code **)(*local_28._4_4_ + 0x24))("lobby_mode",*(undefined4 *)(iVar1 + 0x4b0dc));
    if (local_28._4_4_ != (int *)0x0) {
      (**(code **)(*local_28._4_4_ + 0x24))("lobby_tag",*(undefined4 *)(iVar1 + 0x4b0ec));
      if (local_28._4_4_ != (int *)0x0) {
        (**(code **)(*local_28._4_4_ + 0x24))("lobby_challenge",*(undefined4 *)(iVar1 + 0x4b0e0));
      }
    }
  }
  piVar6 = (int *)(iVar1 + 0x4b0f0);
  if (0xf < *(uint *)(iVar1 + 0x4b104)) {
    piVar6 = (int *)*piVar6;
  }
  if (local_28._4_4_ != (int *)0x0) {
    (**(code **)(*local_28._4_4_ + 0x28))("lobby_seed",piVar6);
  }
  piVar6 = (int *)(iVar1 + 0x4b108);
  if (0xf < *(uint *)(iVar1 + 0x4b11c)) {
    piVar6 = (int *)*piVar6;
  }
  if (local_28._4_4_ != (int *)0x0) {
    (**(code **)(*local_28._4_4_ + 0x28))("lobby_password",piVar6);
  }
  local_28 = CONCAT44(local_28._4_4_,KAGE::Network::Multiplayer::ConstLobby::vftable);
  local_8 = 0xe;
  if (local_20 != (int *)0x0) {
    cVar2 = (**(code **)(*local_20 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)((int)&local_28 + 4);
    }
  }
  local_8 = 0xffffffff;
LAB_00908020:
  if (*(code **)(param_3 + 0x1c90) != (code *)0x0) {
    (**(code **)(param_3 + 0x1c90))(*(undefined4 *)(param_3 + 0x1c94));
    *(undefined4 *)(param_3 + 0x1c90) = 0;
    *(undefined4 *)(param_3 + 0x1c94) = 0;
  }
  FUN_00908660(param_1,param_2,param_3);
  ExceptionList = local_10;
  return;
}

