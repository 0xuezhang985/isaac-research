/* Static decompiler output; not original source. Address 0x00a75740 */

void FUN_00a75740(code *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined **local_30;
  int local_2c;
  int *local_28;
  undefined **local_24;
  int local_20;
  int *local_1c;
  undefined8 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13d25;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar3);
  if (*piVar4 == 0) {
    local_18 = 0;
    FUN_00a282c0(&local_18);
    local_8 = 0;
    (*param_1)(3,&local_24,param_2);
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 1;
    if (local_1c == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar2 = (**(code **)(*local_1c + 0xc))();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7f60c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    piVar4 = &local_20;
  }
  else {
    puVar5 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c504,uVar3);
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_20 = 0;
    local_1c = (int *)0x0;
    pcVar1 = *(code **)(*(int *)*puVar5 + 0x3c);
    local_8 = 2;
    FUN_00a288a0(&DAT_00c79a74);
    local_24 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 3;
    if (local_20 == 0) {
      local_18 = 0;
      local_18._4_4_ = 0;
      local_18._0_4_ = 0;
      uVar6 = local_18._4_4_;
      uVar7 = (undefined4)local_18;
    }
    else {
      uVar6 = *(undefined4 *)(local_20 + 0xc);
      uVar7 = *(undefined4 *)(local_20 + 8);
    }
    FUN_00a238e0(uVar7,uVar6);
    (*pcVar1)();
    local_24 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 4;
    if (((local_1c != (int *)0x0) && (cVar2 = (**(code **)(*local_1c + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_20);
    }
    local_8 = 0xffffffff;
    local_18 = 0;
    FUN_00a282c0(&local_18);
    local_8 = 5;
    (*param_1)(0,&local_30,param_2);
    local_30 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 6;
    if (local_28 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar2 = (**(code **)(*local_28 + 0xc))();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7f60c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    piVar4 = &local_2c;
  }
  (*DAT_00c7f60c)(piVar4);
  ExceptionList = local_10;
  return;
}

