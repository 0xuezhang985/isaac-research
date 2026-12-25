/* Static decompiler output; not original source. Address 0x008e9ac0 */

void FUN_008e9ac0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined ***pppuVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined8 *in_ECX;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined **local_88;
  int local_84;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined **local_6c;
  int *local_68;
  int *local_64;
  undefined **local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_44;
  undefined4 *local_40;
  uint *local_3c;
  uint local_38;
  undefined ***local_34;
  undefined4 local_30;
  int local_2c;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b06e75;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_40 = (undefined4 *)0x0;
  *(undefined4 *)((int)in_ECX + 0x6b4) = 0;
  *(undefined4 *)(in_ECX + 0xd7) = 0;
  *(undefined4 *)((int)in_ECX + 0x6bc) = 0;
  *(undefined4 *)((int)in_ECX + 0x6ac) = 0;
  *(undefined4 *)(in_ECX + 0xd6) = 0;
  *(undefined2 *)(in_ECX + 0xd8) = 0;
  *(undefined2 *)(in_ECX + 0xd9) = 0;
  *(undefined4 *)((int)in_ECX + 0x954) = 0;
  *(undefined4 *)(in_ECX + 0xd1) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x68c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd2) = 0xffffffff;
  *(undefined4 *)((int)in_ECX + 0x94c) = 0;
  *(undefined4 *)(in_ECX + 0x12a) = 0;
  local_44 = in_ECX;
  FUN_008ed090(uVar6);
  puVar16 = in_ECX + 0x2b;
  local_38 = 3;
  do {
    pbVar2 = *(byte **)puVar16;
    if (pbVar2 == (byte *)0x0) {
LAB_008e9be8:
      cVar5 = FUN_0040a5d0("PlayerInfo",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(puVar16 + 2) = 1;
      }
    }
    else {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pcVar13 = "PlayerInfo";
      do {
        bVar1 = *pbVar7;
        bVar18 = bVar1 < (byte)*pcVar13;
        if (bVar1 != *pcVar13) {
LAB_008e9bd5:
          uVar6 = -(uint)bVar18 | 1;
          goto LAB_008e9bda;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar18 = bVar1 < (byte)pcVar13[1];
        if (bVar1 != pcVar13[1]) goto LAB_008e9bd5;
        pbVar7 = pbVar7 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_008e9bda:
      if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(puVar16 + 2) == '\0'))))
      goto LAB_008e9be8;
    }
    puVar17 = local_44;
    puVar16 = (undefined8 *)((int)puVar16 + 0x114);
    local_38 = local_38 - 1;
    if (local_38 == 0) {
      iVar8 = *(int *)((int)local_44 + 0x694);
      local_3c = (uint *)((int)local_44 + 0x694);
      FUN_008ef400(local_3c,*(undefined4 *)(iVar8 + 4));
      *(int *)(iVar8 + 4) = iVar8;
      *(int *)iVar8 = iVar8;
      *(int *)(iVar8 + 8) = iVar8;
      *(undefined4 *)(puVar17 + 0xd3) = 0;
      *(undefined4 *)((int)puVar17 + 0x6cc) = 0x26;
      *(undefined4 *)(puVar17 + 0xda) = 0;
      *(undefined4 *)((int)puVar17 + 0x6d4) = 0;
      *(undefined4 *)(puVar17 + 0xdb) = 0;
      *(undefined4 *)((int)puVar17 + 0x6dc) = 0;
      *(undefined4 *)(puVar17 + 0xdc) = 0;
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_68 = (int *)0x0;
      local_64 = (int *)0x0;
      local_14._0_1_ = 1;
      local_14._1_3_ = 0;
      FUN_00a288a0(&DAT_00c79a74);
      local_6c = KAGE::Network::Multiplayer::Lobby::vftable;
      puVar16 = (undefined8 *)0x0;
      local_14._0_1_ = 2;
      FUN_00a285f0(&local_78,1);
      local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_14._0_1_ = 3;
      if (((local_64 != (int *)0x0) && (cVar5 = (**(code **)(*local_64 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_68);
      }
      local_14._0_1_ = 0;
      uVar4 = (undefined1)local_14;
      local_14._0_1_ = 0;
      if (7 < (uint)(local_74 - local_78)) {
        local_40 = (undefined4 *)(local_74 - local_78 >> 3);
        local_38 = 0;
        if (local_40 != (undefined4 *)0x0) {
          local_34 = &local_88;
          piVar14 = (int *)(local_78 + 4);
          do {
            iVar8 = *piVar14;
            if (iVar8 == 0) {
              local_50 = 0;
              local_50._4_4_ = (undefined **)0x0;
              local_50._0_4_ = (undefined **)0x0;
              local_2c = (int)local_50._4_4_;
              local_30 = (undefined **)local_50;
            }
            else {
              local_2c = *(int *)(iVar8 + 0xc);
              local_30 = *(undefined4 *)(iVar8 + 8);
            }
            local_88 = KAGE::System::UserProfileBase::vftable;
            local_84 = FUN_00a23ae0();
            local_14._0_1_ = 4;
            local_88 = KAGE::System::UserProfile::vftable;
            if (((local_84 != 0) && (*(int *)(local_84 + 8) != 0 || *(int *)(local_84 + 0xc) != 0))
               && (*(int *)(local_84 + 0x14) == 0)) {
              FUN_00a23610();
            }
            local_80 = 1;
            local_7c = local_7c & 0xffffff00;
            local_14._0_1_ = 5;
            iVar8 = *piVar14;
            if (iVar8 == 0) {
              local_50 = 0;
              local_50._4_4_ = (undefined **)0x0;
              local_50._0_4_ = (undefined **)0x0;
              uVar9 = local_50._4_4_;
              uVar20 = (undefined **)local_50;
            }
            else {
              uVar9 = *(undefined4 *)(iVar8 + 0xc);
              uVar20 = *(undefined4 *)(iVar8 + 8);
            }
            local_58 = CONCAT44(uVar9,uVar20);
            iVar8 = FUN_008eeed0(&local_58);
            *(int *)(iVar8 + 4) = local_84;
            *(undefined1 *)(iVar8 + 8) = (undefined1)local_80;
            *(undefined1 *)(iVar8 + 9) = local_80._1_1_;
            *(undefined1 *)(iVar8 + 10) = local_80._2_1_;
            *(undefined1 *)(iVar8 + 0xb) = local_80._3_1_;
            *(undefined1 *)(iVar8 + 0xc) = (undefined1)local_7c;
            local_14._0_1_ = 0;
            local_88 = KAGE::System::UserProfileBase::vftable;
            cVar5 = (**(code **)(piVar14[-1] + 0x14))();
            if (cVar5 != '\0') {
              iVar8 = *piVar14;
              if (iVar8 == 0) {
                local_50 = 0;
                local_50._4_4_ = (undefined **)0x0;
                local_50._0_4_ = (undefined **)0x0;
                uVar9 = local_50._4_4_;
                uVar20 = (undefined **)local_50;
              }
              else {
                uVar9 = *(undefined4 *)(iVar8 + 0xc);
                uVar20 = *(undefined4 *)(iVar8 + 8);
              }
              *(undefined4 *)((int)puVar17 + 0x6a4) = uVar9;
              iVar8 = DAT_00c7169c;
              *(undefined4 *)(puVar17 + 0xd4) = uVar20;
              local_21 = *(int *)(iVar8 + 0xf24) != 0;
              iVar8 = *piVar14;
              if (iVar8 == 0) {
                local_50 = 0;
                local_50._4_4_ = (undefined **)0x0;
                local_50._0_4_ = (undefined **)0x0;
                local_5c = local_50._4_4_;
                local_60 = (undefined **)local_50;
              }
              else {
                local_5c = *(undefined4 *)(iVar8 + 0xc);
                local_60 = *(undefined ***)(iVar8 + 8);
              }
              iVar8 = FUN_008eeed0(&local_60);
              *(char *)(iVar8 + 9) = local_21;
            }
            piVar14 = piVar14 + 2;
            local_38 = local_38 + 1;
            uVar4 = (undefined1)local_14;
          } while (local_38 < local_40);
        }
        local_14._0_1_ = uVar4;
        puVar3 = local_3c;
        local_34 = (undefined ***)DAT_00c7169c;
        local_38 = 0;
        local_40 = *(undefined4 **)(DAT_00c7169c + 0x4b27c);
        puVar15 = *(undefined4 **)(DAT_00c7169c + 0x4b278);
        iVar8 = (int)local_40 - (int)puVar15 >> 0x1f;
        if (((int)local_40 - (int)puVar15) / 0x14 + iVar8 != iVar8) {
          local_2c = 0;
          do {
            iVar8 = *(int *)((int)puVar15 + local_2c + 4);
            if (iVar8 == 0) {
              local_58 = 0;
              local_58._4_4_ = (uint *)0x0;
              local_58._0_4_ = 0;
              local_3c = local_58._4_4_;
              local_40 = (undefined4 *)(uint)local_58;
            }
            else {
              local_3c = *(uint **)(iVar8 + 0xc);
              local_40 = (undefined4 *)*(uint *)(iVar8 + 8);
            }
            local_50 = CONCAT44(local_3c,local_40);
            FUN_00731ee0(&local_84,&local_50);
            if (((*(char *)(local_7c + 0xd) != '\0') || (local_3c < *(uint **)(local_7c + 0x14))) ||
               ((uVar6 = local_7c, local_3c == *(uint **)(local_7c + 0x14) &&
                (local_40 < *(uint *)(local_7c + 0x10))))) {
              uVar6 = *puVar3;
            }
            if (uVar6 != *puVar3) {
              local_40 = (undefined4 *)0x12;
              iVar8 = FUN_008eeed0(&local_50);
              pppuVar10 = local_34;
              FUN_00949bc0(iVar8 + 9);
              iVar8 = FUN_008eeed0(&local_50);
              *(undefined1 *)(iVar8 + 8) = local_40._0_1_;
              puVar15 = *(undefined4 **)((int)pppuVar10 + 0x4b278);
            }
            local_38 = local_38 + 1;
            local_2c = local_2c + 0x14;
            local_40 = *(undefined4 **)((int)local_34 + 0x4b27c);
            puVar17 = local_44;
          } while (local_38 < (uint)(((int)local_40 - (int)puVar15) / 0x14));
        }
        if (puVar15 != local_40) {
          do {
            *puVar15 = KAGE::System::UserProfileBase::vftable;
            puVar15 = puVar15 + 5;
          } while (puVar15 != local_40);
          puVar15 = *(undefined4 **)((int)local_34 + 0x4b278);
        }
        *(undefined4 **)((int)local_34 + 0x4b27c) = puVar15;
        uVar9 = FUN_008eeed0(puVar17 + 0xd4);
        FUN_008ee3b0(uVar9);
        FUN_0090c0e0();
        local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_68 = (int *)0x0;
        local_64 = (int *)0x0;
        local_14._0_1_ = 6;
        FUN_00a288a0(&DAT_00c79a74);
        if (local_68 == (int *)0x0) {
          local_44 = (undefined8 *)0x0;
        }
        else {
          local_44 = (undefined8 *)(local_68[5] - local_68[4] >> 3);
        }
        local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_14._0_1_ = 7;
        if (((local_64 != (int *)0x0) && (cVar5 = (**(code **)(*local_64 + 0xc))(), cVar5 != '\0'))
           && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)(&local_68);
        }
        iVar8 = DAT_00c7169c;
        local_14._0_1_ = 0;
        puVar16 = (undefined8 *)0x0;
        if (local_44 != (undefined8 *)0x0) {
          local_40 = (undefined4 *)(**(code **)(*(int *)(DAT_00c7169c + 0x4c3ec) + 4))();
          if (*(int *)(iVar8 + 0x4c3dc) == 0) {
            uVar9 = *(undefined4 *)(iVar8 + 0x4c3d0);
          }
          else {
            uVar9 = *(undefined4 *)(iVar8 + 0x4c3dc);
          }
          if (DAT_00c79a58 == 0) {
            FUN_00a112c0(0x10,
                         "Attempting to create a message when there is no multiplayer service\n");
          }
          uVar20 = 0;
          puVar15 = local_40;
          FUN_00a78160(&local_50,1,uVar9,local_40,0);
          local_44 = (undefined8 *)&DAT_0000003f;
          local_14._0_1_ = 8;
          FUN_008ef1d0(&local_50);
          FUN_0090eca0(1,puVar15,uVar20);
          local_14._0_1_ = 9;
          puVar16 = local_44;
          if (((local_50._4_4_ != (undefined **)0x0) &&
              (cVar5 = (**(code **)((int)*local_50._4_4_ + 0xc))(), puVar16 = local_44,
              cVar5 != '\0')) && (DAT_00c7f070 != (code *)0x0)) {
            (*DAT_00c7f070)(&local_50);
            puVar16 = local_44;
          }
        }
        local_14._0_1_ = 0;
        FUN_008ed320();
        FUN_008ed910();
      }
      local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_68 = (int *)0x0;
      local_64 = (int *)0x0;
      local_14._0_1_ = 10;
      FUN_00a288a0(&DAT_00c79a74);
      local_6c = KAGE::Network::Multiplayer::Lobby::vftable;
      local_14._0_1_ = 0xb;
      if (local_68 == (int *)0x0) {
        local_5c = 0;
        pppuVar10 = &local_60;
        local_60 = KAGE::System::UserProfile::vftable;
        uVar6 = (uint)puVar16 | 0x2c0;
      }
      else {
        pppuVar10 = (undefined ***)(**(code **)(*local_68 + 0x20))(&local_60);
        uVar6 = (uint)puVar16 | 0x1c0;
      }
      local_50 = CONCAT44(local_50._4_4_,KAGE::System::UserProfileBase::vftable);
      local_50._4_4_ = pppuVar10[1];
      local_50._0_4_ = KAGE::System::UserProfile::vftable;
      uVar11 = uVar6 & 0xfffffdff;
      if ((uVar6 & 0x200) == 0) {
        uVar11 = uVar6;
      }
      ppuVar12 = KAGE::System::UserProfileBase::vftable;
      if ((uVar11 & 0x100) == 0) {
        ppuVar12 = local_60;
      }
      local_14._0_1_ = 0xc;
      local_60 = ppuVar12;
      local_21 = FUN_00a5f260();
      local_50 = CONCAT44(local_50._4_4_,KAGE::System::UserProfileBase::vftable);
      local_6c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_14._0_1_ = 0xd;
      if (((local_64 != (int *)0x0) && (cVar5 = (**(code **)(*local_64 + 0xc))(), cVar5 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_68);
      }
      local_14._0_1_ = 0;
      uVar4 = (undefined1)local_14;
      local_14._0_1_ = 0;
      if (local_21 != '\0') {
        FUN_00a72740(&DAT_00c79a70);
        local_14._0_1_ = 0xe;
        FUN_00a2a970("current_stage",0);
        local_14._0_1_ = 0;
        FUN_008e24c0();
        FUN_00a29f60(&local_84);
        local_14._0_1_ = 0xf;
        FUN_00a2a970("current_stage_type",0);
        local_14._0_1_ = 0;
        FUN_008e24c0();
        uVar4 = (undefined1)local_14;
      }
      local_14._0_1_ = uVar4;
      iVar8 = DAT_00c7169c;
      *(undefined4 *)(DAT_00c7169c + 0x4cbfc) = 0x3f000000;
      *(undefined4 *)(iVar8 + 0x4cc0c) = 0x438e8000;
      *(undefined4 *)(iVar8 + 0x4cc08) = 2;
      FUN_00a0f550(0xff362f2d);
      *(undefined4 *)(iVar8 + 0x4cbe4) = local_a0;
      *(undefined4 *)(iVar8 + 0x4cbe8) = uStack_9c;
      *(undefined4 *)(iVar8 + 0x4cbec) = uStack_98;
      *(undefined4 *)(iVar8 + 0x4cbf0) = uStack_94;
      *(undefined4 *)(iVar8 + 0x4cbf4) = local_90;
      *(undefined1 *)(iVar8 + 0x4cbf8) = 0;
      *(undefined4 *)(iVar8 + 0x4cc00) = 8;
      *(undefined4 *)(iVar8 + 0x4cc04) = 7;
      uVar19 = FUN_00a15b10();
      *puVar17 = uVar19;
      if (*(int **)((int)puVar17 + 0x95c) != (int *)0x0) {
        (**(code **)(**(int **)((int)puVar17 + 0x95c) + 0x18))(0);
      }
      FUN_008ef120();
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

