/* Static decompiler output; not original source. Address 0x0071fef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071fef0(void)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined3 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  char ******ppppppcVar14;
  int *piVar15;
  int iVar16;
  int in_ECX;
  uint uVar17;
  char *pcVar18;
  undefined3 extraout_var;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 uVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  char local_68 [4];
  int local_64;
  uint local_5c;
  float local_58;
  uint local_54;
  int local_50;
  float local_4c;
  char *local_48;
  float local_44;
  float local_40;
  int *local_3c;
  char local_35;
  int *local_34;
  char local_2d;
  char *****local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar15 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afccc9;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_54 = 0;
  *(int *)(in_ECX + 0x154) = *(int *)(in_ECX + 0x154) + 1;
  local_4c = (float)(*(int *)(in_ECX + 0x24) % *(int *)(piVar15[0x60c0] + 0xc)) * 40.0 + 40.0;
  local_48 = (char *)((float)(*(int *)(in_ECX + 0x24) / *(int *)(piVar15[0x60c0] + 0xc)) * 40.0 +
                     120.0);
  local_50 = in_ECX;
  local_14 = uVar6;
  local_44 = (float)FUN_00703ab0(&local_4c,1,0,0);
  local_34._0_1_ = false;
  local_40 = 1e+09;
  iVar7 = DAT_00c71678[0x60c0];
  local_58 = 21.0;
  if ((((*(int *)(iVar7 + 8) == 5) &&
       (piVar15 = *(int **)(*(int *)(iVar7 + 4) + 0x10), *piVar15 == 0)) && (piVar15[4] == 0x58)) &&
     (*(int *)(in_ECX + 0x18) != 1)) {
    local_35 = '\x01';
    local_58 = 34.0;
  }
  else {
    local_35 = '\0';
  }
  iVar16 = *(int *)(in_ECX + 0x24);
  if (local_44 == 0.0) {
    local_3c = *(int **)(iVar7 + 0xc);
  }
  else {
    local_3c = *(int **)(iVar7 + 0xc);
    fVar21 = ((float)(iVar16 / (int)local_3c) * 40.0 + 120.0) - *(float *)((int)local_44 + 0x340);
    fVar22 = ((float)(iVar16 % (int)local_3c) * 40.0 + 40.0) - *(float *)((int)local_44 + 0x33c);
    fVar21 = fVar21 * fVar21 + fVar22 * fVar22;
    local_34._1_3_ = extraout_var;
    FUN_00435a50(uVar6);
    local_34._0_1_ = fVar21 < 50.0;
    local_40 = fVar21;
  }
  local_34._1_3_ = 0;
  if (((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
      (1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2))) &&
     ((*(int *)(in_ECX + 0x10) < 2 && ((*(int *)(iVar7 + 8) == 5 && (local_35 == '\0')))))) {
    local_34._1_3_ = (undefined3)((uint)in_ECX >> 8);
    if (((bool)(char)local_34 == false) && (0x95 < *(uint *)(in_ECX + 0x154))) {
      local_34._0_1_ = false;
    }
    else {
      local_34._0_1_ = true;
    }
  }
  uVar4 = local_34._1_3_;
  bVar20 = (bool)(char)local_34;
  local_4c = (float)(iVar16 % (int)local_3c) * 40.0 + 40.0;
  local_48 = (char *)((float)(iVar16 / (int)local_3c) * 40.0 + 120.0);
  FUN_0041a790(local_68,&local_4c,1);
  uVar6 = 0;
  local_8 = 0;
  if (local_5c != 0) {
    do {
      local_34._1_3_ = uVar4;
      local_34._0_1_ = bVar20;
      if ((bool)(char)local_34 != false) break;
      iVar7 = *(int *)(local_64 + uVar6 * 4);
      if (*(int *)(iVar7 + 0x28) == 3) {
        local_34._0_1_ = false;
        local_34._1_3_ = 0;
        if (*(int *)(iVar7 + 0x2c) == 900) {
          local_34._0_1_ = true;
          local_34._1_3_ = 0;
        }
      }
      uVar6 = uVar6 + 1;
      bVar20 = (bool)(char)local_34;
      uVar4 = local_34._1_3_;
    } while (uVar6 < local_5c);
  }
  if ((((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) &&
      (iVar7 = FUN_009be080(0x226,DAT_00c71678 + 0x6eaa,1), iVar7 != 0)) &&
     (*(int *)(DAT_00c71678[0x60c0] + 8) != 3)) {
    iVar7 = *DAT_00c71678;
    uVar6 = DAT_00c71678[0x9954];
    uVar17 = DAT_00c71678[3];
    uVar8 = FUN_006f9400();
    uVar9 = FUN_006f95a0();
    piVar15 = DAT_00c71678;
    iVar16 = iVar7 + 1;
    if ((~uVar9 & (uVar8 | uVar6 | uVar17) & 2) == 0) {
      iVar16 = iVar7;
    }
    if (iVar16 == 6) {
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
         (FUN_00aef29d(), DAT_00c8108c == -1)) {
        local_8._0_1_ = 1;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_00aef253(&DAT_00c8108c);
      }
      puVar10 = &DAT_00c810d4;
      if ((uint)piVar15[0x60c3] < 3) {
        puVar10 = (uint *)(piVar15 + 0x5be8);
      }
      if ((*puVar10 >> 3 & 1) == 0) {
        local_34._0_1_ = '\x01';
      }
      local_34._1_3_ = 0;
    }
  }
  piVar15 = DAT_00c71678;
  local_48 = *(char **)(DAT_00c71678[0x60c0] + 8);
  if ((local_48 == (char *)0x1b) &&
     ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) {
    local_34._0_1_ = '\x01';
  }
  local_3c = (int *)*DAT_00c71678;
  if (((0 < (int)local_3c) && ((int)local_3c < 7)) && ((DAT_00c71678[0x9953] & 0x10000U) != 0)) {
    local_34._0_1_ = '\x01';
  }
  if (DAT_00c71678[0x998c] == 0) {
    uVar17 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
    uVar6 = -(uint)(DAT_00c71678[0x9961] != 0) & DAT_00c71678[0x9961];
    if (uVar17 <= uVar6) {
      uVar6 = uVar17;
    }
    piVar11 = (int *)(uVar6 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664));
  }
  else {
    piVar11 = DAT_00c71678 + 0x9990;
  }
  if (piVar11[0x20] == 2) {
    uVar6 = DAT_00c71678[3];
    uVar17 = DAT_00c71678[0x9954];
    uVar8 = FUN_006f9400();
    uVar9 = FUN_006f95a0();
    piVar11 = (int *)((int)local_3c + 1);
    if ((~uVar9 & (uVar8 | uVar6 | uVar17) & 2) == 0) {
      piVar11 = local_3c;
    }
    local_3c = piVar11;
    if (*(int *)(piVar15[0x60c0] + 8) == 0x1b) {
      uVar6 = piVar15[3];
      uVar17 = piVar15[0x9954];
      uVar8 = FUN_006f9400();
      uVar9 = FUN_006f95a0();
      uVar6 = (~uVar9 & (uVar8 | uVar6 | uVar17)) >> 1;
      if ((local_3c == (int *)0x2) || (((uVar6 & 1) != 0 && (local_3c == (int *)0x1)))) {
        bVar20 = true;
      }
      else {
        bVar20 = false;
      }
      if ((local_3c == (int *)&DAT_00000004) || (((uVar6 & 1) != 0 && (local_3c == (int *)0x3)))) {
        local_2d = '\x01';
      }
      else {
        local_2d = '\0';
      }
      if (((!bVar20) ||
          (((piVar15[1] != 4 && (piVar15[1] != 5)) ||
           (iVar7 = FUN_009be080(0x272,piVar15 + 0x6eaa,1), piVar15 = DAT_00c71678, iVar7 != 0))))
         && (((local_2d == '\0' || ((piVar15[1] != 4 && (piVar15[1] != 5)))) ||
             (iVar7 = FUN_009be080(0x273,piVar15 + 0x6eaa,1), iVar7 != 0)))) goto LAB_00720400;
    }
    else {
      if (piVar11 != (int *)&DAT_00000006) {
        uVar6 = piVar15[3];
        uVar17 = piVar15[0x9954];
        uVar8 = FUN_006f9400();
        uVar9 = FUN_006f95a0();
        if (((~uVar9 & (uVar8 | uVar6 | uVar17) & 2) == 0) || (local_3c != (int *)&DAT_00000005))
        goto LAB_00720400;
      }
      if (((piVar15[1] != 4) && (piVar15[1] != 5)) ||
         (((cVar5 = FUN_0074e9b0(), cVar5 != '\0' || (local_48 == (char *)0x12)) ||
          (local_48 == (char *)0x3)))) goto LAB_00720400;
    }
LAB_0072040a:
    iVar7 = local_50;
    piVar15 = (int *)(local_50 + 0xc);
    if (*(int *)(local_50 + 0xc) != 0) goto LAB_00720515;
    pbVar13 = *(byte **)(local_50 + 0x74);
    local_34 = piVar15;
    if (pbVar13 == (byte *)0x0) {
LAB_00720469:
      cVar5 = FUN_0040a5d0("Closed",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(iVar7 + 0x84) = 1;
      }
    }
    else {
      pbVar12 = pbVar13;
      if (0xf < *(uint *)(pbVar13 + 0x14)) {
        pbVar12 = *(byte **)pbVar13;
      }
      pcVar18 = "Closed";
      do {
        bVar2 = *pbVar12;
        bVar20 = bVar2 < (byte)*pcVar18;
        if (bVar2 != *pcVar18) {
LAB_00720453:
          uVar6 = -(uint)bVar20 | 1;
          goto LAB_00720458;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar20 = bVar2 < (byte)pcVar18[1];
        if (bVar2 != pcVar18[1]) goto LAB_00720453;
        pbVar12 = pbVar12 + 2;
        pcVar18 = pcVar18 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_00720458:
      if ((uVar6 != 0) || ((pbVar13[0x34] != 0 && (*(char *)(local_50 + 0x84) == '\0'))))
      goto LAB_00720469;
    }
    piVar15 = (int *)(iVar7 + 0xc);
    piVar11 = DAT_00c71678;
  }
  else {
LAB_00720400:
    if ((char)local_34 != '\0') goto LAB_0072040a;
    piVar15 = (int *)(local_50 + 0xc);
LAB_00720515:
    iVar7 = local_50;
    piVar11 = DAT_00c71678;
    local_3c = piVar15;
    local_34 = piVar15;
    if ((*piVar15 != 1) && (DAT_00c71678[0x9961] != 0x1f)) {
      if (*(int *)(local_50 + 0x74) == 0) {
LAB_007205c9:
        pbVar13 = *(byte **)(local_50 + 0x74);
        if (pbVar13 != (byte *)0x0) {
          pbVar12 = pbVar13;
          if (0xf < *(uint *)(pbVar13 + 0x14)) {
            pbVar12 = *(byte **)pbVar13;
          }
          pcVar18 = "Open Animation";
          do {
            bVar2 = *pbVar12;
            bVar20 = bVar2 < (byte)*pcVar18;
            if (bVar2 != *pcVar18) {
LAB_00720600:
              uVar6 = -(uint)bVar20 | 1;
              goto LAB_00720605;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar12[1];
            bVar20 = bVar2 < (byte)pcVar18[1];
            if (bVar2 != pcVar18[1]) goto LAB_00720600;
            pbVar12 = pbVar12 + 2;
            pcVar18 = pcVar18 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_00720605:
          if ((uVar6 == 0) && ((pbVar13[0x34] == 0 || (*(char *)(local_50 + 0x84) != '\0'))))
          goto LAB_00720642;
        }
        cVar5 = FUN_0040a5d0("Open Animation",1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(iVar7 + 0x84) = 1;
        }
      }
      else {
        pbVar13 = *(byte **)(local_50 + 0x74);
        if (*(char *)(local_50 + 0x84) == '\0') {
          if (0xf < *(uint *)(pbVar13 + 0x14)) {
            pbVar13 = *(byte **)pbVar13;
          }
          pcVar18 = "Open Animation";
          do {
            bVar2 = *pbVar13;
            bVar20 = bVar2 < (byte)*pcVar18;
            if (bVar2 != *pcVar18) {
LAB_007205c0:
              uVar6 = -(uint)bVar20 | 1;
              goto joined_r0x007205c7;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar13[1];
            bVar20 = bVar2 < (byte)pcVar18[1];
            if (bVar2 != pcVar18[1]) goto LAB_007205c0;
            pbVar13 = pbVar13 + 2;
            pcVar18 = pcVar18 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
        }
        else {
          if (0xf < *(uint *)(pbVar13 + 0x14)) {
            pbVar13 = *(byte **)pbVar13;
          }
          pcVar18 = "Open Animation";
          do {
            bVar2 = *pbVar13;
            bVar20 = bVar2 < (byte)*pcVar18;
            if (bVar2 != *pcVar18) {
LAB_00720580:
              uVar6 = -(uint)bVar20 | 1;
              goto joined_r0x007205c7;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar13[1];
            bVar20 = bVar2 < (byte)pcVar18[1];
            if (bVar2 != pcVar18[1]) goto LAB_00720580;
            pbVar13 = pbVar13 + 2;
            pcVar18 = pcVar18 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
        }
joined_r0x007205c7:
        if (uVar6 != 0) goto LAB_007205c9;
      }
LAB_00720642:
      piVar11 = DAT_00c71678;
      if ((*(int *)(iVar7 + 0x74) == 0) || (*(char *)(iVar7 + 0x84) == '\0')) {
LAB_00720701:
        local_2d = '\0';
      }
      else {
        pbVar13 = *(byte **)(iVar7 + 0x74);
        if (0xf < *(uint *)(pbVar13 + 0x14)) {
          pbVar13 = *(byte **)pbVar13;
        }
        pcVar18 = "Open Animation";
        do {
          bVar2 = *pbVar13;
          bVar20 = bVar2 < (byte)*pcVar18;
          if (bVar2 != *pcVar18) {
LAB_00720690:
            uVar6 = -(uint)bVar20 | 1;
            goto LAB_00720695;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar13[1];
          bVar20 = bVar2 < (byte)pcVar18[1];
          if (bVar2 != pcVar18[1]) goto LAB_00720690;
          pbVar13 = pbVar13 + 2;
          pcVar18 = pcVar18 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00720695:
        if (uVar6 != 0) goto LAB_00720701;
        local_48 = *(char **)(iVar7 + 0x80);
        dVar23 = floor((double)(float)local_48);
        local_48 = (char *)(float)dVar23;
        if ((int)dVar23 != 1) goto LAB_00720701;
        FUN_0040cf50();
        local_54 = 3;
        ppppppcVar14 = local_2c;
        if (0xf < local_18) {
          ppppppcVar14 = (char ******)local_2c[0];
        }
        iVar16 = _strnicmp((char *)ppppppcVar14,"gfx/grid/Door_11_TrapDoor",0x19);
        local_2d = '\x01';
        piVar11 = DAT_00c71678;
        if (iVar16 != 0) goto LAB_00720701;
      }
      if ((local_54 & 1) != 0) {
        if (0xf < local_18) {
          ppppppcVar14 = (char ******)local_2c[0];
          if ((0xfff < local_18 + 1) &&
             (ppppppcVar14 = (char ******)local_2c[0][-1],
             (char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppppcVar14)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c(ppppppcVar14);
          piVar11 = DAT_00c71678;
        }
        local_1c = 0;
        local_18 = 0xf;
        local_2c[0] = (char *****)((uint)local_2c[0] & 0xffffff00);
      }
      if (local_2d != '\0') {
        local_54 = 0x395;
        FUN_00956780();
        FUN_0092dc30(local_54,0x3f800000,2,0,0x3f800000,0);
        piVar11 = DAT_00c71678;
      }
      piVar15 = local_3c;
      if ((*(int *)(iVar7 + 0x74) == 0) || (*(char *)(iVar7 + 0x84) == '\0')) {
        local_34 = local_3c;
        *local_3c = 1;
      }
      else {
        local_34 = local_3c;
      }
    }
  }
  if ((((piVar11[0x9a72] == 2) || (piVar11[0x9a72] == 3)) &&
      ((*(byte *)(*(int *)(piVar11[0x60c0] + 4) + 0x44) & 1) == 0)) &&
     (*(int *)(iVar7 + 0x28) <= *(int *)(piVar11[0x60c0] + 0x11f0))) {
    pbVar13 = *(byte **)(iVar7 + 0x74);
    if (pbVar13 == (byte *)0x0) {
LAB_007207ef:
      cVar5 = FUN_0040a5d0("Closed",1);
      piVar11 = DAT_00c71678;
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(iVar7 + 0x84) = 1;
        piVar11 = DAT_00c71678;
      }
    }
    else {
      pbVar12 = pbVar13;
      if (0xf < *(uint *)(pbVar13 + 0x14)) {
        pbVar12 = *(byte **)pbVar13;
      }
      pcVar18 = "Closed";
      do {
        bVar2 = *pbVar12;
        bVar20 = bVar2 < (byte)*pcVar18;
        if (bVar2 != *pcVar18) {
LAB_007207d1:
          uVar6 = -(uint)bVar20 | 1;
          goto LAB_007207d6;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar20 = bVar2 < (byte)pcVar18[1];
        if (bVar2 != pcVar18[1]) goto LAB_007207d1;
        pbVar12 = pbVar12 + 2;
        pcVar18 = pcVar18 + 2;
      } while (bVar2 != 0);
      uVar6 = 0;
LAB_007207d6:
      if ((uVar6 != 0) || ((pbVar13[0x34] != 0 && (*(char *)(iVar7 + 0x84) == '\0'))))
      goto LAB_007207ef;
    }
    *local_34 = 0;
    piVar15 = local_34;
  }
  if (*piVar15 == 1) {
    cVar5 = FUN_0074e9b0();
    if ((cVar5 == '\0') || (*(int *)(iVar7 + 0x18) != 0)) {
      pbVar13 = *(byte **)(iVar7 + 0x74);
      if (pbVar13 != (byte *)0x0) {
        pbVar12 = pbVar13;
        if (0xf < *(uint *)(pbVar13 + 0x14)) {
          pbVar12 = *(byte **)pbVar13;
        }
        pcVar18 = "Opened";
        do {
          bVar2 = *pbVar12;
          bVar20 = bVar2 < (byte)*pcVar18;
          if (bVar2 != *pcVar18) {
LAB_007208b0:
            uVar6 = -(uint)bVar20 | 1;
            goto LAB_007208b5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar12[1];
          bVar20 = bVar2 < (byte)pcVar18[1];
          if (bVar2 != pcVar18[1]) goto LAB_007208b0;
          pbVar12 = pbVar12 + 2;
          pcVar18 = pcVar18 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_007208b5:
        if ((uVar6 == 0) &&
           ((piVar15 = local_34, piVar11 = DAT_00c71678, pbVar13[0x34] == 0 ||
            (*(char *)(iVar7 + 0x84) != '\0')))) goto LAB_007208f1;
      }
      cVar5 = FUN_0040a5d0("Opened",1);
      piVar15 = local_34;
      piVar11 = DAT_00c71678;
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(iVar7 + 0x84) = 1;
        piVar15 = local_34;
        piVar11 = DAT_00c71678;
      }
    }
    else {
      cVar5 = FUN_0040a5d0("Opened",1);
      piVar15 = local_34;
      piVar11 = DAT_00c71678;
      if (((cVar5 != '\0') && (*(int *)(iVar7 + 0x74) != 0)) &&
         (FUN_00408e00(), piVar15 = local_34, piVar11 = DAT_00c71678, *(int *)(iVar7 + 0x74) != 0))
      {
        *(undefined1 *)(iVar7 + 0x84) = 0;
        piVar11 = DAT_00c71678;
      }
    }
  }
LAB_007208f1:
  fVar21 = local_44;
  if ((((local_44 != 0.0) && (local_40 < local_58)) && (*piVar15 == 1)) &&
     (((*(char *)((int)local_44 + 0x1398) == '\0' && (*(char *)((int)local_44 + 0x139a) == '\0')) ||
      ((*(int *)((int)local_44 + 0x1410) != 0 &&
       (*(int *)((int)local_44 + 0x1410) == *(int *)((int)local_44 + 0x1e68))))))) {
    if (local_35 == '\0') {
      if (piVar11[0x60c1] == -0x14) {
        FUN_006fd7c0(0xfffffffe,0xffffffff,2,local_44,0xffffffff);
      }
      else {
        local_40 = 1.47417e-42;
        FUN_00956780();
        FUN_0092dc30(local_40,0x3f800000,2,0,0x3f800000,0);
        if ((*(int *)(DAT_00c71678[0x60c0] + 8) == 0x1b) ||
           (cVar5 = FUN_0074e9b0(), piVar15 = DAT_00c71678, cVar5 != '\0')) {
          piVar11 = DAT_00c71678;
          piVar15 = DAT_00c71678 + 0x9952;
          DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x1000;
          piVar11[0x9952] = *piVar15;
          cVar5 = FUN_0074f030();
          piVar15 = DAT_00c71678;
          if (cVar5 != '\0') {
            piVar11 = DAT_00c71678 + 0x9952;
            DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x8000;
            piVar15[0x9952] = *piVar11;
          }
        }
        cVar5 = FUN_00665c60();
        if (cVar5 == '\0') {
          if (10 < *piVar15) {
            FUN_004360f0();
            FUN_009eb980();
          }
          if (*(int *)(iVar7 + 0x18) == 1) {
            FUN_006fdc10(0,3,0);
            fVar21 = local_44;
          }
          else {
            iVar16 = FUN_0071f600();
            piVar15 = DAT_00c71678;
            local_2d = iVar16 != 0;
            cVar5 = FUN_0074bac0();
            if ((cVar5 == '\0') ||
               ((extraout_EDX != 2 && ((extraout_EDX != 1 || (local_2d == '\0')))))) {
              local_35 = '\0';
            }
            else {
              local_35 = '\x01';
            }
            cVar5 = FUN_0074bac0();
            if ((cVar5 == '\0') ||
               ((extraout_EDX_00 != 4 && ((extraout_EDX_00 != 3 || (local_2d == '\0')))))) {
              local_2d = '\0';
            }
            else {
              local_2d = '\x01';
            }
            iVar16 = FUN_00706940();
            if (((*(int *)(iVar16 + 0x80) == 2) && (piVar15[0x9961] != 0x2c)) &&
               (((local_35 != '\0' &&
                 (iVar16 = FUN_009be080(0x272,piVar15 + 0x6eaa,1), piVar15 = DAT_00c71678,
                 iVar16 == 0)) ||
                ((local_2d != '\0' && (iVar16 = FUN_009be080(0x273,piVar15 + 0x6eaa,1), iVar16 == 0)
                 ))))) {
              FUN_006fd7c0(DAT_00c71678[0x60b4],0xffffffff,0x16,local_44,0);
              uVar6 = 0;
              fVar21 = local_44;
              if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
                do {
                  local_48 = (char *)FUN_00417870();
                  piVar15 = DAT_00c71678;
                  if (*(int *)((int)local_48 + 0x2c) == 0) {
                    FUN_007abe20();
                    piVar15 = DAT_00c71678;
                    iVar16 = *(int *)(iVar7 + 0x24);
                    iVar3 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
                    *(float *)((int)local_48 + 0x1b1c) = (float)(iVar16 % iVar3) * 40.0 + 40.0;
                    *(float *)((int)local_48 + 0x1b20) = (float)(iVar16 / iVar3) * 40.0 + 120.0;
                  }
                  uVar6 = uVar6 + 1;
                  fVar21 = local_44;
                } while (uVar6 < (uint)(piVar15[0x6eab] - piVar15[0x6eaa] >> 2));
              }
            }
            else {
              FUN_006fdc10(0,0,0);
              fVar21 = local_44;
            }
          }
        }
        else {
          FUN_006fdc10(1,0,0);
          fVar21 = local_44;
        }
      }
      FUN_007abe20();
      piVar11 = DAT_00c71678;
      iVar7 = *(int *)(iVar7 + 0x24);
      iVar16 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
      *(float *)((int)fVar21 + 0x1b1c) = (float)(iVar7 % iVar16) * 40.0 + 40.0;
      *(float *)((int)fVar21 + 0x1b20) = (float)(iVar7 / iVar16) * 40.0 + 120.0;
    }
    else {
      local_40 = 1.47417e-42;
      FUN_00956780();
      FUN_0092dc30(local_40,0x3f800000,2,0,0x3f800000,0);
      DAT_00c71678[0x60c6] = -1;
      FUN_006fd7c0(0xfffffff6,0xffffffff,0x16,local_44,0xffffffff);
      uVar6 = 0;
      piVar15 = DAT_00c71678 + 0x6eaa;
      piVar11 = DAT_00c71678;
      if (DAT_00c71678[0x6eab] - *piVar15 >> 2 != 0) {
        do {
          iVar7 = piVar15[1];
          if (iVar7 - *piVar15 >> 2 == 0) {
            FUN_00a112c0(0x10);
            iVar7 = piVar15[1];
            piVar11 = DAT_00c71678;
          }
          piVar15 = (int *)*piVar15;
          if (uVar6 < (uint)(iVar7 - (int)piVar15 >> 2)) {
            piVar15 = piVar15 + uVar6;
          }
          iVar7 = *piVar15;
          if (*(int *)(iVar7 + 0x2c) == 0) {
            FUN_007abe20();
            piVar11 = DAT_00c71678;
            iVar16 = *(int *)(local_50 + 0x24);
            iVar3 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
            *(float *)(iVar7 + 0x1b1c) = (float)(iVar16 % iVar3) * 40.0 + 40.0;
            *(float *)(iVar7 + 0x1b20) = (float)(iVar16 / iVar3) * 40.0 + 120.0;
          }
          piVar15 = piVar11 + 0x6eaa;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(piVar11[0x6eab] - *piVar15 >> 2));
      }
    }
  }
  pcVar18 = (char *)piVar11[0x60c0];
  local_48 = pcVar18;
  if (((*pcVar18 != '\0') &&
      (piVar11[0x993e] - *(int *)(pcVar18 + 0x11f0) ==
       ((piVar11[0x993e] - *(int *)(pcVar18 + 0x11f0)) / 0xf) * 0xf)) &&
     (((*piVar11 == 9 && (piVar11[0x60c1] == -9)) || (*(int *)(local_50 + 0x18) == 1)))) {
    if (piVar11[0x60c1] != -7) {
      local_44 = 0.05;
    }
    else {
      local_44 = 0.03;
    }
    uVar19 = 6;
    if (piVar11[0x60c1] != -7) {
      uVar19 = 0xd;
    }
    if (*local_34 != 1) {
      local_44 = local_44 * 0.2;
    }
    iVar7 = *(int *)(local_50 + 0x24);
    *(int *)(pcVar18 + 0x70fc) = *(int *)(pcVar18 + 0x70fc) + 1;
    local_48 = (char *)((float)(iVar7 % *(int *)(pcVar18 + 0xc)) * 40.0 + 40.0);
    local_40 = (float)(iVar7 / *(int *)(pcVar18 + 0xc)) * 40.0 + 120.0;
    local_58 = (float)(*(uint *)(pcVar18 + 0x70fc) & 0x80000001);
    if ((int)local_58 < 0) {
      local_58 = (float)(((int)local_58 - 1U | 0xfffffffe) + 1);
    }
    if (1 < (uint)local_58) {
      FUN_00a112c0(0x10);
    }
    iVar7 = (int)local_58 + 0x407;
    *(char **)(pcVar18 + iVar7 * 0x1c) = local_48;
    *(float *)(pcVar18 + iVar7 * 0x1c + 4) = local_40;
    pcVar1 = pcVar18 + iVar7 * 0x1c + 8;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(float *)(pcVar18 + iVar7 * 0x1c + 0xc) = local_44;
    pcVar1 = pcVar18 + iVar7 * 0x1c + 0x10;
    pcVar1[0] = -0xc;
    pcVar1[1] = -3;
    pcVar1[2] = 'T';
    pcVar1[3] = '<';
    pcVar1 = pcVar18 + iVar7 * 0x1c + 0x14;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(undefined4 *)(pcVar18 + iVar7 * 0x1c + 0x18) = uVar19;
  }
  if (*(char *)(local_50 + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (local_68[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_64 != 0) {
      uVar17 = *(uint *)(local_64 + -4);
      uVar6 = *puVar10;
      *puVar10 = *puVar10 - uVar17;
      puVar10[1] = puVar10[1] - (uint)(uVar6 < uVar17);
      free((void *)(local_64 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

