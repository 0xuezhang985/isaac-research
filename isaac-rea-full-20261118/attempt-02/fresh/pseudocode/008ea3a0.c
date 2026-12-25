/* Static decompiler output; not original source. Address 0x008ea3a0 */

void FUN_008ea3a0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined ***pppuVar8;
  undefined1 local_ec [108];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_44;
  undefined **local_3c;
  undefined **local_38;
  int *local_34;
  undefined **local_30;
  undefined **local_2c;
  int *local_28;
  undefined **local_24;
  int *local_20;
  int *local_1c;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b06ef1;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  bVar6 = false;
  local_44 = ZEXT48((undefined **)local_44);
  if (DAT_00c72a20[0x10] == 0x11) {
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_20 = (int *)0x0;
    local_1c = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_24 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 1;
    bVar6 = true;
    local_44 = CONCAT44(7,(undefined **)local_44);
    if (local_20 != (int *)0x0) {
      cVar2 = (**(code **)(*local_20 + 0xc))();
      local_11 = '\x01';
      if (cVar2 != '\0') goto LAB_008ea42a;
    }
  }
  local_11 = '\0';
LAB_008ea42a:
  if (bVar6) {
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 2;
    if (((local_1c != (int *)0x0) && (cVar2 = (**(code **)(*local_1c + 0xc))(uVar3), cVar2 != '\0'))
       && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_20);
    }
  }
  piVar1 = DAT_00c72a20;
  local_8 = 0xffffffff;
  if (local_11 != '\0') {
    *(undefined4 *)(in_ECX + 0x954) = 0;
    *(undefined4 *)(in_ECX + 0x958) = 0;
    iVar5 = piVar1[1];
    if (1 < (uint)(iVar5 - *piVar1 >> 2)) {
      iVar5 = iVar5 + -4;
      piVar1[1] = iVar5;
    }
    FUN_0098aa30(*(undefined4 *)(iVar5 + -4),0);
    local_30 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_2c = (undefined **)0x0;
    local_28 = (int *)0x0;
    pppuVar8 = (undefined ***)&DAT_00c79a74;
    local_8 = 3;
    uVar7 = 0x8ea4db;
    FUN_00a288a0(&DAT_00c79a74);
    local_30 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 4;
    if (local_2c == (undefined **)0x0) {
      iVar5 = 0;
    }
    else {
      pppuVar8 = (undefined ***)0x8ea4f5;
      iVar5 = (**(code **)(*local_2c + 0x3c))();
    }
    local_30 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 5;
    if (local_28 != (int *)0x0) {
      pppuVar8 = (undefined ***)0x8ea517;
      cVar2 = (**(code **)(*local_28 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        pppuVar8 = &local_2c;
        uVar7 = 0x8ea52a;
        (*DAT_00c7f60c)(pppuVar8);
      }
    }
    if (iVar5 == 3) {
      local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_38 = (undefined **)0x0;
      local_34 = (int *)0x0;
      local_8 = 6;
      FUN_00a288a0(&DAT_00c79a74);
      local_3c = KAGE::Network::Multiplayer::Lobby::vftable;
      local_8 = 7;
      if (local_38 == (undefined **)0x0) {
        local_44 = 0;
        local_44._4_4_ = (int *)0x0;
        local_44._0_4_ = (undefined **)0x0;
        local_20 = local_44._4_4_;
        local_24 = (undefined **)local_44;
      }
      else {
        local_20 = (int *)local_38[3];
        local_24 = (undefined **)local_38[2];
      }
      pppuVar8 = &local_24;
      uVar7 = 0x8ea5ac;
      puVar4 = (undefined1 *)FUN_008fd7a0(pppuVar8);
      *puVar4 = 1;
      local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8 = 8;
      if (local_34 != (int *)0x0) {
        pppuVar8 = (undefined ***)0x8ea5cb;
        cVar2 = (**(code **)(*local_34 + 0xc))();
        if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          pppuVar8 = &local_38;
          uVar7 = 0x8ea5de;
          (*DAT_00c7f60c)(pppuVar8);
        }
      }
    }
    local_8 = 0xffffffff;
    FUN_00907690(uVar7,pppuVar8);
    FUN_0090a8a0(1);
    FUN_008e9ac0();
    local_20 = (int *)&DAT_bf800000;
    local_1c = (int *)&DAT_bf800000;
    FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_20);
    local_8 = 9;
    FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/LOBBY_KICKED");
    FUN_009c3c30();
    FUN_009c39e0(local_ec);
    local_70 = 0;
    local_6c = 0;
    local_78 = 0;
    local_74 = 0;
    local_80 = 0;
    local_7c = 0;
    FID_conflict__Tidy();
    FID_conflict__Tidy();
  }
  ExceptionList = local_10;
  return;
}

