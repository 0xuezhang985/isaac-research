/* Static decompiler output; not original source. Address 0x0064aab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0064aab0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  undefined1 uVar5;
  uint *puVar6;
  char cVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int ******ppppppiVar11;
  int iVar12;
  char ******ppppppcVar13;
  uint *puVar14;
  char ******ppppppcVar15;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  uint *extraout_ECX_02;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  uint *puVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int *piStack_124;
  int *piStack_120;
  uint uStack_11c;
  undefined4 local_114;
  undefined8 local_110;
  uint local_104;
  uint *local_100;
  int local_fc;
  int *local_f8;
  int *piStack_f4;
  uint local_f0;
  uint *local_ec;
  int local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint local_90;
  int *piStack_8c;
  uint local_88;
  char *****local_84;
  int *piStack_80;
  int *piStack_7c;
  uint uStack_78;
  undefined8 local_74;
  int *****local_6c [4];
  int local_5c;
  uint local_58;
  char *****local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af7351;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar22 = 0;
  local_114 = param_2;
  local_e8 = param_3;
  local_e4 = 0;
  local_104 = 0;
  FUN_0067f580(0x26,local_24);
  local_74 = 0xf00000000;
  local_84 = (char *****)0x0;
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  local_100 = (uint *)0x0;
  local_fc = 0;
  local_100 = (uint *)FUN_00a0f4c0(0x2c);
  *local_100 = (uint)local_100;
  local_100[1] = (uint)local_100;
  local_100[2] = (uint)local_100;
  *(undefined2 *)(local_100 + 3) = 0x101;
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = (int *****)0x0;
  local_14._0_1_ = 3;
  uVar5 = (undefined1)local_14;
  local_14._0_1_ = 3;
  local_ec = (uint *)0x0;
  puVar14 = (uint *)((int)piStack_f4 - (int)local_f8);
  iVar23 = local_e8;
  if ((int)puVar14 / 0x18 + ((int)puVar14 >> 0x1f) != (int)puVar14 >> 0x1f) {
    local_110 = local_110 & 0xffffffff;
    do {
      pcVar19 = (char *)((int)local_f8 + uVar22);
      if (0xf < *(uint *)(pcVar19 + 0x14)) {
        pcVar19 = *(char **)pcVar19;
      }
      pcVar8 = strstr(pcVar19,"anm2=");
      if (pcVar8 == pcVar19) {
        puVar9 = (undefined4 *)((int)local_f8 + uVar22);
        if (0xf < (uint)puVar9[5]) {
          puVar9 = (undefined4 *)*puVar9;
        }
        FUN_0040cf50(DAT_00c7169c + 0x2a454);
        local_e4 = local_e4 | 2;
        local_14._0_1_ = 4;
        pcVar19 = (char *)((int)puVar9 + 5);
        do {
          cVar7 = *pcVar19;
          pcVar19 = pcVar19 + 1;
        } while (cVar7 != '\0');
        puVar9 = (undefined4 *)
                 FUN_004997f0((char *)((int)puVar9 + 5),(int)pcVar19 - (int)((int)puVar9 + 6));
        local_e4 = local_e4 | 4;
        ppppppcVar13 = (char ******)*puVar9;
        piStack_124 = (int *)puVar9[1];
        piStack_120 = (int *)puVar9[2];
        uStack_11c = puVar9[3];
        local_110 = *(ulonglong *)(puVar9 + 4);
        puVar9[4] = 0;
        puVar9[5] = 0xf;
        *(undefined1 *)puVar9 = 0;
        if (0xf < local_74._4_4_) {
          uVar16 = local_74._4_4_ + 1;
          ppppppcVar15 = (char ******)local_84;
          if (0xfff < uVar16) {
            ppppppcVar15 = (char ******)local_84[-1];
            uVar16 = local_74._4_4_ + 0x24;
            uVar5 = (undefined1)local_14;
            if ((char *)0x1f < (char *)((int)local_84 + (-4 - (int)ppppppcVar15)))
            goto LAB_0064b07d;
          }
          FUN_00aef15c(ppppppcVar15,uVar16);
        }
        local_14._0_1_ = 3;
        local_74 = local_110;
        local_84 = (char *****)ppppppcVar13;
        piStack_80 = piStack_124;
        piStack_7c = piStack_120;
        uStack_78 = uStack_11c;
        if (0xf < local_b4) {
          uVar17 = local_b4 + 1;
          uVar16 = local_c8;
          if (0xfff < uVar17) {
            uVar16 = *(uint *)(local_c8 - 4);
            uVar17 = local_b4 + 0x24;
            uVar5 = (undefined1)local_14;
            if (0x1f < (local_c8 - uVar16) - 4) goto LAB_0064b07d;
          }
          FUN_00aef15c(uVar16,uVar17);
        }
        local_b8 = 0;
        local_b4 = 0xf;
        local_c8 = local_c8 & 0xffffff00;
      }
      else {
        pcVar19 = (char *)((int)local_f8 + uVar22);
        if (0xf < *(uint *)(pcVar19 + 0x14)) {
          pcVar19 = *(char **)pcVar19;
        }
        pcVar8 = strstr(pcVar19,"spritesheet=");
        if (pcVar8 == pcVar19) {
          puVar9 = (undefined4 *)((int)local_f8 + uVar22);
          if (0xf < (uint)puVar9[5]) {
            puVar9 = (undefined4 *)*puVar9;
          }
          pcVar19 = (char *)(puVar9 + 3);
          pcVar8 = strchr(pcVar19,0x2d);
          if (pcVar8 != (char *)0x0) {
            local_44 = 0;
            local_40 = 0xf;
            local_54[0] = (char *****)0x0;
            FUN_0040ccd0(pcVar19,(int)pcVar8 - (int)pcVar19);
            local_14._0_1_ = 5;
            local_2c = 0;
            local_28 = 0xf;
            local_3c[0] = (char *****)0x0;
            pcVar19 = pcVar8 + 1;
            do {
              cVar7 = *pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (cVar7 != '\0');
            FUN_0040ccd0(pcVar8 + 1,(int)pcVar19 - (int)(pcVar8 + 2));
            local_14._0_1_ = 6;
            ppppppcVar13 = local_54;
            if (0xf < local_40) {
              ppppppcVar13 = (char ******)local_54[0];
            }
            local_104 = atoi((char *)ppppppcVar13);
            FUN_0040cf50(DAT_00c7169c + 0x2a454);
            uVar22 = local_e4;
            local_14._0_1_ = 7;
            ppppppcVar13 = local_3c;
            if (0xf < local_28) {
              ppppppcVar13 = (char ******)local_3c[0];
            }
            puVar14 = (uint *)FUN_004997f0(ppppppcVar13,local_2c);
            local_e4 = uVar22 | 0x18;
            uVar22 = *puVar14;
            uVar16 = puVar14[1];
            uVar17 = puVar14[2];
            uVar2 = puVar14[3];
            piStack_120 = (int *)puVar14[4];
            uStack_11c = puVar14[5];
            puVar14[4] = 0;
            puVar14[5] = 0xf;
            *(undefined1 *)puVar14 = 0;
            local_14 = CONCAT31(local_14._1_3_,8);
            uStack_9c = uVar22;
            uStack_98 = uVar16;
            uStack_94 = uVar17;
            local_90 = uVar2;
            piStack_8c = piStack_120;
            local_88 = uStack_11c;
            puVar14 = (uint *)FUN_006518d0(&local_104);
            uVar18 = local_88;
            if (puVar14 != &uStack_9c) {
              FUN_0040d040();
              uStack_9c = uStack_9c & 0xffffff00;
              *puVar14 = uVar22;
              puVar14[1] = uVar16;
              puVar14[2] = uVar17;
              puVar14[3] = uVar2;
              puVar14[4] = (uint)piStack_120;
              puVar14[5] = uStack_11c;
              uVar18 = 0xf;
            }
            local_14._0_1_ = 7;
            if (0xf < uVar18) {
              uVar16 = uVar18 + 1;
              uVar22 = uStack_9c;
              if (0xfff < uVar16) {
                uVar22 = *(uint *)(uStack_9c - 4);
                uVar16 = uVar18 + 0x24;
                uVar5 = (undefined1)local_14;
                if (0x1f < (uStack_9c - uVar22) - 4) goto LAB_0064b07d;
              }
              FUN_00aef15c(uVar22,uVar16);
            }
            local_14._0_1_ = 6;
            if (0xf < local_cc) {
              uVar16 = local_cc + 1;
              uVar22 = local_e0;
              if (0xfff < uVar16) {
                uVar22 = *(uint *)(local_e0 - 4);
                uVar16 = local_cc + 0x24;
                uVar5 = (undefined1)local_14;
                if (0x1f < (local_e0 - uVar22) - 4) goto LAB_0064b07d;
              }
              FUN_00aef15c(uVar22,uVar16);
            }
            local_14._0_1_ = 5;
            local_d0 = 0;
            local_cc = 0xf;
            local_e0 = local_e0 & 0xffffff00;
            if (0xf < local_28) {
              uVar22 = local_28 + 1;
              ppppppcVar13 = (char ******)local_3c[0];
              if (0xfff < uVar22) {
                ppppppcVar13 = (char ******)local_3c[0][-1];
                uVar22 = local_28 + 0x24;
                uVar5 = (undefined1)local_14;
                if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppppcVar13)))
                goto LAB_0064b07d;
              }
              FUN_00aef15c(ppppppcVar13,uVar22);
            }
            local_14._0_1_ = 3;
            if (0xf < local_40) {
              uVar22 = local_40 + 1;
              ppppppcVar13 = (char ******)local_54[0];
              if (0xfff < uVar22) {
                ppppppcVar13 = (char ******)local_54[0][-1];
                uVar22 = local_40 + 0x24;
                uVar5 = (undefined1)local_14;
                if ((char *)0x1f < (char *)((int)local_54[0] + (-4 - (int)ppppppcVar13)))
                goto LAB_0064b07d;
              }
              FUN_00aef15c(ppppppcVar13,uVar22);
            }
            local_44 = 0;
            local_40 = 0xf;
            local_54[0] = (char *****)((uint)local_54[0] & 0xffffff00);
          }
          uVar22 = local_110._4_4_;
        }
        else {
          pcVar19 = (char *)((int)local_f8 + uVar22);
          if (0xf < *(uint *)(pcVar19 + 0x14)) {
            pcVar19 = *(char **)pcVar19;
          }
          pcVar8 = strstr(pcVar19,"animation=");
          if (pcVar8 == pcVar19) {
            puVar9 = (undefined4 *)((int)local_f8 + uVar22);
            if (0xf < (uint)puVar9[5]) {
              puVar9 = (undefined4 *)*puVar9;
            }
            pcVar19 = (char *)((int)puVar9 + 10);
            do {
              cVar7 = *pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (cVar7 != '\0');
            FUN_0040ccd0((char *)((int)puVar9 + 10),(int)pcVar19 - (int)((int)puVar9 + 0xb));
          }
        }
      }
      uVar22 = uVar22 + 0x18;
      puVar14 = (uint *)((int)local_ec + 1);
      local_110 = CONCAT44(uVar22,(undefined4)local_110);
      local_ec = puVar14;
    } while (puVar14 < (uint *)(((int)piStack_f4 - (int)local_f8) / 0x18));
    iVar23 = local_e8;
    uVar22 = local_e4;
    uVar5 = (undefined1)local_14;
    if ((int)local_74 != 0) {
      ppppppcVar13 = &local_84;
      if (0xf < local_74._4_4_) {
        ppppppcVar13 = (char ******)local_84;
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *****)0x0;
      ppppppcVar15 = ppppppcVar13;
      do {
        cVar7 = *(char *)ppppppcVar15;
        ppppppcVar15 = (char ******)((int)ppppppcVar15 + 1);
      } while (cVar7 != '\0');
      FUN_0040ccd0(ppppppcVar13,(int)ppppppcVar15 - (int)((int)ppppppcVar13 + 1));
      iVar23 = local_e8;
      local_14._0_1_ = 9;
      FUN_0040bd50(local_3c,1);
      local_14._0_1_ = 3;
      puVar14 = extraout_ECX;
      if (0xf < local_28) {
        uVar22 = local_28 + 1;
        ppppppcVar13 = (char ******)local_3c[0];
        if (0xfff < uVar22) {
          ppppppcVar13 = (char ******)local_3c[0][-1];
          uVar22 = local_28 + 0x24;
          uVar5 = (undefined1)local_14;
          if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppppcVar13)))
          goto LAB_0064b07d;
        }
        FUN_00aef15c(ppppppcVar13,uVar22);
        puVar14 = extraout_ECX_00;
      }
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *****)((uint)local_3c[0] & 0xffffff00);
      uVar22 = local_e4;
      uVar5 = (undefined1)local_14;
    }
  }
  local_14._0_1_ = uVar5;
  if (*(char *)(iVar23 + 0x109) != '\0') {
    if (local_fc != 0) {
      puVar20 = (uint *)*local_100;
      if (puVar20 != local_100) {
        do {
          uVar10 = FUN_008f5ad0(&uStack_9c,puVar20 + 5);
          local_14._0_1_ = 10;
          FUN_0040bf30(puVar20[4],uVar10);
          local_14._0_1_ = 3;
          uVar5 = (undefined1)local_14;
          local_14._0_1_ = 3;
          puVar14 = extraout_ECX_01;
          if (0xf < local_88) {
            uVar17 = local_88 + 1;
            uVar16 = uStack_9c;
            if (0xfff < uVar17) {
              uVar16 = *(uint *)(uStack_9c - 4);
              uVar17 = local_88 + 0x24;
              if (0x1f < (uStack_9c - uVar16) - 4) goto LAB_0064b07d;
            }
            FUN_00aef15c(uVar16,uVar17);
            puVar14 = extraout_ECX_02;
          }
          puVar1 = (uint *)puVar20[2];
          if (*(char *)((int)puVar1 + 0xd) == '\0') {
            cVar7 = *(char *)((int)*puVar1 + 0xd);
            puVar20 = puVar1;
            puVar14 = (uint *)*puVar1;
            while (cVar7 == '\0') {
              cVar7 = *(char *)((int)*puVar14 + 0xd);
              puVar20 = puVar14;
              puVar14 = (uint *)*puVar14;
            }
          }
          else {
            cVar7 = *(char *)((int)puVar20[1] + 0xd);
            puVar6 = (uint *)puVar20[1];
            puVar1 = puVar20;
            while ((puVar20 = puVar6, cVar7 == '\0' && (puVar1 == (uint *)puVar20[2]))) {
              cVar7 = *(char *)((int)puVar20[1] + 0xd);
              puVar6 = (uint *)puVar20[1];
              puVar1 = puVar20;
            }
          }
        } while (puVar20 != local_100);
      }
      iVar23 = local_e8;
      FUN_0040c000(puVar14);
    }
    if (local_5c == 0) {
      ppppppiVar11 = (int ******)(iVar23 + 0x18);
      if (0xf < *(uint *)(iVar23 + 0x2c)) {
        ppppppiVar11 = *(int *******)(iVar23 + 0x18);
      }
    }
    else {
      ppppppiVar11 = local_6c;
      if (0xf < local_58) {
        ppppppiVar11 = (int ******)local_6c[0];
      }
    }
    cVar7 = FUN_0040a5d0(ppppppiVar11,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar23 + 0x44) = 1;
    }
    local_14._0_1_ = 0xb;
    local_104 = uVar22 | 0x20;
    piStack_124 = (int *)0x0;
    piStack_120 = (int *)0x0;
    uStack_11c = 0;
    FUN_0067f420(&piStack_124);
    piVar4 = piStack_f4;
    piVar21 = local_f8;
    if (local_f8 != (int *)0x0) {
      for (; uVar5 = (undefined1)local_14, piVar21 != piVar4; piVar21 = piVar21 + 6) {
        uVar22 = piVar21[5];
        if (0xf < uVar22) {
          iVar23 = *piVar21;
          uVar16 = uVar22 + 1;
          iVar12 = iVar23;
          if (0xfff < uVar16) {
            iVar12 = *(int *)(iVar23 + -4);
            uVar16 = uVar22 + 0x24;
            if (0x1f < (iVar23 - iVar12) - 4U) goto LAB_0064b07d;
          }
          FUN_00aef15c(iVar12,uVar16);
        }
        piVar21[4] = 0;
        piVar21[5] = 0xf;
        *(undefined1 *)piVar21 = 0;
      }
      uVar22 = ((int)(local_f0 - (int)local_f8) / 0x18) * 0x18;
      piVar21 = local_f8;
      if (0xfff < uVar22) {
        piVar21 = (int *)local_f8[-1];
        uVar22 = uVar22 + 0x23;
        if ((undefined1 *)0x1f < (undefined1 *)((int)local_f8 + (-4 - (int)piVar21)))
        goto LAB_0064b07d;
      }
      FUN_00aef15c(piVar21,uVar22);
    }
    local_f0 = uStack_11c;
    local_14._0_1_ = 3;
    local_ec = (uint *)0x0;
    local_f8 = piStack_124;
    piStack_f4 = piStack_120;
    iVar23 = (int)piStack_120 - (int)piStack_124 >> 0x1f;
    if (((int)piStack_120 - (int)piStack_124) / 0x18 + iVar23 != iVar23) {
      iVar23 = 0;
      local_110 = local_110 & 0xffffffff;
      do {
        pcVar19 = (char *)((int)local_f8 + iVar23);
        if (0xf < *(uint *)(pcVar19 + 0x14)) {
          pcVar19 = *(char **)pcVar19;
        }
        pcVar8 = strchr(pcVar19,0x2d);
        if (pcVar8 != (char *)0x0) {
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (char *****)0x0;
          FUN_0040ccd0(pcVar19,(int)pcVar8 - (int)pcVar19);
          local_14._0_1_ = 0xc;
          local_44 = 0;
          local_40 = 0xf;
          local_54[0] = (char *****)0x0;
          pcVar19 = pcVar8 + 1;
          do {
            cVar7 = *pcVar19;
            pcVar19 = pcVar19 + 1;
          } while (cVar7 != '\0');
          FUN_0040ccd0(pcVar8 + 1,(int)pcVar19 - (int)(pcVar8 + 2));
          local_14 = CONCAT31(local_14._1_3_,0xd);
          ppppppcVar13 = local_3c;
          if (0xf < local_28) {
            ppppppcVar13 = (char ******)local_3c[0];
          }
          iVar23 = atoi((char *)ppppppcVar13);
          if ((iVar23 < 0) || (*(int *)(local_e8 + 0x80) <= iVar23)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          if (bVar3) {
            FUN_00724790(DAT_00c7169c + 0x2a480);
            iVar23 = FUN_0040b220(iVar23);
            if ((undefined4 *)(iVar23 + 0x48) != &local_b0) {
              *(undefined4 *)(iVar23 + 0x48) = local_b0;
              *(undefined4 *)(iVar23 + 0x4c) = uStack_ac;
              *(undefined4 *)(iVar23 + 0x50) = uStack_a8;
              *(undefined4 *)(iVar23 + 0x54) = uStack_a4;
              *(undefined4 *)(iVar23 + 0x58) = local_a0;
              *(uint *)(iVar23 + 0x5c) = uStack_9c;
              *(uint *)(iVar23 + 0x60) = uStack_98;
              *(uint *)(iVar23 + 100) = uStack_94;
              *(uint *)(iVar23 + 0x68) = local_90;
              *(int **)(iVar23 + 0x6c) = piStack_8c;
              *(uint *)(iVar23 + 0x70) = local_88;
            }
          }
          local_14._0_1_ = 0xc;
          if (0xf < local_40) {
            uVar22 = local_40 + 1;
            ppppppcVar13 = (char ******)local_54[0];
            if (0xfff < uVar22) {
              ppppppcVar13 = (char ******)local_54[0][-1];
              uVar22 = local_40 + 0x24;
              uVar5 = (undefined1)local_14;
              if ((char *)0x1f < (char *)((int)local_54[0] + (-4 - (int)ppppppcVar13)))
              goto LAB_0064b07d;
            }
            FUN_00aef15c(ppppppcVar13,uVar22);
          }
          local_14._0_1_ = 3;
          if (0xf < local_28) {
            uVar22 = local_28 + 1;
            ppppppcVar13 = (char ******)local_3c[0];
            if (0xfff < uVar22) {
              ppppppcVar13 = (char ******)local_3c[0][-1];
              uVar22 = local_28 + 0x24;
              uVar5 = (undefined1)local_14;
              if ((char *)0x1f < (char *)((int)local_3c[0] + (-4 - (int)ppppppcVar13)))
              goto LAB_0064b07d;
            }
            FUN_00aef15c(ppppppcVar13,uVar22);
          }
        }
        local_ec = (uint *)((int)local_ec + 1);
        iVar23 = local_110._4_4_ + 0x18;
        local_110 = CONCAT44(iVar23,(undefined4)local_110);
      } while (local_ec < (uint *)(((int)piStack_f4 - (int)local_f8) / 0x18));
    }
  }
  if (0xf < local_58) {
    uVar22 = local_58 + 1;
    ppppppiVar11 = (int ******)local_6c[0];
    if (0xfff < uVar22) {
      ppppppiVar11 = (int ******)local_6c[0][-1];
      uVar22 = local_58 + 0x24;
      uVar5 = (undefined1)local_14;
      if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)ppppppiVar11))) goto LAB_0064b07d;
    }
    FUN_00aef15c(ppppppiVar11,uVar22);
  }
  local_5c = 0;
  local_58 = 0xf;
  local_6c[0] = (int *****)((uint)local_6c[0] & 0xffffff00);
  FUN_00652780(&local_100,local_100[1]);
  FUN_00aef15c(local_100,0x2c);
  if (0xf < local_74._4_4_) {
    uVar22 = local_74._4_4_ + 1;
    ppppppcVar13 = (char ******)local_84;
    if (0xfff < uVar22) {
      ppppppcVar13 = (char ******)local_84[-1];
      uVar22 = local_74._4_4_ + 0x24;
      uVar5 = (undefined1)local_14;
      if ((char *)0x1f < (char *)((int)local_84 + (-4 - (int)ppppppcVar13))) {
LAB_0064b07d:
        local_14._0_1_ = uVar5;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppppcVar13,uVar22);
  }
  piVar4 = piStack_f4;
  piVar21 = local_f8;
  if (local_f8 != (int *)0x0) {
    for (; piVar21 != piVar4; piVar21 = piVar21 + 6) {
      uVar22 = piVar21[5];
      if (0xf < uVar22) {
        iVar23 = *piVar21;
        uVar16 = uVar22 + 1;
        iVar12 = iVar23;
        if (0xfff < uVar16) {
          iVar12 = *(int *)(iVar23 + -4);
          uVar16 = uVar22 + 0x24;
          uVar5 = (undefined1)local_14;
          if (0x1f < (iVar23 - iVar12) - 4U) goto LAB_0064b07d;
        }
        FUN_00aef15c(iVar12,uVar16);
      }
      piVar21[4] = 0;
      piVar21[5] = 0xf;
      *(undefined1 *)piVar21 = 0;
    }
    deallocate(local_f8,(int)(local_f0 - (int)local_f8) / 0x18);
  }
  ExceptionList = local_1c;
  return;
}

