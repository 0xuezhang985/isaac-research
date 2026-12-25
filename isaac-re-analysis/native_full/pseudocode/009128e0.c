/* Static decompiler output; not original source. Address 0x009128e0 */

void FUN_009128e0(void)

{
  char **ppcVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  char *pcStack_6c;
  undefined ***pppuStack_68;
  uint uStack_64;
  undefined1 local_54 [20];
  undefined **local_40;
  int *local_3c;
  int *local_38;
  undefined **local_34 [2];
  undefined **local_2c;
  undefined1 *local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0991d;
  local_1c = ExceptionList;
  uStack_64 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  pppuStack_68 = (undefined ***)&DAT_00c79a74;
  local_14 = 0;
  pcStack_6c = (char *)0x912946;
  FUN_00a288a0();
  local_40 = KAGE::Network::Multiplayer::Lobby::vftable;
  local_14 = 1;
  if (local_3c == (int *)0x0) {
    local_28 = (undefined1 *)0x0;
  }
  else {
    pppuStack_68 = local_34;
    pcStack_6c = (char *)0x912966;
    iVar3 = (**(code **)(*local_3c + 0x20))();
    local_28 = *(undefined1 **)(iVar3 + 4);
    local_34[0] = KAGE::System::UserProfileBase::vftable;
  }
  local_2c = KAGE::System::UserProfile::vftable;
  local_14 = CONCAT31(local_14._1_3_,2);
  pppuStack_68 = (undefined ***)0x912996;
  local_21 = FUN_00a5f260();
  local_2c = KAGE::System::UserProfileBase::vftable;
  local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_14 = 3;
  if (local_38 != (int *)0x0) {
    pppuStack_68 = (undefined ***)0x9129bc;
    cVar2 = (**(code **)(*local_38 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      pppuStack_68 = (undefined ***)&local_3c;
      pcStack_6c = (char *)0x9129cf;
      (*DAT_00c7f60c)();
    }
  }
  local_14 = 0xffffffff;
  if (local_21 != '\0') {
    pppuStack_68 = *(undefined ****)(in_ECX + 0x18c0);
    pcStack_6c = (char *)0x9129f1;
    FUN_009187f0();
    local_28 = (undefined1 *)&pcStack_6c;
    ppcVar1 = &pcStack_6c;
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      ppcVar1 = (char **)local_28;
    }
    local_28 = (undefined1 *)ppcVar1;
    FUN_00a78160(&pcStack_6c,1,local_54,0x14,0);
    FUN_0090eca0(2);
    local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_3c = (int *)0x0;
    local_38 = (int *)0x0;
    pppuStack_68 = (undefined ***)&DAT_00c79a74;
    local_14 = 4;
    pcStack_6c = (char *)0x912a5a;
    FUN_00a288a0();
    local_40 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_14 = 5;
    if ((int)DAT_00c71678[0x9985] < 2) {
      pppuStack_68 = (undefined ***)*DAT_00c71678;
    }
    else {
      pppuStack_68 = (undefined ***)0x3e9;
    }
    if (local_3c != (int *)0x0) {
      pcStack_6c = "current_stage";
      (**(code **)(*local_3c + 0x24))();
    }
    local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14 = 6;
    if (local_38 != (int *)0x0) {
      pppuStack_68 = (undefined ***)0x912aae;
      cVar2 = (**(code **)(*local_38 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        pppuStack_68 = (undefined ***)&local_3c;
        pcStack_6c = (char *)0x912ac1;
        (*DAT_00c7f60c)();
      }
    }
    local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_3c = (int *)0x0;
    local_38 = (int *)0x0;
    pppuStack_68 = (undefined ***)&DAT_00c79a74;
    local_14 = 7;
    pcStack_6c = (char *)0x912aed;
    FUN_00a288a0();
    local_40 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_14 = 8;
    pppuStack_68 = (undefined ***)DAT_00c71678[1];
    if (local_3c != (int *)0x0) {
      pcStack_6c = "current_stage_type";
      (**(code **)(*local_3c + 0x24))();
    }
    local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14 = 9;
    if (local_38 != (int *)0x0) {
      pppuStack_68 = (undefined ***)0x912b31;
      cVar2 = (**(code **)(*local_38 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        pppuStack_68 = (undefined ***)&local_3c;
        pcStack_6c = (char *)0x912b44;
        (*DAT_00c7f60c)();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

