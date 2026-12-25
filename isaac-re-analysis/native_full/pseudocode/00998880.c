/* Static decompiler output; not original source. Address 0x00998880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00998880(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  char *pcVar8;
  undefined4 ******ppppppuVar9;
  size_t sVar10;
  int *in_ECX;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar15;
  uint uVar16;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined **local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 *****local_108;
  uint local_104;
  float local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 *****local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 *****local_dc [2];
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_68 [68];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d7dd;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_124 = 0.0;
  if (*in_ECX != 0) {
    local_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0x3f008081;
    local_130 = 0;
    local_24 = uVar2;
    uVar3 = FUN_00a10d00(DAT_00c78edc,&local_140);
    FUN_00a1dfd0(uVar3);
    local_118 = DAT_00c78dc4 * 0.5 + 16.0;
    local_114 = DAT_00c78edc * 0.5 + 16.0;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      local_118 = local_118 - 112.0;
    }
    iVar4 = FUN_0040b220(6);
    *(undefined1 *)(iVar4 + 0x74) = 0;
    local_fc = *(uint *)(DAT_00c71678 + 0x1bb24);
    if (local_fc == 0) {
      local_fc = FUN_00417870(0);
    }
    if (*(int *)(local_fc + 0x13c0) == 0x28) {
      local_fc = *(uint *)(local_fc + 0x1e68);
    }
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (iVar4 = FUN_0090b070(uVar2), iVar4 != 0)) {
      FUN_0090b070();
      uVar2 = FUN_004253d0();
      if (uVar2 != 0) {
        local_fc = uVar2;
      }
    }
    local_108 = *(undefined4 ******)(local_fc + 0x13c0);
    if ((int)local_108 < 0x29) {
      FUN_0040a0d0(&local_118,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      iVar4 = FUN_0040b220(4);
      *(undefined1 *)(iVar4 + 0x74) = 0;
      FUN_0040a0d0(&local_118,&DAT_00c7b640,&DAT_00c7b640);
      FUN_008f8a60(local_108,&local_118);
    }
    local_10c = DAT_00c7b640;
    local_110 = DAT_00c7b644;
    iVar4 = FUN_0040b220(6);
    local_104 = 0x10;
    *(undefined1 *)(iVar4 + 0x74) = 1;
    iVar4 = *(int *)(local_fc + 0x1dec);
    if (iVar4 != *(int *)(local_fc + 0x1df0)) {
      do {
        if (local_104 == 0) break;
        if (*(char *)(iVar4 + 4) == '\0') {
          local_100 = *(float *)(iVar4 + 8);
        }
        else {
          local_100 = 0.0;
        }
        if (DAT_00c71678 == 0) {
          if (-1 < (int)local_100) goto LAB_00998b3f;
        }
        else {
          if ((int)local_100 < 0) {
            if (((int)local_100 < 0) &&
               (local_108 = *(undefined4 ******)(DAT_00c71678 + 0x67758),
               (int)~(uint)local_100 < *(int *)(DAT_00c71678 + 0x6775c) - (int)local_108 >> 2)) {
              piVar5 = (int *)**(undefined4 **)((int)local_108 + ~(uint)local_100 * 4);
            }
            else {
              piVar5 = (int *)0x0;
            }
          }
          else {
LAB_00998b3f:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)local_100) goto LAB_00998f1b;
            piVar5 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + (int)local_100 * 4);
          }
          if ((piVar5 != (int *)0x0) &&
             ((*piVar5 != 3 || (piVar5[1] == *(int *)(local_fc + 0x1580))))) {
            if ((int)local_100 < 0x2dd) {
              if ((int)local_100 < 1) {
                local_100 = 1.02715e-42;
              }
              else {
                local_100 = (float)((int)local_100 - 1);
              }
              if ((in_ECX[0xf] != 0) &&
                 ((6 < *(int *)(in_ECX[0xe] + 0x80) ||
                  (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 6 < *(int *)(in_ECX[0xe] + 0x80))))
                 ) {
                iVar11 = in_ECX[0xf];
                local_108 = *(undefined4 ******)(iVar11 + 0x50);
                if ((iVar11 == 0) ||
                   (((int)local_108 < 0 || (*(int *)(iVar11 + 0x1c) <= (int)local_108)))) {
                  FUN_00a112c0(0x10,"id out of bounds\n");
                }
                *(undefined4 *)(in_ECX[0x10] + (int)local_108 * 4) = 0;
                FUN_00408b90(local_108);
              }
              local_120 = (undefined **)(local_10c + local_118);
              local_11c = local_110 + local_114;
              if (*(char *)((int)in_ECX + 0x111) != '\0') {
                if ((char)in_ECX[0x1e] == '\0') {
                  if (((in_ECX[0xf] != 0) && (6 < *(int *)(in_ECX[0xe] + 0x80))) &&
                     (iVar11 = *(int *)(in_ECX[0xf] + 0x50), -1 < iVar11)) {
                    FUN_00409120(&local_120,*(undefined4 *)(in_ECX[0x10] + iVar11 * 4),&DAT_00c7b640
                                 ,&DAT_00c7b640,in_ECX[0xe]);
                  }
                  if (((in_ECX[0x17] != 0) && (6 < *(int *)(in_ECX[0x16] + 0x80))) &&
                     (iVar11 = *(int *)(in_ECX[0x17] + 0x50), -1 < iVar11)) {
                    iVar12 = in_ECX[0x16];
                    iVar15 = in_ECX[0x18];
                    goto LAB_00998e94;
                  }
                }
                else {
                  if (((in_ECX[0x17] != 0) && (6 < *(int *)(in_ECX[0x16] + 0x80))) &&
                     (iVar11 = *(int *)(in_ECX[0x17] + 0x50), -1 < iVar11)) {
                    FUN_00409120(&local_120,*(undefined4 *)(in_ECX[0x18] + iVar11 * 4),&DAT_00c7b640
                                 ,&DAT_00c7b640,in_ECX[0x16]);
                  }
                  if (((in_ECX[0xf] != 0) && (6 < *(int *)(in_ECX[0xe] + 0x80))) &&
                     (iVar11 = *(int *)(in_ECX[0xf] + 0x50), -1 < iVar11)) {
                    iVar12 = in_ECX[0xe];
                    iVar15 = in_ECX[0x10];
LAB_00998e94:
                    FUN_00409120(&local_120,*(undefined4 *)(iVar15 + iVar11 * 4),&DAT_00c7b640,
                                 &DAT_00c7b640,iVar12);
                  }
                }
              }
            }
            else {
              if (in_ECX[0xf] == 0) {
                FUN_00a112c0(0x10,"AnimationData is NULL\n");
              }
              if (*(int *)(in_ECX[0xe] + 0x80) < 7) {
                FUN_00a112c0(0x10,"LayerId out of bounds\n");
              }
              iVar11 = in_ECX[0xf];
              if (((iVar11 == 0) || (*(int *)(in_ECX[0xe] + 0x80) < 6)) ||
                 ((iVar12 = *(int *)(iVar11 + 0x50), iVar12 < 0 ||
                  (*(int *)(iVar11 + 0x1c) <= iVar12)))) {
LAB_00998bff:
                iVar11 = 0;
              }
              else {
                iVar15 = iVar12 * 0x10 + *(int *)(in_ECX[0xf] + 0x18);
                iVar11 = *(int *)(in_ECX[0x10] + iVar12 * 4);
                if ((iVar11 < 0) || (*(int *)(iVar15 + 8) <= iVar11)) goto LAB_00998bff;
                iVar11 = iVar11 * 0x6c + *(int *)(iVar15 + 4);
              }
              if (iVar11 != 0) {
                local_130 = 7;
                if (((byte)DAT_00c798e4 & 4) == 0) {
                  uStack_13c = 6;
                }
                else {
                  uStack_13c = 1;
                }
                local_140 = 0;
                uStack_138 = 7;
                uStack_134 = 1;
                local_a4 = 0;
                local_c4 = 0x3f800000;
                uStack_c0 = 0x3f800000;
                uStack_bc = 0x3f800000;
                uStack_b8 = 0x3f800000;
                local_a0 = 0;
                local_12c = local_118 + *(float *)(iVar11 + 0x10) + local_10c;
                local_9c = 0;
                local_b4 = 0;
                uStack_b0 = 0;
                uStack_ac = 0;
                uStack_a8 = 0;
                local_128 = local_114 + *(float *)(iVar11 + 0x14) + local_110;
                FUN_008f90e0(local_100,&local_12c,&DAT_00c3793c,&local_c4,&local_140);
              }
            }
            local_10c = local_10c + 16.0;
            local_110 = local_110 + 2.5;
            if (128.0 <= local_10c) {
              local_10c = local_10c - 132.0;
              local_110 = local_110 - 4.0;
            }
            local_104 = local_104 - 1;
          }
        }
LAB_00998f1b:
        iVar4 = iVar4 + 0x1c;
      } while (iVar4 != *(int *)(local_fc + 0x1df0));
    }
    if (in_ECX[0x4b] != 0) {
      if (in_ECX[0xf] == 0) {
        FUN_00a112c0(0x10,"AnimationData is NULL\n");
      }
      if (*(int *)(in_ECX[0xe] + 0x80) < 6) {
        FUN_00a112c0(0x10,"LayerId out of bounds\n");
      }
      iVar4 = in_ECX[0xf];
      if ((((iVar4 != 0) && (4 < *(int *)(in_ECX[0xe] + 0x80))) &&
          (iVar11 = *(int *)(iVar4 + 0x4c), -1 < iVar11)) && (iVar11 < *(int *)(iVar4 + 0x1c))) {
        iVar12 = iVar11 * 0x10 + *(int *)(iVar4 + 0x18);
        iVar4 = *(int *)(in_ECX[0x10] + iVar11 * 4);
        if (((-1 < iVar4) && (iVar4 < *(int *)(iVar12 + 8))) &&
           (iVar4 = iVar4 * 0x6c + *(int *)(iVar12 + 4), iVar4 != 0)) {
          local_12c = local_118 + *(float *)(iVar4 + 0x10);
          iVar11 = in_ECX[0x4b];
          local_a4 = 0;
          local_a0 = 0;
          local_9c = 0;
          local_c4 = 0x3f800000;
          uStack_c0 = 0x3f800000;
          uStack_bc = 0x3f800000;
          uStack_b8 = 0x3f800000;
          local_b4 = 0;
          uStack_b0 = 0;
          uStack_ac = 0;
          uStack_a8 = 0;
          local_128 = local_114 + *(float *)(iVar4 + 0x14);
          if (((iVar11 != 0) && (iVar4 = *(int *)(iVar11 + 0x160), iVar4 != 0)) &&
             (*(char *)(iVar4 + 0xef9) != '\0')) {
            FUN_0040a690(iVar4 + 0xe08,*(undefined4 *)(iVar11 + 100));
            FUN_004073d0(&local_c4);
            *(undefined4 *)(iVar4 + 0xe8c) = DAT_00c3793c;
            *(undefined4 *)(iVar4 + 0xe90) = DAT_00c37940;
            FUN_0040a0d0(&local_12c,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
    }
    iVar4 = DAT_00c71678;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      iVar11 = *(int *)(DAT_00c71678 + 0x1bb88);
      if (iVar11 == 0) {
        FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
        iVar11 = *(int *)(iVar4 + 0x1bb88);
      }
      FUN_009eb5b0(&local_f4,iVar11);
      uVar2 = local_e0;
      local_14 = 5;
      local_108 = &local_f4;
      if (0xf < local_e0) {
        local_108 = local_f4;
      }
      if ((in_ECX[0xf] != 0) &&
         (pfVar7 = (float *)FUN_0040ace0("SeedPos"), uVar16 = local_e4, pfVar7 != (float *)0x0)) {
        local_124 = DAT_00c78edc * 0.5 + pfVar7[1];
        local_100 = DAT_00c78dc4 * 0.5 + *pfVar7;
        sVar10 = 4;
        if (local_e4 < 4) {
          sVar10 = local_e4;
        }
        local_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c8 = 0;
        memcpy(&local_d4,local_108,sVar10);
        local_b4 = 0;
        uStack_b0 = 0xffff;
        uStack_ac = 0;
        uStack_a8 = 0x3f800000;
        local_a4 = 0xffffffff;
        local_a0 = 0;
        local_9c = 0;
        local_14._0_1_ = 6;
        FUN_00a0f550(0xff362f2d);
        local_100 = local_100 - 4.0;
        FUN_00a1af90(&local_d4,extraout_ECX,&local_b4);
        local_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c8 = 0;
        sVar10 = 4;
        if (uVar16 - 4 < 4) {
          sVar10 = uVar16 - 4;
        }
        memcpy(&local_d4,(void *)((int)local_108 + 5),sVar10);
        local_b4 = 0;
        uStack_b0 = 0xffff;
        uStack_ac = 0;
        uStack_a8 = 0x3f800000;
        local_a4 = 0xffffffff;
        local_a0 = 0;
        local_9c = 0;
        local_14 = CONCAT31(local_14._1_3_,7);
        FUN_00a0f550(0xff362f2d);
        FUN_00a1af90(&local_d4,extraout_ECX_00,&local_b4);
        uVar2 = local_e0;
      }
      if (0xf < uVar2) {
        uVar16 = uVar2 + 1;
        ppppppuVar9 = (undefined4 ******)local_f4;
        if (0xfff < uVar16) {
          ppppppuVar9 = (undefined4 ******)local_f4[-1];
          uVar16 = uVar2 + 0x24;
          if (0x1f < (uint)((int)local_f4 + (-4 - (int)ppppppuVar9))) {
LAB_0099978e:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppppuVar9,uVar16);
      }
    }
    else {
      ppppppuVar9 = (undefined4 ******)in_ECX[0x48];
      local_104 = 0;
      iVar4 = in_ECX[0x49] - (int)ppppppuVar9 >> 0x1f;
      if ((in_ECX[0x49] - (int)ppppppuVar9) / 0x38 + iVar4 != iVar4) {
        local_fc = 0;
        do {
          uVar2 = local_fc;
          if (0xdf < local_fc) {
            ExceptionList = local_1c;
            return;
          }
          local_120 = KAGE::System::UserProfileBase::vftable;
          local_108 = ppppppuVar9;
          local_11c = (float)FUN_00a23ae0();
          local_14 = 0;
          local_120 = KAGE::System::UserProfile::vftable;
          if (((local_11c != 0.0) &&
              (*(int *)((int)local_11c + 8) != 0 || *(int *)((int)local_11c + 0xc) != 0)) &&
             (*(int *)((int)local_11c + 0x14) == 0)) {
            FUN_00a23610();
          }
          local_14 = 1;
          cVar1 = (*(code *)local_120[5])();
          local_14 = 0xffffffff;
          local_120 = KAGE::System::UserProfileBase::vftable;
          if (cVar1 != '\0') {
            puVar6 = (undefined4 *)FUN_0040b430("DeedsMe");
            if (puVar6 == (undefined4 *)0x0) {
              FUN_00a112c0(4,"[warn] no layer named %s\n","DeedsMe");
            }
            else {
              FUN_0040a7e0(*(undefined4 *)*puVar6,local_104);
            }
          }
          local_104 = local_104 + 1;
          FUN_0041e420(local_68,0x40,"Player%d Text",local_104);
          if (in_ECX[0xf] == 0) {
            pfVar7 = (float *)0x0;
          }
          else {
            pfVar7 = (float *)FUN_0040ace0(local_68);
          }
          local_128 = local_114 + pfVar7[1];
          local_12c = local_118 + *pfVar7;
          local_f4 = (undefined4 ******)0x55ffff;
          local_ec = 0x3f800000;
          local_e8 = 0xffffffff;
          local_e4 = 0;
          local_e0 = 0;
          local_14 = 2;
          piVar5 = (int *)((int)ppppppuVar9 + uVar2 + 8);
          local_f8 = 1;
          local_f0 = 2;
          local_130 = 0;
          local_140 = 0x3e58d8d9;
          uStack_13c = 0x3e3cbcbd;
          uStack_138 = 0x3e34b4b5;
          uStack_134 = 0x3f800000;
          if (0xf < *(uint *)((int)ppppppuVar9 + uVar2 + 0x1c)) {
            piVar5 = (int *)*piVar5;
          }
          local_110 = local_128;
          FUN_00a1aec0(piVar5,&local_12c,&local_140,&local_f8);
          puVar6 = &DAT_00c78f08;
          local_128 = local_110 + 18.0;
          local_10c = 0.0;
          local_100 = 0.0;
          local_110 = local_128;
          do {
            if (2 < (int)local_10c) break;
            cVar1 = FUN_008ca1d0(*(undefined4 *)(local_fc + (int)local_108),
                                 *(undefined4 *)(local_fc + 4 + (int)local_108),local_100);
            if (cVar1 != '\0') {
              puVar13 = puVar6;
              if (0xf < (uint)puVar6[5]) {
                puVar13 = (undefined4 *)*puVar6;
              }
              pcVar8 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,puVar13);
              uStack_cc = 0;
              uStack_c8 = 0xf;
              local_dc[0] = (undefined4 ******)0x0;
              pcVar14 = pcVar8;
              do {
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar8,(int)pcVar14 - (int)(pcVar8 + 1));
              local_124 = (float)((uint)local_124 | 1);
              local_b4 = 1;
              uStack_b0 = 0xffff;
              uStack_ac = 0;
              uStack_a8 = 0x3f800000;
              local_a4 = 0xffffffff;
              local_a0 = 0;
              local_9c = 0;
              local_14._0_1_ = 4;
              ppppppuVar9 = local_dc;
              if (0xf < uStack_c8) {
                ppppppuVar9 = (undefined4 ******)local_dc[0];
              }
              local_130 = 0;
              local_140 = 0x3e58d8d9;
              uStack_13c = 0x3e3cbcbd;
              uStack_138 = 0x3e34b4b5;
              uStack_134 = 0x3f800000;
              FUN_00a1aec0(ppppppuVar9,&local_12c,&local_140,&local_b4);
              local_128 = local_110 + 15.0;
              local_10c = (float)((int)local_10c + 1);
              local_14 = CONCAT31(local_14._1_3_,2);
              local_110 = local_128;
              if (0xf < uStack_c8) {
                uVar2 = uStack_c8 + 1;
                ppppppuVar9 = (undefined4 ******)local_dc[0];
                if (0xfff < uVar2) {
                  ppppppuVar9 = (undefined4 ******)local_dc[0][-1];
                  uVar2 = uStack_c8 + 0x24;
                  if (0x1f < (uint)((int)local_dc[0] + (-4 - (int)ppppppuVar9))) goto LAB_0099978e;
                }
                FUN_00aef15c(ppppppuVar9,uVar2);
              }
            }
            puVar6 = puVar6 + 6;
            local_100 = (float)((int)local_100 + 1);
          } while ((int)puVar6 < 0xc79100);
          local_fc = local_fc + 0x38;
          local_14 = 0xffffffff;
          ppppppuVar9 = (undefined4 ******)in_ECX[0x48];
        } while (local_104 < (uint)((in_ECX[0x49] - (int)ppppppuVar9) / 0x38));
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

