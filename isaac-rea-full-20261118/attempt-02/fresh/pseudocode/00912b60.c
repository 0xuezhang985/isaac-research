/* Static decompiler output; not original source. Address 0x00912b60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00912b60(undefined **param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined **local_a4;
  undefined4 local_a0;
  int **local_9c;
  uint uStack_98;
  undefined **local_84;
  int *local_80;
  int *local_7c;
  undefined ***local_70;
  int local_68;
  int local_2c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0997e;
  local_10 = ExceptionList;
  uStack_98 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_70 = &local_a4;
  local_a4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_a0 = 0;
  local_9c = (int **)0x0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_14 = uStack_98;
  FUN_00a288a0(&param_2);
  local_8._0_1_ = 0;
  FUN_0085b160();
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_68 != 5) {
    if (local_2c == 0) {
      local_9c = (int **)&param_1;
      local_a0 = 0x912d0e;
      FUN_0090bf10();
    }
    else {
      local_70 = &local_a4;
      local_a4 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_a0 = 0;
      local_9c = (int **)0x0;
      local_8._0_1_ = 6;
      FUN_00a288a0(&param_2);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_009c61e0();
    }
    goto LAB_00912d0e;
  }
  local_70 = &local_84;
  local_84 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_80 = (int *)0x0;
  local_7c = (int *)0x0;
  local_9c = (int **)&param_2;
  local_8._0_1_ = 3;
  local_a0 = 0x912c0a;
  FUN_00a288a0();
  local_8._0_1_ = 4;
  if ((*(int *)(in_ECX + 0x1918) == 0) || (*(char *)(in_ECX + 0x1928) == '\0')) {
    local_9c = (int **)0x912c25;
    FUN_00958c40();
    local_9c = &local_80;
    *(undefined4 *)(in_ECX + 0x18d8) = 1;
    local_a0 = 0x912c3a;
    FUN_00a288a0();
    local_9c = (int **)0x912c42;
    FUN_00837510();
    local_a4 = (undefined **)0xb7eef8;
    local_a4 = (undefined **)FUN_009586f0(DAT_00c7169c + 0x4a920);
    FUN_00837660();
    *(undefined4 *)(in_ECX + 0x18dc) = 0;
    if (local_80 != (int *)0x0) {
      local_9c = (int **)0xb6e924;
      local_a0 = 0x912c7b;
      iVar2 = (**(code **)(*local_80 + 0x30))();
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x18d8) = 3;
        goto LAB_00912c90;
      }
    }
    local_9c = (int **)0x0;
    local_a0 = 0x912c90;
    FUN_009c5f90();
  }
LAB_00912c90:
  local_84 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_7c != (int *)0x0) {
    local_9c = (int **)0x912ca9;
    cVar1 = (**(code **)(*local_7c + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      local_9c = &local_80;
      local_a0 = 0x912cbc;
      (*DAT_00c7f60c)();
    }
  }
LAB_00912d0e:
  local_9c = (int **)0x912d16;
  FUN_00426980();
  local_9c = (int **)0x912d1e;
  FUN_0040d040();
  local_9c = (int **)0x912d26;
  FUN_0040d040();
  param_1 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 7;
  if (param_3 != (int *)0x0) {
    local_9c = (int **)0x912d42;
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      local_9c = (int **)&param_2;
      local_a0 = 0x912d55;
      (*DAT_00c7f60c)();
    }
  }
  ExceptionList = local_10;
  return;
}

