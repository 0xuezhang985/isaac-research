/* Static decompiler output; not original source. Address 0x006a6f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a6f10(void)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 ******ppppppuVar10;
  undefined4 uVar11;
  int *piVar12;
  int in_ECX;
  uint *puVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  uint local_1f0;
  int local_1ec;
  undefined4 local_1dc;
  int local_1d8;
  int local_1d4;
  int *local_1cc;
  uint local_1c8;
  uint local_1c4;
  int local_1c0;
  uint *local_1bc;
  uint *local_1b8;
  uint *local_1b4;
  int local_1b0;
  char local_1a9;
  int local_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined8 local_198;
  undefined1 local_190 [24];
  uint local_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  undefined4 *****local_160 [4];
  int local_150;
  uint local_14c;
  uint local_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint local_138;
  uint uStack_134;
  uint local_130;
  undefined4 local_120;
  uint local_11c;
  undefined4 *****local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint *local_108;
  uint local_104;
  undefined4 *****local_100 [4];
  undefined4 local_f0;
  uint local_ec;
  int local_e8;
  undefined1 local_e3;
  undefined4 local_d8;
  uint local_d4;
  uint local_d0 [31];
  int local_54 [4];
  int local_44;
  undefined1 local_3c [16];
  int local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa2e9;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_1ec = in_ECX + 0x464;
  *(undefined2 *)(in_ECX + 0x462) = 0;
  iVar17 = 5;
  iVar15 = local_1ec;
  local_1b0 = in_ECX;
  local_24 = uVar7;
  do {
    if (*(char *)(iVar15 + 0x109) != '\0') {
      FUN_00407f10(uVar7);
    }
    iVar3 = DAT_00c7169c;
    iVar15 = iVar15 + 0x114;
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  iVar15 = *(int *)(local_1b0 + 0x2c);
  local_1c0 = iVar15;
  FUN_004288a0(&local_1dc,&local_1c0);
  iVar17 = local_1b0;
  if ((*(char *)(local_1d4 + 0xd) != '\0') ||
     (iVar8 = local_1d4, iVar15 < *(int *)(local_1d4 + 0x10))) {
    iVar8 = *(int *)(iVar3 + 0x2a514);
  }
  if ((iVar8 == *(int *)(iVar3 + 0x2a514)) ||
     (local_1cc = (int *)(iVar8 + 0x14), local_1cc == (int *)0x0)) {
    if ((iVar15 == 10) || (((iVar15 == 6 || (iVar15 == 1)) || (iVar15 == 2)))) {
      fVar19 = *(float *)(local_1b0 + 0x434) / 1.5;
    }
    else {
      fVar19 = *(float *)(local_1b0 + 0x434);
    }
    fVar20 = fVar19 * DAT_00c37940;
    *(float *)(local_1b0 + 0xe4) = fVar19 * DAT_00c3793c;
    *(float *)(local_1b0 + 0xe8) = fVar20;
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(local_1b0 + 0x7c) == 0) {
    local_14c = 0xf;
    local_150 = 0;
    local_160[0] = (undefined4 ******)0x0;
    iVar15 = 0;
  }
  else {
    FUN_0040cf50(*(int *)(local_1b0 + 0x7c));
    iVar15 = *(int *)(iVar17 + 0x7c);
  }
  local_1c0 = *(int *)(iVar17 + 0x88);
  if ((iVar15 == 0) || (local_1a9 = '\x01', *(char *)(iVar17 + 0x8c) == '\0')) {
    local_1a9 = '\0';
  }
  local_ec = 0xf;
  fVar19 = *(float *)(iVar17 + 0x434);
  if (0.5 < fVar19) {
    if (0.75 < fVar19) {
      bVar5 = 0x32;
      if (1.1 < fVar19) {
        bVar5 = 0x33;
      }
    }
    else {
      bVar5 = 0x31;
    }
    local_100[0] = (undefined4 *****)(uint)bVar5;
  }
  else {
    local_100[0] = (undefined4 ******)0x30;
  }
  local_1c4 = iVar17 + 0x48;
  *(float *)(iVar17 + 0xe4) = DAT_00c3793c;
  local_f0 = 1;
  *(float *)(iVar17 + 0xe8) = DAT_00c37940;
  local_138 = 0;
  uStack_134 = 0xf;
  local_148 = 0;
  local_14._0_1_ = 2;
  local_14._1_3_ = 0;
  _eh_vector_constructor_iterator_(local_d0,0x18,5,FUN_0040c380,thunk_FUN_0040d040);
  local_14._0_1_ = 3;
  _eh_vector_constructor_iterator_(local_54,0x18,2,FUN_0040c380,thunk_FUN_0040d040);
  local_14._0_1_ = 4;
  local_1f0 = 0;
  iVar15 = *local_1cc;
  iVar3 = local_1cc[1] - iVar15 >> 0x1f;
  if ((local_1cc[1] - iVar15) / 0xe0 + iVar3 != iVar3) {
    local_1bc = (uint *)(iVar17 + 0x438);
    do {
      piVar18 = (int *)(local_1f0 * 0xe0 + iVar15);
      piVar9 = (int *)FUN_00417170(piVar18);
      if (((*piVar9 == *piVar18) && (piVar9[1] == piVar18[1])) &&
         ((piVar9[2] == piVar18[2] &&
          (((piVar9[3] == piVar18[3] &&
            (piVar9 = (int *)FUN_00417170(piVar18 + 4), *piVar9 == 0 && piVar9[1] == 0)) &&
           (piVar9[2] == 0 && piVar9[3] == 0)))))) {
        if (piVar18[0xc] != 0) {
          local_1b8 = (uint *)(piVar18 + 8);
          puVar13 = (uint *)piVar18[0xc];
          if (0xf < (uint)piVar18[0xd]) {
            local_1b8 = (uint *)*local_1b8;
          }
          if (&DAT_0000000f < puVar13) {
            uVar7 = (uint)puVar13 | 0xf;
            if (0x7fffffff < uVar7) {
              uVar7 = 0x7fffffff;
            }
            local_118 = (undefined4 *****)FUN_0040cf00();
            memcpy(local_118,local_1b8,(size_t)((int)puVar13 + 1));
          }
          else {
            local_118 = (undefined4 *****)*local_1b8;
            uStack_114 = local_1b8[1];
            uStack_110 = local_1b8[2];
            uStack_10c = local_1b8[3];
            uVar7 = 0xf;
          }
          pppppuVar4 = local_118;
          local_14._0_1_ = 5;
          local_1b4 = (uint *)((int)puVar13 + -5);
          local_d4 = 0xf;
          local_e8 = 0;
          local_108 = puVar13;
          local_104 = uVar7;
          if (puVar13 < local_1b4) {
LAB_006a7eb2:
            local_e8 = 0;
            local_d4 = 0xf;
            local_d8 = 0;
            FUN_00499950();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          ppppppuVar10 = &local_118;
          if (0xf < uVar7) {
            ppppppuVar10 = (undefined4 ******)local_118;
          }
          local_d8 = 5;
          memmove(&local_e8,(undefined1 *)((int)local_1b4 + (int)ppppppuVar10),5);
          local_e3 = 0;
          local_14._0_1_ = 6;
          ppppppuVar10 = &local_118;
          if (0xf < uVar7) {
            ppppppuVar10 = (undefined4 ******)pppppuVar4;
          }
          local_120 = 0;
          local_11c = 0xf;
          local_130 = 0;
          FUN_0040ccd0(ppppppuVar10,local_1b4);
          local_14._0_1_ = 7;
          ppppppuVar10 = local_100;
          if (0xf < local_ec) {
            ppppppuVar10 = (undefined4 ******)local_100[0];
          }
          piVar9 = (int *)FUN_004997f0(ppppppuVar10,local_f0);
          local_1a8 = *piVar9;
          iStack_1a4 = piVar9[1];
          iStack_1a0 = piVar9[2];
          iStack_19c = piVar9[3];
          local_198 = *(undefined8 *)(piVar9 + 4);
          piVar9[4] = 0;
          piVar9[5] = 0xf;
          *(undefined1 *)piVar9 = 0;
          local_14._0_1_ = 8;
          FUN_00431070(local_1c0,&local_1a8,&local_e8);
          if (0xf < uStack_134) {
            uVar14 = uStack_134 + 1;
            uVar7 = local_148;
            if (0xfff < uVar14) {
              uVar7 = *(uint *)(local_148 - 4);
              uVar14 = uStack_134 + 0x24;
              if (0x1f < (local_148 - uVar7) - 4) goto LAB_006a7e25;
            }
            FUN_00aef15c(uVar7,uVar14);
          }
          local_148 = local_178;
          uStack_144 = uStack_174;
          uStack_140 = uStack_170;
          uStack_13c = uStack_16c;
          local_14._0_1_ = 7;
          local_138 = local_168;
          uStack_134 = uStack_164;
          if (0xf < local_198._4_4_) {
            uVar7 = local_198._4_4_ + 1;
            iVar15 = local_1a8;
            if (0xfff < uVar7) {
              iVar15 = *(int *)(local_1a8 + -4);
              uVar7 = local_198._4_4_ + 0x24;
              if (0x1f < (local_1a8 - iVar15) - 4U) goto LAB_006a7e25;
            }
            FUN_00aef15c(iVar15,uVar7);
          }
          local_14._0_1_ = 6;
          if (0xf < local_11c) {
            uVar14 = local_11c + 1;
            uVar7 = local_130;
            if (0xfff < uVar14) {
              uVar7 = *(uint *)(local_130 - 4);
              uVar14 = local_11c + 0x24;
              if (0x1f < (local_130 - uVar7) - 4) goto LAB_006a7e25;
            }
            FUN_00aef15c(uVar7,uVar14);
          }
          local_14._0_1_ = 5;
          local_120 = 0;
          local_11c = 0xf;
          local_130 = local_130 & 0xffffff00;
          if (0xf < local_d4) {
            uVar7 = local_d4 + 1;
            iVar15 = local_e8;
            if (0xfff < uVar7) {
              iVar15 = *(int *)(local_e8 + -4);
              uVar7 = local_d4 + 0x24;
              if (0x1f < (local_e8 - iVar15) - 4U) goto LAB_006a7e25;
            }
            FUN_00aef15c(iVar15,uVar7);
          }
          local_14._0_1_ = 4;
          if (0xf < local_104) {
            uVar7 = local_104 + 1;
            ppppppuVar10 = (undefined4 ******)local_118;
            if (0xfff < uVar7) {
              ppppppuVar10 = (undefined4 ******)local_118[-1];
              uVar7 = local_104 + 0x24;
              if (0x1f < (uint)((int)local_118 + (-4 - (int)ppppppuVar10))) goto LAB_006a7e25;
            }
            FUN_00aef15c(ppppppuVar10,uVar7);
          }
        }
        local_1b8 = local_d0;
        local_1c8 = 0;
        puVar13 = (uint *)(piVar18 + 0x13);
        do {
          puVar1 = (uint *)puVar13[-1];
          puVar16 = local_1b8;
          if (puVar1 != (uint *)0x0) {
            local_1b4 = puVar13 + -5;
            if (0xf < *puVar13) {
              local_1b4 = (uint *)*local_1b4;
            }
            if (&DAT_0000000f < puVar1) {
              uVar7 = (uint)puVar1 | 0xf;
              if (0x7fffffff < uVar7) {
                uVar7 = 0x7fffffff;
              }
              local_118 = (undefined4 *****)FUN_0040cf00();
              memcpy(local_118,local_1b4,(size_t)((int)puVar1 + 1));
            }
            else {
              local_118 = (undefined4 *****)*local_1b4;
              uStack_114 = local_1b4[1];
              uStack_110 = local_1b4[2];
              uStack_10c = local_1b4[3];
              uVar7 = 0xf;
            }
            local_14._0_1_ = 9;
            local_d4 = 0xf;
            local_e8 = 0;
            local_108 = puVar1;
            local_104 = uVar7;
            if (puVar1 < (uint *)((int)puVar1 + -5)) goto LAB_006a7eb2;
            ppppppuVar10 = &local_118;
            if (0xf < uVar7) {
              ppppppuVar10 = (undefined4 ******)local_118;
            }
            local_d8 = 5;
            memmove(&local_e8,(undefined1 *)((int)puVar1 + -5 + (int)ppppppuVar10),5);
            local_e3 = 0;
            local_14._0_1_ = 10;
            local_120 = 0;
            ppppppuVar10 = &local_118;
            if (0xf < uVar7) {
              ppppppuVar10 = (undefined4 ******)local_118;
            }
            local_11c = 0xf;
            local_130 = 0;
            FUN_0040ccd0(ppppppuVar10,(undefined1 *)((int)puVar1 + -5));
            local_14._0_1_ = 0xb;
            ppppppuVar10 = local_100;
            if (0xf < local_ec) {
              ppppppuVar10 = (undefined4 ******)local_100[0];
            }
            uVar11 = FUN_004997f0(ppppppuVar10,local_f0);
            FUN_00417100(uVar11);
            local_14 = CONCAT31(local_14._1_3_,0xc);
            FUN_00431070(local_1c0,local_190,&local_e8);
            puVar16 = local_1b8;
            if (local_1b8 != &local_178) {
              FUN_0040d040();
              uVar7 = local_178;
              local_178 = local_178 & 0xffffff00;
              *puVar16 = uVar7;
              puVar16[1] = uStack_174;
              puVar16[2] = uStack_170;
              puVar16[3] = uStack_16c;
              puVar16[4] = local_168;
              puVar16[5] = uStack_164;
              local_168 = 0;
              uStack_164 = 0xf;
            }
            FUN_0040d040();
            FUN_0040d040();
            local_14._0_1_ = 10;
            if (0xf < local_11c) {
              uVar14 = local_11c + 1;
              uVar7 = local_130;
              if (0xfff < uVar14) {
                uVar7 = *(uint *)(local_130 - 4);
                uVar14 = local_11c + 0x24;
                if (0x1f < (local_130 - uVar7) - 4) goto LAB_006a7e25;
              }
              FUN_00aef15c(uVar7,uVar14);
            }
            local_14._0_1_ = 9;
            local_120 = 0;
            local_11c = 0xf;
            local_130 = local_130 & 0xffffff00;
            if (0xf < local_d4) {
              uVar7 = local_d4 + 1;
              iVar15 = local_e8;
              if (0xfff < uVar7) {
                iVar15 = *(int *)(local_e8 + -4);
                uVar7 = local_d4 + 0x24;
                if (0x1f < (local_e8 - iVar15) - 4U) goto LAB_006a7e25;
              }
              FUN_00aef15c(iVar15,uVar7);
            }
            local_14._0_1_ = 4;
            if (0xf < local_104) {
              uVar7 = local_104 + 1;
              ppppppuVar10 = (undefined4 ******)local_118;
              if (0xfff < uVar7) {
                ppppppuVar10 = (undefined4 ******)local_118[-1];
                uVar7 = local_104 + 0x24;
                if (0x1f < (uint)((int)local_118 + (-4 - (int)ppppppuVar10))) goto LAB_006a7e25;
              }
              FUN_00aef15c(ppppppuVar10,uVar7);
            }
          }
          local_1c8 = local_1c8 + 1;
          puVar13 = puVar13 + 6;
          local_1b8 = puVar16 + 6;
        } while (local_1c8 < 5);
        piVar9 = local_54;
        piVar18 = piVar18 + 0x2c;
        local_1b4 = (uint *)0x2;
        do {
          if ((piVar18[4] != 0) && (piVar9 != piVar18)) {
            piVar12 = piVar18;
            if (0xf < (uint)piVar18[5]) {
              piVar12 = (int *)*piVar18;
            }
            FUN_0040ccd0(piVar12,piVar18[4]);
          }
          piVar18 = piVar18 + 6;
          piVar9 = piVar9 + 6;
          local_1b4 = (uint *)((int)local_1b4 + -1);
        } while (local_1b4 != (uint *)0x0);
      }
      local_1f0 = local_1f0 + 1;
      iVar15 = *local_1cc;
    } while (local_1f0 < (uint)((local_1cc[1] - iVar15) / 0xe0));
  }
  local_1dc = 0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_14._0_1_ = 0xd;
  if (local_44 == 0) {
LAB_006a794a:
    iVar15 = local_1d4;
    iVar17 = local_1d8;
    if (local_2c != 0) {
      if (local_1d8 == local_1d4) {
        FUN_006851f0(local_1d8,local_3c);
        iVar15 = local_1d4;
      }
      else {
        FUN_0040cf50(local_3c);
        local_1d8 = iVar17 + 0x18;
      }
    }
  }
  else {
    iVar15 = 0;
    if (local_2c != 0) {
      uVar11 = FUN_00694120(local_3c);
      local_14._0_1_ = 0xe;
      FUN_0042f2f0(0,uVar11);
      local_14._0_1_ = 0xd;
      FUN_0040d040();
      goto LAB_006a794a;
    }
  }
  iVar17 = local_1d8;
  if (local_44 != 0) {
    if (local_1d8 == iVar15) {
      FUN_006851f0(local_1d8,local_54);
    }
    else {
      FUN_0040cf50(local_54);
      local_1d8 = iVar17 + 0x18;
    }
  }
  if (local_138 != 0) {
    FUN_0040bd50(&local_148,0);
    iVar15 = local_1b0;
    uVar7 = 0;
    uVar11 = extraout_ECX;
    if (*(int *)(local_1b0 + 200) != 0) {
      do {
        piVar9 = (int *)FUN_0040b220(uVar7);
        if (*piVar9 == 0) {
          local_d8 = 0;
          local_d4 = 0xf;
          local_e8 = 0;
          FUN_0040ccd0(&DAT_00b1a4ec,0);
        }
        else {
          FUN_0040cf50(*piVar9 + 0x20);
        }
        local_14._0_1_ = 0xf;
        FUN_006a69e0(local_190,&local_e8,&local_1dc);
        local_14._0_1_ = 0x11;
        if (0xf < local_d4) {
          uVar14 = local_d4 + 1;
          iVar17 = local_e8;
          if (0xfff < uVar14) {
            iVar17 = *(int *)(local_e8 + -4);
            uVar14 = local_d4 + 0x24;
            if (0x1f < (local_e8 - iVar17) - 4U) goto LAB_006a7e25;
          }
          FUN_00aef15c(iVar17,uVar14);
        }
        FUN_0040bf30(uVar7,local_190);
        local_14._0_1_ = 0xd;
        FUN_0040d040();
        uVar7 = uVar7 + 1;
        uVar11 = extraout_ECX_00;
      } while (uVar7 < *(uint *)(iVar15 + 200));
    }
    FUN_0040c000(uVar11);
    iVar15 = FUN_0040b430("sparks");
    if (iVar15 != 0) {
      *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) | 1;
    }
  }
  puVar13 = local_d0;
  local_1c4 = 0;
  do {
    if (puVar13[4] != 0) {
      local_1bc = puVar13;
      FUN_0040bd50(puVar13,0);
      uVar7 = 0;
      iVar15 = local_1b0;
      iVar17 = extraout_ECX_01;
      if (*(int *)(local_1b0 + 0x4e4) != 0) {
        do {
          local_1cc = (int *)(iVar15 + 0x464);
          piVar9 = (int *)FUN_0040b220(uVar7);
          if (*piVar9 == 0) {
            local_d8 = 0;
            local_d4 = 0xf;
            local_e8 = 0;
            FUN_0040ccd0(&DAT_00b1a4ec,0);
          }
          else {
            FUN_0040cf50(*piVar9 + 0x20);
          }
          local_14._0_1_ = 0x12;
          FUN_006a69e0(local_190,&local_e8,&local_1dc);
          local_14._0_1_ = 0x14;
          if (0xf < local_d4) {
            uVar14 = local_d4 + 1;
            iVar15 = local_e8;
            if (0xfff < uVar14) {
              iVar15 = *(int *)(local_e8 + -4);
              uVar14 = local_d4 + 0x24;
              if (0x1f < (local_e8 - iVar15) - 4U) goto LAB_006a7e25;
            }
            FUN_00aef15c(iVar15,uVar14);
          }
          FUN_0040bf30(uVar7,local_190);
          local_14._0_1_ = 0xd;
          FUN_0040d040();
          uVar7 = uVar7 + 1;
          iVar15 = uVar7 * 0x114 + local_1b0;
          iVar17 = local_1b0;
          puVar13 = local_1bc;
        } while (uVar7 < *(uint *)(iVar15 + 0x4e4));
      }
      FUN_0040c000(iVar17);
      piVar9 = (int *)(local_1ec + 0x18);
      if (0xf < *(uint *)(local_1ec + 0x2c)) {
        piVar9 = (int *)*piVar9;
      }
      cVar6 = FUN_0040a5d0(piVar9,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(local_1ec + 0x44) = 1;
      }
      *(undefined1 *)(local_1b0 + 0x462) = 1;
    }
    local_1c4 = local_1c4 + 1;
    puVar13 = puVar13 + 6;
    local_1ec = local_1ec + 0x114;
  } while (local_1c4 < 5);
  local_1bc = puVar13;
  if (local_150 != 0) {
    if (local_1a9 == '\0') {
      ppppppuVar10 = local_160;
      if (0xf < local_14c) {
        ppppppuVar10 = (undefined4 ******)local_160[0];
      }
      cVar6 = FUN_0040a5d0(ppppppuVar10,1);
      if (((cVar6 != '\0') && (*(int *)(local_1b0 + 0x7c) != 0)) &&
         (FUN_00408e00(), *(int *)(local_1b0 + 0x7c) != 0)) {
        *(undefined1 *)(local_1b0 + 0x8c) = 0;
      }
    }
    else {
      ppppppuVar10 = local_160;
      if (0xf < local_14c) {
        ppppppuVar10 = (undefined4 ******)local_160[0];
      }
      cVar6 = FUN_0040a5d0(ppppppuVar10,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(local_1b0 + 0x8c) = 1;
      }
      if (*(int *)(local_1b0 + 0x7c) != 0) {
        FUN_00408e00();
      }
    }
  }
  FUN_004147f0();
  local_14._0_1_ = 3;
  _eh_vector_destructor_iterator_(local_54,0x18,2,thunk_FUN_0040d040);
  local_14._0_1_ = 2;
  _eh_vector_destructor_iterator_(local_d0,0x18,5,thunk_FUN_0040d040);
  if (0xf < uStack_134) {
    uVar14 = uStack_134 + 1;
    uVar7 = local_148;
    if (0xfff < uVar14) {
      uVar7 = *(uint *)(local_148 - 4);
      uVar14 = uStack_134 + 0x24;
      if (0x1f < (local_148 - uVar7) - 4) goto LAB_006a7e25;
    }
    FUN_00aef15c(uVar7,uVar14);
  }
  local_138 = 0;
  uStack_134 = 0xf;
  local_148 = local_148 & 0xffffff00;
  if (0xf < local_ec) {
    uVar7 = local_ec + 1;
    ppppppuVar10 = (undefined4 ******)local_100[0];
    if (0xfff < uVar7) {
      ppppppuVar10 = (undefined4 ******)local_100[0][-1];
      uVar7 = local_ec + 0x24;
      if (0x1f < (uint)((int)local_100[0] + (-4 - (int)ppppppuVar10))) goto LAB_006a7e25;
    }
    FUN_00aef15c(ppppppuVar10,uVar7);
  }
  if (0xf < local_14c) {
    uVar7 = local_14c + 1;
    ppppppuVar10 = (undefined4 ******)local_160[0];
    if (0xfff < uVar7) {
      ppppppuVar10 = (undefined4 ******)local_160[0][-1];
      uVar7 = local_14c + 0x24;
      if (0x1f < (uint)((int)local_160[0] + (-4 - (int)ppppppuVar10))) {
LAB_006a7e25:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppppuVar10,uVar7);
  }
  ExceptionList = local_1c;
  return;
}

