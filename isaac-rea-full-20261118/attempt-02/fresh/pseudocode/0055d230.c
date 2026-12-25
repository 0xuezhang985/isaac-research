/* Static decompiler output; not original source. Address 0x0055d230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0055d230(void)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  byte *pbVar4;
  code **ppcVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int *in_ECX;
  byte *pbVar14;
  int iVar15;
  char *pcVar16;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  code *pcVar21;
  float fVar22;
  code *pcVar23;
  code *pcVar24;
  int *piVar25;
  undefined1 auStack_f4 [4];
  code *local_f0;
  float local_ec;
  char *local_e8;
  int *local_e4;
  float local_e0;
  char local_d9;
  int *local_d8;
  code *local_d4;
  float local_d0;
  float fStack_cc;
  int local_c8;
  code *local_c4;
  float fStack_c0;
  code *local_bc;
  code *local_b8;
  float fStack_b4;
  int local_b0;
  float fStack_ac;
  float fStack_a8;
  code *local_a4;
  code *local_a0;
  int iStack_9c;
  float fStack_98;
  float fStack_94;
  int aiStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_f4;
  pcVar16 = *(char **)(DAT_00c71678 + 0x18300);
  piVar25 = (int *)in_ECX[0x2fb];
  local_d9 = (in_ECX[0x5a] & 0x20000000U) != 0;
  local_b0 = in_ECX[0xb];
  local_e0 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  if ((0.0 < (float)in_ECX[5]) && (pfVar12 = (float *)in_ECX[2], pfVar12 != (float *)in_ECX[3])) {
    do {
      if ((((uint)pfVar12[2] & 4) != 0) &&
         ((pfVar12[4] != 1.4013e-45 && (pfVar12[6] != 1.4013e-45)))) {
        fVar22 = (float)in_ECX[5] - *pfVar12;
        if ((float)in_ECX[5] - *pfVar12 <= 0.0) {
          fVar22 = 0.0;
        }
        in_ECX[5] = (int)fVar22;
        *pfVar12 = 0.0;
        pfVar12[2] = 0.0;
        pfVar12[3] = 0.0;
      }
      pfVar12 = pfVar12 + 0xe;
    } while (pfVar12 != (float *)in_ECX[3]);
  }
  local_e8 = pcVar16;
  local_e4 = piVar25;
  if ((local_b0 == 1) && (in_ECX[0x300] == 0)) {
    local_c4 = (code *)0x0;
    FUN_0044bcc0(1,&local_c4);
  }
  local_c8 = in_ECX[0x2d9];
  piVar10 = piVar25;
  switch(local_c8) {
  case 0:
    in_ECX[0x2d9] = 3;
    uStack_70 = 0x3f4ccccd;
    uStack_6c = 0x3f4ccccd;
    uStack_68 = 0x3f4ccccd;
    if (in_ECX + 0x79 != aiStack_90) {
      in_ECX[0x81] = 0x3f4ccccd;
      in_ECX[0x82] = 0x3f4ccccd;
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0x3e99999a;
      in_ECX[0x83] = 0x3f4ccccd;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
    }
    uVar13 = in_ECX[0xf2];
    in_ECX[0x104] = 0;
    in_ECX[0x2f0] = 0;
    if (uVar13 != 0) {
      if (*(int *)(uVar13 + 0x28) != 5) {
        return uVar13;
      }
      uVar13 = in_ECX[0x5b];
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = uVar13;
      in_ECX[0x2d9] = 8;
      return uVar13;
    }
    if (*pcVar16 == '\0') {
      return 0;
    }
    uVar13 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar16 + 0x11f0);
    if (uVar13 != 0) {
      return uVar13;
    }
    if (local_b0 == 1) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x2d9] = 2;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      uVar13 = FUN_006eef60();
      in_ECX[0x62] = 0;
      in_ECX[0x104] = uVar13 % 0x1e + 0x1e;
      uVar13 = FUN_0040a6e0("SpecialAppear",0);
      return uVar13;
    }
    iVar11 = FUN_00812c90(in_ECX + 0xcf);
    iVar15 = iVar11 / *(int *)(pcVar16 + 0xc);
    iVar11 = iVar11 % *(int *)(pcVar16 + 0xc);
    if (iVar15 < *(int *)(local_e8 + 0x10) + -1) {
      uVar9 = FUN_00812e60(iVar11,iVar15 + 1);
      cVar3 = FUN_0055d180(uVar9);
      if (cVar3 != '\0') goto LAB_0055d567;
    }
    if (0 < iVar15) {
      uVar9 = FUN_00812e60(iVar11,iVar15 + -1);
      cVar3 = FUN_0055d180(uVar9);
      if (cVar3 != '\0') goto LAB_0055d567;
    }
    if (0 < iVar11) {
      uVar9 = FUN_00812e60(iVar11 + -1,iVar15);
      cVar3 = FUN_0055d180(uVar9);
      if (cVar3 != '\0') goto LAB_0055d567;
    }
    uVar13 = *(int *)(local_e8 + 0xc) - 1;
    if (iVar11 < (int)uVar13) {
      uVar9 = FUN_00812e60(iVar11 + 1,iVar15);
      uVar13 = FUN_0055d180(uVar9);
      if ((char)uVar13 != '\0') goto LAB_0055d567;
    }
    iVar11 = *(int *)(local_e8 + 0x10);
    iVar17 = 0;
    iVar15 = *(int *)(local_e8 + 0xc);
    if (iVar11 * iVar15 < 1) {
      return uVar13;
    }
    while (uVar13 = FUN_0055d180(iVar17), (char)uVar13 == '\0') {
      iVar17 = iVar17 + 1;
      if (iVar11 * iVar15 <= iVar17) {
        return uVar13;
      }
    }
LAB_0055d567:
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2d9] = 0x10;
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    uVar13 = FUN_006eef60();
    in_ECX[0x62] = 0;
    in_ECX[0x104] = uVar13 % 0x1e + 0x1e;
    return uVar13 / 0x1e;
  case 1:
  case 5:
  case 6:
  case 7:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
    if (local_c8 == 0x10) goto LAB_0055f8e3;
  default:
    local_e4 = piVar25;
    if (local_c8 == 2) goto LAB_0055f8e3;
    break;
  case 2:
    if ((in_ECX[0x3c7] != -1) &&
       ((pfVar12 = (float *)FUN_006d82d0(&local_f0), *pfVar12 != DAT_00c7b640 ||
        (pfVar12[1] != DAT_00c7b644)))) {
      in_ECX[0x104] = 0;
    }
    if (in_ECX[0x104] < 1) {
      iVar11 = FUN_00703950(in_ECX + 0xcf);
      fVar22 = (float)in_ECX[0xd0] - *(float *)(iVar11 + 0x340);
      fVar20 = (float)in_ECX[0xcf] - *(float *)(iVar11 + 0x33c);
      if (80.0 < fVar22 * fVar22 + fVar20 * fVar20) {
        if (*(char *)((int)in_ECX + 0x171) == '\0') {
          *(undefined1 *)((int)in_ECX + 0x171) = 1;
          cVar3 = FUN_0040a5d0("SpecialAppear",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        cVar3 = FUN_0040b030("PickupThrow");
        if (cVar3 != '\0') {
          FUN_006d6ba0(0xa2,0x3f800000,2,0,0x3f800000);
        }
        iVar11 = FUN_0040b1d0("OverlayEffect");
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) != '\0')) {
          in_ECX[0x62] = 4;
        }
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          in_ECX[0x62] = 4;
          in_ECX[0x2d9] = 3;
        }
      }
    }
    else {
      in_ECX[0x104] = in_ECX[0x104] - (int)local_e0;
    }
    goto LAB_0055f8e3;
  case 3:
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 == (byte *)0x0) {
LAB_0055d898:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar4 = *(byte **)pbVar6;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar4;
        bVar18 = bVar1 < *pbVar14;
        if (bVar1 != *pbVar14) {
LAB_0055d882:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055d887;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar18 = bVar1 < pbVar14[1];
        if (bVar1 != pbVar14[1]) goto LAB_0055d882;
        pbVar4 = pbVar4 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055d887:
      if ((uVar13 != 0) || ((pbVar6[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0055d898;
    }
    pcVar16 = local_e8;
    iVar11 = in_ECX[0x2f1];
    if ((-1 < iVar11) && (cVar3 = FUN_00825730(iVar11), iVar11 = extraout_EDX, cVar3 == '\0')) {
      in_ECX[0x2f1] = -1;
      iVar11 = -1;
    }
    iVar15 = local_b0;
    if (in_ECX[0x3c7] == -1) {
      if (((iVar11 == -1) && (cVar3 = FUN_006ac710(10,0), cVar3 != '\0')) &&
         (cVar3 = FUN_00417430(0x1000800,0), cVar3 == '\0')) {
        fStack_98 = 1e+10;
        local_e0 = -NAN;
        iVar11 = FUN_006be840();
        fStack_ac = 0.0;
        fVar22 = *(float *)(iVar11 + 0x33c);
        pcVar24 = *(code **)(iVar11 + 0x340);
        local_f0 = (code *)(*(int *)(pcVar16 + 0x10) * *(int *)(pcVar16 + 0xc));
        local_a4 = pcVar24;
        fStack_94 = fVar22;
        if (0 < (int)local_f0) {
          local_d8 = (int *)(pcVar16 + 0x24);
          local_c4 = (code *)(pcVar16 + 0xe6c);
          do {
            fVar20 = fStack_ac;
            if (((0x1bf < (uint)fStack_ac) || (*(short *)local_c4 == 0)) &&
               (cVar3 = FUN_00825730(fStack_ac), cVar3 != '\0')) {
              iVar11 = *(int *)(pcVar16 + 0xc);
              fStack_cc = (float)((int)fVar20 % iVar11) * 40.0 + 40.0;
              fStack_b4 = (float)((int)fVar20 / iVar11) * 40.0 + 120.0;
              if ((uint)fVar20 < 0x1c0) {
                iStack_9c = *local_d8;
              }
              else {
                iStack_9c = 0;
              }
              if (local_b0 == 1) {
                fStack_cc = fStack_cc - fVar22;
                fStack_b4 = fStack_b4 - (float)pcVar24;
                fStack_ac = fVar22 - (float)in_ECX[0xcf];
                fStack_a8 = (float)pcVar24 - (float)in_ECX[0xd0];
                fVar19 = fStack_ac * fStack_ac + fStack_a8 * fStack_a8;
                FUN_00435a50();
                fVar22 = fStack_a8;
                if (0.0 < fVar19) {
                  fStack_ac = fStack_ac * (1.0 / fVar19);
                  fVar22 = fStack_a8 * (1.0 / fVar19);
                }
                pcVar24 = (code *)0x447a0000;
                fVar19 = fVar22 * fStack_b4 + fStack_ac * fStack_cc;
                pcVar16 = local_e8;
                if (fVar19 <= 0.1) {
                  fVar19 = 0.1;
                }
              }
              else {
                fVar20 = (float)in_ECX[0xd0] - fStack_b4;
                fVar22 = (float)in_ECX[0xcf] - fStack_cc;
                pcVar24 = (code *)(fVar20 * fVar20 + fVar22 * fVar22);
                FUN_00435a50();
                iVar17 = (int)(((fStack_b4 + 0.0) - 120.0) / 40.0 + 0.5);
                iVar15 = (int)(((fStack_cc - 40.0) - 40.0) / 40.0 + 0.5);
                if (((iVar15 < 0) || (iVar11 <= iVar15)) ||
                   ((iVar17 < 0 || (*(int *)(local_e8 + 0x10) <= iVar17)))) {
                  iVar15 = -1;
                }
                else {
                  iVar15 = iVar17 * iVar11 + iVar15;
                }
                local_d4 = pcVar24;
                local_bc = (code *)FUN_007f0800(iVar15);
                iVar15 = (int)(((fStack_cc + 40.0) - 40.0) / 40.0 + 0.5);
                if ((((iVar15 < 0) || (iVar11 <= iVar15)) || (iVar17 < 0)) ||
                   (*(int *)(local_e8 + 0x10) <= iVar17)) {
                  iVar15 = -1;
                }
                else {
                  iVar15 = iVar17 * iVar11 + iVar15;
                }
                fStack_a8 = (float)FUN_007f0800(iVar15);
                iVar17 = (int)(((fStack_cc + 0.0) - 40.0) / 40.0 + 0.5);
                iVar15 = (int)(((fStack_b4 - 40.0) - 120.0) / 40.0 + 0.5);
                if (((iVar17 < 0) || (iVar11 <= iVar17)) ||
                   ((iVar15 < 0 || (*(int *)(local_e8 + 0x10) <= iVar15)))) {
                  fStack_cc = (float)FUN_007f0800(0xffffffff);
                  if ((-1 < iVar17) && (iVar17 < iVar11)) goto LAB_0055dd01;
LAB_0055dd15:
                  iVar17 = -1;
                }
                else {
                  fStack_cc = (float)FUN_007f0800(iVar15 * iVar11 + iVar17);
LAB_0055dd01:
                  iVar15 = (int)(((fStack_b4 + 40.0) - 120.0) / 40.0 + 0.5);
                  if ((iVar15 < 0) || (*(int *)(local_e8 + 0x10) <= iVar15)) goto LAB_0055dd15;
                  iVar17 = iVar15 * iVar11 + iVar17;
                }
                pcVar16 = local_e8;
                iVar11 = FUN_007f0800(iVar17);
                fVar19 = (float)(int)(local_bc + iVar11 + (int)fStack_cc + (int)fStack_a8) / 12.0 +
                         1.0;
                fVar20 = fStack_ac;
                pcVar24 = local_d4;
              }
              fVar19 = (float)pcVar24 / fVar19;
              iVar11 = *(int *)(iStack_9c + 4);
              if ((iVar11 == 6) || (iVar11 == 0x1a)) {
                fVar19 = fVar19 * 0.2;
              }
              else if ((iVar11 == 5) || (iVar11 == 0xc)) {
                fVar19 = fVar19 * 0.4;
              }
              else if (iVar11 == 0xe) {
                fVar19 = fVar19 * 0.7;
              }
              else if ((iVar11 == 4) || (iVar11 == 0x16)) {
                fVar19 = fVar19 * 3.0;
              }
              fVar22 = fStack_94;
              pcVar24 = local_a4;
              if (((int)local_e0 < 0) || (fVar19 < fStack_98)) {
                local_e0 = fVar20;
                fStack_98 = fVar19;
              }
            }
            fStack_ac = (float)((int)fVar20 + 1);
            local_c4 = local_c4 + 2;
            local_d8 = local_d8 + 1;
          } while ((int)fStack_ac < (int)local_f0);
          if (-1 < (int)local_e0) {
            FUN_0055d070(local_e0);
          }
        }
        if ((in_ECX[0x2f1] < 0) && (local_d9 == '\0')) {
          in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
          if (5 < in_ECX[0x2f0]) {
            in_ECX[0x2f1] = -2;
            in_ECX[0x61] = 0;
          }
        }
        else {
          in_ECX[0x2f0] = 0;
        }
      }
      if (((in_ECX[0x5a] & 0x1000a00U) != 0) && (uVar13 = FUN_006eef60(), uVar13 % 6 == 0)) {
        in_ECX[0x2f1] = -1;
      }
    }
    else {
      if (local_b0 == 1) {
        FUN_006d8b20(0);
      }
      cVar3 = FUN_006d8260(9);
      if (cVar3 != '\0') {
        if (iVar15 == 1) {
          ppcVar5 = (code **)FUN_006d8d30(&local_f0);
        }
        else {
          local_f0 = (code *)in_ECX[0xcf];
          local_ec = (float)in_ECX[0xd0];
          ppcVar5 = &local_f0;
        }
        uVar9 = FUN_00812c90(ppcVar5);
        cVar3 = FUN_00825730(uVar9);
        if (cVar3 != '\0') {
          in_ECX[0x2f1] = extraout_EDX_00;
        }
      }
    }
    iVar11 = in_ECX[0x2f1];
    piVar10 = local_e4;
    if (-1 < iVar11) {
      if (local_b0 == 1) {
        uVar13 = FUN_006eef60();
        piVar10 = local_e4;
        if (uVar13 % 10 == 0) {
          local_ec = (float)in_ECX[0xd0];
          local_f0 = (code *)in_ECX[0xcf];
          cVar3 = FUN_00944a40(&local_f0);
          piVar10 = local_e4;
          if (cVar3 != '\0') {
            in_ECX[0x2d9] = 0xd;
            FUN_0040a380("TeleStart",0);
            in_ECX[0x104] = 0;
            piVar10 = local_e4;
          }
        }
      }
      else {
        if (in_ECX[0x3c7] == -1) {
          fVar22 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                   (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
          FUN_00435a50();
          piVar10 = local_e4;
          if ((1.0 <= fVar22) ||
             (iVar15 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc),
             fVar22 = ((float)(iVar11 % iVar15) * 40.0 + 40.0) - (float)in_ECX[0xcf],
             fVar20 = ((float)(iVar11 / iVar15) * 40.0 + 120.0) - (float)in_ECX[0xd0],
             64.0 <= fVar20 * fVar20 + fVar22 * fVar22)) break;
        }
        in_ECX[0x2d9] = 9;
        piVar10 = local_e4;
      }
    }
    break;
  case 4:
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 == (byte *)0x0) {
LAB_0055e010:
      cVar3 = FUN_0040a5d0("PickupIdle",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar6 = *(byte **)pbVar6;
      }
      pcVar16 = "PickupIdle";
      do {
        bVar1 = *pbVar6;
        bVar18 = bVar1 < (byte)*pcVar16;
        if (bVar1 != *pcVar16) {
LAB_0055dff8:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055dffd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar18 = bVar1 < (byte)pcVar16[1];
        if (bVar1 != pcVar16[1]) goto LAB_0055dff8;
        pbVar6 = pbVar6 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055dffd:
      if ((uVar13 != 0) ||
         ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0'))))
      goto LAB_0055e010;
    }
    if (piVar25 == (int *)0x0) {
      in_ECX[0x2d9] = 3;
      pbVar6 = (byte *)in_ECX[0x1f];
      if (pbVar6 != (byte *)0x0) {
        pbVar4 = pbVar6;
        if (0xf < *(uint *)(pbVar6 + 0x14)) {
          pbVar4 = *(byte **)pbVar6;
        }
        pbVar14 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar4;
          bVar18 = bVar1 < *pbVar14;
          if (bVar1 != *pbVar14) {
LAB_0055e080:
            uVar13 = -(uint)bVar18 | 1;
            goto LAB_0055e085;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar18 = bVar1 < pbVar14[1];
          if (bVar1 != pbVar14[1]) goto LAB_0055e080;
          pbVar4 = pbVar4 + 2;
          pbVar14 = pbVar14 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_0055e085:
        if ((uVar13 == 0) && ((uVar13 = 0, pbVar6[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_0055e0b1;
      }
      uVar13 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if ((char)uVar13 != '\0') {
        uVar13 = FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      goto LAB_0055e0b1;
    }
    break;
  case 8:
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 != (byte *)0x0) {
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar4 = *(byte **)pbVar6;
      }
      pcVar16 = "PickupFirst";
      do {
        bVar1 = *pbVar4;
        bVar18 = bVar1 < (byte)*pcVar16;
        if (bVar1 != *pcVar16) {
LAB_0055e110:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055e115;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar18 = bVar1 < (byte)pcVar16[1];
        if (bVar1 != pcVar16[1]) goto LAB_0055e110;
        pbVar4 = pbVar4 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055e115:
      if ((uVar13 == 0) && ((pbVar6[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) break;
    }
    pcVar16 = "PickupFirst";
    goto LAB_0055e135;
  case 9:
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 != (byte *)0x0) {
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar4 = *(byte **)pbVar6;
      }
      pcVar16 = "Pickup";
      do {
        bVar1 = *pbVar4;
        bVar18 = bVar1 < (byte)*pcVar16;
        if (bVar1 != *pcVar16) {
LAB_0055e190:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055e195;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar18 = bVar1 < (byte)pcVar16[1];
        if (bVar1 != pcVar16[1]) goto LAB_0055e190;
        pbVar4 = pbVar4 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055e195:
      if ((uVar13 == 0) && ((pbVar6[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) break;
    }
    pcVar16 = "Pickup";
LAB_0055e135:
    cVar3 = FUN_0040a5d0(pcVar16,1);
    piVar10 = local_e4;
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
      piVar10 = piVar25;
    }
    break;
  case 10:
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 == (byte *)0x0) {
LAB_0055e20e:
      cVar3 = FUN_0040a5d0("Throw",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar4 = *(byte **)pbVar6;
      }
      pcVar16 = "Throw";
      do {
        bVar1 = *pbVar4;
        bVar18 = bVar1 < (byte)*pcVar16;
        if (bVar1 != *pcVar16) {
LAB_0055e1f0:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055e1f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar18 = bVar1 < (byte)pcVar16[1];
        if (bVar1 != pcVar16[1]) goto LAB_0055e1f0;
        pbVar4 = pbVar4 + 2;
        pcVar16 = pcVar16 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055e1f5:
      if ((uVar13 != 0) || ((pbVar6[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0055e20e;
    }
    if (in_ECX[0x3c7] == -1) {
      in_ECX[0x3c8] = (int)DAT_00c7b640;
      fVar22 = DAT_00c7b644;
LAB_0055e291:
      in_ECX[0x3c9] = (int)fVar22;
    }
    else {
      FUN_006d85a0(&local_f0);
      if (((float)local_f0 != DAT_00c7b640) || (local_ec != DAT_00c7b644)) {
        in_ECX[0x3c8] = (int)local_f0;
        fVar22 = local_ec;
        goto LAB_0055e291;
      }
    }
    if (in_ECX[0x1f] != 0) {
      cVar3 = FUN_0040add0("PickupThrow");
      if ((cVar3 != '\0') && (piVar25 != (int *)0x0)) {
        iVar11 = FUN_006be840();
        local_f0 = (code *)((*(float *)(iVar11 + 0x360) * 4.0 + *(float *)(iVar11 + 0x33c) +
                            (float)in_ECX[0xd8] * 4.0) - (float)in_ECX[0xcf]);
        local_ec = (*(float *)(iVar11 + 0x364) * 4.0 + *(float *)(iVar11 + 0x340) +
                   (float)in_ECX[0xd9] * 4.0) - (float)in_ECX[0xd0];
        pfVar12 = (float *)FUN_00a10030(&local_d4);
        iVar11 = piVar25[10];
        fVar22 = (float)in_ECX[0xd8];
        if (iVar11 == 5) {
          fVar20 = (float)in_ECX[0xd9];
          fStack_c0 = fVar20 * 0.2;
          fVar19 = fVar22 * 0.2;
        }
        else {
          fVar20 = (float)in_ECX[0xd9];
          fStack_c0 = fVar20;
          fVar19 = fVar22;
        }
        local_c4 = (code *)(fVar19 + *pfVar12 * 10.0);
        fStack_c0 = fStack_c0 + pfVar12[1] * 10.0;
        if (in_ECX[0x3c7] != -1) {
          local_c4 = (code *)((float)in_ECX[0x3c8] * 10.0 + fVar22);
          fStack_c0 = (float)in_ECX[0x3c9] * 10.0 + fVar20;
        }
        if ((iVar11 == 1000) && (piVar25[0xb] == 0x88)) {
          FUN_006d9550(piVar25 + 0x12,piVar25 + 0x108,&local_c4,0);
          iVar15 = *piVar25;
LAB_0055e41c:
          (**(code **)(iVar15 + 0x28))();
        }
        else {
          iVar15 = *piVar25;
          if (iVar11 != 5) goto LAB_0055e41c;
          local_f0 = *(code **)(iVar15 + 0x54);
          iStack_54 = in_ECX[0xcf];
          iStack_50 = in_ECX[0xd0];
          iStack_64 = in_ECX[10];
          iStack_60 = in_ECX[0xb];
          iStack_5c = in_ECX[0xd];
          iStack_58 = in_ECX[0xe];
          iStack_4c = in_ECX[0xd8];
          iStack_48 = in_ECX[0xd9];
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          uStack_44 = uVar7 | uVar13 | (uint)((in_ECX[0x5a] & 0x100U) != 0);
          piStack_40 = in_ECX;
          (*local_f0)(&iStack_64,&local_c4,0x41000000);
          if (piVar25[0xef] != 0) {
            local_f0 = (code *)(piVar25 + 0xef);
            FUN_004cf210(&local_f0);
          }
          pcVar24 = (code *)(in_ECX + 0x2fb);
          piVar25[0xef] = 0;
          if (*(int *)pcVar24 != 0) {
            local_f0 = pcVar24;
            FUN_004cf210(&local_f0);
          }
          *(int *)pcVar24 = 0;
        }
        local_e4 = (int *)0x0;
      }
      if ((in_ECX[0x1f] != 0) && (piVar10 = local_e4, (char)in_ECX[0x23] != '\0')) break;
    }
    in_ECX[0x2d9] = 3;
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 == (byte *)0x0) {
LAB_0055e5e7:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar4 = *(byte **)pbVar6;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar4;
        bVar18 = bVar1 < *pbVar14;
        if (bVar1 != *pbVar14) {
LAB_0055e5d1:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055e5d6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar18 = bVar1 < pbVar14[1];
        if (bVar1 != pbVar14[1]) goto LAB_0055e5d1;
        pbVar4 = pbVar4 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055e5d6:
      if ((uVar13 != 0) || ((pbVar6[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0055e5e7;
    }
    in_ECX[0x62] = 4;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    piVar10 = local_e4;
    break;
  case 0xd:
    iVar11 = in_ECX[0xf0];
    pcVar24 = (code *)(in_ECX + 0xf0);
    if (iVar11 == 0) {
LAB_0055e65d:
      iVar11 = in_ECX[0xf2];
      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) != 5)) {
        uVar13 = in_ECX[0x2f1];
        if ((-1 < (int)uVar13) && (uVar13 < 0x1c0)) {
          iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar13 * 4);
          if ((iVar11 != 0) && (*(int *)(iVar11 + 0x3c) != 0)) {
            iVar15 = *(int *)(iVar11 + 4);
            if (((iVar15 == 2) ||
                ((((iVar15 == 4 || (iVar15 == 5)) || (iVar15 == 6)) ||
                 ((iVar15 == 0x1a || (iVar15 == 0x16)))))) || (iVar15 == 0x1b)) {
LAB_0055e7e9:
              if (in_ECX[0xb] == 1) goto LAB_0055e84f;
              iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
              in_ECX[0xcf] = (int)((float)((int)uVar13 % iVar11) * 40.0 + 40.0);
              in_ECX[0xd0] = (int)((float)((int)uVar13 / iVar11) * 40.0 + 120.0);
              goto LAB_0055e82f;
            }
            if (iVar15 == 0xc) {
              if (*(uint *)(iVar11 + 0xc) < 4) goto LAB_0055e7e9;
            }
            else if ((iVar15 == 0xe) && (*(int *)(iVar11 + 0xc) != 1000)) goto LAB_0055e7e9;
          }
        }
        uVar13 = in_ECX[0x2ff];
        if (*(int *)(*(int *)(in_ECX[0x2fd] + (uVar13 >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                    (uVar13 & 3) * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(in_ECX[0x2fd] + (uVar13 >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                                 (uVar13 & 3) * 4) + 0x28))();
          uVar13 = in_ECX[0x2ff] & 3;
          iVar11 = *(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4);
          pcVar24 = (code *)(iVar11 + uVar13 * 4);
          if (*(int *)(iVar11 + uVar13 * 4) != 0) {
            local_f0 = pcVar24;
            FUN_004cf210(&local_f0);
          }
          *(int *)pcVar24 = 0;
        }
        in_ECX[0x2d9] = 3;
        FUN_0040a380(&DAT_00b1bc54,0);
        in_ECX[0x62] = 4;
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        piVar10 = local_e4;
        break;
      }
      iVar15 = *(int *)(iVar11 + 0x340);
      in_ECX[0xcf] = *(int *)(iVar11 + 0x33c);
      in_ECX[0xd0] = iVar15;
LAB_0055e82f:
      in_ECX[0xd8] = (int)DAT_00c7b640;
      in_ECX[0xd9] = (int)DAT_00c7b644;
    }
    else if ((*(int *)(iVar11 + 0x28) != 9) || (*(int *)(iVar11 + 0x2c) != 8)) {
      local_f0 = pcVar24;
      FUN_004cf210(&local_f0);
      *(int *)pcVar24 = 0;
      goto LAB_0055e65d;
    }
LAB_0055e84f:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      pbVar6 = (byte *)in_ECX[0x1f];
      if (pbVar6 != (byte *)0x0) {
        pbVar4 = pbVar6;
        if (0xf < *(uint *)(pbVar6 + 0x14)) {
          pbVar4 = *(byte **)pbVar6;
        }
        pcVar16 = "TeleLoop";
        do {
          bVar1 = *pbVar4;
          bVar18 = bVar1 < (byte)*pcVar16;
          if (bVar1 != *pcVar16) {
LAB_0055e894:
            uVar13 = -(uint)bVar18 | 1;
            goto LAB_0055e899;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar18 = bVar1 < (byte)pcVar16[1];
          if (bVar1 != pcVar16[1]) goto LAB_0055e894;
          pbVar4 = pbVar4 + 2;
          pcVar16 = pcVar16 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_0055e899:
        if ((uVar13 == 0) && ((pbVar6[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_0055e8d0;
      }
      cVar3 = FUN_0040a5d0("TeleLoop",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
LAB_0055e8d0:
    if ((in_ECX[0x1f] == 0) || (cVar3 = FUN_0040add0("PickupThrow"), cVar3 == '\0')) {
      iVar11 = in_ECX[0x104];
      piVar10 = local_e4;
      if (iVar11 < 1) break;
    }
    else {
      in_ECX[0x104] = 1;
      iVar11 = 1;
    }
    iVar15 = *(int *)pcVar24;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    if (iVar15 == 0) {
      iVar15 = *(int *)(local_e8 + 0xc);
      in_ECX[0x104] = (int)local_e0 + iVar11;
      local_f0 = (code *)((float)(in_ECX[0x2f1] % iVar15) * 40.0 + 40.0);
      local_d4 = (code *)((float)(in_ECX[0x2f1] / iVar15) * 40.0 + 120.0);
      if (6 < (int)local_e0 + iVar11) {
        local_bc = (code *)((float)local_f0 - (float)in_ECX[0xcf]);
        local_b8 = (code *)((float)local_d4 - (float)in_ECX[0xd0]);
        FUN_00a10100(&local_c4,0x3f800000);
        piVar25 = (int *)FUN_00825c50(in_ECX[0x2f1]);
        local_bc = (code *)FUN_006d9550(piVar25 + 0x12,piVar25 + 0x108,&local_c4,piVar25[0x114]);
        *(code **)(local_bc + 0x33c) = local_f0;
        *(code **)(local_bc + 0x340) = local_d4;
        *(int *)(local_bc + 0x418) = -0x4099999a;
        *(int *)(local_bc + 0x414) = 0;
        *(int *)(local_bc + 0x410) = -0x3f000000;
        (**(code **)(*piVar25 + 0x28))();
        pcVar23 = local_bc;
        *(uint *)(local_bc + 0x438) = *(uint *)(local_bc + 0x438) | 0x2000;
        *(int *)(local_bc + 0x43c) = *(int *)(local_bc + 0x43c);
        if (*(int *)pcVar24 != 0) {
          local_f0 = pcVar24;
          FUN_004cf210(&local_f0);
        }
        *(code **)pcVar24 = pcVar23;
        FUN_004cdcf0(pcVar24);
        if (*(int *)(*(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                    (in_ECX[0x2ff] & 3U) * 4) != 0) {
          local_d4 = (code *)(*(int *)(*(int *)(in_ECX[0x2fd] +
                                               ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4)
                                      + (in_ECX[0x2ff] & 3U) * 4) + 0x3c4);
          if (*(int *)local_d4 != 0) {
            local_f0 = local_d4;
            FUN_004cf210(&local_f0);
          }
          *(code **)local_d4 = pcVar23;
          FUN_004cdcf0(local_d4);
        }
      }
    }
    else {
      local_f0 = (code *)((float)in_ECX[0xcf] - *(float *)(iVar15 + 0x33c));
      local_ec = (float)in_ECX[0xd0] - *(float *)(iVar15 + 0x340);
      fVar22 = *(float *)(iVar15 + 0x360) * *(float *)(iVar15 + 0x360) +
               *(float *)(iVar15 + 0x364) * *(float *)(iVar15 + 0x364);
      FUN_00435a50();
      fVar20 = fVar22 * 1.1 + 0.6;
      fVar22 = 22.0;
      if (fVar20 <= 22.0) {
        fVar22 = fVar20;
      }
      puVar8 = (undefined4 *)FUN_00a10100(&local_d4,fVar22);
      *(undefined4 *)(iVar15 + 0x360) = *puVar8;
      *(undefined4 *)(iVar15 + 0x364) = puVar8[1];
      piVar25 = *(int **)pcVar24;
      if ((piVar25 != (int *)0x0) && (piVar25[10] == 9)) {
        piVar25[0x105] = (int)((-20.0 - (float)piVar25[0x104]) * 0.2);
        piVar25 = *(int **)pcVar24;
      }
      cVar3 = FUN_006ac710(4,0);
      if (cVar3 != '\0') {
        iStack_64 = 0x3f4ccccd;
        iStack_60 = 0x3f4ccccd;
        iStack_5c = 0x3f4ccccd;
        iStack_58 = 0x3f800000;
        uStack_44 = 0x3e4ccccd;
        piStack_40 = (int *)0x0;
        uStack_3c = 0x3ecccccd;
        iStack_54 = 0;
        iStack_50 = 0;
        iStack_4c = 0;
        iStack_48 = 0;
        (**(code **)(*piVar25 + 0x3c))(&iStack_64,4,0xff,1,1);
        piVar25 = *(int **)pcVar24;
      }
      if (((float)in_ECX[0xd0] - (float)piVar25[0xd0]) *
          ((float)in_ECX[0xd0] - (float)piVar25[0xd0]) +
          ((float)in_ECX[0xcf] - (float)piVar25[0xcf]) *
          ((float)in_ECX[0xcf] - (float)piVar25[0xcf]) < 3600.0) {
        uVar9 = FUN_00407170();
        FUN_004073d0(uVar9);
        uVar9 = FUN_006eef60();
        piVar10 = (int *)FUN_006fe410(1000,0x88,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9,0);
        local_e4 = piVar10;
        FUN_00407690(*(int *)pcVar24 + 0x48);
        FUN_00407e90();
        uVar2 = *(ushort *)(*(int *)pcVar24 + 0x32);
        piVar10[0x108] = (uint)uVar2;
        piVar10[0x109] = (uint)*(ushort *)(*(int *)pcVar24 + 0x30);
        piVar10[0x10c] = *(int *)(*(int *)pcVar24 + 0x3ec);
        piVar10[0x10a] = 0;
        if (uVar2 == 0xe) {
          piVar10[0x10a] = (int)*(float *)(*(int *)pcVar24 + 0x380);
        }
        piVar10[0xcf] = in_ECX[0xcf];
        piVar10[0xd0] = in_ECX[0xd0];
        if (piVar10[0xef] != 0) {
          local_f0 = (code *)(piVar10 + 0xef);
          FUN_004cf210(&local_f0);
        }
        piVar10[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar10 + 0xef);
        if (in_ECX[0x2fb] != 0) {
          local_f0 = (code *)(in_ECX + 0x2fb);
          FUN_004cf210(&local_f0);
        }
        in_ECX[0x2fb] = (int)piVar10;
        FUN_004cdcf0(in_ECX + 0x2fb);
        if (*(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
                    (in_ECX[0x2ff] & 3U) * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(in_ECX[0x2fd] +
                                          ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                                 (in_ECX[0x2ff] & 3U) * 4) + 0x28))();
          uVar13 = in_ECX[0x2ff] & 3;
          iVar11 = *(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4);
          local_d4 = (code *)(iVar11 + uVar13 * 4);
          if (*(int *)(iVar11 + uVar13 * 4) != 0) {
            local_f0 = local_d4;
            FUN_004cf210(&local_f0);
          }
          *(int *)local_d4 = 0;
        }
        fVar22 = *(float *)(*(int *)pcVar24 + 0x364);
        in_ECX[0xd8] = (int)(*(float *)(*(int *)pcVar24 + 0x360) * 0.5 * (float)in_ECX[0xe7] +
                            (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(fVar22 * 0.5 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        (**(code **)(**(int **)pcVar24 + 0x28))();
        if (*(int *)pcVar24 != 0) {
          local_f0 = pcVar24;
          FUN_004cf210(&local_f0);
        }
        *(int *)pcVar24 = 0;
        FUN_0040a380("Pickup",0);
        in_ECX[0x2d9] = 9;
        break;
      }
    }
    piVar10 = local_e4;
    if (*(int *)(*(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4) +
                (in_ECX[0x2ff] & 3U) * 4) == 0) {
      iVar11 = *(int *)pcVar24;
      if (iVar11 == 0) {
        local_f0 = (code *)((float)(in_ECX[0x2f1] % *(int *)(local_e8 + 0xc)) * 40.0 + 40.0);
        local_ec = (float)(in_ECX[0x2f1] / *(int *)(local_e8 + 0xc)) * 40.0 + 120.0;
      }
      else {
        local_f0 = *(code **)(iVar11 + 0x33c);
        local_ec = *(float *)(iVar11 + 0x340);
      }
      local_c4 = local_f0;
      fStack_c0 = local_ec;
      uVar9 = FUN_006eef60();
      piVar25 = (int *)FUN_006fe410(1000,0xaf,&local_c4,&DAT_00c7b640,in_ECX,0,uVar9,0);
      if (piVar25 != (int *)0x0) {
        local_d4 = *(code **)pcVar24;
        pcVar24 = (code *)(piVar25 + 0xf1);
        if (*(int *)pcVar24 != 0) {
          local_f0 = pcVar24;
          FUN_004cf210(&local_f0);
        }
        *(code **)pcVar24 = local_d4;
        if (local_d4 != (code *)0x0) {
          FUN_004cdcf0(pcVar24);
        }
      }
      pcVar24 = (code *)(piVar25 + 0xef);
      if (piVar25[0xef] != 0) {
        local_f0 = pcVar24;
        FUN_004cf210(&local_f0);
      }
      *(int **)pcVar24 = in_ECX;
      FUN_004cdcf0(pcVar24);
      (**(code **)(*piVar25 + 0xc))();
      uVar13 = in_ECX[0x2ff] & 3;
      iVar11 = *(int *)(in_ECX[0x2fd] + ((uint)in_ECX[0x2ff] >> 2 & in_ECX[0x2fe] - 1U) * 4);
      pcVar24 = (code *)(iVar11 + uVar13 * 4);
      if (*(int *)(iVar11 + uVar13 * 4) != 0) {
        local_f0 = pcVar24;
        FUN_004cf210(&local_f0);
      }
      *(int **)pcVar24 = piVar25;
      FUN_004cdcf0(pcVar24);
      piVar10 = local_e4;
    }
    break;
  case 0x10:
    cVar3 = FUN_0055d0b0();
    if (cVar3 != '\0') {
      if (in_ECX[0x3c7] != -1) {
        FUN_006d82d0(&local_f0);
        cVar3 = FUN_00a10630(&DAT_00c7b640);
        if (cVar3 != '\0') {
          in_ECX[0x104] = 0;
        }
      }
      if (in_ECX[0x104] < 1) {
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        FUN_0040a380("PotAppear",0);
        if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
          in_ECX[0x2d9] = 8;
          in_ECX[0x62] = 4;
        }
      }
      else {
        in_ECX[0x104] = in_ECX[0x104] - (int)local_e0;
      }
      goto LAB_0055f8e3;
    }
    in_ECX[0x2d9] = 3;
    pbVar6 = (byte *)in_ECX[0x1f];
    if (pbVar6 == (byte *)0x0) {
LAB_0055d786:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar4 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar4 = *(byte **)pbVar6;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar4;
        bVar18 = bVar1 < *pbVar14;
        if (bVar1 != *pbVar14) {
LAB_0055d768:
          uVar13 = -(uint)bVar18 | 1;
          goto LAB_0055d76d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar18 = bVar1 < pbVar14[1];
        if (bVar1 != pbVar14[1]) goto LAB_0055d768;
        pbVar4 = pbVar4 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_0055d76d:
      if ((uVar13 != 0) || ((pbVar6[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0055d786;
    }
    in_ECX[0x62] = 4;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    goto LAB_0055f8e3;
  }
  iVar11 = in_ECX[0x2f1];
  if (iVar11 == -2) {
    if (in_ECX[0x3c7] == -1) {
      FUN_006bec40(&local_f0,0);
      local_d8 = (int *)((float)in_ECX[0xd0] - local_ec);
      local_e0 = (float)in_ECX[0xcf] - (float)local_f0;
      fVar20 = (float)local_d8 * (float)local_d8 + local_e0 * local_e0;
      FUN_00435a50();
      fVar22 = local_e0;
      piVar25 = local_d8;
      if (0.7 < fVar20) {
        if (0.0 < fVar20) {
          piVar25 = (int *)((float)local_d8 * (1.0 / fVar20));
          fVar22 = local_e0 * (1.0 / fVar20);
        }
        fVar22 = fVar22 * 0.7;
        piVar25 = (int *)((float)piVar25 * 0.7);
      }
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)piVar25 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * fVar22 + (float)in_ECX[0xd8]);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
      cVar3 = FUN_00813360(in_ECX + 0xcf,0xc3c80000);
      iVar15 = local_c8;
      if (cVar3 == '\0') {
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x28))();
          local_e4 = (int *)0x0;
        }
        (**(code **)(*in_ECX + 0x28))();
        iVar15 = local_c8;
      }
    }
    else {
LAB_0055f50e:
      pfVar12 = (float *)FUN_006d82d0(&local_bc);
      iVar15 = local_c8;
      fVar22 = pfVar12[1];
      in_ECX[0xd8] = (int)(*pfVar12 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(fVar22 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
      if (((local_c8 != 10) && (piVar10 != (int *)0x0)) &&
         (cVar3 = FUN_006cae60(0,7), cVar3 != '\0')) {
        FUN_006d9050(1);
        in_ECX[0x2d9] = 10;
      }
    }
  }
  else if (iVar11 < 0) {
    if (in_ECX[0x3c7] != -1) goto LAB_0055f50e;
    FUN_006bec40(&local_d4,0);
    iVar15 = local_c8;
    local_d8 = (int *)((float)local_d4 - (float)in_ECX[0xcf]);
    local_e0 = local_d0 - (float)in_ECX[0xd0];
    if (((local_c8 != 10) && (piVar10 != (int *)0x0)) &&
       (uVar13 = FUN_006eef60(), (uVar13 & 3) == 0)) {
      fVar20 = (float)local_d4 - ((float)in_ECX[0xd8] * 4.0 + (float)in_ECX[0xcf]);
      fVar22 = local_d0 - ((float)in_ECX[0xd9] * 4.0 + (float)in_ECX[0xd0]);
      fVar22 = fVar22 * fVar22 + fVar20 * fVar20;
      FUN_00435a50();
      if (fVar22 <= 150.0) {
        in_ECX[0x2d9] = 10;
      }
    }
    fVar20 = (float)local_d8 * (float)local_d8 + local_e0 * local_e0;
    FUN_00435a50();
    piVar25 = local_d8;
    fVar22 = local_e0;
    if (0.0 < fVar20) {
      piVar25 = (int *)((float)local_d8 * (1.0 / fVar20));
      fVar22 = local_e0 * (1.0 / fVar20);
    }
    local_f0 = (code *)(((float)local_d4 - (float)piVar25 * 100.0) - (float)in_ECX[0xcf]);
    local_d4 = (code *)((local_d0 - fVar22 * 100.0) - (float)in_ECX[0xd0]);
    fVar22 = (float)local_f0 * (float)local_f0 + (float)local_d4 * (float)local_d4;
    local_bc = local_f0;
    local_b8 = local_d4;
    FUN_00435a50();
    pcVar23 = local_d4;
    pcVar24 = local_f0;
    if (0.7 < fVar22) {
      FUN_00a0ffc0();
      pcVar23 = (code *)((float)local_b8 * 0.7);
      pcVar24 = (code *)((float)local_bc * 0.7);
    }
    in_ECX[0xd8] = (int)((float)pcVar24 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)pcVar23 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
LAB_0055f4e4:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
  }
  else {
    iVar15 = local_c8;
    if (in_ECX[0x2d9] != 0xd) {
      if (in_ECX[0x3c7] == -1) {
        if (local_b0 == 1) {
          iVar11 = FUN_006be840();
          FUN_00812f00(&local_f0,in_ECX[0x2f1]);
          local_d4 = (code *)(*(float *)(iVar11 + 0x33c) - (float)local_f0);
          local_d0 = *(float *)(iVar11 + 0x340) - local_ec;
          pfVar12 = (float *)FUN_00a10100(&local_bc,0x42f00000);
          local_f0 = (code *)(*(float *)(iVar11 + 0x33c) + *pfVar12);
          local_ec = *(float *)(iVar11 + 0x340) + pfVar12[1];
          pfVar12 = (float *)FUN_00436090(&local_d4,&local_f0,0);
        }
        else {
          pfVar12 = (float *)FUN_00812f00(&local_f0,iVar11);
        }
        local_d4 = (code *)(pfVar12[1] - (float)in_ECX[0xd0]);
        local_bc = (code *)(*pfVar12 - (float)in_ECX[0xcf]);
        pcVar21 = (code *)((float)local_d4 * (float)local_d4 + (float)local_bc * (float)local_bc);
        local_a4 = local_bc;
        local_a0 = local_d4;
        FUN_00435a50();
        pcVar23 = local_bc;
        pcVar24 = local_d4;
        local_f0 = pcVar21;
        if (0.7 < (float)pcVar21) {
          FUN_00a0ffc0();
          pcVar23 = (code *)((float)local_a4 * 0.7);
          pcVar24 = (code *)((float)local_a0 * 0.7);
        }
        fVar22 = (float)in_ECX[0xe7];
        iVar15 = local_c8;
        if (40.0 <= (float)local_f0) {
          in_ECX[0xd9] = (int)(fVar22 * (float)pcVar24 + (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)(fVar22 * (float)pcVar23 + (float)in_ECX[0xd8]);
          goto LAB_0055f4e4;
        }
        in_ECX[0xd8] = (int)(((float)pcVar23 + (float)pcVar23) * fVar22 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(((float)pcVar24 + (float)pcVar24) * fVar22 + (float)in_ECX[0xd9]);
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
      }
      else {
        pfVar12 = (float *)FUN_006d82d0(&local_bc);
        fVar22 = pfVar12[1];
        in_ECX[0xd8] = (int)(*pfVar12 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(fVar22 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.95);
        iVar15 = local_c8;
      }
    }
  }
  piVar25 = local_e4;
  *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xd8];
  if ((iVar15 != 8) && (iVar15 != 9)) goto LAB_0055f8e3;
  if ((local_e4 == (int *)0x0) && (cVar3 = FUN_0055d0b0(), cVar3 == '\0')) {
LAB_0055f7df:
    in_ECX[0x2d9] = 3;
    uVar13 = FUN_0040a380(&DAT_00b1bc54,0);
LAB_0055e0b1:
    in_ECX[0x62] = 4;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    return uVar13;
  }
  if (in_ECX[0x1f] != 0) {
    cVar3 = FUN_0040add0("PickupThrow");
    if (cVar3 != '\0') {
      iVar11 = in_ECX[0xf2];
      pcVar24 = (code *)(in_ECX + 0xf2);
      if ((iVar11 == 0) || (*(int *)(iVar11 + 0x28) != 5)) {
        if (piVar25 != (int *)0x0) {
          (**(code **)(*piVar25 + 0x28))();
        }
        piVar25 = (int *)FUN_00825c50(in_ECX[0x2f1]);
        if (piVar25 == (int *)0x0) {
          FUN_00a112c0(4,"polty lost target rock (failed to pick up)\n");
          goto LAB_0055f7df;
        }
        pcVar24 = (code *)(piVar25 + 0xef);
        piVar25[0xcf] = in_ECX[0xcf];
        piVar25[0xd0] = in_ECX[0xd0];
        if (*(int *)pcVar24 != 0) {
          local_f0 = pcVar24;
          FUN_004cf210(&local_f0);
        }
        *(int **)pcVar24 = in_ECX;
        FUN_004cdcf0(pcVar24);
        pcVar24 = (code *)(in_ECX + 0x2fb);
        if (in_ECX[0x2fb] != 0) {
          local_f0 = pcVar24;
          FUN_004cf210(&local_f0);
        }
        *(int **)pcVar24 = piVar25;
        FUN_004cdcf0(pcVar24);
      }
      else {
        *(undefined4 *)(iVar11 + 0x188) = 0;
        iVar11 = *(int *)pcVar24;
        *(int *)(iVar11 + 0x33c) = in_ECX[0xcf];
        *(int *)(iVar11 + 0x340) = in_ECX[0xd0];
        FUN_006a92a0(in_ECX);
        *(undefined1 *)(*(int *)pcVar24 + 0x171) = 0;
        local_d4 = *(code **)pcVar24;
        if (in_ECX[0x2fb] != 0) {
          local_f0 = (code *)(in_ECX + 0x2fb);
          FUN_004cf210(&local_f0);
        }
        in_ECX[0x2fb] = (int)local_d4;
        if (local_d4 != (code *)0x0) {
          FUN_004cdcf0(in_ECX + 0x2fb);
        }
        if (*(int *)pcVar24 != 0) {
          local_f0 = pcVar24;
          FUN_004cf210(&local_f0);
        }
        *(int *)pcVar24 = 0;
      }
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_0055f8e3;
  }
  in_ECX[0x2d9] = 4;
  in_ECX[0x62] = 4;
  if (((piVar25 == (int *)0x0) || (piVar25[10] != 1000)) ||
     ((((piVar25[0x108] != 4 && (piVar25[0x108] != 0x16)) || (local_d9 != '\0')) ||
      (in_ECX[0x3c7] != -1)))) {
    in_ECX[0x2f1] = -1;
  }
  else {
    in_ECX[0x2f1] = -2;
    in_ECX[0x61] = 0;
  }
LAB_0055f8e3:
  uVar13 = in_ECX[0x2f1];
  if ((-1 < (int)uVar13) && (uVar13 < 0x1c0)) {
    (local_e8 + uVar13 * 2 + 0xe6c)[0] = '\x02';
    (local_e8 + uVar13 * 2 + 0xe6c)[1] = '\0';
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    uVar13 = in_ECX[0x2d9];
    if (((uVar13 == 8) || (uVar13 == 0x10)) &&
       ((uVar7 = in_ECX[0x2f1], -1 < (int)uVar7 && (uVar7 < 0x1c0)))) {
      local_f0 = *(code **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar7 * 4);
      uVar13 = 0;
      if (local_f0 != (code *)0x0) {
        pcVar24 = *(code **)(*(int *)local_f0 + 0x14);
        FUN_00431310(in_ECX);
        uVar13 = (*pcVar24)(0,&iStack_64);
      }
    }
    if (piVar25 != (int *)0x0) {
      if (piVar25[10] == 5) {
        local_f0 = (code *)((float)in_ECX[0xd8] * 0.7);
        local_ec = (float)in_ECX[0xd9] * 0.7;
        pcVar24 = *(code **)(*piVar25 + 0x54);
        FUN_00431310(in_ECX);
        uVar13 = (*pcVar24)(&iStack_64,&local_f0,0x41000000);
        if (piVar25[0xef] != 0) {
          local_f0 = (code *)(piVar25 + 0xef);
          uVar13 = FUN_004cf210(&local_f0);
        }
        piVar25[0xef] = 0;
        pcVar24 = (code *)(in_ECX + 0x2fb);
        if (*(int *)pcVar24 != 0) {
          local_f0 = pcVar24;
          uVar13 = FUN_004cf210(&local_f0);
        }
        *(int *)pcVar24 = 0;
      }
      else {
        if (piVar25[10] == 1000) {
          local_f0 = (code *)((float)in_ECX[0xd8] * 0.7);
          local_ec = (float)in_ECX[0xd9] * 0.7;
          FUN_006d9550(piVar25 + 0x12,piVar25 + 0x108,&local_f0,piVar25[0x114]);
        }
        uVar13 = (**(code **)(*piVar25 + 0x28))();
      }
    }
    if (local_b0 == 1) {
      uVar7 = in_ECX[0x2ff];
      uVar13 = *(uint *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar7 >> 2) * 4);
      if (*(int *)(uVar13 + (uVar7 & 3) * 4) != 0) {
        uVar13 = (**(code **)(**(int **)(*(int *)(in_ECX[0x2fd] +
                                                 (in_ECX[0x2fe] - 1U & uVar7 >> 2) * 4) +
                                        (uVar7 & 3) * 4) + 0x28))();
      }
      iVar11 = in_ECX[0xf0];
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0x28) == 9)) {
        uVar13 = *(uint *)(iVar11 + 0x43c);
        *(uint *)(iVar11 + 0x438) = *(uint *)(iVar11 + 0x438) & 0xffffdfff;
        *(undefined4 *)(iVar11 + 0x418) = 0x3f4ccccd;
        *(uint *)(iVar11 + 0x43c) = uVar13;
      }
    }
  }
  return uVar13;
}

