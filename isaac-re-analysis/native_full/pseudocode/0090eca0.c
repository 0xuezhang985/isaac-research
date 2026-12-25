/* Static decompiler output; not original source. Address 0x0090eca0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0090eca0(uint param_1,undefined *****param_2,undefined ****param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined ****in_ECX;
  undefined4 uVar7;
  undefined ****ppppuVar8;
  int iVar9;
  undefined ***pppuVar10;
  int *piVar11;
  undefined *****pppppuVar12;
  longlong lVar13;
  undefined *****pppppuStack_b4;
  undefined *****pppppuStack_b0;
  uint uStack_ac;
  undefined ****local_9c [2];
  undefined *****local_94;
  undefined **local_90;
  undefined4 local_8c;
  int *local_88;
  undefined **local_84;
  int local_80;
  int *local_7c;
  undefined8 local_78;
  undefined *****local_70;
  undefined ****local_6c;
  undefined ****local_68;
  undefined ****local_64;
  undefined ****local_60;
  int *local_5c;
  undefined ****local_58;
  undefined *local_54;
  undefined *****local_4c;
  undefined4 local_48;
  undefined ****local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined ****ppppuStack_34;
  undefined *****local_2c;
  undefined ****local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b09533;
  local_1c = ExceptionList;
  uStack_ac = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = (undefined ****)0x0;
  ppppuStack_34 = (undefined ****)0x0;
  local_14 = 0;
  local_44 = in_ECX;
  if ((param_1 & 1) == 0) {
    pppppuStack_b0 = (undefined *****)0x20;
    local_4c = (undefined *****)0x0;
    local_48 = 0;
    pppppuStack_b4 = (undefined *****)0x90ed2d;
    local_4c = (undefined *****)FUN_00a0f4c0();
    *local_4c = (undefined ****)local_4c;
    local_4c[1] = (undefined ****)local_4c;
    local_4c[2] = (undefined ****)local_4c;
    *(undefined2 *)(local_4c + 3) = 0x101;
    if ((param_1 & 2) != 0) {
      local_2c = (undefined *****)0x0;
      ppppuVar8 = (undefined ****)0x0;
      while( true ) {
        local_84 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_80 = 0;
        local_7c = (int *)0x0;
        pppppuStack_b0 = (undefined *****)&DAT_00c79a74;
        local_14._0_1_ = 2;
        pppppuStack_b4 = (undefined *****)0x90ed86;
        FUN_00a288a0();
        local_28 = (undefined ****)((uint)ppppuVar8 | 0x18);
        if (local_80 == 0) {
          pppppuVar12 = (undefined *****)0x0;
        }
        else {
          pppppuVar12 = (undefined *****)
                        (*(int *)(local_80 + 0x14) - *(int *)(local_80 + 0x10) >> 3);
        }
        local_84 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_14._0_1_ = 3;
        if (local_7c != (int *)0x0) {
          pppppuStack_b0 = (undefined *****)0x90edc0;
          cVar4 = (**(code **)(*local_7c + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            pppppuStack_b0 = (undefined *****)&local_80;
            pppppuStack_b4 = (undefined *****)0x90edd3;
            (*DAT_00c7f60c)();
          }
        }
        in_ECX = local_44;
        if (pppppuVar12 <= local_2c) break;
        local_90 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_8c = 0;
        local_88 = (int *)0x0;
        pppppuStack_b0 = (undefined *****)&DAT_00c79a74;
        local_14._0_1_ = 4;
        pppppuStack_b4 = (undefined *****)0x90ee09;
        FUN_00a288a0();
        local_28 = (undefined ****)((uint)ppppuVar8 | 0x78);
        local_90 = KAGE::Network::Multiplayer::Lobby::vftable;
        pppppuStack_b0 = local_2c;
        pppppuStack_b4 = &local_58;
        local_14._0_1_ = 5;
        FUN_00a284d0();
        local_90 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_14._0_1_ = 8;
        if (local_88 != (int *)0x0) {
          pppppuStack_b0 = (undefined *****)0x90ee42;
          cVar4 = (**(code **)(*local_88 + 0xc))();
          if ((cVar4 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
            pppppuStack_b0 = (undefined *****)&local_8c;
            pppppuStack_b4 = (undefined *****)0x90ee55;
            (*DAT_00c7f60c)();
          }
        }
        local_14 = CONCAT31(local_14._1_3_,7);
        iVar9 = *(int *)(DAT_00c7169c + 0x4b278);
        local_40 = CONCAT44(*(int *)(DAT_00c7169c + 0x4b27c),(undefined *****)local_40);
        if (iVar9 != *(int *)(DAT_00c7169c + 0x4b27c)) {
          do {
            iVar1 = *(int *)(iVar9 + 4);
            if (iVar1 == 0) {
              ppppuStack_34 = (undefined ****)0x0;
              ppppuVar8 = ppppuStack_34;
              local_38 = 0;
              ppppuStack_34 = (undefined ****)0x0;
            }
            else {
              ppppuStack_34 = *(undefined *****)(iVar1 + 8);
              ppppuVar8 = *(undefined *****)(iVar1 + 0xc);
            }
            pppppuStack_b0 = (undefined *****)0x90ee9f;
            lVar13 = FUN_00a23920();
            if (lVar13 == CONCAT44(ppppuVar8,ppppuStack_34)) goto LAB_0090ef7c;
            iVar9 = iVar9 + 0x14;
          } while ((undefined *****)iVar9 != local_40._4_4_);
        }
        puVar3 = local_54;
        if (local_54 == (undefined *)0x0) {
          local_40 = 0;
          local_40._4_4_ = (undefined *****)0x0;
          local_40._0_4_ = (undefined *****)0x0;
          local_68 = (undefined ****)(undefined *****)local_40;
          ppppuVar8 = (undefined ****)local_40._4_4_;
        }
        else {
          local_68 = *(undefined *****)(local_54 + 8);
          ppppuVar8 = *(undefined *****)(local_54 + 0xc);
        }
        pppppuStack_b0 = &local_68;
        pppppuStack_b4 = local_9c;
        local_64 = ppppuVar8;
        ppppuStack_34 = local_68;
        FUN_00731ee0();
        if ((((*(char *)((int)local_94 + 0xd) == '\0') && (local_94[5] <= ppppuVar8)) &&
            ((local_94[5] < ppppuVar8 || (local_94[4] <= ppppuStack_34)))) && (local_94 != local_4c)
           ) {
LAB_0090ef7c:
          local_21 = '\0';
        }
        else {
          if (DAT_00c79a58 == 0) {
            pppppuStack_b0 = (undefined *****)DAT_00c79a58;
            pppppuStack_b4 = (undefined *****)0x90ef20;
            FUN_00a2a460();
          }
          else {
            if (puVar3 == (undefined *)0x0) {
              local_40 = 0;
              local_40._4_4_ = (undefined *****)0x0;
              local_40._0_4_ = (undefined *****)0x0;
              local_70 = (undefined *****)local_40;
              local_6c = (undefined ****)local_40._4_4_;
            }
            else {
              local_70 = *(undefined ******)(puVar3 + 8);
              local_6c = *(undefined *****)(puVar3 + 0xc);
            }
            pppppuStack_b0 = (undefined *****)&local_70;
            pppppuStack_b4 = &local_60;
            FUN_00a790b0();
          }
          local_14 = CONCAT31(local_14._1_3_,9);
          local_28 = (undefined ****)((uint)local_28 | 0x81);
          ppppuStack_34 = local_28;
          if (local_60 == (undefined ****)0x0) {
            pppppuStack_b0 = (undefined *****)0x90ef72;
            cVar4 = FUN_00a5f260();
            if ((cVar4 == '\0') || ((param_1 & 0x10) == 0)) goto LAB_0090ef7c;
          }
          local_21 = '\x01';
        }
        local_14._1_3_ = 0;
        if (((uint)local_28 & 1) != 0) {
          local_28 = (undefined ****)((uint)local_28 & 0xfffffffe);
          local_14 = 10;
          if (local_5c != (int *)0x0) {
            pppppuStack_b0 = (undefined *****)0x90efac;
            cVar4 = (**(code **)(*local_5c + 0xc))();
            if ((cVar4 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
              pppppuStack_b0 = &local_60;
              pppppuStack_b4 = (undefined *****)0x90efbf;
              (*DAT_00c7f4bc)();
            }
          }
        }
        ppppuVar8 = param_3;
        local_14._0_1_ = 7;
        if (local_21 != '\0') {
          pppppuStack_b4 = (undefined *****)0x0;
          pppppuStack_b0 = (undefined *****)0x0;
          local_40 = CONCAT44(param_2,(undefined *****)local_40);
          if ((param_3 != (undefined ****)0x0) &&
             (cVar4 = (*(code *)(*param_3)[1])(), cVar4 != '\0')) {
            if ((pppppuStack_b0 != (undefined *****)0x0) &&
               ((cVar4 = (*(code *)(*pppppuStack_b0)[3])(), cVar4 != '\0' &&
                (DAT_00c7f070 != (code *)0x0)))) {
              (*DAT_00c7f070)(&pppppuStack_b4);
            }
            pppppuStack_b0 = (undefined *****)ppppuVar8;
            pppppuStack_b4 = local_40._4_4_;
          }
          FUN_00a29740(&local_58);
          if (local_54 == (undefined *)0x0) {
            local_40 = 0;
            local_40._4_4_ = (undefined *****)0x0;
            local_40._0_4_ = (undefined *****)0x0;
            uVar5 = local_40._4_4_;
            uVar7 = (undefined *****)local_40;
          }
          else {
            uVar5 = *(undefined4 *)(local_54 + 0xc);
            uVar7 = *(undefined4 *)(local_54 + 8);
          }
          pppppuStack_b0 = (undefined *****)&local_78;
          local_78 = CONCAT44(uVar5,uVar7);
          pppppuStack_b4 = (undefined *****)0x90f05d;
          puVar6 = (undefined1 *)FUN_008fd7a0();
          *puVar6 = 1;
        }
        local_2c = (undefined *****)((int)local_2c + 1);
        local_58 = (undefined ****)KAGE::System::UserProfileBase::vftable;
        ppppuVar8 = local_28;
      }
    }
    local_14._0_1_ = 1;
    if ((param_1 & 4) != 0) {
      pppuVar10 = (undefined ***)*in_ECX[0x619];
      local_40 = CONCAT44(pppuVar10,(undefined *****)local_40);
      if (pppuVar10 != in_ECX[0x619]) {
        do {
          ppuVar2 = pppuVar10[7];
          if (ppuVar2 == (undefined **)0x0) {
            local_78 = 0;
            local_78._4_4_ = (undefined ****)0x0;
            local_78._0_4_ = (undefined *****)0x0;
            local_6c = local_78._4_4_;
            local_70 = (undefined *****)local_78;
          }
          else {
            local_6c = (undefined ****)ppuVar2[3];
            local_70 = (undefined *****)ppuVar2[2];
          }
          pppppuStack_b0 = (undefined *****)&local_70;
          pppppuStack_b4 = local_9c;
          local_2c = local_70;
          ppppuStack_34 = local_6c;
          FUN_00731ee0();
          if ((((*(char *)((int)local_94 + 0xd) == '\0') && (local_94[5] <= ppppuStack_34)) &&
              ((ppppuStack_34 != local_94[5] || (local_94[4] <= local_2c)))) &&
             (local_94 != local_4c)) {
LAB_0090f165:
            local_21 = '\0';
          }
          else {
            if (DAT_00c79a58 == 0) {
              pppppuStack_b0 = (undefined *****)DAT_00c79a58;
              pppppuStack_b4 = (undefined *****)0x90f106;
              FUN_00a2a460();
            }
            else {
              if (ppuVar2 == (undefined **)0x0) {
                local_78 = 0;
                local_78._4_4_ = (undefined ****)0x0;
                local_78._0_4_ = (undefined *****)0x0;
                local_68 = (undefined ****)(undefined *****)local_78;
                local_64 = local_78._4_4_;
              }
              else {
                local_68 = (undefined ****)ppuVar2[2];
                local_64 = (undefined ****)ppuVar2[3];
              }
              pppppuStack_b0 = &local_68;
              pppppuStack_b4 = &local_60;
              FUN_00a790b0();
            }
            local_14 = CONCAT31(local_14._1_3_,0xb);
            local_28 = (undefined ****)((uint)local_28 | 0x102);
            ppppuStack_34 = local_28;
            if (local_60 == (undefined ****)0x0) {
              pppppuStack_b0 = (undefined *****)0x90f15b;
              cVar4 = (*(code *)pppuVar10[6][5])();
              if ((cVar4 == '\0') || ((param_1 & 0x10) == 0)) goto LAB_0090f165;
            }
            local_21 = '\x01';
          }
          local_14._1_3_ = 0;
          if (((uint)local_28 & 2) != 0) {
            local_28 = (undefined ****)((uint)local_28 & 0xfffffffd);
            local_14 = 0xc;
            if (local_5c != (int *)0x0) {
              pppppuStack_b0 = (undefined *****)0x90f195;
              cVar4 = (**(code **)(*local_5c + 0xc))();
              if ((cVar4 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
                pppppuStack_b0 = &local_60;
                pppppuStack_b4 = (undefined *****)0x90f1a8;
                (*DAT_00c7f4bc)();
              }
            }
          }
          local_14._0_1_ = 1;
          if (local_21 != '\0') {
            pppppuStack_b4 = (undefined *****)0x0;
            pppppuStack_b0 = (undefined *****)0x0;
            ppppuStack_34 = param_3;
            local_2c = param_2;
            if ((param_3 != (undefined ****)0x0) &&
               (cVar4 = (*(code *)(*param_3)[1])(), cVar4 != '\0')) {
              if ((pppppuStack_b0 != (undefined *****)0x0) &&
                 ((cVar4 = (*(code *)(*pppppuStack_b0)[3])(), cVar4 != '\0' &&
                  (DAT_00c7f070 != (code *)0x0)))) {
                (*DAT_00c7f070)(&pppppuStack_b4);
              }
              pppppuStack_b0 = (undefined *****)ppppuStack_34;
              pppppuStack_b4 = local_2c;
            }
            FUN_00a29740(pppuVar10 + 6);
            ppuVar2 = pppuVar10[7];
            if (ppuVar2 == (undefined **)0x0) {
              local_78 = 0;
              local_78._4_4_ = (undefined ****)0x0;
              local_78._0_4_ = (undefined *****)0x0;
              local_54 = (undefined *)local_78._4_4_;
              local_58 = (undefined ****)(undefined *****)local_78;
            }
            else {
              local_54 = ppuVar2[3];
              local_58 = (undefined ****)ppuVar2[2];
            }
            pppppuStack_b0 = &local_58;
            pppppuStack_b4 = (undefined *****)0x90f24a;
            puVar6 = (undefined1 *)FUN_008fd7a0();
            *puVar6 = 1;
          }
          pppppuStack_b0 = (undefined *****)0x90f255;
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)((int)&local_40 + 4));
          pppuVar10 = (undefined ***)local_40._4_4_;
        } while (local_40._4_4_ != (undefined *****)local_44[0x619]);
      }
    }
    if (((param_1 & 8) != 0) &&
       (piVar11 = *(int **)(DAT_00c7169c + 0x4b278), piVar11 != *(int **)(DAT_00c7169c + 0x4b27c)))
    {
      do {
        iVar9 = piVar11[1];
        if (iVar9 == 0) {
          local_78 = 0;
          local_78._4_4_ = (undefined ****)0x0;
          local_78._0_4_ = (undefined *****)0x0;
          local_6c = local_78._4_4_;
          local_70 = (undefined *****)local_78;
        }
        else {
          local_6c = *(undefined *****)(iVar9 + 0xc);
          local_70 = *(undefined ******)(iVar9 + 8);
        }
        pppppuStack_b0 = (undefined *****)&local_70;
        pppppuStack_b4 = local_9c;
        local_40 = CONCAT44(local_70,(undefined *****)local_40);
        local_44 = local_6c;
        FUN_00731ee0();
        if ((((*(char *)((int)local_94 + 0xd) == '\0') && (local_94[5] <= local_44)) &&
            ((local_44 != local_94[5] || (local_94[4] <= local_40._4_4_)))) &&
           (local_94 != local_4c)) {
LAB_0090f35f:
          local_21 = '\0';
        }
        else {
          if (DAT_00c79a58 == 0) {
            pppppuStack_b0 = (undefined *****)DAT_00c79a58;
            pppppuStack_b4 = (undefined *****)0x90f302;
            FUN_00a2a460();
          }
          else {
            if (iVar9 == 0) {
              local_78 = 0;
              local_78._4_4_ = (undefined ****)0x0;
              local_78._0_4_ = (undefined *****)0x0;
              local_68 = (undefined ****)(undefined *****)local_78;
              local_64 = local_78._4_4_;
            }
            else {
              local_68 = *(undefined *****)(iVar9 + 8);
              local_64 = *(undefined *****)(iVar9 + 0xc);
            }
            pppppuStack_b0 = &local_68;
            pppppuStack_b4 = &local_60;
            FUN_00a790b0();
          }
          local_14 = CONCAT31(local_14._1_3_,0xd);
          local_28 = (undefined ****)((uint)local_28 | 0x204);
          ppppuStack_34 = local_28;
          if (local_60 == (undefined ****)0x0) {
            pppppuStack_b0 = (undefined *****)0x90f355;
            cVar4 = (**(code **)(*piVar11 + 0x14))();
            if ((cVar4 == '\0') || ((param_1 & 0x10) == 0)) goto LAB_0090f35f;
          }
          local_21 = '\x01';
        }
        local_14._1_3_ = 0;
        if (((uint)local_28 & 4) != 0) {
          local_28 = (undefined ****)((uint)local_28 & 0xfffffffb);
          local_14 = 0xe;
          if (local_5c != (int *)0x0) {
            pppppuStack_b0 = (undefined *****)0x90f38f;
            cVar4 = (**(code **)(*local_5c + 0xc))();
            if ((cVar4 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
              pppppuStack_b0 = &local_60;
              pppppuStack_b4 = (undefined *****)0x90f3a2;
              (*DAT_00c7f4bc)();
            }
          }
        }
        local_14._0_1_ = 1;
        if (local_21 != '\0') {
          pppppuStack_b4 = (undefined *****)0x0;
          pppppuStack_b0 = (undefined *****)0x0;
          local_44 = param_3;
          local_40 = CONCAT44(param_2,(undefined *****)local_40);
          if ((param_3 != (undefined ****)0x0) &&
             (cVar4 = (*(code *)(*param_3)[1])(), cVar4 != '\0')) {
            if ((pppppuStack_b0 != (undefined *****)0x0) &&
               ((cVar4 = (*(code *)(*pppppuStack_b0)[3])(), cVar4 != '\0' &&
                (DAT_00c7f070 != (code *)0x0)))) {
              (*DAT_00c7f070)(&pppppuStack_b4);
            }
            pppppuStack_b0 = (undefined *****)local_44;
            pppppuStack_b4 = local_40._4_4_;
          }
          FUN_00a29740(piVar11);
          iVar9 = piVar11[1];
          if (iVar9 == 0) {
            local_78 = 0;
            local_78._4_4_ = (undefined ****)0x0;
            local_78._0_4_ = (undefined *****)0x0;
            local_54 = (undefined *)local_78._4_4_;
            local_58 = (undefined ****)(undefined *****)local_78;
          }
          else {
            local_54 = *(undefined **)(iVar9 + 0xc);
            local_58 = (undefined ****)*(undefined ****)(iVar9 + 8);
          }
          pppppuStack_b0 = &local_58;
          pppppuStack_b4 = (undefined *****)0x90f441;
          puVar6 = (undefined1 *)FUN_008fd7a0();
          *puVar6 = 1;
        }
        piVar11 = piVar11 + 5;
      } while (piVar11 != *(int **)(DAT_00c7169c + 0x4b27c));
    }
    pppppuStack_b0 = (undefined *****)local_4c[1];
    pppppuStack_b4 = (undefined *****)&local_4c;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ();
    pppppuStack_b0 = (undefined *****)0x20;
    pppppuStack_b4 = local_4c;
    FUN_00aef15c();
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_008ef1d0(&param_2);
    FUN_00a29a40((byte)(param_1 >> 4) & 1);
  }
  local_14 = 0xf;
  if (param_3 != (undefined ****)0x0) {
    pppppuStack_b0 = (undefined *****)0x90f48b;
    cVar4 = (*(code *)(*param_3)[3])();
    if ((cVar4 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
      pppppuStack_b0 = (undefined *****)&param_2;
      pppppuStack_b4 = (undefined *****)0x90f49e;
      (*DAT_00c7f070)();
    }
  }
  ExceptionList = local_1c;
  return;
}

