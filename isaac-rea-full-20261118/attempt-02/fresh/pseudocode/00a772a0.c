/* Static decompiler output; not original source. Address 0x00a772a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a772a0(int *param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 local_78 [8];
  int local_70;
  undefined **local_6c;
  int local_68;
  int *local_64;
  code *local_60;
  int local_5c;
  int local_58;
  undefined4 *local_54;
  undefined8 local_50;
  undefined8 local_48;
  int *local_40;
  undefined **local_3c;
  int local_38;
  int *local_34;
  uint local_30;
  undefined4 local_2c;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13fb6;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_48 = (ulonglong)(uint)local_48;
  local_58 = param_2;
  local_5c = __RTDynamicCast(DAT_00c79a58,0,
                             &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                             &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0,
                             local_14);
  local_60 = *(code **)(local_5c + 0x58);
  FUN_00a282c0(param_2);
  local_8._1_3_ = 0;
  puVar8 = (uint *)*param_1;
  uVar6 = extraout_ECX;
  uVar10 = 0;
  if (puVar8 != (uint *)param_1[1]) {
    do {
      local_8._0_1_ = 0;
      uVar7 = *puVar8;
      local_30 = uVar7;
      _Find_lower_bound<>(local_78,&local_30);
      if ((*(char *)(local_70 + 0xd) != '\0') ||
         (iVar4 = local_70, uVar7 < *(uint *)(local_70 + 0x10))) {
        iVar4 = DAT_00c5ac08;
      }
      uVar7 = uVar10 | 2;
      local_48 = CONCAT44(uVar10,(uint)local_48) | 0x200000000;
      if (iVar4 == DAT_00c5ac08) {
        FUN_00a23d40(DAT_00c5ac08);
      }
      else {
        FUN_00a23df0(iVar4 + 0x14);
      }
      local_8._0_1_ = 1;
      if (local_38 != 0) {
        if (local_68 != 0) {
          __RTDynamicCast(local_68,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
        }
        PTR_DAT_00c5c52c = &DAT_00b1a4ec;
        FUN_00a84e50("user_id",&PTR_DAT_00c5c52c,*puVar8);
        local_40 = (int *)PTR_DAT_00c5c52c;
        if ((PTR_DAT_00c5c52c == (undefined *)0x0) || (*PTR_DAT_00c5c52c == '\0')) {
          local_48 = 0;
          uVar11 = 0;
        }
        else {
          local_1c = 0;
          local_18 = 0xf;
          local_2c = (undefined4 *)0x0;
          pcVar9 = PTR_DAT_00c5c52c;
          do {
            cVar3 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar3 != '\0');
          uVar10 = (int)pcVar9 - (int)(PTR_DAT_00c5c52c + 1);
          if (uVar10 < 0x10) {
            local_1c = uVar10;
            memmove(&local_2c,PTR_DAT_00c5c52c,uVar10);
            *(undefined1 *)((int)&local_2c + uVar10) = 0;
          }
          else {
            if (0x7fffffff < uVar10) {
              FUN_0040ccc0();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            local_30 = uVar10 | 0xf;
            if (local_30 < 0x80000000) {
              if (local_30 < 0x16) {
                local_30 = 0x16;
              }
            }
            else {
              local_30 = 0x7fffffff;
            }
            puVar5 = (undefined4 *)FUN_0040cf00();
            local_18 = local_30;
            local_1c = uVar10;
            memcpy(puVar5,local_40,uVar10);
            *(undefined1 *)((int)puVar5 + uVar10) = 0;
            local_2c = puVar5;
          }
          local_8._0_1_ = 2;
          uVar7 = local_48._4_4_ | 1;
          local_48 = local_48 | 0x100000000;
          local_40 = _errno();
          puVar5 = &local_2c;
          if (0xf < local_18) {
            puVar5 = local_2c;
          }
          *local_40 = 0;
          uVar11 = strtoull(puVar5,&local_54,10);
          if (puVar5 == local_54) {
            std::_Xinvalid_argument("invalid stoull argument");
            goto LAB_00a77691;
          }
          if (*local_40 == 0x22) {
                    /* WARNING: Subroutine does not return */
            std::_Xout_of_range("stoull argument out of range");
          }
        }
        local_8._0_1_ = 1;
        local_8._1_3_ = 0;
        local_50 = uVar11;
        if (((uVar7 & 1) != 0) && (uVar7 = uVar7 & 0xfffffffe, 0xf < local_18)) {
          uVar10 = local_18 + 1;
          puVar5 = local_2c;
          if (0xfff < uVar10) {
            puVar5 = (undefined4 *)local_2c[-1];
            uVar10 = local_18 + 0x24;
            if (0x1f < (uint)((int)local_2c + (-4 - (int)puVar5))) {
LAB_00a77691:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(puVar5,uVar10);
        }
        if (local_68 != 0) {
          __RTDynamicCast(local_68,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
        }
        PTR_DAT_00c5c52c = &DAT_00b1a4ec;
        FUN_00a84e50("user_name",&PTR_DAT_00c5c52c,*puVar8);
        FUN_00a6f770(&local_50,PTR_DAT_00c5c52c);
      }
      local_8._0_1_ = 3;
      uVar6 = 0;
      if (local_34 != (int *)0x0) {
        cVar3 = (**(code **)(*local_34 + 0xc))();
        uVar6 = extraout_ECX_00;
        if ((cVar3 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
          (*DAT_00c7f608)(&local_38);
          uVar6 = extraout_ECX_01;
        }
      }
      puVar8 = puVar8 + 1;
      uVar10 = uVar7;
      param_2 = local_58;
    } while (puVar8 != (uint *)param_1[1]);
  }
  local_8._0_1_ = 0;
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  uVar1 = *(undefined4 *)(local_5c + 0x5c);
  FUN_00a28790(uVar6);
  local_8._0_1_ = 4;
  uVar6 = FUN_00a71f00();
  local_8._0_1_ = 5;
  FUN_00a288a0(uVar6);
  local_8._0_1_ = 6;
  if (local_50._4_4_ != (int *)0x0) {
    cVar3 = (**(code **)(*local_50._4_4_ + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_50);
    }
  }
  local_8._0_1_ = 7;
  (*local_60)(0,&local_3c,uVar1);
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_34 != (int *)0x0) {
    cVar3 = (**(code **)(*local_34 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_38);
    }
  }
  if (param_2 != 0) {
    FUN_00aef15c(param_2,8);
  }
  local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 9;
  if (local_64 != (int *)0x0) {
    cVar3 = (**(code **)(*local_64 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_68);
    }
  }
  ExceptionList = local_10;
  return;
}

