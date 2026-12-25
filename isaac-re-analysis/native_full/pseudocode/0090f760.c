/* Static decompiler output; not original source. Address 0x0090f760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0090f760(void)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *in_ECX;
  char *pcVar9;
  char *******pppppppcVar10;
  int iVar11;
  undefined4 uVar12;
  char *******pppppppcVar13;
  uint uVar14;
  undefined1 local_170 [8];
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined1 local_138 [4];
  int *local_134;
  undefined **local_130;
  int local_12c;
  undefined **local_128;
  int local_124;
  undefined **local_120;
  int local_11c;
  undefined **local_118;
  int local_114;
  undefined **local_110;
  int local_10c;
  undefined **local_108;
  int local_104;
  undefined **local_100;
  int local_fc;
  undefined **local_f8;
  int local_f4;
  undefined **local_f0;
  int local_ec;
  undefined **local_e8;
  int local_e4;
  undefined **local_e0;
  int local_dc;
  undefined **local_d8;
  int local_d4;
  undefined **local_d0;
  int local_cc;
  undefined **local_c8;
  int local_c4;
  undefined **local_c0;
  int local_bc;
  undefined **local_b8;
  int local_b4;
  undefined4 *local_b0;
  int *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  char ******local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  uint uStack_70;
  char ******local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  uint uStack_58;
  int local_54 [4];
  undefined4 local_44;
  uint local_40;
  ulonglong local_3c;
  char local_34 [12];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b09748;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  do {
    local_14 = 0xffffffff;
    if (DAT_00c79a58 == 0) {
      ExceptionList = local_1c;
      return;
    }
    piVar4 = (int *)FUN_00a78770(local_138,5,0);
    iVar11 = *piVar4;
    local_14 = 0;
    if (((local_134 != (int *)0x0) &&
        (cVar2 = (**(code **)(*local_134 + 0xc))(uVar3), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_138);
    }
    local_14 = 0xffffffff;
    if (iVar11 == 0) {
      ExceptionList = local_1c;
      return;
    }
    if (DAT_00c79a58 == 0) {
      FUN_009145f0(0);
    }
    else {
      FUN_00a78770(&local_b0,5,1);
    }
    local_14 = 1;
    local_90._4_4_ = local_b0;
    if (local_b0[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    if (*(int *)(*(int *)local_90._4_4_[2] + 0x18) != 0x20) {
      FUN_00a112c0(0x10,"Invalid data size recieved for Drop Player Message \n");
    }
    puVar5 = local_b0;
    if (local_b0[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    iVar11 = *(int *)(*(int *)puVar5[2] + 0x14);
    local_90 = CONCAT44(iVar11 + 8,(undefined4)local_90);
    puVar5 = (undefined4 *)
             FUN_00909fe0(*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14));
    if (puVar5 == (undefined4 *)0x0) {
      FUN_00a112c0(8,"[Frame: %d] Recieved Drop Player Message with invalid drop player ID: %llu \n"
                   ,in_ECX[3],local_90._4_4_[2],local_90._4_4_[3]);
    }
    else {
      iVar11 = *local_90._4_4_;
      if (iVar11 == 0) {
        local_140 = *local_b0;
        local_13c = local_b0[1];
        local_c0 = KAGE::System::UserProfileBase::vftable;
        local_a8 = local_140;
        local_a4 = local_13c;
        local_bc = FUN_00a23ae0();
        local_14._0_1_ = 2;
        local_c0 = KAGE::System::UserProfile::vftable;
        if (((local_bc != 0) && (*(int *)(local_bc + 8) != 0 || *(int *)(local_bc + 0xc) != 0)) &&
           (*(int *)(local_bc + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 3;
        uVar6 = (*(code *)local_c0[1])();
        local_98 = CONCAT44(uVar6,(undefined4)local_98);
        local_130 = KAGE::System::UserProfileBase::vftable;
        local_12c = FUN_00a23ae0();
        local_14._0_1_ = 4;
        local_130 = KAGE::System::UserProfile::vftable;
        if (((local_12c != 0) && (*(int *)(local_12c + 8) != 0 || *(int *)(local_12c + 0xc) != 0))
           && (*(int *)(local_12c + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 5;
        if (local_12c == 0) {
          local_90._4_4_ = (int *)0x0;
          local_90 = 0;
          uVar6 = local_90._4_4_;
        }
        else {
          local_90 = CONCAT44(*(undefined4 *)(local_12c + 8),(undefined4)local_90);
          uVar6 = *(undefined4 *)(local_12c + 0xc);
        }
        local_a0 = CONCAT44(uVar6,(undefined4)local_a0);
        local_b8 = KAGE::System::UserProfileBase::vftable;
        local_b4 = FUN_00a23ae0();
        local_14._0_1_ = 6;
        local_b8 = KAGE::System::UserProfile::vftable;
        if (((local_b4 != 0) && (*(int *)(local_b4 + 8) != 0 || *(int *)(local_b4 + 0xc) != 0)) &&
           (*(int *)(local_b4 + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 7;
        uVar6 = (*(code *)local_b8[1])();
        FUN_00a112c0(1,
                     "[Frame: %d] Recieved eDropMessageType::MSG_DROP_ON for player \"%s\" %llu from player \"%s\" %llu  \n"
                     ,in_ECX[3],uVar6,local_90._4_4_,local_a0._4_4_,local_98._4_4_,local_a8,local_a4
                    );
        local_14._0_1_ = 1;
        local_b8 = KAGE::System::UserProfileBase::vftable;
        local_130 = KAGE::System::UserProfileBase::vftable;
        local_c0 = KAGE::System::UserProfileBase::vftable;
        local_148 = *local_b0;
        local_144 = local_b0[1];
        piVar4 = (int *)FUN_00915960(local_170,&local_148);
        *(undefined1 *)(*piVar4 + 0x18) = 1;
        if (in_ECX[1] - *in_ECX >> 2 != 0) {
          local_c8 = KAGE::System::UserProfileBase::vftable;
          local_c4 = FUN_00a23ae0();
          local_14._0_1_ = 8;
          local_c8 = KAGE::System::UserProfile::vftable;
          if (((local_c4 != 0) && (*(int *)(local_c4 + 8) != 0 || *(int *)(local_c4 + 0xc) != 0)) &&
             (*(int *)(local_c4 + 0x14) == 0)) {
            FUN_00a23610();
          }
          local_14._0_1_ = 9;
          cVar2 = (*(code *)local_c8[5])();
          local_14._0_1_ = 1;
          local_c8 = KAGE::System::UserProfileBase::vftable;
          if (cVar2 == '\0') {
            local_d0 = KAGE::System::UserProfileBase::vftable;
            local_cc = FUN_00a23ae0();
            local_14._0_1_ = 10;
            local_d0 = KAGE::System::UserProfile::vftable;
            if (((local_cc != 0) && (*(int *)(local_cc + 8) != 0 || *(int *)(local_cc + 0xc) != 0))
               && (*(int *)(local_cc + 0x14) == 0)) {
              FUN_00a23610();
            }
            local_14._0_1_ = 0xb;
            pcVar7 = (char *)(*(code *)local_d0[1])();
            local_34[8] = '\0';
            local_34[9] = '\0';
            local_34[10] = '\0';
            local_34[0xb] = '\0';
            local_28 = 0xf;
            local_3c = local_3c & 0xffffffff00000000;
            local_98 = CONCAT44(pcVar7 + 1,(undefined4)local_98);
            pcVar9 = pcVar7;
            do {
              cVar2 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
            local_14._0_1_ = 0xc;
            puVar8 = (undefined4 *)FUN_004997f0(" RECEIVED A KICK VOTE",0x15);
            local_84 = (char ******)*puVar8;
            local_74 = puVar8[4];
            uStack_70 = puVar8[5];
            uStack_80 = puVar8[1];
            uStack_7c = puVar8[2];
            uStack_78 = puVar8[3];
            puVar8[4] = 0;
            puVar8[5] = 0xf;
            *(undefined1 *)puVar8 = 0;
            local_14._0_1_ = 0xd;
            local_44 = 0;
            pppppppcVar13 = &local_84;
            if (0xf < uStack_70) {
              pppppppcVar13 = (char *******)local_84;
            }
            local_40 = 0xf;
            local_54[0] = 0;
            local_98 = CONCAT44((char *)((int)pppppppcVar13 + 1),(undefined4)local_98);
            pppppppcVar10 = pppppppcVar13;
            do {
              cVar2 = *(char *)pppppppcVar10;
              pppppppcVar10 = (char *******)((int)pppppppcVar10 + 1);
            } while (cVar2 != '\0');
            iVar11 = (int)pppppppcVar10 - ((int)pppppppcVar13 + 1);
            FUN_0040ccd0(pppppppcVar13,iVar11);
            local_14._0_1_ = 0xe;
            FUN_00428b60(local_54,0x6e,pppppppcVar13,iVar11);
            local_14._0_1_ = 0xd;
            uVar1 = (undefined1)local_14;
            local_14._0_1_ = 0xd;
            if (0xf < local_40) {
              uVar14 = local_40 + 1;
              iVar11 = local_54[0];
              if (0xfff < uVar14) {
                iVar11 = *(int *)(local_54[0] + -4);
                uVar14 = local_40 + 0x24;
                if (0x1f < (local_54[0] - iVar11) - 4U) goto LAB_0091061f;
              }
              FUN_00aef15c(iVar11,uVar14);
            }
            local_14._0_1_ = 0xc;
            if (0xf < uStack_70) {
              uVar14 = uStack_70 + 1;
              pppppppcVar13 = (char *******)local_84;
              if (0xfff < uVar14) {
                pppppppcVar13 = (char *******)local_84[-1];
                uVar14 = uStack_70 + 0x24;
                uVar1 = (undefined1)local_14;
                if ((char *)0x1f < (char *)((int)local_84 + (-4 - (int)pppppppcVar13)))
                goto LAB_0091061f;
              }
              FUN_00aef15c(pppppppcVar13,uVar14);
            }
            local_14._0_1_ = 0xb;
            if (0xf < local_28) {
              uVar14 = local_28 + 1;
              iVar11 = (int)local_3c;
              if (0xfff < uVar14) {
                iVar11 = *(int *)((int)local_3c + -4);
                uVar14 = local_28 + 0x24;
                uVar1 = (undefined1)local_14;
                if (0x1f < ((int)local_3c - iVar11) - 4U) goto LAB_0091061f;
              }
              FUN_00aef15c(iVar11,uVar14);
            }
            local_34[8] = '\0';
            local_34[9] = '\0';
            local_34[10] = '\0';
            local_34[0xb] = '\0';
            local_28 = 0xf;
            local_3c = local_3c & 0xffffffffffffff00;
            local_d0 = KAGE::System::UserProfileBase::vftable;
          }
          local_14._0_1_ = 1;
          local_90 = CONCAT44(DAT_00c7169c + 0x4b3d8,(undefined4)local_90);
          cVar2 = FUN_00907c10(*puVar5,puVar5[1]);
          if (cVar2 == '\0') {
            uVar14 = local_90._4_4_[1] - *local_90._4_4_ >> 2;
          }
          else {
            uVar14 = (local_90._4_4_[1] - *local_90._4_4_ >> 2) - 1;
          }
          if (uVar14 <= (uint)puVar5[3]) {
            local_110 = KAGE::System::UserProfileBase::vftable;
            local_10c = FUN_00a23ae0();
            local_14._0_1_ = 0xf;
            local_110 = KAGE::System::UserProfile::vftable;
            if (((local_10c != 0) &&
                (*(int *)(local_10c + 8) != 0 || *(int *)(local_10c + 0xc) != 0)) &&
               (*(int *)(local_10c + 0x14) == 0)) {
              FUN_00a23610();
            }
            local_14._0_1_ = 0x10;
            if (local_10c == 0) {
              local_98 = 0;
              local_98._4_4_ = 0;
              local_98._0_4_ = 0;
              uVar6 = local_98._4_4_;
              uVar12 = (undefined4)local_98;
            }
            else {
              uVar6 = *(undefined4 *)(local_10c + 0xc);
              uVar12 = *(undefined4 *)(local_10c + 8);
            }
            FUN_0090a150(uVar12,uVar6);
            local_14._0_1_ = 1;
            local_110 = KAGE::System::UserProfileBase::vftable;
            local_d8 = KAGE::System::UserProfileBase::vftable;
            local_d4 = FUN_00a23ae0();
            local_14._0_1_ = 0x11;
            local_d8 = KAGE::System::UserProfile::vftable;
            if (((local_d4 != 0) && (*(int *)(local_d4 + 8) != 0 || *(int *)(local_d4 + 0xc) != 0))
               && (*(int *)(local_d4 + 0x14) == 0)) {
              FUN_00a23610();
            }
            local_14._0_1_ = 0x12;
            uVar6 = 0x90fe2f;
            cVar2 = (*(code *)local_d8[5])();
            local_14._0_1_ = 1;
            local_d8 = KAGE::System::UserProfileBase::vftable;
            if (cVar2 == '\0') {
              local_118 = KAGE::System::UserProfileBase::vftable;
              local_114 = FUN_00a23ae0();
              local_14._0_1_ = 0x14;
              local_118 = KAGE::System::UserProfile::vftable;
              if (((local_114 != 0) &&
                  (*(int *)(local_114 + 8) != 0 || *(int *)(local_114 + 0xc) != 0)) &&
                 (*(int *)(local_114 + 0x14) == 0)) {
                FUN_00a23610();
              }
              local_14 = CONCAT31(local_14._1_3_,0x15);
              FUN_00908e70(&local_118);
              local_118 = KAGE::System::UserProfileBase::vftable;
            }
            else {
              builtin_strncpy(local_34," KICKED",8);
              local_28 = 0xf;
              local_34[8] = '\x0f';
              local_34[9] = '\0';
              local_34[10] = '\0';
              local_34[0xb] = '\0';
              local_3c = 0x4552455720554f59;
              local_14._0_1_ = 0x13;
              FUN_00428b60(&local_3c,0x6e,uVar12,uVar6);
              local_14._0_1_ = 1;
              if (0xf < local_28) {
                uVar14 = local_28 + 1;
                iVar11 = (int)local_3c;
                if (0xfff < uVar14) {
                  iVar11 = *(int *)((int)local_3c + -4);
                  uVar14 = local_28 + 0x24;
                  uVar1 = (undefined1)local_14;
                  if (0x1f < ((int)local_3c - iVar11) - 4U) {
LAB_0091061f:
                    local_14._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(iVar11,uVar14);
              }
              uVar6 = puVar5[1];
              uVar12 = *puVar5;
              FUN_00912450(uVar12,uVar6);
              FUN_00907830(uVar12,uVar6);
            }
          }
        }
      }
      else if (iVar11 == 1) {
        local_150 = *local_b0;
        local_14c = local_b0[1];
        local_98 = CONCAT44(local_14c,(undefined4)local_98);
        local_e8 = KAGE::System::UserProfileBase::vftable;
        local_a8 = local_150;
        local_e4 = FUN_00a23ae0();
        local_14._0_1_ = 0x16;
        local_e8 = KAGE::System::UserProfile::vftable;
        if (((local_e4 != 0) && (*(int *)(local_e4 + 8) != 0 || *(int *)(local_e4 + 0xc) != 0)) &&
           (*(int *)(local_e4 + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 0x17;
        local_a4 = (*(code *)local_e8[1])();
        local_120 = KAGE::System::UserProfileBase::vftable;
        local_11c = FUN_00a23ae0();
        local_14._0_1_ = 0x18;
        local_120 = KAGE::System::UserProfile::vftable;
        if (((local_11c != 0) && (*(int *)(local_11c + 8) != 0 || *(int *)(local_11c + 0xc) != 0))
           && (*(int *)(local_11c + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 0x19;
        if (local_11c == 0) {
          local_a0._4_4_ = 0;
          local_a0 = 0;
          uVar6 = local_a0._4_4_;
        }
        else {
          local_a0 = CONCAT44(*(undefined4 *)(local_11c + 8),(undefined4)local_a0);
          uVar6 = *(undefined4 *)(local_11c + 0xc);
        }
        local_90 = CONCAT44(uVar6,(undefined4)local_90);
        local_e0 = KAGE::System::UserProfileBase::vftable;
        local_dc = FUN_00a23ae0();
        local_14._0_1_ = 0x1a;
        local_e0 = KAGE::System::UserProfile::vftable;
        if (((local_dc != 0) && (*(int *)(local_dc + 8) != 0 || *(int *)(local_dc + 0xc) != 0)) &&
           (*(int *)(local_dc + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14 = CONCAT31(local_14._1_3_,0x1b);
        uVar6 = (*(code *)local_e0[1])();
        FUN_00a112c0(1,
                     "[Frame: %d] Recieved eDropMessageType::MSG_DROP_OFF for player \"%s\" %llu from player \"%s\" %llu \n"
                     ,in_ECX[3],uVar6,local_a0._4_4_,local_90._4_4_,local_a4,local_a8,local_98._4_4_
                    );
        local_e0 = KAGE::System::UserProfileBase::vftable;
        local_120 = KAGE::System::UserProfileBase::vftable;
        local_e8 = KAGE::System::UserProfileBase::vftable;
        local_158 = *local_b0;
        local_154 = local_b0[1];
        FUN_00914480(&local_158);
      }
      else if (iVar11 == 4) {
        local_160 = *local_b0;
        local_15c = local_b0[1];
        local_98 = CONCAT44(local_15c,(undefined4)local_98);
        local_108 = KAGE::System::UserProfileBase::vftable;
        local_a8 = local_160;
        local_104 = FUN_00a23ae0();
        local_14._0_1_ = 0x1c;
        local_108 = KAGE::System::UserProfile::vftable;
        if (((local_104 != 0) && (*(int *)(local_104 + 8) != 0 || *(int *)(local_104 + 0xc) != 0))
           && (*(int *)(local_104 + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 0x1d;
        local_a4 = (*(code *)local_108[1])();
        local_128 = KAGE::System::UserProfileBase::vftable;
        local_124 = FUN_00a23ae0();
        local_14._0_1_ = 0x1e;
        local_128 = KAGE::System::UserProfile::vftable;
        if (((local_124 != 0) && (*(int *)(local_124 + 8) != 0 || *(int *)(local_124 + 0xc) != 0))
           && (*(int *)(local_124 + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 0x1f;
        if (local_124 == 0) {
          local_a0._4_4_ = 0;
          local_a0 = 0;
          uVar6 = local_a0._4_4_;
        }
        else {
          local_a0 = CONCAT44(*(undefined4 *)(local_124 + 8),(undefined4)local_a0);
          uVar6 = *(undefined4 *)(local_124 + 0xc);
        }
        local_90 = CONCAT44(uVar6,(undefined4)local_90);
        local_f0 = KAGE::System::UserProfileBase::vftable;
        local_ec = FUN_00a23ae0();
        local_14._0_1_ = 0x20;
        local_f0 = KAGE::System::UserProfile::vftable;
        if (((local_ec != 0) && (*(int *)(local_ec + 8) != 0 || *(int *)(local_ec + 0xc) != 0)) &&
           (*(int *)(local_ec + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 0x21;
        uVar6 = (*(code *)local_f0[1])();
        FUN_00a112c0(1,
                     "[Frame: %d] Recieved eDropMessageType::MSG_DROP_EXECUTE for player \"%s\" %llu from player \"%s\" %llu  \n"
                     ,in_ECX[3],uVar6,local_a0._4_4_,local_90._4_4_,local_a4,local_a8,local_98._4_4_
                    );
        local_14._0_1_ = 1;
        local_f0 = KAGE::System::UserProfileBase::vftable;
        local_128 = KAGE::System::UserProfileBase::vftable;
        local_108 = KAGE::System::UserProfileBase::vftable;
        local_100 = KAGE::System::UserProfileBase::vftable;
        local_fc = FUN_00a23ae0();
        local_14._0_1_ = 0x22;
        local_100 = KAGE::System::UserProfile::vftable;
        if (((local_fc != 0) && (*(int *)(local_fc + 8) != 0 || *(int *)(local_fc + 0xc) != 0)) &&
           (*(int *)(local_fc + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 0x23;
        cVar2 = (*(code *)local_100[5])();
        local_14._0_1_ = 1;
        uVar6 = puVar5[1];
        uVar12 = *puVar5;
        local_100 = KAGE::System::UserProfileBase::vftable;
        if (cVar2 == '\0') {
          cVar2 = FUN_00907c10(uVar12,uVar6);
          if (cVar2 != '\0') {
            local_f8 = KAGE::System::UserProfileBase::vftable;
            local_f4 = FUN_00a23ae0();
            local_14._0_1_ = 0x24;
            local_f8 = KAGE::System::UserProfile::vftable;
            if (((local_f4 != 0) && (*(int *)(local_f4 + 8) != 0 || *(int *)(local_f4 + 0xc) != 0))
               && (*(int *)(local_f4 + 0x14) == 0)) {
              FUN_00a23610();
            }
            local_14._0_1_ = 0x25;
            pcVar7 = (char *)(*(code *)local_f8[1])();
            local_34[8] = '\0';
            local_34[9] = '\0';
            local_34[10] = '\0';
            local_34[0xb] = '\0';
            local_28 = 0xf;
            local_3c = local_3c & 0xffffffff00000000;
            local_98 = CONCAT44(pcVar7 + 1,(undefined4)local_98);
            pcVar9 = pcVar7;
            do {
              cVar2 = *pcVar9;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
            local_14._0_1_ = 0x26;
            puVar8 = (undefined4 *)FUN_004997f0(" WAS KICKED",0xb);
            local_6c = (char ******)*puVar8;
            local_5c = puVar8[4];
            uStack_58 = puVar8[5];
            uStack_68 = puVar8[1];
            uStack_64 = puVar8[2];
            uStack_60 = puVar8[3];
            puVar8[4] = 0;
            puVar8[5] = 0xf;
            *(undefined1 *)puVar8 = 0;
            local_14._0_1_ = 0x27;
            local_44 = 0;
            pppppppcVar13 = &local_6c;
            if (0xf < uStack_58) {
              pppppppcVar13 = (char *******)local_6c;
            }
            local_40 = 0xf;
            local_54[0] = 0;
            local_98 = CONCAT44((char *)((int)pppppppcVar13 + 1),(undefined4)local_98);
            pppppppcVar10 = pppppppcVar13;
            do {
              cVar2 = *(char *)pppppppcVar10;
              pppppppcVar10 = (char *******)((int)pppppppcVar10 + 1);
            } while (cVar2 != '\0');
            iVar11 = (int)pppppppcVar10 - ((int)pppppppcVar13 + 1);
            FUN_0040ccd0(pppppppcVar13,iVar11);
            local_14._0_1_ = 0x28;
            FUN_00428b60(local_54,0x6e,pppppppcVar13,iVar11);
            local_14._0_1_ = 0x27;
            if (0xf < local_40) {
              uVar14 = local_40 + 1;
              iVar11 = local_54[0];
              if (0xfff < uVar14) {
                iVar11 = *(int *)(local_54[0] + -4);
                uVar14 = local_40 + 0x24;
                uVar1 = (undefined1)local_14;
                if (0x1f < (local_54[0] - iVar11) - 4U) goto LAB_0091061f;
              }
              FUN_00aef15c(iVar11,uVar14);
            }
            local_14._0_1_ = 0x26;
            if (0xf < uStack_58) {
              uVar14 = uStack_58 + 1;
              pppppppcVar13 = (char *******)local_6c;
              if (0xfff < uVar14) {
                pppppppcVar13 = (char *******)local_6c[-1];
                uVar14 = uStack_58 + 0x24;
                uVar1 = (undefined1)local_14;
                if ((char *)0x1f < (char *)((int)local_6c + (-4 - (int)pppppppcVar13)))
                goto LAB_0091061f;
              }
              FUN_00aef15c(pppppppcVar13,uVar14);
            }
            local_14._0_1_ = 0x25;
            if (0xf < local_28) {
              uVar14 = local_28 + 1;
              iVar11 = (int)local_3c;
              if (0xfff < uVar14) {
                iVar11 = *(int *)((int)local_3c + -4);
                uVar14 = local_28 + 0x24;
                uVar1 = (undefined1)local_14;
                if (0x1f < ((int)local_3c - iVar11) - 4U) goto LAB_0091061f;
              }
              FUN_00aef15c(iVar11,uVar14);
            }
            local_14 = CONCAT31(local_14._1_3_,1);
            local_168 = *puVar5;
            local_164 = puVar5[1];
            local_f8 = KAGE::System::UserProfileBase::vftable;
            iVar11 = FUN_0090abf0(&local_168);
            FUN_009091a0(iVar11 + 0x370);
          }
        }
        else {
          cVar2 = FUN_00907c10(uVar12,uVar6);
          if (cVar2 == '\0') {
            if (DAT_00c72a20 == 0) {
              FUN_00907690(uVar12,uVar6);
              FUN_0090a8a0(1);
            }
            else {
              FUN_008ea3a0();
            }
          }
        }
      }
      else {
        FUN_00a112c0(8,"[Frame: %d] Recieved Drop Player Message with invalid message type: %d \n",
                     in_ECX[3],iVar11);
      }
    }
    local_14 = 0x29;
    if (((local_ac != (int *)0x0) && (cVar2 = (**(code **)(*local_ac + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&local_b0);
    }
  } while( true );
}

