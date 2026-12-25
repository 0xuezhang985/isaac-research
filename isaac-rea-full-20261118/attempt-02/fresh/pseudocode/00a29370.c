/* Static decompiler output; not original source. Address 0x00a29370 */

void FUN_00a29370(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b11e69;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (DAT_00c79a58 == (int *)0x0) {
    iVar1 = 0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    iVar1 = (**(code **)*DAT_00c79a58)(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  }
  if (param_1 == iVar1) {
    ExceptionList = local_1c;
    return;
  }
  if (DAT_00c79a58 != (int *)0x0) {
    (**(code **)(*DAT_00c79a58 + 4))(1);
    DAT_00c79a58 = (int *)0x0;
  }
  switch(param_1) {
  case 0:
    DAT_00c79a58 = (int *)0x0;
    ExceptionList = local_1c;
    return;
  case 1:
    piVar2 = (int *)FUN_00a0f4c0(0x74);
    local_14 = 0;
    if (piVar2 != (int *)0x0) {
      local_24 = piVar2;
      FUN_00a77bf0();
      *piVar2 = (int)KAGE::Network::Multiplayer::ServiceLocalhost::vftable;
      piVar2[0x11] = 0;
      piVar2[0x12] = 0;
      piVar2[0x13] = 0;
      piVar2[0x14] = 0;
      piVar2[0x17] = 0;
      piVar2[0x18] = 0;
      piVar2[0x19] = 0;
      local_14._0_1_ = 4;
      piVar2[0x1a] = (int)KAGE::Network::Multiplayer::ConstLobby::vftable;
      FUN_00a28790(piVar2 + 0x1b);
      local_14 = CONCAT31(local_14._1_3_,5);
      if (DAT_00c73680 == 0) {
        FUN_00a69f60(0x10001,0);
        ChangeWindowMessageFilterEx((HWND)0x0,0x4a,1,(PCHANGEFILTERSTRUCT)0x0);
        DAT_00c79a58 = piVar2;
        ExceptionList = local_1c;
        return;
      }
      if (DAT_00c73694 != 0x60001) {
        FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
        ChangeWindowMessageFilterEx((HWND)0x0,0x4a,1,(PCHANGEFILTERSTRUCT)0x0);
        DAT_00c79a58 = piVar2;
        ExceptionList = local_1c;
        return;
      }
      ChangeWindowMessageFilterEx(*(HWND *)(DAT_00c7999c + 0x2b4),0x4a,1,(PCHANGEFILTERSTRUCT)0x0);
      DAT_00c79a58 = piVar2;
      ExceptionList = local_1c;
      return;
    }
    break;
  case 2:
    puVar3 = (undefined4 *)FUN_00a0f4c0(0xb0);
    local_14 = 6;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00a77bf0();
      *puVar3 = KAGE::Network::Multiplayer::ServiceSteam::vftable;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      *(undefined1 *)(puVar3 + 0x17) = 0;
      puVar3[0x16] = CCallResult<KAGE::Network::Multiplayer::ServiceSteam,LobbyCreated_t>::vftable;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x1c] = 0;
      puVar3[0x1d] = 0;
      puVar3[0x18] = 0x201;
      *(undefined1 *)(puVar3 + 0x1f) = 0;
      puVar3[0x1e] = CCallResult<KAGE::Network::Multiplayer::ServiceSteam,LobbyEnter_t>::vftable;
      puVar3[0x22] = 0;
      puVar3[0x23] = 0;
      puVar3[0x24] = 0;
      puVar3[0x25] = 0;
      puVar3[0x20] = 0x1f8;
      *(undefined1 *)(puVar3 + 0x27) = 0;
      puVar3[0x28] = 0;
      puVar3[0x26] = CCallback<KAGE::Network::Multiplayer::ServiceSteam,LobbyChatUpdate_t,0>::
                     vftable;
      puVar3[0x29] = puVar3;
      puVar3[0x2a] = &LAB_00a75e20;
      SteamAPI_RegisterCallback(puVar3 + 0x26,0x1fa);
      DAT_00c79a58 = puVar3;
      ExceptionList = local_1c;
      return;
    }
    break;
  case 3:
    puVar3 = (undefined4 *)FUN_00a0f4c0(0x68);
    local_14 = 7;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00a77bf0();
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      *puVar3 = KAGE::Network::Multiplayer::ServiceEOS::vftable;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      puVar3[0x16] = 0;
      puVar3[0x17] = 0;
      puVar3[0x18] = 0;
      puVar3[0x19] = 0;
      if (puVar3[0x12] != 0 || puVar3[0x13] != 0) {
        DAT_00c79a58 = puVar3;
        ExceptionList = local_1c;
        return;
      }
      local_24 = (int *)0x1;
      uVar4 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_24,puVar3,FUN_00a770b0);
      uVar5 = _EOS_Lobby_AddNotifyLobbyMemberStatusReceived_16(uVar4);
      *(undefined8 *)(puVar3 + 0x12) = uVar5;
      DAT_00c79a58 = puVar3;
      ExceptionList = local_1c;
      return;
    }
    break;
  default:
    FUN_00a112c0(0x10,"Unknown or unsupported service provider type specified\n");
    ExceptionList = local_1c;
    return;
  }
  DAT_00c79a58 = (int *)0x0;
  ExceptionList = local_1c;
  return;
}

