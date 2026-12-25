/* Static decompiler output; not original source. Address 0x008ee700 */

void FUN_008ee700(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  undefined **local_34;
  int local_30;
  int *local_2c;
  int *local_20;
  undefined8 local_1c;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b07395;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_8 = 0;
  FUN_00a285f0(&local_40,1);
  uVar6 = 0;
  uVar11 = (int)local_3c - (int)local_40 >> 3;
  if (uVar11 != 0) {
    local_20 = (int *)(param_2 + 0x694);
    piVar9 = local_40 + 1;
    do {
      iVar5 = *piVar9;
      if (iVar5 == 0) {
        local_1c = 0;
        local_1c._4_4_ = 0;
        local_1c._0_4_ = (undefined **)0x0;
        local_30 = local_1c._4_4_;
        local_34 = (undefined **)local_1c;
      }
      else {
        local_30 = *(int *)(iVar5 + 0xc);
        local_34 = *(undefined ***)(iVar5 + 8);
      }
      iVar4 = FUN_008eeed0(&local_34);
      iVar5 = *piVar9;
      uVar6 = uVar6 + 1;
      piVar9 = piVar9 + 2;
      *(int *)(iVar4 + 4) = iVar5;
    } while (uVar6 < uVar11);
  }
  piVar7 = (int *)(param_2 + 0x694);
  piVar9 = *(int **)*piVar7;
  local_1c = CONCAT44(piVar9,(undefined **)local_1c);
  local_20 = piVar7;
  if (piVar9 != (int *)*piVar7) {
    do {
      local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_30 = 0;
      local_2c = (int *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a288a0(&DAT_00c79a74);
      local_34 = KAGE::Network::Multiplayer::Lobby::vftable;
      if (local_30 != 0) {
        iVar5 = *(int *)(local_30 + 0x10);
        uVar6 = 0;
        piVar7 = local_20;
        if (*(int *)(local_30 + 0x14) - iVar5 >> 3 != 0) {
          do {
            uVar12 = FUN_00a23920();
            piVar7 = local_20;
            if ((*(int *)(iVar5 + uVar6 * 8) == (int)uVar12) &&
               (*(int *)(iVar5 + 4 + uVar6 * 8) == (int)((ulonglong)uVar12 >> 0x20)))
            goto LAB_008ee83e;
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)(*(int *)(local_30 + 0x14) - iVar5 >> 3));
        }
      }
      uVar6 = 0xffffffff;
LAB_008ee83e:
      local_34 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8._0_1_ = 2;
      if (((local_2c != (int *)0x0) && (cVar2 = (**(code **)(*local_2c + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_30);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (uVar6 == 0xffffffff) {
        local_1c._4_4_ = (int)piVar9;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)((int)&local_1c + 4));
        iVar5 = FUN_00415d20(piVar9);
        *(undefined ***)(iVar5 + 0x18) = KAGE::System::UserProfileBase::vftable;
        FUN_00aef15c(iVar5,0x28);
        piVar9 = (int *)local_1c._4_4_;
      }
      else {
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)((int)&local_1c + 4));
        piVar9 = (int *)local_1c._4_4_;
      }
    } while (piVar9 != (int *)*piVar7);
  }
  FUN_008ed320(uVar3);
  FUN_008ed910();
  puVar8 = local_3c;
  puVar1 = local_40;
  if (local_40 != (undefined4 *)0x0) {
    local_8 = 3;
    for (puVar10 = local_40; puVar10 != puVar8; puVar10 = puVar10 + 2) {
      (**(code **)*puVar10)(0);
    }
    uVar3 = local_38 - (int)puVar1 & 0xfffffff8;
    puVar8 = puVar1;
    if (0xfff < uVar3) {
      puVar8 = (undefined4 *)puVar1[-1];
      uVar3 = uVar3 + 0x23;
      if (0x1f < (uint)((int)puVar1 + (-4 - (int)puVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar8,uVar3);
  }
  ExceptionList = local_10;
  return;
}

