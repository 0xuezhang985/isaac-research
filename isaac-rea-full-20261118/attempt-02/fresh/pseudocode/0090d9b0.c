/* Static decompiler output; not original source. Address 0x0090d9b0 */

void FUN_0090d9b0(void)

{
  undefined ****ppppuVar1;
  int iVar2;
  undefined ******ppppppuVar3;
  undefined3 uVar4;
  char cVar5;
  int iVar6;
  undefined *****pppppuVar7;
  int in_ECX;
  uint uVar8;
  undefined *****pppppuVar9;
  undefined *****pppppuStack_a4;
  undefined *****pppppuStack_a0;
  uint uStack_9c;
  undefined ****local_88;
  int local_80;
  int local_74;
  int *local_5c;
  int *local_58;
  undefined ****local_54;
  undefined ****local_50;
  undefined ****local_4c;
  undefined ****local_48;
  undefined ****local_44;
  undefined ****local_3c;
  undefined ****local_38;
  undefined ****local_34;
  int local_30;
  undefined ****local_2c;
  undefined ****local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0931f;
  local_1c = ExceptionList;
  uStack_9c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = (undefined ****)0x0;
  local_34 = (undefined ****)0x0;
  pppppuStack_a0 = *(undefined ******)(in_ECX + 0x1868);
  if (pppppuStack_a0 != (undefined *****)0x0) {
    pppppuStack_a4 = *(undefined ******)(in_ECX + 0xc);
    local_30 = in_ECX;
    FUN_00a112c0(1,"[Frame %d] Adding %d new players\n");
    local_34 = (undefined ****)0x0;
    local_54 = (undefined ****)0x0;
    local_50 = (undefined ****)0x0;
    local_4c = (undefined ****)0x0;
    local_14 = 0;
    local_3c = (undefined ****)0x0;
    local_38 = (undefined ****)0x0;
    local_3c = (undefined ****)FUN_00a0f4c0(0x30);
    iVar2 = local_30;
    *local_3c = (undefined ***)local_3c;
    local_3c[1] = (undefined ***)local_3c;
    local_3c[2] = (undefined ***)local_3c;
    *(undefined2 *)(local_3c + 3) = 0x101;
    local_14._0_1_ = 1;
    local_2c = (undefined ****)**(int **)(in_ECX + 0x1864);
    if (local_2c != (undefined ****)*(int **)(in_ECX + 0x1864)) {
      do {
        ppppuVar1 = local_2c;
        local_5c = (int *)0x0;
        local_58 = (int *)0x0;
        pppppuStack_a0 = (undefined *****)&DAT_00c79a74;
        local_14._0_1_ = 2;
        pppppuStack_a4 = (undefined *****)0x90da96;
        FUN_00a288a0();
        local_28 = (undefined ****)((uint)local_28 | 0xc);
        pppppuStack_a0 = (undefined *****)((int)ppppuVar1 + 0x18);
        local_14._0_1_ = 3;
        pppppuStack_a4 = (undefined *****)0x90dab1;
        local_48 = (undefined ****)FUN_00a28590();
        local_44 = (undefined ****)((int)local_48 >> 0x1f);
        pppppuStack_a0 = &local_48;
        pppppuStack_a4 = (undefined *****)0x90dac4;
        iVar6 = FUN_00913ba0();
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((int)ppppuVar1 + 0x1c);
        *(undefined1 *)(iVar6 + 8) = *(undefined1 *)((int)ppppuVar1 + 0x20);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)ppppuVar1 + 0x24);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)((int)ppppuVar1 + 0x28);
        local_14._0_1_ = 4;
        if (local_58 != (int *)0x0) {
          pppppuStack_a0 = (undefined *****)0x90daf5;
          cVar5 = (**(code **)(*local_58 + 0xc))();
          if ((cVar5 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            pppppuStack_a0 = (undefined *****)&local_5c;
            pppppuStack_a4 = (undefined *****)0x90db08;
            (*DAT_00c7f60c)();
          }
        }
        local_14._0_1_ = 1;
        pppppuStack_a0 = (undefined *****)0x90db17;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_2c);
      } while (local_2c != (undefined ****)*(int *)(iVar2 + 0x1864));
    }
    local_2c = (undefined ****)*local_3c;
    pppppuVar9 = (undefined *****)local_4c;
    pppppuVar7 = (undefined *****)0x0;
    if (local_2c != local_3c) {
      do {
        pppppuStack_a0 = (undefined *****)(local_2c + 6);
        if ((undefined *****)local_50 == pppppuVar9) {
          pppppuStack_a4 = (undefined *****)local_50;
          FUN_008ef230();
          pppppuVar9 = (undefined *****)local_4c;
        }
        else {
          *local_50 = (undefined ***)KAGE::System::UserProfileBase::vftable;
          local_50[1] = local_2c[7];
          *local_50 = (undefined ***)KAGE::System::UserProfile::vftable;
          *(undefined1 *)(local_50 + 2) = *(undefined1 *)(local_2c + 8);
          local_50[3] = local_2c[9];
          local_50[4] = local_2c[10];
          local_50 = local_50 + 5;
        }
        pppppuStack_a0 = (undefined *****)0x90db82;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_2c);
      } while (local_2c != local_3c);
      local_34 = local_54;
      pppppuVar7 = (undefined *****)local_54;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    pppppuStack_a4 = &local_3c;
    pppppuStack_a0 = (undefined *****)local_3c[1];
    FUN_00914d90();
    pppppuStack_a0 = (undefined *****)0x30;
    pppppuStack_a4 = (undefined *****)local_3c;
    FUN_00aef15c();
    iVar2 = DAT_00c7169c;
    pppppuVar9 = pppppuVar7;
    if (pppppuVar7 != (undefined *****)local_50) {
      do {
        pppppuStack_a4 = *(undefined ******)(iVar2 + 0x4b27c);
        if (pppppuStack_a4 == *(undefined ******)(iVar2 + 0x4b280)) {
          pppppuStack_a0 = pppppuVar7;
          FUN_008ef230();
        }
        else {
          *pppppuStack_a4 = (undefined ****)KAGE::System::UserProfileBase::vftable;
          pppppuStack_a4[1] = pppppuVar7[1];
          *pppppuStack_a4 = (undefined ****)KAGE::System::UserProfile::vftable;
          *(undefined1 *)(pppppuStack_a4 + 2) = *(undefined1 *)(pppppuVar7 + 2);
          pppppuStack_a4[3] = pppppuVar7[3];
          pppppuStack_a4[4] = pppppuVar7[4];
          *(int *)(iVar2 + 0x4b27c) = *(int *)(iVar2 + 0x4b27c) + 0x14;
        }
        pppppuVar7 = pppppuVar7 + 5;
        pppppuVar9 = (undefined *****)local_34;
      } while (pppppuVar7 != (undefined *****)local_50);
    }
    local_5c = (int *)0x0;
    local_58 = (int *)0x0;
    pppppuStack_a0 = (undefined *****)&DAT_00c79a74;
    local_14._0_1_ = 5;
    pppppuStack_a4 = (undefined *****)0x90dc30;
    FUN_00a288a0();
    ppppuVar1 = local_28;
    local_14 = CONCAT31(local_14._1_3_,6);
    local_28 = (undefined ****)((uint)local_28 | 0x31);
    local_34 = local_28;
    if (local_5c == (int *)0x0) {
      local_44 = (undefined ****)0x0;
      pppppuVar7 = &local_48;
      local_48 = (undefined ****)KAGE::System::UserProfile::vftable;
      uVar8 = (uint)ppppuVar1 | 0xb1;
    }
    else {
      pppppuStack_a0 = &local_48;
      pppppuStack_a4 = (undefined *****)0x90dc5e;
      pppppuVar7 = (undefined *****)(**(code **)(*local_5c + 0x20))();
      uVar8 = (uint)local_28 | 0x40;
    }
    local_3c = (undefined ****)KAGE::System::UserProfileBase::vftable;
    local_38 = pppppuVar7[1];
    local_3c = (undefined ****)KAGE::System::UserProfile::vftable;
    if ((char)uVar8 < '\0') {
      uVar8 = uVar8 & 0xffffff7f;
    }
    if ((uVar8 & 0x40) != 0) {
      uVar8 = uVar8 & 0xffffffbf;
      local_48 = (undefined ****)KAGE::System::UserProfileBase::vftable;
    }
    local_34 = (undefined ****)(uVar8 | 0x102);
    local_14 = 7;
    pppppuStack_a0 = (undefined *****)0x90dcc8;
    local_28 = local_34;
    cVar5 = FUN_00a5f260();
    if ((cVar5 == '\0') || (local_21 = '\x01', *(int *)(local_30 + 0x1074) == 0)) {
      local_21 = '\0';
    }
    pppppuVar7 = (undefined *****)local_28;
    if (((uint)local_28 & 2) != 0) {
      pppppuVar7 = (undefined *****)((uint)local_28 & 0xfffffffd);
      local_3c = (undefined ****)KAGE::System::UserProfileBase::vftable;
    }
    local_14._1_3_ = 0;
    uVar4 = local_14._1_3_;
    if (((uint)pppppuVar7 & 1) != 0) {
      local_14._1_3_ = 0;
      uVar4 = local_14._1_3_;
      local_14._0_1_ = 8;
      local_14._1_3_ = 0;
      if (local_58 != (int *)0x0) {
        pppppuStack_a0 = (undefined *****)0x90dd15;
        cVar5 = (**(code **)(*local_58 + 0xc))();
        uVar4 = local_14._1_3_;
        if ((cVar5 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          pppppuStack_a0 = (undefined *****)&local_5c;
          pppppuStack_a4 = (undefined *****)0x90dd28;
          (*DAT_00c7f60c)();
          uVar4 = local_14._1_3_;
        }
      }
    }
    local_14._1_3_ = uVar4;
    local_14._0_1_ = 0;
    if (local_21 != '\0') {
      pppppuStack_a0 = (undefined *****)0x0;
      pppppuStack_a4 = (undefined *****)0x90dd43;
      FUN_00a58040();
      local_14 = CONCAT31(local_14._1_3_,9);
      pppppuStack_a0 = (undefined *****)0x90dd4f;
      FUN_00918870();
      local_34 = local_88;
      if (local_74 != 0) {
        local_80 = local_74;
      }
      if (DAT_00c79a58 == 0) {
        pppppuStack_a0 = (undefined *****)0xb9c280;
        pppppuStack_a4 = (undefined *****)0x10;
        FUN_00a112c0();
      }
      pppppuStack_a0 = (undefined *****)0x0;
      pppppuStack_a4 = (undefined *****)local_34;
      FUN_00a78160(&local_48,1,local_80);
      ppppuVar1 = local_50;
      local_14._0_1_ = 10;
      for (; pppppuVar9 != (undefined *****)ppppuVar1; pppppuVar9 = pppppuVar9 + 5) {
        local_2c = (undefined ****)&pppppuStack_a4;
        pppppuStack_a4 = (undefined *****)0x0;
        pppppuStack_a0 = (undefined *****)0x0;
        local_34 = local_44;
        ppppppuVar3 = &pppppuStack_a4;
        local_28 = local_48;
        if (((undefined *****)local_44 != (undefined *****)0x0) &&
           (cVar5 = (*(code *)(*local_44)[1])(), ppppppuVar3 = (undefined ******)local_2c,
           cVar5 != '\0')) {
          if (((undefined ****)local_2c[1] != (undefined ****)0x0) &&
             ((cVar5 = (*(code *)(*local_2c[1])[3])(), cVar5 != '\0' &&
              (DAT_00c7f070 != (code *)0x0)))) {
            (*DAT_00c7f070)(local_2c);
          }
          local_2c[1] = (undefined ***)local_34;
          *local_2c = (undefined ***)local_28;
          ppppppuVar3 = (undefined ******)local_2c;
        }
        local_2c = (undefined ****)ppppppuVar3;
        FUN_00a29740(pppppuVar9);
      }
      local_14._0_1_ = 0xb;
      if ((undefined *****)local_44 != (undefined *****)0x0) {
        pppppuStack_a0 = (undefined *****)0x90de23;
        cVar5 = (*(code *)(*local_44)[3])();
        if ((cVar5 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
          pppppuStack_a0 = &local_48;
          pppppuStack_a4 = (undefined *****)0x90de36;
          (*DAT_00c7f070)();
        }
      }
      local_14._0_1_ = 0;
      pppppuStack_a0 = (undefined *****)0x90de83;
      FUN_007dcd30();
    }
    pppppuStack_a4 = &local_54;
    pppppuStack_a0 = (undefined *****)0x4;
    FUN_006f6500();
    pppppuStack_a4 = (undefined *****)(local_30 + 0x1864);
    ppppuVar1 = *pppppuStack_a4;
    pppppuStack_a0 = (undefined *****)ppppuVar1[1];
    FUN_00914d90();
    ppppuVar1[1] = (undefined ***)ppppuVar1;
    *ppppuVar1 = (undefined ***)ppppuVar1;
    ppppuVar1[2] = (undefined ***)ppppuVar1;
    *(undefined4 *)(local_30 + 0x1868) = 0;
    pppppuVar9 = (undefined *****)local_54;
    if ((undefined *****)local_54 != (undefined *****)0x0) {
      for (; pppppuVar9 != (undefined *****)local_50; pppppuVar9 = pppppuVar9 + 5) {
        *pppppuVar9 = (undefined ****)KAGE::System::UserProfileBase::vftable;
      }
      pppppuStack_a0 = (undefined *****)((((int)local_4c - (int)local_54) / 0x14) * 0x14);
      pppppuVar9 = (undefined *****)local_54;
      if (0xfff < pppppuStack_a0) {
        pppppuVar9 = (undefined *****)local_54[-1];
        pppppuStack_a0 = (undefined *****)((int)pppppuStack_a0 + 0x23);
        if (0x1f < (uint)((int)local_54 + (-4 - (int)pppppuVar9))) {
                    /* WARNING: Subroutine does not return */
          pppppuStack_a0 = (undefined *****)0x90df19;
          _invalid_parameter_noinfo_noreturn();
        }
      }
      pppppuStack_a4 = pppppuVar9;
      FUN_00aef15c();
    }
  }
  ExceptionList = local_1c;
  return;
}

