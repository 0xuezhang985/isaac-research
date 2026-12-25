/* Static decompiler output; not original source. Address 0x009ee2a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ee2a0(void)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_1d8 [8];
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac [8];
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 local_184;
  undefined4 local_180 [8];
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 local_154 [8];
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  byte local_65;
  byte local_64 [32];
  byte local_44 [8];
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0fe05;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar4;
  ExceptionList = &local_1c;
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) || (0x3c < *(int *)(in_ECX + 0xa4ac))) {
    if (*(char *)(in_ECX + 0xc51) != '\0') {
      FUN_00409030(uVar4);
      FUN_00409030();
    }
    iVar12 = in_ECX + 0xc8c;
    local_6c = 1.54143e-44;
    do {
      if (*(char *)(iVar12 + 0xd9) != '\0') {
        FUN_00409030(uVar4);
        FUN_00409030();
      }
      iVar12 = iVar12 + 0x114;
      local_6c = (float)((int)local_6c + -1);
    } while (local_6c != 0.0);
    fVar15 = 1.0;
    local_6c = 0.0;
    if (0xb4 < *(int *)(in_ECX + 0xa4ac)) {
      local_70 = 4.0;
      local_6c = (float)(*(int *)(in_ECX + 0xa4ac) + -0xb4) / 30.0 + 1.0;
      pfVar5 = &local_6c;
      if (4.0 <= local_6c) {
        pfVar5 = &local_70;
      }
      fVar15 = *pfVar5;
    }
    *(float *)(in_ECX + 0xc4c) = fVar15;
    pfVar5 = (float *)(in_ECX + 0xd60);
    iVar12 = 0xb;
    do {
      *pfVar5 = fVar15;
      pfVar5 = pfVar5 + 0x45;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    if (0x3c < *(int *)(in_ECX + 0xa4ac)) {
      fVar15 = fVar15 + fVar15;
    }
    *(float *)(in_ECX + 0xa4b0) = fVar15;
  }
  local_70 = 2.10195e-44;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_70,0,0);
  if (cVar3 == '\0') {
    local_74 = 0x14;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_74,0,0);
    if (cVar3 == '\0') {
      local_78 = 0x15;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_78,0,0);
      if (cVar3 == '\0') {
        *(undefined4 *)(in_ECX + 0xa4ac) = 0;
      }
      else {
        *(int *)(in_ECX + 0xa4ac) = *(int *)(in_ECX + 0xa4ac) + 1;
        bVar14 = true;
        if (*(int *)(in_ECX + 0xb7c) == 0) goto LAB_009ee6cd;
        if (*(char *)(in_ECX + 0xb8c) != '\0') {
          pbVar7 = *(byte **)(in_ECX + 0xb7c);
          if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar7 = *(byte **)pbVar7;
          }
          pbVar6 = &DAT_00b1bc54;
          do {
            bVar2 = *pbVar7;
            bVar14 = bVar2 < *pbVar6;
            if (bVar2 != *pbVar6) {
LAB_009ee632:
              uVar4 = -(uint)bVar14 | 1;
              goto LAB_009ee637;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar14 = bVar2 < pbVar6[1];
            if (bVar2 != pbVar6[1]) goto LAB_009ee632;
            pbVar7 = pbVar7 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar2 != 0);
          uVar4 = 0;
LAB_009ee637:
          if (uVar4 == 0) {
            pbVar7 = *(byte **)(in_ECX + 0xb7c);
            if (pbVar7 != (byte *)0x0) {
              pbVar6 = pbVar7;
              if (0xf < *(uint *)(pbVar7 + 0x14)) {
                pbVar6 = *(byte **)pbVar7;
              }
              pcVar9 = "Dissapear2";
              do {
                bVar2 = *pbVar6;
                bVar14 = bVar2 < (byte)*pcVar9;
                if (bVar2 != *pcVar9) {
LAB_009ee678:
                  uVar4 = -(uint)bVar14 | 1;
                  goto LAB_009ee67d;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar6[1];
                bVar14 = bVar2 < (byte)pcVar9[1];
                if (bVar2 != pcVar9[1]) goto LAB_009ee678;
                pbVar6 = pbVar6 + 2;
                pcVar9 = pcVar9 + 2;
              } while (bVar2 != 0);
              uVar4 = 0;
LAB_009ee67d:
              if ((uVar4 == 0) && ((pbVar7[0x34] == 0 || (*(char *)(in_ECX + 0xb8c) != '\0'))))
              goto LAB_009ee6c6;
            }
            pcVar9 = "Dissapear2";
            goto LAB_009ee6a3;
          }
        }
      }
      goto LAB_009ee6c6;
    }
    *(int *)(in_ECX + 0xa4ac) = *(int *)(in_ECX + 0xa4ac) + 1;
    bVar14 = *(int *)(in_ECX + 0xb7c) == 0;
    if (!bVar14) {
      if (*(char *)(in_ECX + 0xb8c) != '\0') {
        pbVar7 = *(byte **)(in_ECX + 0xb7c);
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar6 = &DAT_00b1bc54;
        do {
          bVar2 = *pbVar7;
          bVar14 = bVar2 < *pbVar6;
          if (bVar2 != *pbVar6) {
LAB_009ee528:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_009ee52d;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar7[1];
          bVar14 = bVar2 < pbVar6[1];
          if (bVar2 != pbVar6[1]) goto LAB_009ee528;
          pbVar7 = pbVar7 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_009ee52d:
        if (uVar4 == 0) {
          pbVar7 = *(byte **)(in_ECX + 0xb7c);
          if (pbVar7 != (byte *)0x0) {
            pbVar6 = pbVar7;
            if (0xf < *(uint *)(pbVar7 + 0x14)) {
              pbVar6 = *(byte **)pbVar7;
            }
            pcVar9 = "Dissapear";
            do {
              bVar2 = *pbVar6;
              bVar14 = bVar2 < (byte)*pcVar9;
              if (bVar2 != *pcVar9) {
LAB_009ee570:
                uVar4 = -(uint)bVar14 | 1;
                goto LAB_009ee575;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar6[1];
              bVar14 = bVar2 < (byte)pcVar9[1];
              if (bVar2 != pcVar9[1]) goto LAB_009ee570;
              pbVar6 = pbVar6 + 2;
              pcVar9 = pcVar9 + 2;
            } while (bVar2 != 0);
            uVar4 = 0;
LAB_009ee575:
            if (uVar4 == 0) {
              if ((pbVar7[0x34] == 0) || (*(char *)(in_ECX + 0xb8c) != '\0')) goto LAB_009ee6c6;
              pcVar9 = "Dissapear";
              goto LAB_009ee6a3;
            }
          }
          pcVar9 = "Dissapear";
LAB_009ee6a3:
          cVar3 = FUN_0040a5d0(pcVar9,1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0xb8c) = 1;
          }
        }
      }
      goto LAB_009ee6c6;
    }
  }
  else {
    pbVar7 = *(byte **)(in_ECX + 0xb7c);
    if (pbVar7 == (byte *)0x0) {
LAB_009ee474:
      cVar3 = FUN_0040a5d0("Dissapear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xb8c) = 1;
      }
    }
    else {
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar6 = *(byte **)pbVar7;
      }
      pcVar9 = "Dissapear";
      do {
        bVar2 = *pbVar6;
        bVar14 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_009ee450:
          uVar4 = -(uint)bVar14 | 1;
          goto LAB_009ee455;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar6[1];
        bVar14 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_009ee450;
        pbVar6 = pbVar6 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_009ee455:
      if ((uVar4 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0xb8c) == '\0'))))
      goto LAB_009ee474;
    }
    *(undefined1 *)(in_ECX + 0x130) = 0;
    *(undefined4 *)(in_ECX + 0x134) = 0x43898000;
LAB_009ee6c6:
    bVar14 = *(int *)(in_ECX + 0xb7c) == 0;
  }
LAB_009ee6cd:
  if ((!bVar14) && (*(char *)(in_ECX + 0xb8c) == '\0')) {
    pbVar7 = *(byte **)(in_ECX + 0xb7c);
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar9 = "Dissapear";
    do {
      bVar2 = *pbVar7;
      bVar14 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_009ee716:
        uVar4 = -(uint)bVar14 | 1;
        goto LAB_009ee71b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar14 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_009ee716;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_009ee71b:
    if (uVar4 == 0) {
      if (*(char *)(in_ECX + 0x130) == '\0') goto LAB_009eeedc;
      pbVar7 = *(byte **)(in_ECX + 0xb7c);
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar6 = *(byte **)pbVar7;
      }
      pcVar9 = "Appear";
      do {
        bVar2 = *pbVar6;
        bVar14 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_009ee764:
          uVar4 = -(uint)bVar14 | 1;
          goto LAB_009ee769;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar6[1];
        bVar14 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_009ee764;
        pbVar6 = pbVar6 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_009ee769:
      if (((uVar4 != 0) || (pbVar7[0x34] != 0)) && (cVar3 = FUN_0040a5d0("Appear",1), cVar3 != '\0')
         ) {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xb8c) = 1;
      }
      iVar12 = *(int *)(in_ECX + 0x13c) + -1;
      if (iVar12 < 0) {
        iVar12 = *(int *)(in_ECX + 0xa4a8) + -1;
      }
      uVar4 = *(uint *)(in_ECX + 0x9aa0 + iVar12 * 4);
      if ((uVar4 == 0xfffffffe) ||
         ((-1 < (int)uVar4 &&
          ((0x281 < uVar4 ||
           (((uVar4 != 0 && (*(char *)(DAT_00c7169c + 0x4c + uVar4) == '\0')) &&
            (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
             ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))
             )))))))))) {
        pcVar9 = (char *)FUN_0040cf00();
        local_2c = 0x29;
        local_28 = 0x2f;
        builtin_strncpy(pcVar9,"gfx/ui/achievement/Achievement_Locked.png",0x2a);
        local_14 = 0;
        local_3c[0] = pcVar9;
        if (3 < *(int *)(in_ECX + 0xbc8)) {
          local_6c = *(float *)(in_ECX + 0xbc4);
          iVar12 = (int)local_6c + 0x1e8;
          if (0xf < *(uint *)((int)local_6c + 0x1fc)) {
            iVar12 = *(int *)((int)local_6c + 0x1e8);
          }
          cVar3 = FUN_0040cae0(iVar12,*(undefined4 *)((int)local_6c + 0x1f8));
          if (cVar3 == '\0') {
            fVar15 = local_6c;
            if ((char **)((int)local_6c + 0x1e8) != local_3c) {
              FUN_0040ccd0(pcVar9,0x29);
              fVar15 = *(float *)(in_ECX + 0xbc4);
              pcVar9 = local_3c[0];
            }
            *(undefined1 *)((int)fVar15 + 0x210) = 0;
          }
        }
        local_14 = 0xffffffff;
        uVar4 = local_28;
        if (0xf < local_28) {
          uVar4 = local_28 + 1;
          pcVar13 = pcVar9;
          if (0xfff < uVar4) {
            pcVar13 = *(char **)(pcVar9 + -4);
            uVar4 = local_28 + 0x24;
            if ((char *)0x1f < pcVar9 + (-4 - (int)pcVar13)) goto LAB_009eeec0;
          }
          FUN_00aef15c(pcVar13,uVar4);
          uVar4 = extraout_ECX_00;
        }
      }
      else {
        FUN_0040bf30(3,uVar4 * 0x34 + 0x1854 + in_ECX);
        uVar4 = extraout_ECX;
      }
    }
    else {
      if (*(char *)(in_ECX + 0xb8c) != '\0') goto LAB_009eeedc;
      pbVar7 = *(byte **)(in_ECX + 0xb7c);
      if (pbVar7 == (byte *)0x0) {
        pbVar7 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar9 = "Dissapear2";
      do {
        bVar2 = *pbVar7;
        bVar14 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_009ee975:
          uVar4 = -(uint)bVar14 | 1;
          goto LAB_009ee97a;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar14 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_009ee975;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_009ee97a:
      if (uVar4 != 0) {
        if (*(char *)(in_ECX + 0xb8c) != '\0') goto LAB_009eeedc;
        pbVar7 = *(byte **)(in_ECX + 0xb7c);
        if (pbVar7 == (byte *)0x0) {
          pbVar7 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pcVar9 = "Appear";
        do {
          local_65 = *pbVar7;
          bVar14 = local_65 < (byte)*pcVar9;
          pbVar6 = *(byte **)(in_ECX + 0xb7c);
          if (local_65 != *pcVar9) {
LAB_009ee9e6:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_009ee9eb;
          }
          if (local_65 == 0) break;
          local_65 = pbVar7[1];
          bVar14 = local_65 < (byte)pcVar9[1];
          pbVar6 = *(byte **)(in_ECX + 0xb7c);
          if (local_65 != pcVar9[1]) goto LAB_009ee9e6;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (local_65 != 0);
        uVar4 = 0;
LAB_009ee9eb:
        if (uVar4 != 0) {
          pbVar7 = *(byte **)(in_ECX + 0xb7c);
          if (pbVar7 == (byte *)0x0) {
            pbVar7 = &DAT_00b1a4ec;
          }
          else if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar7 = *(byte **)pbVar7;
          }
          pcVar9 = "Appear2";
          do {
            local_65 = *pbVar7;
            bVar14 = local_65 < (byte)*pcVar9;
            pbVar6 = *(byte **)(in_ECX + 0xb7c);
            if (local_65 != *pcVar9) {
LAB_009eea46:
              uVar4 = -(uint)bVar14 | 1;
              goto LAB_009eea4b;
            }
            if (local_65 == 0) break;
            local_65 = pbVar7[1];
            bVar14 = local_65 < (byte)pcVar9[1];
            pbVar6 = *(byte **)(in_ECX + 0xb7c);
            if (local_65 != pcVar9[1]) goto LAB_009eea46;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (local_65 != 0);
          uVar4 = 0;
LAB_009eea4b:
          if (uVar4 != 0) goto LAB_009eeedc;
        }
        if (*(float *)(in_ECX + 0x138) != 0.0) {
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = &DAT_00b1a4ec;
          }
          else if (0xf < *(uint *)(pbVar6 + 0x14)) {
            pbVar6 = *(byte **)pbVar6;
          }
          pcVar9 = "Appear";
          do {
            bVar2 = *pbVar6;
            bVar14 = bVar2 < (byte)*pcVar9;
            if (bVar2 != *pcVar9) {
LAB_009eeaa0:
              uVar4 = -(uint)bVar14 | 1;
              goto LAB_009eeaa5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar6[1];
            bVar14 = bVar2 < (byte)pcVar9[1];
            if (bVar2 != pcVar9[1]) goto LAB_009eeaa0;
            pbVar6 = pbVar6 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar2 != 0);
          uVar4 = 0;
LAB_009eeaa5:
          if (uVar4 == 0) {
            piVar1 = (int *)(in_ECX + 0x13c);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 < 0) {
              *(int *)(in_ECX + 0x13c) = *(int *)(in_ECX + 0xa4a8) + -1;
            }
          }
          else {
            *(int *)(in_ECX + 0x13c) = *(int *)(in_ECX + 0x13c) + 1;
            iVar12 = *(int *)(in_ECX + 0x13c);
            if (*(int *)(in_ECX + 0xa4a8) <= iVar12) {
              iVar12 = 0;
            }
            *(int *)(in_ECX + 0x13c) = iVar12;
          }
        }
        pbVar7 = *(byte **)(in_ECX + 0xb7c);
        if (pbVar7 == (byte *)0x0) {
LAB_009eeb44:
          cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0xb8c) = 1;
          }
        }
        else {
          pbVar6 = pbVar7;
          if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar6 = *(byte **)pbVar7;
          }
          pbVar11 = &DAT_00b1bc54;
          do {
            bVar2 = *pbVar6;
            bVar14 = bVar2 < *pbVar11;
            if (bVar2 != *pbVar11) {
LAB_009eeb20:
              uVar4 = -(uint)bVar14 | 1;
              goto LAB_009eeb25;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar6[1];
            bVar14 = bVar2 < pbVar11[1];
            if (bVar2 != pbVar11[1]) goto LAB_009eeb20;
            pbVar6 = pbVar6 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar2 != 0);
          uVar4 = 0;
LAB_009eeb25:
          if ((uVar4 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0xb8c) == '\0'))))
          goto LAB_009eeb44;
        }
        *(undefined4 *)(in_ECX + 0x138) = 0;
        local_134 = 0;
        uStack_130 = 0;
        local_12c = 0;
        if ((undefined4 *)(in_ECX + 0xd04) != local_154) {
          *(undefined4 *)(in_ECX + 0xd14) = 0;
          *(undefined4 *)(in_ECX + 0xd18) = 0;
          *(undefined4 *)(in_ECX + 0xd1c) = 0;
          *(undefined4 *)(in_ECX + 0xd20) = 0;
          *(undefined8 *)(in_ECX + 0xd24) = 0;
          *(undefined4 *)(in_ECX + 0xd04) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xd08) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xd0c) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xd10) = 0;
          *(undefined4 *)(in_ECX + 0xd2c) = 0;
        }
        local_160 = 0;
        uStack_15c = 0;
        local_158 = 0;
        if ((undefined4 *)(in_ECX + 0x15a4) != local_180) {
          *(undefined4 *)(in_ECX + 0x15b4) = 0;
          *(undefined4 *)(in_ECX + 0x15b8) = 0;
          *(undefined4 *)(in_ECX + 0x15bc) = 0;
          *(undefined4 *)(in_ECX + 0x15c0) = 0;
          *(undefined8 *)(in_ECX + 0x15c4) = 0;
          *(undefined4 *)(in_ECX + 0x15a4) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x15a8) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x15ac) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x15b0) = 0;
          *(undefined4 *)(in_ECX + 0x15cc) = 0;
        }
        local_18c = 0;
        uStack_188 = 0;
        local_184 = 0;
        if ((undefined4 *)(in_ECX + 0xe18) != local_1ac) {
          *(undefined4 *)(in_ECX + 0xe28) = 0;
          *(undefined4 *)(in_ECX + 0xe2c) = 0;
          *(undefined4 *)(in_ECX + 0xe30) = 0;
          *(undefined4 *)(in_ECX + 0xe34) = 0;
          *(undefined8 *)(in_ECX + 0xe38) = 0;
          *(undefined4 *)(in_ECX + 0xe18) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xe1c) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xe20) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xe24) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0xe40) = 0;
        }
        local_1b8 = 0;
        uStack_1b4 = 0;
        local_1b0 = 0;
        if ((undefined4 *)(in_ECX + 0x1490) != local_1d8) {
          *(undefined4 *)(in_ECX + 0x14a0) = 0;
          *(undefined4 *)(in_ECX + 0x14a4) = 0;
          *(undefined4 *)(in_ECX + 0x14a8) = 0;
          *(undefined4 *)(in_ECX + 0x14ac) = 0;
          *(undefined8 *)(in_ECX + 0x14b0) = 0;
          *(undefined4 *)(in_ECX + 0x1490) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x1494) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x1498) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x149c) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x14b8) = 0;
        }
        goto LAB_009eeedc;
      }
      if (*(char *)(in_ECX + 0x130) == '\0') goto LAB_009eeedc;
      pbVar7 = *(byte **)(in_ECX + 0xb7c);
      if (pbVar7 == (byte *)0x0) {
LAB_009eed44:
        cVar3 = FUN_0040a5d0("Appear2",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xb8c) = 1;
        }
      }
      else {
        pbVar6 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar6 = *(byte **)pbVar7;
        }
        pcVar9 = "Appear2";
        do {
          bVar2 = *pbVar6;
          bVar14 = bVar2 < (byte)*pcVar9;
          if (bVar2 != *pcVar9) {
LAB_009eed20:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_009eed25;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar14 = bVar2 < (byte)pcVar9[1];
          if (bVar2 != pcVar9[1]) goto LAB_009eed20;
          pbVar6 = pbVar6 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_009eed25:
        if ((uVar4 != 0) || ((pbVar7[0x34] != 0 && (*(char *)(in_ECX + 0xb8c) == '\0'))))
        goto LAB_009eed44;
      }
      iVar10 = *(int *)(in_ECX + 0x13c) + 1;
      iVar12 = 0;
      if (iVar10 < *(int *)(in_ECX + 0xa4a8)) {
        iVar12 = iVar10;
      }
      uVar4 = *(uint *)(in_ECX + 0x9aa0 + iVar12 * 4);
      if ((uVar4 == 0xfffffffe) ||
         ((-1 < (int)uVar4 &&
          ((0x281 < uVar4 ||
           (((uVar4 != 0 && (*(char *)(DAT_00c7169c + 0x4c + uVar4) == '\0')) &&
            (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
             ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))
             )))))))))) {
        pcVar9 = (char *)FUN_0040cf00();
        local_2c = 0x29;
        local_28 = 0x2f;
        builtin_strncpy(pcVar9,"gfx/ui/achievement/Achievement_Locked.png",0x2a);
        local_14 = 1;
        local_3c[0] = pcVar9;
        if (3 < *(int *)(in_ECX + 0xbc8)) {
          local_6c = *(float *)(in_ECX + 0xbc4);
          iVar12 = (int)local_6c + 0x1e8;
          if (0xf < *(uint *)((int)local_6c + 0x1fc)) {
            iVar12 = *(int *)((int)local_6c + 0x1e8);
          }
          cVar3 = FUN_0040cae0(iVar12,*(undefined4 *)((int)local_6c + 0x1f8));
          if (cVar3 == '\0') {
            fVar15 = local_6c;
            if ((char **)((int)local_6c + 0x1e8) != local_3c) {
              FUN_0040ccd0(pcVar9,0x29);
              fVar15 = *(float *)(in_ECX + 0xbc4);
              pcVar9 = local_3c[0];
            }
            *(undefined1 *)((int)fVar15 + 0x210) = 0;
          }
        }
        local_14 = 0xffffffff;
        uVar4 = local_28;
        if (0xf < local_28) {
          uVar4 = local_28 + 1;
          pcVar13 = pcVar9;
          if (0xfff < uVar4) {
            pcVar13 = *(char **)(pcVar9 + -4);
            uVar4 = local_28 + 0x24;
            if ((char *)0x1f < pcVar9 + (-4 - (int)pcVar13)) {
LAB_009eeec0:
              local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pcVar13,uVar4);
          uVar4 = extraout_ECX_02;
        }
      }
      else {
        FUN_0040bf30(3,uVar4 * 0x34 + 0x1854 + in_ECX);
        uVar4 = extraout_ECX_01;
      }
    }
    FUN_0040c000(uVar4);
  }
LAB_009eeedc:
  if (240.0 < *(float *)(in_ECX + 0x134)) {
    *(float *)(in_ECX + 0x134) = *(float *)(in_ECX + 0x134) - 2.0;
    goto LAB_009ef2cd;
  }
  if ((*(int *)(in_ECX + 0xb7c) != 0) && (*(char *)(in_ECX + 0xb8c) != '\0')) {
    pbVar7 = *(byte **)(in_ECX + 0xb7c);
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar9 = "Dissapear2";
    do {
      bVar2 = *pbVar7;
      bVar14 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_009eef64:
        uVar4 = -(uint)bVar14 | 1;
        goto LAB_009eef69;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar14 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_009eef64;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_009eef69:
    if (uVar4 != 0) {
      pbVar7 = *(byte **)(in_ECX + 0xb7c);
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar9 = "Appear2";
      do {
        bVar2 = *pbVar7;
        bVar14 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_009eefa0:
          uVar4 = -(uint)bVar14 | 1;
          goto LAB_009eefa5;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar14 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_009eefa0;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_009eefa5:
      if (uVar4 != 0) goto LAB_009ef0f9;
    }
    fVar15 = *(float *)(in_ECX + 0x138);
    if (-35.0 < fVar15) {
      local_a4 = 0x3f800000;
      uStack_a0 = 0x3f800000;
      fVar16 = *(float *)(in_ECX + 0xa4b0) + *(float *)(in_ECX + 0xa4b0);
      uStack_9c = 0x3f800000;
      local_84 = 0;
      uStack_80 = 0;
      local_7c = 0;
      fVar17 = fVar15 + 35.0;
      if (fVar16 <= fVar15 + 35.0) {
        fVar17 = fVar16;
      }
      fVar15 = fVar15 - fVar17;
      *(float *)(in_ECX + 0x138) = fVar15;
      fStack_98 = fVar15 / 35.0 + 1.0;
      if ((undefined4 *)(in_ECX + 0xe18) != &local_a4) {
        *(undefined4 *)(in_ECX + 0xe28) = 0;
        *(undefined4 *)(in_ECX + 0xe2c) = 0;
        *(undefined4 *)(in_ECX + 0xe30) = 0;
        *(undefined4 *)(in_ECX + 0xe34) = 0;
        *(undefined4 *)(in_ECX + 0xe18) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xe1c) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xe20) = 0x3f800000;
        *(float *)(in_ECX + 0xe24) = fStack_98;
        *(undefined8 *)(in_ECX + 0xe38) = 0;
        *(undefined4 *)(in_ECX + 0xe40) = 0;
        fVar15 = *(float *)(in_ECX + 0x138);
      }
      fStack_c4 = -fVar15 / 35.0;
      local_d0 = 0x3f800000;
      uStack_cc = 0x3f800000;
      uStack_c8 = 0x3f800000;
      local_b0 = 0;
      uStack_ac = 0;
      local_a8 = 0;
      if ((undefined4 *)(in_ECX + 0x15a4) != &local_d0) {
        *(undefined4 *)(in_ECX + 0x15b4) = 0;
        *(undefined4 *)(in_ECX + 0x15b8) = 0;
        *(undefined4 *)(in_ECX + 0x15bc) = 0;
        *(undefined4 *)(in_ECX + 0x15c0) = 0;
        *(undefined4 *)(in_ECX + 0x15a4) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x15a8) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x15ac) = 0x3f800000;
        *(float *)(in_ECX + 0x15b0) = fStack_c4;
        *(undefined8 *)(in_ECX + 0x15c4) = 0;
        *(undefined4 *)(in_ECX + 0x15cc) = 0;
      }
    }
  }
LAB_009ef0f9:
  if ((*(int *)(in_ECX + 0xb7c) != 0) && (*(char *)(in_ECX + 0xb8c) != '\0')) {
    pbVar7 = *(byte **)(in_ECX + 0xb7c);
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar9 = "Dissapear";
    do {
      bVar2 = *pbVar7;
      bVar14 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_009ef146:
        uVar4 = -(uint)bVar14 | 1;
        goto LAB_009ef14b;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar14 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_009ef146;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_009ef14b:
    if (uVar4 != 0) {
      pbVar7 = *(byte **)(in_ECX + 0xb7c);
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      pcVar9 = "Appear";
      do {
        bVar2 = *pbVar7;
        bVar14 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_009ef182:
          uVar4 = -(uint)bVar14 | 1;
          goto LAB_009ef187;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar14 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_009ef182;
        pbVar7 = pbVar7 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_009ef187:
      if (uVar4 != 0) goto LAB_009ef2cd;
    }
    fVar15 = *(float *)(in_ECX + 0x138);
    if (fVar15 < 35.0) {
      local_fc = 0x3f800000;
      uStack_f8 = 0x3f800000;
      fVar16 = *(float *)(in_ECX + 0xa4b0) + *(float *)(in_ECX + 0xa4b0);
      uStack_f4 = 0x3f800000;
      local_dc = 0;
      uStack_d8 = 0;
      local_d4 = 0;
      fVar17 = 35.0 - fVar15;
      if (fVar16 <= 35.0 - fVar15) {
        fVar17 = fVar16;
      }
      fVar17 = fVar17 + fVar15;
      *(float *)(in_ECX + 0x138) = fVar17;
      fStack_f0 = fVar17 / 35.0;
      if ((undefined4 *)(in_ECX + 0xd04) != &local_fc) {
        *(undefined4 *)(in_ECX + 0xd14) = 0;
        *(undefined4 *)(in_ECX + 0xd18) = 0;
        *(undefined4 *)(in_ECX + 0xd1c) = 0;
        *(undefined4 *)(in_ECX + 0xd20) = 0;
        *(undefined4 *)(in_ECX + 0xd04) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xd08) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0xd0c) = 0x3f800000;
        *(float *)(in_ECX + 0xd10) = fStack_f0;
        *(undefined8 *)(in_ECX + 0xd24) = 0;
        *(undefined4 *)(in_ECX + 0xd2c) = 0;
        fVar17 = *(float *)(in_ECX + 0x138);
      }
      local_128 = 0x3f800000;
      uStack_124 = 0x3f800000;
      uStack_120 = 0x3f800000;
      local_108 = 0;
      uStack_104 = 0;
      local_100 = 0;
      fStack_11c = 1.0 - fVar17 / 35.0;
      if ((undefined4 *)(in_ECX + 0x1490) != &local_128) {
        *(undefined4 *)(in_ECX + 0x14a0) = 0;
        *(undefined4 *)(in_ECX + 0x14a4) = 0;
        *(undefined4 *)(in_ECX + 0x14a8) = 0;
        *(undefined4 *)(in_ECX + 0x14ac) = 0;
        *(undefined4 *)(in_ECX + 0x1490) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1494) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1498) = 0x3f800000;
        *(float *)(in_ECX + 0x149c) = fStack_11c;
        *(undefined8 *)(in_ECX + 0x14b0) = 0;
        *(undefined4 *)(in_ECX + 0x14b8) = 0;
      }
    }
  }
LAB_009ef2cd:
  local_6c = 0.0;
  do {
    fVar15 = local_6c;
    iVar12 = *(int *)(in_ECX + 0xa4a8);
    iVar10 = (int)local_6c + *(int *)(in_ECX + 0x13c) + -4;
    if (iVar10 < 0) {
      iVar10 = iVar10 + iVar12;
    }
    iVar8 = iVar10 - iVar12;
    if (iVar10 < iVar12) {
      iVar8 = iVar10;
    }
    uVar4 = *(uint *)(in_ECX + 0x9aa0 + iVar8 * 4);
    if (uVar4 == 0xfffffffe) {
      bVar14 = false;
    }
    else if ((int)uVar4 < 0) {
LAB_009ef353:
      bVar14 = true;
    }
    else if (uVar4 < 0x282) {
      if (((uVar4 == 0) || (*(char *)(DAT_00c7169c + 0x4c + uVar4) != '\0')) ||
         (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
          ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))
         ) goto LAB_009ef353;
      bVar14 = false;
    }
    else {
      bVar14 = false;
    }
    if (bVar14) {
      if ((*(float *)(in_ECX + 0x138) == 0.0) && (local_6c == 5.60519e-45)) {
        FUN_00420a80(local_44,"Icon%dUnlockedSelected",*(undefined4 *)(in_ECX + 0x140 + uVar4 * 4));
        pbVar7 = *(byte **)(in_ECX + 0x10e0);
        if (pbVar7 != (byte *)0x0) {
          pbVar6 = pbVar7;
          if (0xf < *(uint *)(pbVar7 + 0x14)) {
            pbVar6 = *(byte **)pbVar7;
          }
          pbVar11 = local_44;
          do {
            bVar2 = *pbVar6;
            bVar14 = bVar2 < *pbVar11;
            if (bVar2 != *pbVar11) {
LAB_009ef3d0:
              uVar4 = -(uint)bVar14 | 1;
              goto LAB_009ef3d5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar6[1];
            bVar14 = bVar2 < pbVar11[1];
            if (bVar2 != pbVar11[1]) goto LAB_009ef3d0;
            pbVar6 = pbVar6 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar2 != 0);
          uVar4 = 0;
LAB_009ef3d5:
          if (uVar4 == 0) {
            if ((pbVar7[0x34] == 0) || (*(char *)(in_ECX + 0x10f0) != '\0')) goto LAB_009ef521;
            pbVar7 = local_44;
            goto LAB_009ef4bb;
          }
        }
        pbVar7 = local_44;
        goto LAB_009ef4bb;
      }
      FUN_00420a80(local_44,"Icon%dUnlocked",*(undefined4 *)(in_ECX + 0x140 + uVar4 * 4));
      pbVar7 = local_44;
LAB_009ef4ef:
      cVar3 = FUN_0040a5d0(pbVar7,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)fVar15 * 0x114 + 0xca0 + in_ECX) = 1;
      }
    }
    else {
      if ((*(float *)(in_ECX + 0x138) != 0.0) || (local_6c != 5.60519e-45)) {
        FUN_00420a80(local_64,"Icon%dLocked",*(undefined4 *)(in_ECX + 0x140 + uVar4 * 4));
        pbVar7 = local_64;
        goto LAB_009ef4ef;
      }
      FUN_00420a80(local_64,"Icon%dLockedSelected",*(undefined4 *)(in_ECX + 0x140 + uVar4 * 4));
      pbVar7 = *(byte **)(in_ECX + 0x10e0);
      if (pbVar7 != (byte *)0x0) {
        pbVar6 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar6 = *(byte **)pbVar7;
        }
        pbVar11 = local_64;
        do {
          bVar2 = *pbVar6;
          bVar14 = bVar2 < *pbVar11;
          if (bVar2 != *pbVar11) {
LAB_009ef490:
            uVar4 = -(uint)bVar14 | 1;
            goto LAB_009ef495;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar14 = bVar2 < pbVar11[1];
          if (bVar2 != pbVar11[1]) goto LAB_009ef490;
          pbVar6 = pbVar6 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_009ef495:
        if ((uVar4 == 0) && ((pbVar7[0x34] == 0 || (*(char *)(in_ECX + 0x10f0) != '\0'))))
        goto LAB_009ef521;
      }
      pbVar7 = local_64;
LAB_009ef4bb:
      cVar3 = FUN_0040a5d0(pbVar7,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x10f0) = 1;
      }
    }
LAB_009ef521:
    local_6c = (float)((int)local_6c + 1);
    if (8 < (int)local_6c) {
      ExceptionList = local_1c;
      return;
    }
  } while( true );
}

