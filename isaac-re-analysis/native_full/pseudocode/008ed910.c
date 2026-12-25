/* Static decompiler output; not original source. Address 0x008ed910 */

void FUN_008ed910(void)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *local_54;
  int *local_50;
  undefined **local_4c;
  undefined **local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_34;
  int *local_30;
  undefined **local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b07245;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined1 *)(in_ECX + 0x6a8) = 1;
  iVar6 = 0;
  local_24 = **(int **)(in_ECX + 0x694);
  puVar1 = &stack0xfffffffc;
  if ((int *)local_24 != *(int **)(in_ECX + 0x694)) {
    do {
      if (*(char *)(local_24 + 0x22) == '\0') {
        *(undefined1 *)(in_ECX + 0x6a8) = 0;
        *(undefined4 *)(in_ECX + 0x6ac) = 0;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_24);
      puVar1 = puStack_20;
    } while (local_24 != *(int *)(in_ECX + 0x694));
  }
  puStack_20 = puVar1;
  local_24 = *(int *)(in_ECX + 0x698);
  local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_48 = (undefined **)0x0;
  local_44 = (int *)0x0;
  local_14 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_4c = KAGE::Network::Multiplayer::Lobby::vftable;
  local_14 = 1;
  if (local_48 == (undefined **)0x0) {
    local_28 = 0;
  }
  else {
    local_28 = (**(code **)(*local_48 + 0x3c))(uVar3);
  }
  local_4c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_14 = 2;
  if (local_44 != (int *)0x0) {
    cVar2 = (**(code **)(*local_44 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_48);
    }
  }
  if (local_28 == 3) {
    local_24 = 2;
  }
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  local_14 = 3;
  FUN_00a288a0(&DAT_00c79a74);
  local_14 = 4;
  if (local_54 == (int *)0x0) {
    local_28 = 0;
  }
  else {
    iVar4 = (**(code **)(*local_54 + 0x20))(&local_48);
    local_28 = *(int *)(iVar4 + 4);
    local_48 = KAGE::System::UserProfileBase::vftable;
  }
  local_2c = KAGE::System::UserProfile::vftable;
  local_14 = CONCAT31(local_14._1_3_,5);
  if (DAT_00c79a58 == 0) {
    FUN_00a2a460(0);
  }
  else {
    if (local_28 == 0) {
      uStack_3c = 0;
      local_40 = 0;
    }
    else {
      local_40 = *(undefined4 *)(local_28 + 8);
      uStack_3c = *(undefined4 *)(local_28 + 0xc);
    }
    FUN_00a790b0(&local_34,&local_40);
  }
  local_14._0_1_ = 9;
  if (local_50 != (int *)0x0) {
    cVar2 = (**(code **)(*local_50 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_54);
    }
  }
  if (((local_34 == 0) || (*(int *)(local_34 + 0x24) != 0)) || (*(int *)(local_34 + 0x20) != 0)) {
    if ((*(char *)(in_ECX + 0x6c1) == '\0') && (*(char *)(in_ECX + 0x6a8) == '\0')) {
      if (local_24 <= iVar6) {
        *(undefined1 *)(in_ECX + 0x6c1) = 1;
        if (*(int *)(in_ECX + 0x6b0) == 0) {
          *(undefined4 *)(in_ECX + 0x6b0) = 600;
        }
        local_54 = (int *)0x0;
        local_50 = (int *)0x0;
        local_14._0_1_ = 10;
        FUN_00a288a0(&DAT_00c79a74);
        local_14._0_1_ = 0xb;
        if (local_54 == (int *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*local_54 + 0x3c))();
        }
        *(undefined4 *)(in_ECX + 0x6c4) = uVar5;
        local_14 = CONCAT31(local_14._1_3_,0xc);
        if (local_50 != (int *)0x0) {
          cVar2 = (**(code **)(*local_50 + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            (*DAT_00c7f60c)(&local_54);
          }
        }
      }
    }
    else {
      if ((iVar6 < local_24) && (*(char *)(in_ECX + 0x6c1) != '\0')) {
        local_54 = (int *)0x0;
        local_50 = (int *)0x0;
        local_14._0_1_ = 0xd;
        FUN_00a288a0(&DAT_00c79a74);
        local_14._0_1_ = 0xe;
        if (local_54 != (int *)0x0) {
          (**(code **)(*local_54 + 0x38))(*(undefined4 *)(in_ECX + 0x6c4));
        }
        local_14 = CONCAT31(local_14._1_3_,0xf);
        if (local_50 != (int *)0x0) {
          cVar2 = (**(code **)(*local_50 + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            (*DAT_00c7f60c)(&local_54);
          }
        }
        *(undefined1 *)(in_ECX + 0x6c1) = 0;
        *(undefined4 *)(in_ECX + 0x6b0) = 0;
        *(undefined4 *)(in_ECX + 0x6ac) = 0;
      }
      if ((*(char *)(in_ECX + 0x6a8) != '\0') &&
         ((0xb4 < *(int *)(in_ECX + 0x6ac) || (*(int *)(in_ECX + 0x6ac) == 0)))) {
        iVar6 = *(int *)(in_ECX + 0x6b0);
        *(undefined1 *)(in_ECX + 0x6c1) = 0;
        if ((iVar6 == 0) || (0xb3 < iVar6)) {
          iVar6 = 0xb4;
        }
        *(int *)(in_ECX + 0x6ac) = iVar6;
      }
    }
  }
  local_14 = 0x10;
  if (local_30 != (int *)0x0) {
    cVar2 = (**(code **)(*local_30 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
      (*DAT_00c7f4bc)(&local_34);
    }
  }
  ExceptionList = local_1c;
  return;
}

