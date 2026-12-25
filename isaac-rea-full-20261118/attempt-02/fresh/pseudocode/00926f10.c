/* Static decompiler output; not original source. Address 0x00926f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Instruction at (ram,0x00927ca5) overlaps instruction at (ram,0x00927ca4)
    */

undefined4 FUN_00926f10(int *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  byte bVar9;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte bVar10;
  int *piVar11;
  char *pcVar12;
  char *extraout_ECX;
  char cVar15;
  byte bVar16;
  char *pcVar13;
  char *pcVar14;
  byte bVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  int *piVar25;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 *local_cc;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  char local_36;
  char local_35;
  char local_34;
  char local_33;
  char local_32;
  char local_31;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a991;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x14))(local_24,1,0x10,local_14);
  piVar11 = &DAT_00b1b98c;
  piVar25 = local_24;
  uVar20 = 0xc;
  do {
    if (*piVar11 != *piVar25) {
      piVar11 = &DAT_00b1b9a0;
      piVar25 = local_24;
      uVar20 = 0xc;
      goto LAB_00926f90;
    }
    piVar11 = piVar11 + 1;
    piVar25 = piVar25 + 1;
    bVar23 = 3 < uVar20;
    uVar20 = uVar20 - 4;
  } while (bVar23);
  uVar20 = 6;
  local_48 = 9;
  goto LAB_00927011;
  while( true ) {
    piVar11 = piVar11 + 1;
    piVar25 = piVar25 + 1;
    bVar23 = uVar20 < 4;
    uVar20 = uVar20 - 4;
    if (bVar23) break;
LAB_00926f90:
    if (*piVar11 != *piVar25) {
      piVar11 = &DAT_00b1b9b4;
      piVar25 = local_24;
      uVar20 = 0xc;
      goto LAB_00926fc0;
    }
  }
  uVar20 = 7;
  local_48 = 10;
  goto LAB_00927011;
  while( true ) {
    piVar11 = piVar11 + 1;
    piVar25 = piVar25 + 1;
    bVar23 = uVar20 < 4;
    uVar20 = uVar20 - 4;
    if (bVar23) break;
LAB_00926fc0:
    if (*piVar11 != *piVar25) {
      piVar11 = &DAT_00b7ab6c;
      piVar25 = local_24;
      uVar20 = 0xc;
      goto LAB_00926ff0;
    }
  }
  uVar20 = 8;
  local_48 = 10;
  goto LAB_00927011;
