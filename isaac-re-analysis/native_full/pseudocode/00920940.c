/* Static decompiler output; not original source. Address 0x00920940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00920940(void)

{
  byte bVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  int *in_ECX;
  float fVar14;
  char *pcVar15;
  undefined4 extraout_ECX;
  bool bVar16;
  float *pfVar17;
  undefined1 local_100 [44];
  float local_d4;
  float local_c0;
  float local_ac;
  float local_98;
  int *local_8c;
  float local_88;
  float local_84;
  float *local_80;
  float *local_7c;
  float local_78;
  float *local_74;
  float local_70;
  float *local_6c;
  char local_65;
  float *local_64;
  float local_60;
  int *local_5c;
  float local_58;
  float local_54;
  float local_50;
  int aiStack_4c [5];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if ((DAT_00c71678[0x9a72] == 2.8026e-45) || (local_65 = '\0', DAT_00c71678[0x9a72] == 4.2039e-45))
  {
    local_65 = '\x01';
  }
  FUN_00a18230();
  if (*in_ECX == 0) {
    return;
  }
  local_74 = (float *)in_ECX[0x15];
  if ((local_74 != (float *)0x0) && (local_78 = 0.0, local_74[7] != 0.0)) {
    local_58 = 0.0;
    do {
      iVar8 = *(int *)((int)local_58 + (int)local_74[6]);
      local_60 = (float)FUN_0040a220(iVar8);
      iVar4 = FUN_0040b220(iVar8);
      if (((*(char *)(iVar4 + 0x74) != '\0') && (local_60 != 0.0)) &&
         (*(char *)((int)local_60 + 0x2c) != '\0')) {
        local_64 = (float *)((int)local_74[6] + (int)local_58);
        if ((((iVar8 < 0) || (*(int *)(in_ECX[0x14] + 0x80) <= iVar8)) &&
            (FUN_00a112c0(0x10,"LayerId out of bounds\n"), iVar8 < 0)) ||
           (*(int *)(in_ECX[0x14] + 0x80) <= iVar8)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(in_ECX[0x16] + *(int *)(in_ECX[0x15] + 0x38 + iVar8 * 4) * 4);
        }
        FUN_00409120(&DAT_00c7b640,uVar5,&DAT_00c7b640,&DAT_00c7b640,in_ECX + 8);
        fVar9 = local_60;
        if ((*(char *)((int)in_ECX + 0x5dd) != '\0') && ((iVar8 == 2 || (iVar8 == 6)))) {
          local_5c = (int *)(-*(float *)((int)local_60 + 0x24) * *(float *)((int)local_60 + 0x1c));
          local_70 = *(float *)((int)local_60 + 0x5c);
          pfVar17 = (float *)(local_70 * 0.017453292);
          local_64 = pfVar17;
          local_60 = -*(float *)((int)local_60 + 0x20) * *(float *)((int)local_60 + 0x18);
          FUN_0041d540();
          pfVar6 = local_64;
          local_7c = pfVar17;
          FUN_0041d520();
          fVar14 = local_70;
          if (in_ECX + 0x15f != (int *)((int)fVar9 + 0x30)) {
            iVar8 = *(int *)((int)fVar9 + 0x34);
            iVar4 = *(int *)((int)fVar9 + 0x38);
            iVar7 = *(int *)((int)fVar9 + 0x3c);
            in_ECX[0x15f] = *(int *)((int)fVar9 + 0x30);
            in_ECX[0x160] = iVar8;
            in_ECX[0x161] = iVar4;
            in_ECX[0x162] = iVar7;
            iVar8 = *(int *)((int)fVar9 + 0x44);
            iVar4 = *(int *)((int)fVar9 + 0x48);
            iVar7 = *(int *)((int)fVar9 + 0x4c);
            in_ECX[0x163] = *(int *)((int)fVar9 + 0x40);
            in_ECX[0x164] = iVar8;
            in_ECX[0x165] = iVar4;
            in_ECX[0x166] = iVar7;
            *(undefined8 *)(in_ECX + 0x167) = *(undefined8 *)((int)fVar9 + 0x50);
            in_ECX[0x169] = *(int *)((int)fVar9 + 0x58);
            fVar14 = *(float *)((int)fVar9 + 0x5c);
          }
          in_ECX[0x15e] = (int)fVar14;
          in_ECX[0x15c] = *(int *)((int)fVar9 + 0x18);
          in_ECX[0x15d] = *(int *)((int)fVar9 + 0x1c);
          fVar14 = *(float *)((int)fVar9 + 0x14);
          in_ECX[0x15a] =
               (int)((local_60 * (float)local_7c - (float)local_5c * (float)pfVar6) +
                     (float)in_ECX[0x2d] + *(float *)((int)fVar9 + 0x10));
          in_ECX[0x15b] =
               (int)((float)local_5c * (float)local_7c + local_60 * (float)pfVar6 +
                     (float)in_ECX[0x2e] + fVar14);
          if (*(char *)((int)in_ECX + 0x5dd) != '\0') {
            if ((char)in_ECX[0x151] == '\0') {
              FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
      }
      local_78 = (float)((int)local_78 + 1);
      local_58 = (float)((int)local_58 + 0x10);
    } while ((uint)local_78 < (uint)local_74[7]);
  }
  if ((char)in_ECX[0x12f] == '\0') {
    if (*(char *)((int)in_ECX + 0x23d) != '\0') {
      if ((char)in_ECX[0x69] == '\0') {
        FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
      }
      goto LAB_0092100d;
    }
  }
  else {
    FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
    if (((*(char *)((int)in_ECX + 0x4b1) != '\0') && (in_ECX[0x134] != 0)) && (in_ECX[0x62] != 0)) {
      local_58 = 5.60519e-45;
      local_64 = *(float **)(in_ECX[0x131] + (in_ECX[0x132] - 1U & in_ECX[0x133]) * 4);
      in_ECX[0x10f] = in_ECX[0x72];
      in_ECX[0x110] = in_ECX[0x73];
      local_5c = &DAT_00c5d254;
      do {
        pfVar6 = (float *)FUN_0040ace0(local_5c[-1]);
        if (((pfVar6 != (float *)0x0) && (*(char *)(pfVar6 + 3) != '\0')) &&
           (fVar9 = local_64[local_5c[3] + 6], fVar9 != 0.0)) {
          iVar8 = *local_5c;
          if (iVar8 == 6) {
            iVar4 = *(int *)((int)fVar9 + 4);
            if (iVar4 < 0x2dd) {
              local_60 = (float)(iVar4 + -1);
LAB_00920dfe:
              iVar8 = FUN_0040b220(iVar8);
              fVar9 = (float)local_5c[2];
              fVar14 = pfVar6[1];
              *(float *)(iVar8 + 0x40) = (float)local_5c[1] + *pfVar6;
              *(float *)(iVar8 + 0x44) = fVar9 + fVar14;
              *(float *)(iVar8 + 0x3c) = pfVar6[0x11];
              *(float *)(iVar8 + 0x34) = pfVar6[4];
              *(float *)(iVar8 + 0x38) = pfVar6[5];
              if ((float *)(iVar8 + 0x48) != pfVar6 + 6) {
                fVar9 = pfVar6[7];
                fVar14 = pfVar6[8];
                fVar2 = pfVar6[9];
                *(float *)(iVar8 + 0x48) = pfVar6[6];
                *(float *)(iVar8 + 0x4c) = fVar9;
                *(float *)(iVar8 + 0x50) = fVar14;
                *(float *)(iVar8 + 0x54) = fVar2;
                fVar9 = pfVar6[0xb];
                fVar14 = pfVar6[0xc];
                fVar2 = pfVar6[0xd];
                *(float *)(iVar8 + 0x58) = pfVar6[10];
                *(float *)(iVar8 + 0x5c) = fVar9;
                *(float *)(iVar8 + 0x60) = fVar14;
                *(float *)(iVar8 + 100) = fVar2;
                fVar9 = pfVar6[0xf];
                *(float *)(iVar8 + 0x68) = pfVar6[0xe];
                *(float *)(iVar8 + 0x6c) = fVar9;
                *(float *)(iVar8 + 0x70) = pfVar6[0x10];
              }
              FUN_0040a7e0(*local_5c,local_60);
              iVar8 = *local_5c;
              if (*(char *)((int)in_ECX + 0x4b1) != '\0') {
                if ((char)in_ECX[0x106] == '\0') {
                  if ((((in_ECX[0xf7] != 0) && (-1 < iVar8)) &&
                      (iVar8 < *(int *)(in_ECX[0xf6] + 0x80))) &&
                     (iVar4 = *(int *)(in_ECX[0xf7] + 0x38 + iVar8 * 4), -1 < iVar4)) {
                    FUN_00409120(&DAT_00c7b640,*(undefined4 *)(in_ECX[0xf8] + iVar4 * 4),
                                 &DAT_00c7b640,&DAT_00c7b640,in_ECX[0xf6]);
                  }
                  if (((in_ECX[0xff] != 0) && (-1 < iVar8)) &&
                     ((iVar4 = in_ECX[0xfe], iVar8 < *(int *)(iVar4 + 0x80) &&
                      (iVar8 = *(int *)(in_ECX[0xff] + 0x38 + iVar8 * 4), -1 < iVar8)))) {
                    iVar7 = in_ECX[0x100];
                    goto LAB_00920f90;
                  }
                }
                else {
                  if (((in_ECX[0xff] != 0) && (-1 < iVar8)) &&
                     ((iVar8 < *(int *)(in_ECX[0xfe] + 0x80) &&
                      (iVar4 = *(int *)(in_ECX[0xff] + 0x38 + iVar8 * 4), -1 < iVar4)))) {
                    FUN_00409120(&DAT_00c7b640,*(undefined4 *)(in_ECX[0x100] + iVar4 * 4),
                                 &DAT_00c7b640,&DAT_00c7b640,in_ECX[0xfe]);
                  }
                  if ((((in_ECX[0xf7] != 0) && (-1 < iVar8)) &&
                      (iVar4 = in_ECX[0xf6], iVar8 < *(int *)(iVar4 + 0x80))) &&
                     (iVar8 = *(int *)(in_ECX[0xf7] + 0x38 + iVar8 * 4), -1 < iVar8)) {
                    iVar7 = in_ECX[0xf8];
LAB_00920f90:
                    FUN_00409120(&DAT_00c7b640,*(undefined4 *)(iVar7 + iVar8 * 4),&DAT_00c7b640,
                                 &DAT_00c7b640,iVar4);
                  }
                }
              }
            }
            else {
              local_18 = 7;
              if (((byte)DAT_00c798e4 & 4) == 0) {
                uStack_24 = 6;
              }
              else {
                uStack_24 = 1;
              }
              local_28 = 0;
              uStack_20 = 7;
              iStack_1c = 1;
              local_54 = (float)in_ECX[0x10f] + *pfVar6;
              local_50 = (float)in_ECX[0x110] + pfVar6[1];
              FUN_008f90e0(iVar4,&local_54,pfVar6 + 4,pfVar6 + 6,&local_28);
            }
          }
          else {
            if (((iVar8 != 3) || (local_60 = *(float *)((int)fVar9 + 0x160), local_60 == 0.0)) ||
               (*(char *)((int)fVar9 + 0x164) == '\0')) {
              local_60 = *(float *)((int)fVar9 + 100);
              goto LAB_00920dfe;
            }
            local_88 = (float)in_ECX[0x10f] + *pfVar6;
            local_84 = (float)in_ECX[0x110] + pfVar6[1];
            if (*(char *)((int)local_60 + 0xef9) != '\0') {
              FUN_0040a690((int)local_60 + 0xe08,*(undefined4 *)((int)fVar9 + 100));
              FUN_004073d0(pfVar6 + 6);
              *(float *)((int)local_60 + 0xe8c) = pfVar6[4];
              *(float *)((int)local_60 + 0xe90) = pfVar6[5];
              FUN_0040a0d0(&local_88,&DAT_00c7b640,&DAT_00c7b640);
            }
          }
        }
        local_5c = local_5c + 5;
        local_58 = (float)((int)local_58 + -1);
      } while (local_58 != 0.0);
      local_58 = 0.0;
    }
LAB_0092100d:
    FUN_0040a030(&DAT_00c7b640,&DAT_00c7b640,&DAT_00c7b640);
  }
  if ((char)in_ECX[0x17a] != '\0') goto LAB_00921b36;
  local_84 = (float)(((uint)in_ECX[1] >> 1) - 0x1e);
  if ((DAT_00c71678[1] == 5.60519e-45) || (DAT_00c71678[1] == 7.00649e-45)) {
    fVar9 = (float)((int)*DAT_00c71678 + 1);
  }
  else {
    fVar9 = *DAT_00c71678;
  }
  local_58 = 8.40779e-45;
  local_70 = fVar9;
  if (local_65 == '\0') {
    if ((*(char *)(DAT_00c7169c + 0x50) != '\0') ||
       ((((*(int *)(DAT_00c7169c + 8) == 2 &&
          ((DAT_00c71678[0x998c] != 0.0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))) ||
         (7 < in_ECX[0xd9])) || ((in_ECX[0xd9] == 6 && ((char)in_ECX[0xda] == '\0')))))) {
      local_58 = 1.12104e-44;
    }
    iVar8 = FUN_00706940();
    if (*(char *)(iVar8 + 0x7f) != '\0') {
      if (*(int *)(iVar8 + 0x40) == 6) {
        local_58 = 8.40779e-45;
      }
      else if (7 < *(int *)(iVar8 + 0x40)) {
        local_58 = 1.12104e-44;
      }
    }
    fVar14 = fVar9;
    if (fVar9 != 1.26117e-44) goto LAB_00921072;
LAB_0092110a:
    local_5c = (int *)fVar9;
    if ((int)fVar9 < (int)fVar14) {
      local_5c = (int *)fVar14;
    }
    local_80 = (float *)0xffffffff;
    local_6c = (float *)0x0;
    local_7c = (float *)0xffffffff;
    local_74 = (float *)0xffffffff;
    local_78 = 0.0;
    pfVar6 = local_80;
    if (-1 < (int)local_5c) goto LAB_00921130;
  }
  else {
    local_58 = 9.80909e-45;
LAB_00921072:
    fVar14 = local_58;
    if (fVar9 != 1.82169e-44) goto LAB_0092110a;
    fVar14 = 0.0;
    local_70 = 0.0;
    local_5c = (int *)0x0;
LAB_00921130:
    local_64 = DAT_00c71678;
    fVar9 = 0.0;
    local_80 = (float *)0xffffffff;
    local_6c = (float *)0x0;
    local_7c = (float *)0xffffffff;
    local_74 = (float *)0xffffffff;
    local_78 = 0.0;
    do {
      if (fVar9 == 0.0) {
        if (local_70 == 0.0) {
          iVar8 = in_ECX[0xe8];
LAB_0092117e:
          aiStack_4c[(int)local_6c] = iVar8;
          if ((fVar9 == fVar14) && ((float)in_ECX[0xd9] != fVar14)) {
            local_7c = local_6c;
          }
          if (((int *)fVar9 == local_5c) && ((float *)in_ECX[0xd9] != local_80)) {
            local_80 = local_6c;
          }
          if (fVar9 == local_70) {
            local_74 = local_6c;
            if ((char)in_ECX[0xda] == '\0') {
              if ((DAT_00c71678[0x9961] == 4.34403e-44) || (local_78 = 1.4013e-45, local_70 == 0.0))
              {
                local_78 = -NAN;
              }
            }
            else {
              local_78 = 0.0;
            }
          }
          local_6c = (float *)((int)local_6c + 1);
        }
      }
      else if ((fVar9 != 1.26117e-44) || (in_ECX[0xe4] != 0x11)) {
        iVar8 = in_ECX[(int)fVar9 + 0xdb];
        goto LAB_0092117e;
      }
      fVar9 = (float)((int)fVar9 + 1);
      pfVar6 = local_80;
    } while ((int)fVar9 <= (int)local_5c);
  }
  for (; (pfVar17 = local_6c, -1 < (int)pfVar6 && (aiStack_4c[(int)pfVar6] == 0x11));
      pfVar6 = (float *)((int)pfVar6 + -1)) {
    aiStack_4c[(int)pfVar6] = -1;
  }
  local_8c = in_ECX + 0x92;
  pbVar10 = (byte *)in_ECX[0x9f];
  local_5c = (int *)((DAT_00c78dc4 * 0.5 - (float)((int)local_6c * 0x1b + -4) * 0.5) + 11.5);
  local_58 = (float)local_5c + 13.5;
  if (pbVar10 == (byte *)0x0) {
LAB_009212c6:
    cVar3 = FUN_0040a5d0("Connector",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xa3) = 1;
      pfVar17 = local_6c;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar10 + 0x14)) {
      pbVar10 = *(byte **)pbVar10;
    }
    pcVar15 = "Connector";
    do {
      bVar1 = *pbVar10;
      bVar16 = bVar1 < (byte)*pcVar15;
      if (bVar1 != *pcVar15) {
LAB_009212a0:
        uVar11 = -(uint)bVar16 | 1;
        goto LAB_009212a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar16 = bVar1 < (byte)pcVar15[1];
      if (bVar1 != pcVar15[1]) goto LAB_009212a0;
      pbVar10 = pbVar10 + 2;
      pcVar15 = pcVar15 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_009212a5:
    if ((uVar11 != 0) || ((*(char *)(in_ECX[0x9f] + 0x34) != '\0' && ((char)in_ECX[0xa3] == '\0'))))
    goto LAB_009212c6;
  }
  local_60 = (float)((int)pfVar17 + -1);
  pfVar6 = (float *)0x0;
  fVar9 = local_58;
  if (0 < (int)local_60) {
    do {
      local_64 = (float *)((int)pfVar6 + 1);
      local_50 = 24.0;
      local_54 = (float)(int)pfVar6 * 27.0 + fVar9;
      if (*(char *)((int)in_ECX + 0x351) != '\0') {
        if ((char)in_ECX[0xae] == '\0') {
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        fVar9 = local_58;
      }
      local_60 = (float)((int)local_60 + -1);
      pfVar6 = local_64;
    } while (local_60 != 0.0);
  }
  pbVar10 = (byte *)local_8c[0xd];
  if (pbVar10 == (byte *)0x0) {
LAB_009213f6:
    cVar3 = FUN_0040a5d0("Levels",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xa3) = 1;
      pfVar17 = local_6c;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar10 + 0x14)) {
      pbVar10 = *(byte **)pbVar10;
    }
    pcVar15 = "Levels";
    do {
      bVar1 = *pbVar10;
      bVar16 = bVar1 < (byte)*pcVar15;
      if (bVar1 != *pcVar15) {
LAB_009213d0:
        uVar11 = -(uint)bVar16 | 1;
        goto LAB_009213d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar16 = bVar1 < (byte)pcVar15[1];
      if (bVar1 != pcVar15[1]) goto LAB_009213d0;
      pbVar10 = pbVar10 + 2;
      pcVar15 = pcVar15 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_009213d5:
    if ((uVar11 != 0) || ((*(char *)(in_ECX[0x9f] + 0x34) != '\0' && ((char)in_ECX[0xa3] == '\0'))))
    goto LAB_009213f6;
  }
  local_58 = 0.0;
  if (0 < (int)pfVar17) {
    do {
      if (-1 < aiStack_4c[(int)local_58]) {
        if (in_ECX[0x9f] != 0) {
          FUN_00408e00();
        }
        local_50 = 24.0;
        local_54 = (float)(int)local_58 * 27.0 + (float)local_5c;
        if (*(char *)((int)in_ECX + 0x351) != '\0') {
          if ((char)in_ECX[0xae] == '\0') {
            FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      local_58 = (float)((int)local_58 + 1);
    } while ((int)local_58 < (int)pfVar17);
  }
  pbVar10 = (byte *)in_ECX[0x9f];
  if (pbVar10 == (byte *)0x0) {
LAB_00921544:
    cVar3 = FUN_0040a5d0("ClearFloor",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xa3) = 1;
    }
  }
  else {
    pbVar12 = pbVar10;
    if (0xf < *(uint *)(pbVar10 + 0x14)) {
      pbVar12 = *(byte **)pbVar10;
    }
    pcVar15 = "ClearFloor";
    do {
      bVar1 = *pbVar12;
      bVar16 = bVar1 < (byte)*pcVar15;
      if (bVar1 != *pcVar15) {
LAB_00921520:
        uVar11 = -(uint)bVar16 | 1;
        goto LAB_00921525;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar12[1];
      bVar16 = bVar1 < (byte)pcVar15[1];
      if (bVar1 != pcVar15[1]) goto LAB_00921520;
      pbVar12 = pbVar12 + 2;
      pcVar15 = pcVar15 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_00921525:
    if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0xa3] == '\0')))) goto LAB_00921544;
  }
  pfVar17 = (float *)0x0;
  pfVar6 = local_6c;
  if (0 < (int)local_6c) {
    do {
      if ((-1 < aiStack_4c[(int)pfVar17]) && (pfVar17 != local_74)) {
        local_50 = 24.0;
        local_54 = (float)(int)pfVar17 * 27.0 + (float)local_5c;
        if (*(char *)((int)in_ECX + 0x351) != '\0') {
          if ((char)in_ECX[0xae] == '\0') {
            FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          pfVar6 = local_6c;
        }
      }
      pfVar17 = (float *)((int)pfVar17 + 1);
    } while ((int)pfVar17 < (int)pfVar6);
  }
  pbVar10 = (byte *)in_ECX[0x9f];
  if (pbVar10 == (byte *)0x0) {
LAB_0092166b:
    cVar3 = FUN_0040a5d0("NotClearFloor",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xa3) = 1;
    }
  }
  else {
    pbVar12 = pbVar10;
    if (0xf < *(uint *)(pbVar10 + 0x14)) {
      pbVar12 = *(byte **)pbVar10;
    }
    pcVar15 = "NotClearFloor";
    do {
      bVar1 = *pbVar12;
      bVar16 = bVar1 < (byte)*pcVar15;
      if (bVar1 != *pcVar15) {
LAB_00921647:
        uVar11 = -(uint)bVar16 | 1;
        goto LAB_0092164c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar12[1];
      bVar16 = bVar1 < (byte)pcVar15[1];
      if (bVar1 != pcVar15[1]) goto LAB_00921647;
      pbVar12 = pbVar12 + 2;
      pcVar15 = pcVar15 + 2;
    } while (bVar1 != 0);
    uVar11 = 0;
LAB_0092164c:
    if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0xa3] == '\0')))) goto LAB_0092166b;
  }
  pfVar6 = local_6c;
  local_60 = 0.0;
  if (0 < (int)local_6c) {
    do {
      if (aiStack_4c[(int)local_60] < 0) {
        local_50 = 24.0;
        local_54 = (float)(int)local_60 * 27.0 + (float)local_5c;
        if (*(char *)((int)in_ECX + 0x351) != '\0') {
          if ((char)in_ECX[0xae] == '\0') {
            FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        }
      }
      local_60 = (float)((int)local_60 + 1);
    } while ((int)local_60 < (int)pfVar6);
  }
  if ((-1 < (int)local_7c) && ((int)local_80 <= (int)local_7c)) {
    if ((DAT_00c71678[0x9a72] == 2.8026e-45) || (DAT_00c71678[0x9a72] == 4.2039e-45)) {
      pbVar10 = (byte *)in_ECX[0x9f];
      if (pbVar10 == (byte *)0x0) {
LAB_00921834:
        pcVar15 = "GreedIndicator";
        goto LAB_0092183b;
      }
      pbVar12 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar12 = *(byte **)pbVar10;
      }
      pcVar15 = "GreedIndicator";
      do {
        bVar1 = *pbVar12;
        bVar16 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_00921810:
          uVar11 = -(uint)bVar16 | 1;
          goto LAB_00921815;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar12[1];
        bVar16 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_00921810;
        pbVar12 = pbVar12 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_00921815:
      if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0xa3] == '\0'))))
      goto LAB_00921834;
    }
    else {
      pbVar10 = (byte *)in_ECX[0x9f];
      if (pbVar10 != (byte *)0x0) {
        pbVar12 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar12 = *(byte **)pbVar10;
        }
        pcVar15 = "BossIndicator";
        do {
          bVar1 = *pbVar12;
          bVar16 = bVar1 < (byte)*pcVar15;
          if (bVar1 != *pcVar15) {
LAB_00921797:
            uVar11 = -(uint)bVar16 | 1;
            goto LAB_0092179c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar12[1];
          bVar16 = bVar1 < (byte)pcVar15[1];
          if (bVar1 != pcVar15[1]) goto LAB_00921797;
          pbVar12 = pbVar12 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar1 != 0);
        uVar11 = 0;
LAB_0092179c:
        if (uVar11 == 0) {
          if ((pbVar10[0x34] == 0) || ((char)in_ECX[0xa3] != '\0')) goto LAB_00921852;
          pcVar15 = "BossIndicator";
          goto LAB_0092183b;
        }
      }
      pcVar15 = "BossIndicator";
LAB_0092183b:
      cVar3 = FUN_0040a5d0(pcVar15,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xa3) = 1;
      }
    }
LAB_00921852:
    local_50 = 24.0;
    local_54 = (float)(int)local_7c * 27.0 + (float)local_5c;
    if (*(char *)((int)in_ECX + 0x351) != '\0') {
      if ((char)in_ECX[0xae] == '\0') {
        FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  if ((((DAT_00c71678[0x9a72] != 2.8026e-45) && (DAT_00c71678[0x9a72] != 4.2039e-45)) &&
      (DAT_00c71678[0x9961] != 4.34403e-44)) && (in_ECX[0xd9] < 6)) {
    if (((int)DAT_00c71678[0x993f] <= (int)DAT_00c71678[0x9940]) && (local_70 != 0.0)) {
      pbVar10 = (byte *)in_ECX[0x9f];
      local_64 = (float *)((float)(int)DAT_00c71678[0x993f] / (float)(int)DAT_00c71678[0x9940]);
      if (pbVar10 == (byte *)0x0) {
LAB_00921997:
        cVar3 = FUN_0040a5d0("Clock",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xa3) = 1;
        }
      }
      else {
        pbVar12 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar12 = *(byte **)pbVar10;
        }
        pcVar15 = "Clock";
        do {
          bVar1 = *pbVar12;
          bVar16 = bVar1 < (byte)*pcVar15;
          if (bVar1 != *pcVar15) {
LAB_00921973:
            uVar11 = -(uint)bVar16 | 1;
            goto LAB_00921978;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar12[1];
          bVar16 = bVar1 < (byte)pcVar15[1];
          if (bVar1 != pcVar15[1]) goto LAB_00921973;
          pbVar12 = pbVar12 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar1 != 0);
        uVar11 = 0;
LAB_00921978:
        if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && ((char)in_ECX[0xa3] == '\0'))))
        goto LAB_00921997;
      }
      local_50 = 24.0;
      local_54 = (float)local_64 * 135.0 + (float)local_5c;
      if (*(char *)((int)in_ECX + 0x351) != '\0') {
        if ((char)in_ECX[0xae] == '\0') {
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
  }
  if (-2 < (int)local_74) {
    FUN_0040a5d0("IsaacIndicator",1);
    if (in_ECX[0x9f] != 0) {
      FUN_00408e00();
    }
    fVar9 = 5.60519e-44;
    if ((int)local_84 < 0x28) {
      fVar9 = local_84;
    }
    local_50 = 24.0;
    fVar14 = 1.4013e-44;
    if (10 < (int)fVar9) {
      fVar14 = fVar9;
    }
    local_54 = ((float)(int)local_74 * 27.0 + (float)local_5c) -
               (1.0 - (float)((int)fVar14 + -10) / 30.0) * (float)(int)local_78 * 27.0;
    if (*(char *)((int)in_ECX + 0x351) != '\0') {
      if ((char)in_ECX[0xae] == '\0') {
        FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_54,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
LAB_00921b36:
  fVar9 = 0.0;
  if (0.0 < (float)in_ECX[0xd7]) {
    DAT_00c79904 = 1;
    if (((byte)DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79900 = 0;
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    iStack_1c = in_ECX[0xd7];
    local_18 = 0;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    FUN_00a10d00(DAT_00c78edc,&local_28);
    if ((local_d4 + local_c0 + local_ac + local_98) * 0.25 != fVar9) {
      FUN_00a140c0("KAGE_ColorShader");
      local_28 = 0;
      local_38 = 0;
      local_2c = 0;
      local_34 = 0;
      uStack_20 = 0x3f800000;
      local_30 = 0x3f800000;
      iStack_1c = 0x3f800000;
      uStack_24 = 0x3f800000;
      local_18 = local_18 & 0xffffff00;
      FUN_00a13750(0);
      FUN_00a671b0(&local_38,local_100,1,extraout_ECX);
      if (DAT_00c379dc == 0) {
        FUN_00a112c0(0x10,"Shader stack empty\n");
      }
      iVar8 = DAT_00c379dc;
      puVar13 = (undefined4 *)FUN_00684fc0();
      DAT_00c379dc = iVar8 + -1;
      DAT_00c379b8 = *puVar13;
      if (DAT_00c379dc == 0) {
        DAT_00c379d8 = 0;
      }
    }
  }
  return;
}

