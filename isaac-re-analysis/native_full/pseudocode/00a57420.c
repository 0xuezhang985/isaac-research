/* Static decompiler output; not original source. Address 0x00a57420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a57420(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined **local_3c;
  int local_38;
  undefined **local_34;
  undefined1 local_30 [4];
  int *local_2c;
  undefined **local_28;
  undefined1 local_24 [4];
  int *local_20;
  undefined **local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b129c5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    FUN_00a282c0(param_2);
    local_8 = 0;
    FUN_00a71c40();
    local_38 = 0;
    local_3c = KAGE::System::UserProfile::vftable;
    local_8._0_1_ = 1;
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    FUN_00a28790(extraout_ECX);
    local_8._0_1_ = 2;
    local_1c = KAGE::System::UserProfileBase::vftable;
    local_18 = FUN_00a23ae0();
    local_8._0_1_ = 3;
    local_1c = KAGE::System::UserProfile::vftable;
    if (((local_18 != 0) && (*(int *)(local_18 + 8) != 0 || *(int *)(local_18 + 0xc) != 0)) &&
       (*(int *)(local_18 + 0x14) == 0)) {
      FUN_00a23610();
    }
    local_8._0_1_ = 2;
    local_1c = KAGE::System::UserProfileBase::vftable;
    local_38 = local_18;
    FUN_00a288a0(local_24);
    FUN_00a575e0(&local_3c);
    local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = CONCAT31(local_8._1_3_,4);
    if (((local_2c != (int *)0x0) && (cVar1 = (**(code **)(*local_2c + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_30);
    }
    local_3c = KAGE::System::UserProfileBase::vftable;
    local_28 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 5;
    if (((local_20 != (int *)0x0) && (cVar1 = (**(code **)(*local_20 + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_24);
    }
  }
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    FUN_00aef15c(param_3,8,uVar2);
  }
  _DAT_00c5ab78 = _DAT_00c5ab78 + -1;
  if (_DAT_00c5ab78 == 0) {
    FUN_00a572d0(&DAT_00c5ab7c);
    FUN_00a57a10(extraout_ECX_00);
    DAT_00c5ab80 = DAT_00c5ab7c;
  }
  ExceptionList = local_10;
  return;
}

