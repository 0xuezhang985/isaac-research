/* Static decompiler output; not original source. Address 0x00a776a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a776a0(undefined4 param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined4 extraout_EAX;
  undefined4 extraout_EDX;
  char *pcVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_4c;
  int *local_48;
  undefined1 *local_44;
  undefined8 local_40;
  undefined **local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined **local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1402e;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_44 = (undefined1 *)0x0;
  local_40 = CONCAT44(param_2,(undefined4)local_40);
  local_14 = uVar5;
  __RTDynamicCast(DAT_00c79a58,0,&KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                  &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0,uVar5);
  piVar9 = &local_4c;
  uVar10 = *(undefined4 *)(param_2 + 8);
  FUN_00a70020(piVar9,uVar10,0,0);
  local_8 = 0;
  if (local_4c != 0) {
    local_38 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_34 = 0;
    local_30 = (int *)0x0;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_38 = KAGE::Network::Multiplayer::Lobby::vftable;
    bVar2 = false;
    local_8._0_1_ = 2;
    if (local_34 != 0) {
      __RTDynamicCast(local_34,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                      &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0,uVar5);
    }
    PTR_DAT_00c5c52c = &DAT_00b1a4ec;
    FUN_00a84e50("user_id",&PTR_DAT_00c5c52c,*(undefined4 *)(local_4c + 0x10));
    puVar3 = PTR_DAT_00c5c52c;
    local_44 = PTR_DAT_00c5c52c;
    local_38 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8._0_1_ = 3;
    if (((local_30 != (int *)0x0) && (cVar4 = (**(code **)(*local_30 + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_34);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if ((puVar3 == (undefined *)0x0) || (*puVar3 == '\0')) {
      uVar8 = 0;
    }
    else {
      local_1c = 0;
      local_18 = (int *)&DAT_0000000f;
      local_2c = (int *)0x0;
      pcVar7 = puVar3;
      do {
        cVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar4 != '\0');
      uVar5 = (int)pcVar7 - (int)(puVar3 + 1);
      if (uVar5 < 0x10) {
        local_1c = uVar5;
        memmove(&local_2c,puVar3,uVar5);
        *(undefined1 *)((int)&local_2c + uVar5) = 0;
      }
      else {
        if (0x7fffffff < uVar5) {
          FUN_0040ccc0();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        piVar9 = (int *)(uVar5 | 0xf);
        if (piVar9 < (int *)0x80000000) {
          if (piVar9 < (int *)0x16) {
            piVar9 = (int *)0x16;
          }
        }
        else {
          piVar9 = (int *)0x7fffffff;
        }
        piVar6 = (int *)FUN_0040cf00();
        local_1c = uVar5;
        local_18 = piVar9;
        memcpy(piVar6,local_44,uVar5);
        *(undefined1 *)((int)piVar6 + uVar5) = 0;
        local_2c = piVar6;
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      bVar2 = true;
      local_44 = &DAT_00000007;
      piVar6 = _errno();
      piVar9 = &local_2c;
      if (&DAT_0000000f < local_18) {
        piVar9 = local_2c;
      }
      *piVar6 = 0;
      uVar8 = strtoull(piVar9,&local_30,10);
      if (piVar9 == local_30) {
        std::_Xinvalid_argument("invalid stoull argument");
        uVar8 = CONCAT44(extraout_EDX,extraout_EAX);
      }
      if (*piVar6 == 0x22) {
                    /* WARNING: Subroutine does not return */
        std::_Xout_of_range("stoull argument out of range");
      }
    }
    local_40 = uVar8;
    local_8 = 0;
    if ((bVar2) && (&DAT_0000000f < local_18)) {
      piVar6 = (int *)((int)local_18 + 1);
      piVar9 = local_2c;
      if ((int *)0xfff < piVar6) {
        piVar9 = (int *)local_2c[-1];
        piVar6 = local_18 + 9;
        if (0x1f < (uint)((int)local_2c + (-4 - (int)piVar9))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar9,piVar6);
    }
    local_38 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_34 = 0;
    local_30 = (int *)0x0;
    local_8._0_1_ = 5;
    FUN_00a288a0(&DAT_00c79a74);
    local_38 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8._0_1_ = 6;
    if (local_34 != 0) {
      __RTDynamicCast(local_34,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                      &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
    }
    PTR_DAT_00c5c52c = &DAT_00b1a4ec;
    piVar9 = (int *)0xa77996;
    FUN_00a84e50("user_name",&PTR_DAT_00c5c52c,*(undefined4 *)(local_4c + 0x10));
    puVar3 = PTR_DAT_00c5c52c;
    local_38 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8._0_1_ = 7;
    if (((local_30 != (int *)0x0) && (cVar4 = (**(code **)(*local_30 + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_34);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    uVar10 = 0xa779dc;
    FUN_00a6f770(&local_40,puVar3);
  }
  local_34 = *(int *)(local_4c + 8);
  local_30 = *(int **)(local_4c + 0xc);
  piVar6 = &local_34;
  uVar11 = 0;
  FUN_00a84970();
  uVar10 = FUN_00a28360(piVar9,uVar10);
  local_8._0_1_ = 8;
  FUN_00a2a0b0(uVar10,piVar6,uVar11);
  local_20 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = CONCAT31(local_8._1_3_,9);
  if (((local_18 != (int *)0x0) && (cVar4 = (**(code **)(*local_18 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_1c);
  }
  local_8 = 10;
  if (((local_48 != (int *)0x0) && (cVar4 = (**(code **)(*local_48 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7f608 != (code *)0x0)) {
    (*DAT_00c7f608)(&local_4c);
  }
  ExceptionList = local_10;
  return;
}