LAB_00927cd3:
  uVar24 = FUN_004170d0();
  cVar15 = (char)((ulonglong)uVar24 >> 0x28);
  extraout_ECX[-0x6e] = (extraout_ECX[-0x6e] - cVar15) - cVar3;
  pbVar1 = (byte *)((int)param_1 + 0x44009271);
  bVar17 = *pbVar1;
  bVar9 = (byte)((ulonglong)uVar24 >> 8);
  *pbVar1 = *pbVar1 + bVar9;
  if (CARRY1(bVar17,bVar9)) {
    param_1 = param_1 + 1;
LAB_00927c73:
    FUN_00a112c0(1,"Done Reading Bestiary Counters\n");
    iVar4 = local_28;
    goto switchD_00927111_default;
  }
  bVar17 = (byte)iVar4;
  pcVar7 = (char *)CONCAT22((short)((ulonglong)uVar24 >> 0x10),CONCAT11(bVar9 + bVar17,(char)uVar24)
                           );
  if (CARRY1(bVar9,bVar17)) {
    *(char *)(iVar4 + -0x3b7c23a3) = *(char *)(iVar4 + -0x3b7c23a3) + (char)extraout_ECX + '\x01';
code_r0x00927c87:
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  pcVar13 = (char *)(iVar4 + -0x6e + (int)param_1 * 2);
  *pcVar13 = *pcVar13 + cVar15;
  *extraout_ECX = *extraout_ECX + (char)uVar24;
  if (*extraout_ECX == '\0') goto code_r0x00927c87;
  pcVar13 = extraout_ECX + 0x21009274;
  *pcVar13 = *pcVar13 + (char)((ulonglong)uVar24 >> 0x20);
  pcVar12 = extraout_ECX;
  pcVar14 = (char *)((ulonglong)uVar24 >> 0x20);
  puVar19 = &stack0xfffffffc;
  if (*pcVar13 == '\0') goto code_r0x00927cf7;
  *(int *)(iVar4 + -0x777c72ea) = *(int *)(iVar4 + -0x777c72ea) + -1;
  uVar8 = LocalDescriptorTableRegister();
  *(undefined4 *)pcVar7 = uVar8;
LAB_00927c8a:
  pcVar13 = (char *)*param_1;
  piVar25 = (int *)(iVar4 + 0xf88);
  puVar19 = &stack0xfffffffc;
code_r0x00927c97:
  (**(code **)(pcVar13 + 0x14))(piVar25);
  uVar8 = 1;
  goto LAB_00927cb5;
code_r0x00927cf7:
  pcVar13 = pcVar7;
  puVar19[(int)param_1 * 2 + 0x76560092] =
       puVar19[(int)param_1 * 2 + 0x76560092] + (char)((uint)iVar4 >> 8);
  bVar9 = (byte)((uint)pcVar14 >> 8);
  bVar10 = (byte)pcVar12 + bVar9;
  if (CARRY1((byte)pcVar12,bVar9) || bVar10 == 0) goto code_r0x00927c97;
  pcVar7 = (char *)(iVar4 + -0x6e + iVar22 * 2);
  *pcVar7 = *pcVar7 + (char)pcVar14;
  bVar16 = (byte)((uint)pcVar13 >> 8);
  pcVar7 = (char *)CONCAT22((short)((uint)pcVar14 >> 0x10),CONCAT11(bVar9 + bVar16,(char)pcVar14));
  puVar18 = puVar19;
  if ((char)(bVar9 + bVar16) < '\0') goto code_r0x00927ca4;
  *pcVar7 = *pcVar7 + bVar17;
  if ((POPCOUNT(*pcVar7) & 1U) == 0) {
    puVar18 = puVar19 + 1;
    pcVar12 = (char *)(CONCAT31((int3)((uint)pcVar12 >> 8),bVar10) + -1);
    if (pcVar12 == (char *)0x0 || puVar18 == (undefined1 *)0x0) goto code_r0x00927ca4;
    *(uint *)(puVar19 + -0x6d) = *(uint *)(puVar19 + -0x6d) & (uint)param_1;
    pcVar14 = pcVar13;
    puVar19 = puVar18;
    goto code_r0x00927cf7;
  }
  if (CARRY1(bVar16,bVar10) || (byte)(bVar16 + bVar10) == '\0') {
    pcVar2 = (code *)swi(3);
    uVar8 = (*pcVar2)();
    return uVar8;
  }
code_r0x00927ca4:
  FUN_00a112c0(1,"PersistentGameData wrong file header (%.16s)\n",piVar25);
  puVar19 = puVar18;
  goto LAB_00927cb3;
  while( true ) {
    piVar11 = piVar11 + 1;
    piVar25 = piVar25 + 1;
    bVar23 = uVar20 < 4;
    uVar20 = uVar20 - 4;
    if (bVar23) break;
LAB_00926ff0:
    if (*piVar11 != *piVar25) {
      piVar25 = local_24;
      puVar18 = &stack0xfffffffc;
      goto code_r0x00927ca4;
    }
  }
  uVar20 = 9;
  local_48 = 0xb;
LAB_00927011:
  iVar4 = FUN_00683580(0x10,4);
  (**(code **)(*param_1 + 0xc))(0xfffffffc,2);
  local_74 = 0;
  (**(code **)(*param_1 + 0x14))(&local_74,4,1);
  if (local_74 == iVar4) {
    if (8 < uVar20) {
      piVar25 = (int *)0x0;
      (**(code **)(*param_1 + 0xc))(0x10,0);
      iVar4 = local_28;
      (**(code **)(*param_1 + 0x14))(local_28 + 0xf84,4,1);
      local_4c = 0;
switchD_00927111_default:
      while (((cVar3 = (**(code **)(*param_1 + 0x10))(), cVar3 == '\0' && (-1 < local_4c)) &&
             (local_4c < local_48))) {
        (**(code **)(*param_1 + 0x14))(&local_4c,4,1);
        FUN_00a112c0(1,"Reading chunk %d\n",local_4c);
        local_2c = 0;
        (**(code **)(*param_1 + 0x14))(&local_2c,4,1);
        if (local_2c != 0) {
          switch(local_4c) {
          case 1:
            FUN_00a112c0(1,"Reading Achievements\n");
            local_50 = 0;
            (**(code **)(*param_1 + 0x14))(&local_50,4,1);
            if (local_50 != 0x282) {
              FUN_00a112c0(4,"Different number of achievements %d/%d\n",local_50,0x282);
            }
            uVar20 = 0;
            if (local_50 != 0) {
              do {
                if (local_2c <= uVar20) break;
                (**(code **)(*param_1 + 0x14))(&local_36,1,1);
                if (uVar20 < 0x282) {
                  *(bool *)(iVar4 + 0x38 + uVar20) = '\0' < local_36;
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < local_50);
            }
            FUN_00a112c0(1,"Done Reading Achievements\n");
            break;
          case 2:
            FUN_00a112c0(1,"Reading Counters\n");
            local_54 = 0;
            (**(code **)(*param_1 + 0x14))(&local_54,4,1);
            if (local_54 != 0x20b) {
              FUN_00a112c0(4,"Different number of counters %d/%d\n",local_54,0x20b);
            }
            uVar20 = 0;
            if (local_54 != 0) {
              uVar21 = 0;
              do {
                if (local_2c <= uVar21) break;
                (**(code **)(*param_1 + 0x14))(&local_98,4,1);
                if (uVar20 < 0x20b) {
                  *(undefined4 *)(local_28 + 700 + uVar21) = local_98;
                }
                uVar20 = uVar20 + 1;
                uVar21 = uVar21 + 4;
              } while (uVar20 < local_54);
            }
            FUN_00a112c0(1,"Done Reading Counters\n");
            iVar4 = local_28;
            break;
          case 3:
            FUN_00a112c0(1,"Reading Level Counters\n");
            local_58 = 0;
            (**(code **)(*param_1 + 0x14))(&local_58,4,1);
            if (local_58 != 0xe) {
              FUN_00a112c0(4,"Different number of counters %d/%d\n",local_58,0xe);
            }
            uVar20 = 0;
            if (local_58 != 0) {
              uVar21 = 0;
              do {
                if (local_2c <= uVar21) break;
                (**(code **)(*param_1 + 0x14))(&local_9c,4,1);
                if (uVar20 < 0xe) {
                  *(undefined4 *)(local_28 + 0xdc8 + uVar21) = local_9c;
                }
                uVar20 = uVar20 + 1;
                uVar21 = uVar21 + 4;
              } while (uVar20 < local_58);
            }
            FUN_00a112c0(1,"Done Reading Level Counters\n");
            iVar4 = local_28;
            break;
          case 4:
            FUN_00a112c0(1,"Reading Collectibles\n");
            local_5c = 0;
            (**(code **)(*param_1 + 0x14))(&local_5c,4,1);
            if (local_5c != 0x2dd) {
              FUN_00a112c0(4,"Different number of collectibles in collection %d/%d\n",local_5c,0x2dd
                          );
            }
            uVar20 = 0;
            if (local_5c != 0) {
              do {
                if (local_2c <= uVar20) break;
                (**(code **)(*param_1 + 0x14))(&local_31,1,1);
                if (uVar20 < 0x2dd) {
                  *(bool *)(iVar4 + 0xae8 + uVar20) = '\0' < local_31;
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < local_5c);
            }
            FUN_00a112c0(1,"Done Reading Collectibles\n");
            break;
          case 5:
            FUN_00a112c0(1,"Reading Mini Bosses\n");
            local_60 = 0;
            (**(code **)(*param_1 + 0x14))(&local_60,4,1);
            if (local_60 != 7) {
              FUN_00a112c0(4,"Different number of minibosses %d/%d\n",local_60,7);
            }
            uVar20 = 0;
            if (local_60 != 0) {
              do {
                if (local_2c <= uVar20) break;
                (**(code **)(*param_1 + 0x14))(&local_32,1,1);
                if (uVar20 < 7) {
                  *(bool *)(iVar4 + 0xe00 + uVar20) = '\0' < local_32;
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < local_60);
            }
            FUN_00a112c0(1,"Done Reading Mini Bosses\n");
            break;
          case 6:
            FUN_00a112c0(1,"Reading Bosses\n");
            local_64 = 0;
            (**(code **)(*param_1 + 0x14))(&local_64,4,1);
            if (local_64 != 0x68) {
              FUN_00a112c0(4,"Different number of minibosses %d/%d\n",local_64,0x68);
            }
            uVar20 = 0;
            if (local_64 != 0) {
              do {
                if (local_2c <= uVar20) break;
                (**(code **)(*param_1 + 0x14))(&local_33,1,1);
                if (uVar20 < 0x68) {
                  *(bool *)(uVar20 + 0xe07 + iVar4) = '\0' < local_33;
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < local_64);
            }
            FUN_00a112c0(1,"Done Reading Bosses\n");
            break;
          case 7:
            FUN_00a112c0(1,"Reading Challenge Counters\n");
            local_68 = 0;
            (**(code **)(*param_1 + 0x14))(&local_68,4,1);
            if (local_68 != 0x2e) {
              FUN_00a112c0(4,"Different number of challenges %d/%d\n",local_68,0x2e);
            }
            uVar20 = 0;
            if (local_68 != 0) {
              do {
                if (local_2c <= uVar20) break;
                (**(code **)(*param_1 + 0x14))(&local_34,1,1);
                if (uVar20 < 0x2e) {
                  *(bool *)(uVar20 + 0xe6f + iVar4) = '\0' < local_34;
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < local_68);
            }
            FUN_00a112c0(1,"Done Reading Challenge Counters\n");
            break;
          case 8:
            FUN_00a112c0(1,"Reading Cutscene Counters\n");
            local_6c = 0;
            (**(code **)(*param_1 + 0x14))(&local_6c,4,1);
            if (local_6c != 0x1b) {
              FUN_00a112c0(4,"Different number of cutscenes %d/%d\n",local_6c,0x1b);
            }
            uVar20 = 0;
            if (local_6c != 0) {
              uVar21 = 0;
              do {
                if (local_2c <= uVar21) break;
                (**(code **)(*param_1 + 0x14))(&local_b4,4,1);
                if (uVar20 < 0x1b) {
                  *(undefined4 *)(local_28 + 0xea0 + uVar21) = local_b4;
                }
                uVar20 = uVar20 + 1;
                uVar21 = uVar21 + 4;
              } while (uVar20 < local_6c);
            }
            FUN_00a112c0(1,"Done Reading Cutscene Counters\n");
            iVar4 = local_28;
            break;
          case 9:
            FUN_00a112c0(1,"Reading GameSettings\n");
            local_44 = 0;
            (**(code **)(*param_1 + 0x14))(&local_44,4,1);
            bVar23 = local_44 == 2;
            if (!bVar23) {
              FUN_00a112c0(4,"Different number of settings %d/%d\n",local_44,2);
              bVar23 = local_44 == 2;
            }
            if (1 < local_44 && !bVar23) {
              local_44 = 2;
            }
            uVar20 = 0;
            if (local_44 != 0) {
              uVar21 = 0;
              do {
                if (local_2c <= uVar21) break;
                (**(code **)(*param_1 + 0x14))(&local_84,4,1);
                if (uVar20 < 2) {
                  *(undefined4 *)(local_28 + 0xf0c + uVar21) = local_84;
                }
                uVar20 = uVar20 + 1;
                uVar21 = uVar21 + 4;
              } while (uVar20 < local_44);
            }
            FUN_00a112c0(1,"Done Reading GameSettings\n");
            iVar4 = local_28;
            break;
          case 10:
            FUN_00a112c0(1,"Reading Special Seed Counters\n");
            local_70 = 0;
            (**(code **)(*param_1 + 0x14))(&local_70,4,1);
            if (local_70 != 0x50) {
              FUN_00a112c0(4,"Different number of special seeds %d/%d\n",local_70,0x50);
            }
            uVar20 = 0;
            if (local_70 != 0) {
              do {
                if (local_2c <= uVar20) break;
                (**(code **)(*param_1 + 0x14))(&local_35,1,1);
                if (uVar20 < 0x50) {
                  *(bool *)(iVar4 + 0xf14 + uVar20) = '\0' < local_35;
                }
                uVar20 = uVar20 + 1;
              } while (uVar20 < local_70);
            }
            FUN_00a112c0(1,"Done Reading Special Seed Counters\n");
            break;
          case 0xb:
            FUN_00a112c0(1,"Reading Bestiary Counters\n");
            iVar22 = *(int *)(iVar4 + 0xf7c);
            FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                      (iVar4 + 0xf7c,*(undefined4 *)(iVar22 + 4));
            iVar6 = local_28;
            *(int *)(iVar22 + 4) = iVar22;
            *(int *)iVar22 = iVar22;
            *(int *)(iVar22 + 8) = iVar22;
            *(undefined4 *)(iVar4 + 0xf80) = 0;
            iVar4 = *(int *)(local_28 + 0xf64);
            FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                      ((int *)(local_28 + 0xf64),*(undefined4 *)(iVar4 + 4));
            iVar22 = local_28;
            *(int *)(iVar4 + 4) = iVar4;
            *(int *)iVar4 = iVar4;
            *(int *)(iVar4 + 8) = iVar4;
            *(undefined4 *)(iVar6 + 0xf68) = 0;
            iVar4 = *(int *)(local_28 + 0xf74);
            FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                      ((int *)(local_28 + 0xf74),*(undefined4 *)(iVar4 + 4));
            iVar6 = local_28;
            *(int *)(iVar4 + 4) = iVar4;
            *(int *)iVar4 = iVar4;
            *(int *)(iVar4 + 8) = iVar4;
            *(undefined4 *)(iVar22 + 0xf78) = 0;
            iVar4 = *(int *)(local_28 + 0xf6c);
            FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                      ((int *)(local_28 + 0xf6c),*(undefined4 *)(iVar4 + 4));
            *(int *)(iVar4 + 4) = iVar4;
            *(int *)iVar4 = iVar4;
            *(int *)(iVar4 + 8) = iVar4;
            *(undefined4 *)(iVar6 + 0xf70) = 0;
            (**(code **)(*param_1 + 0x14))(&local_80,4,1);
            local_7c = 0;
            if (local_80 != 0) {
              do {
                (**(code **)(*param_1 + 0x14))(&local_88,4,1);
                switch(local_88) {
                case 1:
                  (**(code **)(*param_1 + 0x14))(&local_b8,4,1);
                  if (0 < (int)local_b8) {
                    local_3c = local_b8 >> 2;
                    iVar4 = 0;
                    if (local_3c != 0) {
                      do {
                        (**(code **)(*param_1 + 0x14))(&local_c0,4,1);
                        (**(code **)(*param_1 + 0x14))(&local_bc,4,1);
                        iVar22 = local_c0;
                        local_40 = local_bc;
                        local_78 = local_c0;
                        FUN_004288a0(&local_114,&local_78);
                        if ((*(char *)(local_10c + 0xd) != '\0') ||
                           (iVar6 = local_10c, iVar22 < *(int *)(local_10c + 0x10))) {
                          cVar3 = *(uint *)(local_28 + 0xf68) < 0xaaaaaaa;
                          if (*(uint *)(local_28 + 0xf68) == 0xaaaaaaa) goto LAB_00927cd3;
                          uVar8 = *(undefined4 *)(local_28 + 0xf64);
                          local_8 = 3;
                          local_d8 = 0;
                          local_dc = (undefined4 *)(local_28 + 0xf64);
                          puVar5 = (undefined4 *)FUN_00a0f4c0(0x18);
                          local_8 = 0xffffffff;
                          local_d8 = 0;
                          puVar5[4] = local_78;
                          puVar5[5] = 0;
                          *puVar5 = uVar8;
                          puVar5[1] = uVar8;
                          puVar5[2] = uVar8;
                          *(undefined2 *)(puVar5 + 3) = 0;
                          iVar6 = FUN_00415bd0(local_114,local_110,puVar5);
                        }
                        iVar4 = iVar4 + 1;
                        *(uint *)(iVar6 + 0x14) = local_40;
                      } while (iVar4 < (int)local_3c);
                    }
                  }
                  break;
                case 2:
                  (**(code **)(*param_1 + 0x14))(&local_a0,4,1);
                  if (0 < (int)local_a0) {
                    local_3c = local_a0 >> 2;
                    iVar4 = 0;
                    if (local_3c != 0) {
                      do {
                        (**(code **)(*param_1 + 0x14))(&local_a8,4,1);
                        (**(code **)(*param_1 + 0x14))(&local_a4,4,1);
                        iVar22 = local_a8;
                        local_40 = local_a4;
                        local_30 = local_a8;
                        FUN_004288a0(&local_fc,&local_30);
                        if ((*(char *)(local_f4 + 0xd) != '\0') ||
                           (iVar6 = local_f4, iVar22 < *(int *)(local_f4 + 0x10))) {
                          cVar3 = *(uint *)(local_28 + 0xf70) < 0xaaaaaaa;
                          if (*(uint *)(local_28 + 0xf70) == 0xaaaaaaa) goto LAB_00927cd3;
                          uVar8 = *(undefined4 *)(local_28 + 0xf6c);
                          local_8 = 1;
                          local_c8 = 0;
                          local_cc = (undefined4 *)(local_28 + 0xf6c);
                          puVar5 = (undefined4 *)FUN_00a0f4c0(0x18);
                          local_8 = 0xffffffff;
                          local_c8 = 0;
                          puVar5[4] = local_30;
                          puVar5[5] = 0;
                          *puVar5 = uVar8;
                          puVar5[1] = uVar8;
                          puVar5[2] = uVar8;
                          *(undefined2 *)(puVar5 + 3) = 0;
                          iVar6 = FUN_00415bd0(local_fc,local_f8,puVar5);
                        }
                        iVar4 = iVar4 + 1;
                        *(uint *)(iVar6 + 0x14) = local_40;
                      } while (iVar4 < (int)local_3c);
                    }
                  }
                  break;
                case 3:
                  (**(code **)(*param_1 + 0x14))(&local_ac,4,1);
                  if (0 < (int)local_ac) {
                    local_3c = local_ac >> 2;
                    iVar4 = 0;
                    if (local_3c != 0) {
                      do {
                        (**(code **)(*param_1 + 0x14))(&local_c4,4,1);
                        (**(code **)(*param_1 + 0x14))(&local_b0,4,1);
                        iVar22 = local_c4;
                        local_40 = local_b0;
                        local_30 = local_c4;
                        FUN_004288a0(&local_108,&local_30);
                        if ((*(char *)(local_100 + 0xd) != '\0') ||
                           (iVar6 = local_100, iVar22 < *(int *)(local_100 + 0x10))) {
                          cVar3 = *(uint *)(local_28 + 0xf78) < 0xaaaaaaa;
                          if (*(uint *)(local_28 + 0xf78) == 0xaaaaaaa) goto LAB_00927cd3;
                          uVar8 = *(undefined4 *)(local_28 + 0xf74);
                          local_8 = 2;
                          local_e0 = 0;
                          local_e4 = (undefined4 *)(local_28 + 0xf74);
                          puVar5 = (undefined4 *)FUN_00a0f4c0(0x18);
                          local_8 = 0xffffffff;
                          local_e0 = 0;
                          puVar5[4] = local_30;
                          puVar5[5] = 0;
                          *puVar5 = uVar8;
                          puVar5[1] = uVar8;
                          puVar5[2] = uVar8;
                          *(undefined2 *)(puVar5 + 3) = 0;
                          iVar6 = FUN_00415bd0(local_108,local_104,puVar5);
                        }
                        iVar4 = iVar4 + 1;
                        *(uint *)(iVar6 + 0x14) = local_40;
                      } while (iVar4 < (int)local_3c);
                    }
                  }
                  break;
                case 4:
                  (**(code **)(*param_1 + 0x14))(&local_8c,4,1);
                  if (0 < (int)local_8c) {
                    local_40 = local_8c >> 2;
                    iVar4 = 0;
                    if (local_40 != 0) {
                      do {
                        (**(code **)(*param_1 + 0x14))(&local_94,4,1);
                        (**(code **)(*param_1 + 0x14))(&local_90,4,1);
                        iVar22 = local_94;
                        local_3c = local_90;
                        local_30 = local_94;
                        FUN_004288a0(&local_f0,&local_30);
                        if ((*(char *)(local_e8 + 0xd) != '\0') ||
                           (iVar6 = local_e8, iVar22 < *(int *)(local_e8 + 0x10))) {
                          cVar3 = *(uint *)(local_28 + 0xf80) < 0xaaaaaaa;
                          if (*(uint *)(local_28 + 0xf80) == 0xaaaaaaa) goto LAB_00927cd3;
                          uVar8 = *(undefined4 *)(local_28 + 0xf7c);
                          local_8 = 0;
                          local_d0 = 0;
                          local_d4 = (undefined4 *)(local_28 + 0xf7c);
                          puVar5 = (undefined4 *)FUN_00a0f4c0(0x18);
                          local_8 = 0xffffffff;
                          local_d0 = 0;
                          puVar5[4] = local_30;
                          puVar5[5] = 0;
                          *puVar5 = uVar8;
                          puVar5[1] = uVar8;
                          puVar5[2] = uVar8;
                          *(undefined2 *)(puVar5 + 3) = 0;
                          iVar6 = FUN_00415bd0(local_f0,local_ec,puVar5);
                        }
                        iVar4 = iVar4 + 1;
                        *(uint *)(iVar6 + 0x14) = local_3c;
                      } while (iVar4 < (int)local_40);
                    }
                  }
                }
                local_7c = local_7c + 1;
              } while (local_7c < local_80);
            }
            goto LAB_00927c73;
          }
        }
      }
      goto LAB_00927c8a;
    }
    FUN_00a112c0(1,"[warn] Unsuported save version (probably an AB or Rebirth save)!\n");
    puVar19 = &stack0xfffffffc;
  }
  else {
    FUN_00a112c0(1,"[warn] PersistentGameData checksum invalid!\n");
    puVar19 = &stack0xfffffffc;
  }
LAB_00927cb3:
  uVar8 = 0;
LAB_00927cb5:
  ExceptionList = *(void **)(puVar19 + -0xc);
  return uVar8;
}

