/* Static decompiler output; not original source. Address 0x00a76650 */

void FUN_00a76650(int param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined **local_1c;
  undefined **local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13e65;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510,uVar2);
  if (*piVar3 != 0) {
    puVar4 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c510,uVar2);
    cVar1 = (**(code **)(*(int *)*puVar4 + 4))();
    if ((cVar1 != '\0') && (DAT_00c79a58 != (int *)0x0)) {
      cVar1 = (**(code **)(*DAT_00c79a58 + 0x10))();
      if (cVar1 != '\0') {
        if (*(int **)(param_1 + 4) == (int *)0x0) {
          local_14 = (int *)0x0;
        }
        else {
          iVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x20))(&local_24);
          local_14 = *(int **)(iVar5 + 4);
          local_24 = CONCAT44(local_24._4_4_,KAGE::System::UserProfileBase::vftable);
        }
        local_18 = KAGE::System::UserProfile::vftable;
        local_8 = 2;
        cVar1 = FUN_00a5f260();
        local_8 = 0xffffffff;
        if (cVar1 != '\0') {
          (*param_2)(0,param_1,param_3);
          ExceptionList = local_10;
          return;
        }
        *(code **)(in_ECX + 0x58) = param_2;
        *(undefined4 *)(in_ECX + 0x5c) = param_3;
        local_30 = 0;
        local_28 = 0;
        local_40 = 5;
        iVar5 = 0;
        if (*(int *)(param_1 + 4) != 0) {
          iVar5 = __RTDynamicCast(*(int *)(param_1 + 4),0,
                                  &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                                  &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
        }
        local_3c = *(undefined4 *)(iVar5 + 0x28);
        local_38 = DAT_00c5ac00;
        local_34 = 1;
        uVar6 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_40);
        _EOS_Lobby_JoinLobby_16(uVar6);
        ExceptionList = local_10;
        return;
      }
    }
  }
  local_24 = 0;
  FUN_00a282c0(&local_24);
  local_8 = 0;
  (*param_2)(3,&local_1c,param_3);
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

