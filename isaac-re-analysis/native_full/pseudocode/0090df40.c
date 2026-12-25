/* Static decompiler output; not original source. Address 0x0090df40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090df40(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_b8;
  int local_b0;
  int local_a4;
  undefined **local_90;
  int *local_8c;
  undefined **local_88;
  undefined4 local_84;
  char local_7d;
  undefined1 local_7c [80];
  int local_2c [3];
  undefined **local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0938e;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x1868) != 0) || ((char)param_1 != '\0')) {
    FUN_00a112c0(1,"[Frame %d] Processing pending joins \n",*(undefined4 *)(in_ECX + 0xc),local_14);
    if ((char)param_1 != '\0') {
      FUN_0090a8a0(0);
    }
    FUN_0090d9b0();
    local_20 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_20 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 1;
    if (local_1c == (int *)0x0) {
      local_84 = 0;
    }
    else {
      iVar2 = (**(code **)(*local_1c + 0x20))(&local_90);
      local_84 = *(undefined4 *)(iVar2 + 4);
      local_90 = KAGE::System::UserProfileBase::vftable;
    }
    local_88 = KAGE::System::UserProfile::vftable;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_7d = FUN_00a5f260();
    local_88 = KAGE::System::UserProfileBase::vftable;
    local_20 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 3;
    if (local_18 != (int *)0x0) {
      cVar1 = (**(code **)(*local_18 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_1c);
      }
    }
    local_8 = 0xffffffff;
    if (local_7d != '\0') {
      FUN_00a58040(0);
      local_8 = 4;
      if ((char)param_1 == '\0') {
        FUN_009193b0();
        local_8._0_1_ = 6;
        FUN_0091b130(DAT_00c7169c + 0x14,in_ECX + 0x1018);
        local_18 = (int *)0xf;
        local_1c = (int *)0x0;
        local_2c[0] = 0;
        local_8._0_1_ = 7;
        FUN_00916f70(*(undefined4 *)(DAT_00c71678 + 0x26584),local_2c,local_7c,0);
        local_8._0_1_ = 6;
        if (0xf < local_18) {
          uVar3 = (int)local_18 + 1;
          iVar2 = local_2c[0];
          if (0xfff < uVar3) {
            iVar2 = *(int *)(local_2c[0] + -4);
            uVar3 = (int)local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar2,uVar3);
        }
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_00a58200();
      }
      else {
        local_18 = (int *)0xf;
        local_1c = (int *)0x0;
        local_2c[0] = 0;
        local_8._0_1_ = 5;
        local_8._1_3_ = 0;
        FUN_00916f70(*(undefined4 *)(DAT_00c71678 + 0x26584),local_2c,in_ECX + 0x1018,param_1);
        local_8 = CONCAT31(local_8._1_3_,4);
        if (0xf < local_18) {
          uVar3 = (int)local_18 + 1;
          iVar2 = local_2c[0];
          if (0xfff < uVar3) {
            iVar2 = *(int *)(local_2c[0] + -4);
            uVar3 = (int)local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar2,uVar3);
        }
      }
      local_84 = local_b8;
      if (local_a4 != 0) {
        local_b0 = local_a4;
      }
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      }
      uVar4 = 0;
      FUN_00a78160(&local_90,1,local_b0,local_84,0);
      local_8._0_1_ = 8;
      FUN_008ef1d0(&local_90);
      FUN_0090eca0(0x1c,local_84,uVar4);
      local_8 = CONCAT31(local_8._1_3_,9);
      if (local_8c != (int *)0x0) {
        cVar1 = (**(code **)(*local_8c + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
          (*DAT_00c7f070)(&local_90);
        }
      }
      FUN_00a58200();
    }
  }
  ExceptionList = local_10;
  return;
}

