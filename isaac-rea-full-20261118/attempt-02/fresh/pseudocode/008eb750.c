/* Static decompiler output; not original source. Address 0x008eb750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008eb750(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *local_98;
  undefined **local_90;
  int *local_8c;
  int *local_88;
  undefined1 local_81;
  int local_7c;
  undefined4 local_78;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar2 = DAT_00c7169c;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b070a1;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0x958) = 0;
  *(undefined4 *)(iVar2 + 0x4cbfc) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0x4cc0c) = 0x43480000;
  *(undefined4 *)(iVar2 + 0x4cc08) = 5;
  FUN_00a0f550();
  *(undefined4 *)(iVar2 + 0x4cbe4) = local_a8;
  *(undefined4 *)(iVar2 + 0x4cbe8) = uStack_a4;
  *(undefined4 *)(iVar2 + 0x4cbec) = uStack_a0;
  *(undefined4 *)(iVar2 + 0x4cbf0) = uStack_9c;
  *(int **)(iVar2 + 0x4cbf4) = local_98;
  *(undefined1 *)(iVar2 + 0x4cbf8) = 1;
  *(undefined4 *)(iVar2 + 0x4cc00) = 10;
  *(undefined4 *)(iVar2 + 0x4cc04) = 0x14;
  if (*(int *)(iVar2 + 0x4b0dc) == 5) {
    local_90 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8c = (int *)0x0;
    local_88 = (int *)0x0;
    local_14 = 0;
    FUN_00a288a0();
    local_90 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_14 = 1;
    if (local_8c != (int *)0x0) {
      (**(code **)(*local_8c + 0x38))();
    }
    local_90 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14 = 2;
    if (local_88 != (int *)0x0) {
      cVar1 = (**(code **)(*local_88 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)();
      }
    }
    local_14 = 0xffffffff;
    FUN_00958c40();
    iVar2 = DAT_00c7169c;
  }
  local_81 = *(undefined1 *)(iVar2 + 0x4b131);
  FUN_0085b050();
  uStack_9c = 0;
  local_98 = (int *)0x0;
  local_14._0_1_ = 4;
  local_14._1_3_ = 0;
  FUN_00a288a0();
  local_14._0_1_ = 6;
  FUN_00a288a0(&uStack_9c);
  local_14._0_1_ = 5;
  FUN_0085b300();
  local_14._0_1_ = 7;
  if (local_98 != (int *)0x0) {
    cVar1 = (**(code **)(*local_98 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)();
    }
  }
  local_14 = CONCAT31(local_14._1_3_,3);
  *(undefined1 *)(iVar2 + 0x4b131) = local_81;
  *(undefined1 *)(iVar2 + 0x4b19c) = 0;
  *(undefined1 *)(iVar2 + 0x4b132) = 0;
  *(undefined1 *)(iVar2 + 0x4b130) = 1;
  *(undefined1 *)(iVar2 + 0x4b274) = 1;
  *(undefined4 *)(iVar2 + 0x4b138) = local_78;
  *(undefined4 *)(iVar2 + 0x4abc0) = 0;
  *(undefined1 *)(iVar2 + 0x4b1c8) = 0;
  if (local_7c == 5) {
    if (*(int *)(DAT_00c7169c + 0x5cc) != 0) {
      FUN_00929b40();
    }
    *(undefined4 *)(DAT_00c7169c + 0x5cc) = 1;
    FUN_00929b40();
  }
  else {
    *(undefined4 *)(iVar2 + 0x4b1c0) = 0;
    *(undefined4 *)(iVar2 + 0x4b1c4) = 0;
    *(undefined4 *)(iVar2 + 0x4b1cc) = 0;
    FUN_00424440();
  }
  FUN_00426980();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_1c;
  return;
}

