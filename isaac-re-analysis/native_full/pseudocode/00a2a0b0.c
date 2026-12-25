/* Static decompiler output; not original source. Address 0x00a2a0b0 */

void FUN_00a2a0b0(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 local_38;
  int local_34;
  int *piStack_30;
  undefined **ppuStack_2c;
  int iStack_28;
  int *local_24;
  undefined8 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11fc5;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  ppuStack_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  iStack_28 = 0;
  local_24 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  if (iStack_28 == 0) {
    local_20 = 0;
    local_20._4_4_ = (int *)0x0;
    local_20._0_4_ = 0;
    iVar6 = (int)local_20._4_4_;
    iVar8 = (int)local_20;
  }
  else {
    iVar6 = *(int *)(iStack_28 + 0xc);
    iVar8 = *(int *)(iStack_28 + 8);
  }
  iVar9 = *(int *)(param_1 + 4);
  if (iVar9 == 0) {
    local_20 = 0;
    local_20._4_4_ = (int *)0x0;
    local_20._0_4_ = 0;
    iVar5 = (int)local_20._4_4_;
    iVar9 = (int)local_20;
  }
  else {
    iVar5 = *(int *)(iVar9 + 0xc);
    iVar9 = *(int *)(iVar9 + 8);
  }
  if ((iVar9 == iVar8) && (iVar5 == iVar6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  ppuStack_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 1;
  if (((local_24 != (int *)0x0) && (cVar3 = (**(code **)(*local_24 + 0xc))(uVar4), cVar3 != '\0'))
     && (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&iStack_28);
  }
  piVar2 = DAT_00c79a58;
  local_8 = 0xffffffff;
  if (!bVar1) {
    switch(param_3) {
    case 0:
      cVar3 = FUN_00a791d0(param_2);
      if (cVar3 == '\0') {
        (**(code **)(*DAT_00c79a58 + 0x28))(param_2);
      }
      break;
    case 1:
    case 2:
    case 3:
    case 4:
      cVar3 = FUN_00a791d0(param_2);
      if (cVar3 != '\0') {
        (**(code **)(piVar2[4] + 0xc))(0xffffffff);
        FUN_00a79800(param_2);
        (**(code **)(piVar2[4] + 0x10))();
        piVar11 = piVar2 + 0xe;
        if (piVar11 == (int *)0x0) {
          FUN_00a112c0(0x10,"Invalid mutex object specified");
        }
        else {
          (**(code **)(*piVar11 + 0xc))(0xffffffff);
        }
        piVar10 = *(int **)piVar2[0xc];
        if (piVar10 != (int *)piVar2[0xc]) {
          do {
            piVar7 = (int *)*piVar10;
            local_20 = CONCAT44(piVar7,(int)local_20);
            if ((*(int *)piVar10[2] == *param_2) && (*(int *)(piVar10[2] + 4) == param_2[1])) {
              *(int **)piVar10[1] = piVar7;
              *(int *)(*piVar10 + 4) = piVar10[1];
              piVar2[0xd] = piVar2[0xd] + -1;
              local_8 = 2;
              if (((int *)piVar10[3] != (int *)0x0) &&
                 ((cVar3 = (**(code **)(*(int *)piVar10[3] + 0xc))(), cVar3 != '\0' &&
                  (DAT_00c7f070 != (code *)0x0)))) {
                (*DAT_00c7f070)(piVar10 + 2);
              }
              FUN_00aef15c(piVar10,0x10);
              piVar7 = local_20._4_4_;
            }
            piVar10 = piVar7;
          } while (piVar7 != (int *)piVar2[0xc]);
        }
        local_8 = 3;
        (**(code **)(*piVar11 + 0x10))();
      }
    }
    ppuStack_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
    iStack_28 = 0;
    local_24 = (int *)0x0;
    local_8 = 4;
    FUN_00a288a0(&DAT_00c79a74);
    ppuStack_2c = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8 = 5;
    FUN_00a71c40();
    ppuStack_2c = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 6;
    if (((local_24 != (int *)0x0) && (cVar3 = (**(code **)(*local_24 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&iStack_28);
    }
    local_38 = 0;
    local_34 = 0;
    piStack_30 = (int *)0x0;
    ppuStack_2c = (undefined **)0x0;
    iStack_28 = 0;
    local_24 = (int *)0x0;
    local_8 = 7;
    iVar6 = *(int *)(param_1 + 4);
    if (iVar6 == 0) {
      local_20._4_4_ = (int *)0x0;
      local_20._0_4_ = 0;
    }
    else {
      local_20._0_4_ = *(undefined4 *)(iVar6 + 8);
      local_20._4_4_ = *(int **)(iVar6 + 0xc);
    }
    FUN_004267f0(0,&local_20);
    if ((undefined **)piStack_30 == ppuStack_2c) {
      FUN_004267f0(piStack_30,param_2);
    }
    else {
      iVar6 = param_2[1];
      *piStack_30 = *param_2;
      piStack_30[1] = iVar6;
      piStack_30 = piStack_30 + 2;
    }
    local_20 = (longlong)param_3;
    if ((undefined **)piStack_30 == ppuStack_2c) {
      FUN_004267f0(piStack_30,&local_20);
    }
    else {
      *piStack_30 = param_3;
      piStack_30[1] = param_3 >> 0x1f;
      piStack_30 = piStack_30 + 2;
    }
    FUN_00a2a5a0(&local_38);
    if (local_34 != 0) {
      uVar4 = (int)ppuStack_2c - local_34 & 0xfffffff8;
      iVar6 = local_34;
      if (0xfff < uVar4) {
        iVar6 = *(int *)(local_34 + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < (local_34 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar6,uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

