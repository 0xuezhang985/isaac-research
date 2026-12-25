/* Static decompiler output; not original source. Address 0x008ee940 */

void FUN_008ee940(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int **ppiVar10;
  int *local_44;
  int *local_40;
  undefined **local_3c;
  int *local_38;
  int *local_34;
  undefined **local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined8 local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar6 = DAT_00c72a20;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07417;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1c = ZEXT48((int *)local_1c);
  if (*param_1 != 1) {
    return;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_2 + 0x954) = 0;
  *(undefined4 *)(param_2 + 0x958) = 0;
  iVar7 = piVar6[1];
  if (1 < (uint)(iVar7 - *piVar6 >> 2)) {
    iVar7 = iVar7 + -4;
    piVar6[1] = iVar7;
  }
  FUN_0098aa30(*(undefined4 *)(iVar7 + -4),0);
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  ppiVar10 = (int **)&DAT_00c79a74;
  local_8 = 0;
  uVar9 = 0x8ee9e2;
  FUN_00a288a0(&DAT_00c79a74);
  local_3c = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8 = 1;
  uVar8 = 0xd;
  bVar1 = false;
  local_1c = CONCAT44(0xd,(int *)local_1c);
  if (local_38 != (int *)0x0) {
    ppiVar10 = (int **)0x8eea06;
    cVar3 = (**(code **)(*local_38 + 0xc))(uVar4);
    if (cVar3 != '\0') {
      local_30 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_2c = (int *)0x0;
      local_28 = (int *)0x0;
      ppiVar10 = (int **)&DAT_00c79a74;
      local_8 = 2;
      uVar9 = 0x8eea33;
      FUN_00a288a0(&DAT_00c79a74);
      local_30 = KAGE::Network::Multiplayer::Lobby::vftable;
      local_8 = 3;
      uVar8 = 0x3f;
      bVar1 = true;
      local_1c = CONCAT44(0x3f,(int *)local_1c);
      if (local_2c != (int *)0x0) {
        ppiVar10 = (int **)0x8eea55;
        iVar7 = (**(code **)(*local_2c + 0x3c))();
        bVar2 = true;
        if (iVar7 == 3) goto LAB_008eea62;
      }
    }
  }
  bVar2 = false;
LAB_008eea62:
  uVar4 = uVar8;
  if (bVar1) {
    uVar4 = uVar8 & 0xfffffffd;
    local_30 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_1c = CONCAT44(uVar8,(int *)local_1c) & 0xfffffffdffffffff;
    local_8 = 4;
    if (local_28 != (int *)0x0) {
      ppiVar10 = (int **)0x8eea89;
      cVar3 = (**(code **)(*local_28 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        ppiVar10 = &local_2c;
        uVar9 = 0x8eea9c;
        (*DAT_00c7f60c)(ppiVar10);
      }
    }
  }
  if ((uVar4 & 1) != 0) {
    local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 5;
    if (local_34 != (int *)0x0) {
      ppiVar10 = (int **)0x8eeac7;
      cVar3 = (**(code **)(*local_34 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        ppiVar10 = &local_38;
        uVar9 = 0x8eeada;
        (*DAT_00c7f60c)(ppiVar10);
      }
    }
  }
  if (bVar2) {
    local_44 = (int *)0x0;
    local_40 = (int *)0x0;
    local_8 = 6;
    FUN_00a288a0(&DAT_00c79a74);
    local_8 = 7;
    if (local_44 == (int *)0x0) {
      local_1c = 0;
      local_1c._4_4_ = 0;
      local_1c._0_4_ = (int *)0x0;
      local_20 = local_1c._4_4_;
      local_24 = (int *)local_1c;
    }
    else {
      local_20 = local_44[3];
      local_24 = (int *)local_44[2];
    }
    ppiVar10 = &local_24;
    uVar9 = 0x8eeb5d;
    puVar5 = (undefined1 *)FUN_008fd7a0(ppiVar10);
    *puVar5 = 1;
    local_8 = 8;
    if (local_40 != (int *)0x0) {
      ppiVar10 = (int **)0x8eeb7c;
      cVar3 = (**(code **)(*local_40 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        ppiVar10 = &local_44;
        uVar9 = 0x8eeb8f;
        (*DAT_00c7f60c)(ppiVar10);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_00907690(uVar9,ppiVar10);
  FUN_0090a8a0(1);
  FUN_008e9ac0();
  if ((*(char *)(DAT_00c7169c + 0x14) != '\0') && (*(char *)(DAT_00c7169c + 4000) != '\0')) {
    *(char *)(DAT_00c7169c + 0x14) = '\0';
    FUN_009292c0();
    iVar7 = DAT_00c7169c;
    piVar6 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
    if ((*piVar6 != 0) && (*(char *)(iVar7 + 0x2a3a4) != '\0')) {
      FUN_00928ee0();
      ExceptionList = local_10;
      return;
    }
    FUN_009294f0();
  }
  ExceptionList = local_10;
  return;
}

