/* Static decompiler output; not original source. Address 0x0098b5e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0098b5e0(void)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int in_ECX;
  char *pcVar10;
  char *pcVar11;
  uint extraout_ECX;
  int iVar12;
  uint uVar13;
  int *piVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  float *pfVar20;
  float fVar21;
  double dVar22;
  undefined8 uVar23;
  float local_c8;
  undefined8 local_c4;
  float local_bc;
  undefined8 local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  int *local_88;
  float local_84;
  uint local_80;
  float local_7c;
  int *local_78;
  float local_74;
  float *local_70;
  int *local_6c;
  int *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  char *local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  int local_44;
  float local_40;
  float local_3c;
  char *local_38;
  float *local_34;
  int local_30;
  char *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar14 = DAT_00c71678 + 5;
  DAT_00c33910 = 0;
  local_50 = DAT_00c71678[0x60b2];
  local_44 = *(int *)(in_ECX + 0x15c);
  local_a0 = local_44 + 0x500;
  local_b8 = 0;
  local_78 = piVar14;
  local_30 = in_ECX;
  FUN_006856c0();
  puVar7 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar7 + 1) != (byte *)0x0) {
    *(byte *)(puVar7 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar7 = DAT_00c79948;
  FUN_00a18300(*(undefined4 *)(in_ECX + 0x114),0);
  FUN_00a18230();
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  uVar13 = DAT_00c71678[0x60c1];
  if ((int)uVar13 < 0) {
    FUN_00a19180();
    FUN_006836c0();
  }
  else {
    if (DAT_00c71678[0x9961] == 0x20) {
      local_c8 = 0.0;
      if (*(int *)(DAT_00c71678[0x60c0] + 4) != 0) {
        local_c8 = *(float *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x58);
      }
      local_c4 = 0x500000001;
      local_bc = 2.24208e-44;
      iVar8 = FUN_007e9020();
      uVar13 = piVar14[iVar8 * 0x2e + 1];
    }
    iVar8 = *(int *)(in_ECX + 0x134);
    if ((int)uVar13 < 1) {
      uVar13 = 0;
    }
    local_5c = (float)0xa9;
    if ((int)uVar13 < 0xa9) {
      local_5c = (float)uVar13;
    }
    local_88 = piVar14 + *(int *)(local_50 + (int)local_5c * 4) * 0x2e;
    if (0xd < iVar8) {
      iVar8 = 0xd;
    }
    *(int *)(in_ECX + 0x134) = iVar8;
    iVar12 = *(int *)(in_ECX + 0x138);
    if (0xd < iVar12) {
      iVar12 = 0xd;
    }
    *(int *)(in_ECX + 0x138) = iVar12;
    pcVar10 = (char *)((((int)local_5c / 0xd) * -0xd - iVar8 / 2) + (int)local_5c);
    if (0xd - iVar8 < (int)pcVar10) {
      pcVar10 = (char *)(0xd - iVar8);
    }
    local_38 = (char *)0x0;
    if (0 < (int)pcVar10) {
      local_38 = pcVar10;
    }
    local_3c = *(float *)(local_30 + 0x130) + *(float *)(local_30 + 0x124);
    fVar15 = (float)((int)local_5c / 0xd - iVar12 / 2);
    fVar21 = *(float *)(local_30 + 0x130) + *(float *)(local_30 + 0x128);
    if ((int)(0xdU - iVar12) < (int)fVar15) {
      fVar15 = (float)(0xdU - iVar12);
    }
    local_7c = 0.0;
    if (0 < (int)fVar15) {
      local_7c = fVar15;
    }
    iVar8 = *(int *)(*(int *)(local_30 + 0x114) + 0x10);
    iVar12 = *(int *)(*(int *)(local_30 + 0x114) + 0x14);
    *(float *)(local_30 + 0x148) =
         (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
    *(float *)(local_30 + 0x14c) =
         (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]);
    *(float *)(local_30 + 0x150) = DAT_00c7b640;
    *(float *)(local_30 + 0x154) = DAT_00c7b644;
    iVar8 = *(int *)(local_30 + 0x138);
    local_34 = (float *)0x0;
    iVar12 = local_30;
    fVar15 = local_7c;
    local_84 = local_7c;
    local_60 = fVar21;
    if ((int)local_7c < iVar8 + (int)local_7c) {
      do {
        local_4c = (char *)0x0;
        local_54 = local_38;
        pfVar20 = local_34;
        if ((int)local_38 < (int)(local_38 + *(int *)(iVar12 + 0x134))) {
          local_8c = (int)local_7c * 0xd;
          pcVar10 = local_38;
          fVar19 = local_3c;
          local_70 = local_34;
          do {
            iVar8 = local_30;
            pcVar11 = local_54 + local_8c;
            if ((((-1 < (int)pcVar11) && (pcVar11 < (char *)0xa9)) &&
                (iVar16 = *(int *)(local_50 + (int)pcVar11 * 4), pcVar10 = local_38, -1 < iVar16))
               && ((iVar1 = local_78[iVar16 * 0x2e + 4], iVar12 = iVar8, iVar1 != 0 &&
                   (local_78[iVar16 * 0x2e + 0xf] != 0)))) {
              bVar18 = true;
              if ((*DAT_00c71678 == 0xc) && (*(int *)(iVar1 + 8) == 5)) {
                iVar1 = *(int *)(iVar1 + 0x48);
                if (iVar1 == 4) {
                  local_5c = (float)local_78[iVar16 * 0x2e + 6];
                  bVar18 = true;
                  if (((uint)local_5c & 7) != 0) {
                    pcVar10 = pcVar11 + 0xd;
                    if (((int)pcVar10 < 0) || ((char *)0xa8 < pcVar10)) {
                      bVar18 = false;
                    }
                    else {
                      bVar18 = *(int *)(local_50 + (int)pcVar10 * 4) == iVar16;
                    }
                  }
                  if (((uint)local_5c & 0x58) != 0) {
                    if (((int)(pcVar11 + -0xd) < 0) || ((char *)0xa8 < pcVar11 + -0xd))
                    goto LAB_0098ba08;
                    bVar18 = *(int *)(local_50 + (int)(pcVar11 + -0xd) * 4) == iVar16;
                  }
                }
                else if (iVar1 == 6) {
                  uVar13 = local_78[iVar16 * 0x2e + 6];
                  if ((uVar13 & 0xb) == 0) {
                    if (((uVar13 & 0x24) != 0) || ((uVar13 >> 7 & 1) != 0)) {
                      if (((int)pcVar11 < 1) || ((char *)0xa8 < pcVar11 + -1)) goto LAB_0098ba08;
                      bVar18 = *(int *)(local_50 + -4 + (int)pcVar11 * 4) == iVar16;
                    }
                  }
                  else {
                    if (((int)(pcVar11 + 1) < 0) || ((char *)0xa8 < pcVar11 + 1)) goto LAB_0098ba08;
                    bVar18 = *(int *)(local_50 + 4 + (int)pcVar11 * 4) == iVar16;
                  }
                }
                else if (iVar1 == 8) {
                  local_5c = (float)local_78[iVar16 * 0x2e + 6];
                  if (((uint)local_5c & 3) == 0) {
                    if (((uint)local_5c & 0x24) == 0) {
                      if (((uint)local_5c & 0x18) == 0) {
                        if ((((uint)local_5c >> 7 & 1) != 0) || (((uint)local_5c >> 6 & 1) != 0)) {
                          if ((((int)pcVar11 < 1) ||
                              ((((char *)0xa8 < pcVar11 + -1 ||
                                (*(int *)(local_50 + -4 + (int)pcVar11 * 4) != iVar16)) ||
                               ((int)(pcVar11 + -0xd) < 0)))) ||
                             (((char *)0xa8 < pcVar11 + -0xd ||
                              (*(int *)(local_50 + (int)(pcVar11 + -0xd) * 4) != iVar16))))
                          goto LAB_0098ba08;
                          bVar18 = true;
                        }
                      }
                      else {
                        if (((((int)(pcVar11 + 1) < 0) || ((char *)0xa8 < pcVar11 + 1)) ||
                            (*(int *)(local_50 + 4 + (int)pcVar11 * 4) != iVar16)) ||
                           ((((int)(pcVar11 + -0xd) < 0 || ((char *)0xa8 < pcVar11 + -0xd)) ||
                            (*(int *)(local_50 + (int)(pcVar11 + -0xd) * 4) != iVar16))))
                        goto LAB_0098ba08;
                        bVar18 = true;
                      }
                      goto LAB_0098ba0a;
                    }
                    if ((0 < (int)pcVar11) && (pcVar11 + -1 < (char *)0xa9)) {
                      iVar1 = *(int *)(local_50 + -4 + (int)pcVar11 * 4);
                      goto LAB_0098b9f4;
                    }
                  }
                  else if ((-1 < (int)(pcVar11 + 1)) && (pcVar11 + 1 < (char *)0xa9)) {
                    iVar1 = *(int *)(local_50 + 4 + (int)pcVar11 * 4);
LAB_0098b9f4:
                    if ((((iVar1 == iVar16) && (pcVar11 = pcVar11 + 0xd, -1 < (int)pcVar11)) &&
                        (pcVar11 < (char *)0xa9)) &&
                       (*(int *)(local_50 + (int)pcVar11 * 4) == iVar16)) goto LAB_0098ba0a;
                  }
LAB_0098ba08:
                  bVar18 = false;
                }
              }
LAB_0098ba0a:
              pcVar10 = local_4c;
              if (*(float *)(local_30 + 0x148) <= (float)local_4c) {
                pcVar10 = (char *)*(float *)(local_30 + 0x148);
              }
              *(char **)(local_30 + 0x148) = pcVar10;
              pfVar2 = pfVar20;
              if ((float)*(float **)(local_30 + 0x14c) <= (float)pfVar20) {
                pfVar2 = *(float **)(local_30 + 0x14c);
              }
              fVar21 = *(float *)(local_30 + 300) + *(float *)(local_30 + 0x130);
              *(float **)(local_30 + 0x14c) = pfVar2;
              fVar21 = fVar21 + fVar21;
              fVar15 = (float)local_4c + *(float *)(local_30 + 0x124) + fVar21;
              if (fVar15 <= *(float *)(local_30 + 0x150)) {
                fVar15 = *(float *)(local_30 + 0x150);
              }
              *(float *)(local_30 + 0x150) = fVar15;
              fVar21 = (float)pfVar20 + *(float *)(local_30 + 0x128) + fVar21;
              if (fVar21 <= *(float *)(local_30 + 0x154)) {
                fVar21 = *(float *)(local_30 + 0x154);
              }
              *(float *)(local_30 + 0x154) = fVar21;
              local_74 = (float)local_4c;
              cVar6 = FUN_0040a5d0("RoomOutline",1);
              if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                 (FUN_00408e00(), *(int *)(iVar8 + 0x34) != 0)) {
                *(undefined1 *)(iVar8 + 0x44) = 0;
              }
              pcVar10 = local_38;
              pfVar20 = local_34;
              fVar19 = local_3c;
              if ((bVar18) && (*(char *)(iVar8 + 0x109) != '\0')) {
                if (*(char *)(iVar8 + 0x70) == '\0') {
                  FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
                  FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
                  local_34 = local_70;
                  pcVar10 = local_38;
                  pfVar20 = local_70;
                  fVar19 = local_3c;
                  local_4c = (char *)local_74;
                }
                else {
                  FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
                  FUN_0040a030(&local_74,&DAT_00c7b640,&DAT_00c7b640);
                  local_34 = local_70;
                  pcVar10 = local_38;
                  pfVar20 = local_70;
                  fVar19 = local_3c;
                  local_4c = (char *)local_74;
                }
              }
            }
            local_4c = (char *)((float)local_4c + fVar19);
            local_54 = local_54 + 1;
            fVar15 = local_84;
            fVar21 = local_60;
          } while ((int)local_54 < (int)(pcVar10 + *(int *)(iVar12 + 0x134)));
        }
        iVar8 = *(int *)(iVar12 + 0x138);
        local_34 = (float *)((float)pfVar20 + fVar21);
        local_7c = (float)((int)local_7c + 1);
      } while ((int)local_7c < iVar8 + (int)fVar15);
    }
    local_4c = (char *)0x0;
    local_74 = 0.0;
    local_40 = 0.0;
    local_2c = (char *)0x0;
    if (0 < (int)fVar15) {
      local_2c = (char *)(0.0 - fVar21);
    }
    if (0 < (int)local_38) {
      local_40 = 0.0 - local_3c;
    }
    local_64 = fVar15;
    if (0 < (int)fVar15) {
      local_64 = (float)((int)fVar15 - 1);
    }
    local_70 = local_34;
    if ((int)local_64 < iVar8 + (int)fVar15) {
      local_5c = (float)((int)local_64 * 0xd);
      iVar16 = local_30;
      do {
        local_4c = local_38;
        if (0 < (int)local_38) {
          local_4c = local_38 + -1;
        }
        pcVar10 = local_2c;
        fVar15 = local_3c;
        if ((int)local_4c < (int)(local_38 + *(int *)(iVar16 + 0x134))) {
          local_6c = (int *)(local_4c + (int)local_5c);
          local_68 = (int *)(local_50 + (int)local_6c * 4);
          pcVar11 = local_38;
          do {
            piVar14 = local_78;
            if ((((-1 < (int)local_6c) && (local_6c < (char *)0xa9)) &&
                (iVar8 = *local_68, -1 < iVar8)) &&
               (((int *)local_78[iVar8 * 0x2e] == local_6c ||
                ((pcVar11 = local_38, (int *)((char *)local_78[iVar8 * 0x2e] + 1) == local_6c &&
                 (*(int *)(local_78[iVar8 * 0x2e + 4] + 0x48) == 9)))))) {
              iVar12 = local_78[iVar8 * 0x2e + 4];
              if (*(int *)(iVar12 + 0x48) + -1 < 0) {
                FUN_00a112c0(0x10,"invalid room shape id: %d\n",*(int *)(iVar12 + 0x48));
                iVar12 = piVar14[iVar8 * 0x2e + 4];
              }
              local_48 = DAT_00c3793c;
              local_34 = DAT_00c37940;
              switch(*(undefined4 *)(iVar12 + 0x48)) {
              case 1:
              case 2:
              case 3:
                break;
              case 4:
              case 5:
                local_48 = (char *)0x3f800000;
                local_34 = (float *)0x40000000;
                break;
              case 6:
              case 7:
                local_48 = (char *)0x40000000;
                local_34 = (float *)0x3f800000;
                break;
              case 8:
              case 10:
              case 0xb:
              case 0xc:
                local_48 = (char *)0x40000000;
                local_34 = (float *)0x40000000;
                break;
              case 9:
                local_48 = (char *)0x0;
                local_34 = (float *)0x40000000;
                break;
              default:
                FUN_00a112c0(0x10,"invalid room shape id: %d\n",*(undefined4 *)(iVar12 + 0x48));
                iVar12 = piVar14[iVar8 * 0x2e + 4];
              }
              iVar1 = local_30;
              iVar16 = *(int *)(iVar12 + 0x48);
              local_54 = local_2c;
              local_58 = local_40;
              if (iVar16 == 9) {
                local_58 = local_40 - local_3c;
              }
              if ((*DAT_00c71678 == 0xc) && (*(int *)(iVar12 + 8) == 5)) {
                if (iVar16 == 4) {
                  if ((*(byte *)(piVar14 + iVar8 * 0x2e + 6) & 0x58) != 0) {
LAB_0098bef9:
                    local_54 = (char *)((float)local_2c + local_60);
                  }
                }
                else {
                  if (iVar16 == 6) {
                    if ((*(byte *)(piVar14 + iVar8 * 0x2e + 6) & 0xa4) == 0) goto LAB_0098bf06;
                  }
                  else {
                    if (iVar16 != 8) goto LAB_0098bf22;
                    uVar13 = piVar14[iVar8 * 0x2e + 6];
                    if ((uVar13 & 0x24) == 0) {
                      if ((uVar13 & 0x18) == 0) {
                        if ((uVar13 & 0xc0) == 0) goto LAB_0098bf06;
                        local_58 = local_58 + local_3c;
                      }
                      goto LAB_0098bef9;
                    }
                  }
                  local_58 = local_58 + local_3c;
                }
LAB_0098bf06:
                local_48 = DAT_00c3793c;
                local_34 = DAT_00c37940;
              }
LAB_0098bf22:
              uVar13 = piVar14[iVar8 * 0x2e + 0x11];
              if ((uVar13 >> 10 & 1) != 0) {
                *(undefined4 *)(local_30 + 0xa8) = 0x3f800000;
                *(undefined4 *)(local_30 + 0xac) = 0x3e969697;
                *(undefined4 *)(local_30 + 0xb0) = 0x3e969697;
                *(undefined4 *)(local_30 + 0xb4) = 0x3f800000;
              }
              if (local_88[2] == local_78[iVar8 * 0x2e + 2]) {
                cVar6 = FUN_0040a5d0("RoomCurrent",1);
                if (((cVar6 != '\0') && (*(int *)(iVar1 + 0x34) != 0)) &&
                   (FUN_00408e00(), *(int *)(iVar1 + 0x34) != 0)) {
                  *(undefined1 *)(iVar1 + 0x44) = 0;
                }
                if (*(char *)(iVar1 + 0x109) != '\0') {
                  if (*(char *)(iVar1 + 0x70) == '\0') {
                    FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                  }
                  else {
                    FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                  }
                  FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                }
                fVar15 = *(float *)(iVar1 + 300) + *(float *)(iVar1 + 0x130);
                fVar21 = fVar15 * (float)DAT_00c37940;
                *(float *)(iVar1 + 0x140) =
                     (float)local_48 * *(float *)(iVar1 + 0x124) * 0.5 + local_40 +
                     fVar15 * (float)DAT_00c3793c;
                *(float *)(iVar1 + 0x144) =
                     (float)local_34 * *(float *)(iVar1 + 0x128) * 0.5 + (float)local_2c + fVar21;
              }
              else {
                if (((*(byte *)(local_78 + iVar8 * 0x2e + 0x11) & 1) == 0) ||
                   ((*(byte *)(local_78 + iVar8 * 0x2e + 0xf) & 1) == 0)) {
                  if (((local_78[iVar8 * 0x2e + 4] == 0) ||
                      ((((*(byte *)(local_78 + iVar8 * 0x2e + 0xf) & 1) == 0 ||
                        (iVar8 = *(int *)(local_78[iVar8 * 0x2e + 4] + 8), iVar8 == 7)) ||
                       (iVar8 == 8)))) || (iVar8 == 0x1d)) goto LAB_0098c150;
                  uVar23 = 0x100b7d3e0;
                }
                else {
                  uVar23 = 0x100b7d350;
                }
                cVar6 = FUN_0040a5d0(uVar23);
                if (((cVar6 != '\0') && (*(int *)(iVar1 + 0x34) != 0)) &&
                   (FUN_00408e00(), *(int *)(iVar1 + 0x34) != 0)) {
                  *(undefined1 *)(iVar1 + 0x44) = 0;
                }
                if (*(char *)(iVar1 + 0x109) != '\0') {
                  if (*(char *)(iVar1 + 0x70) == '\0') {
                    FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                    FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                  }
                  else {
                    FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                    FUN_0040a030(&local_58,&DAT_00c7b640,&DAT_00c7b640);
                  }
                }
              }
LAB_0098c150:
              pcVar11 = local_38;
              iVar16 = local_30;
              pcVar10 = local_2c;
              fVar15 = local_3c;
              if ((uVar13 >> 10 & 1) != 0) {
                *(undefined4 *)(iVar1 + 0xa8) = 0x3f800000;
                *(undefined4 *)(iVar1 + 0xac) = 0x3f800000;
                *(undefined4 *)(iVar1 + 0xb0) = 0x3f800000;
                *(undefined4 *)(iVar1 + 0xb4) = 0x3f800000;
              }
            }
            local_40 = local_40 + fVar15;
            local_4c = local_4c + 1;
            local_6c = (int *)((int)local_6c + 1);
            local_68 = local_68 + 1;
            fVar21 = local_60;
          } while ((int)local_4c < (int)(pcVar11 + *(int *)(iVar16 + 0x134)));
        }
        local_40 = 0.0;
        if (0 < (int)local_38) {
          local_40 = 0.0 - fVar15;
        }
        local_2c = (char *)((float)pcVar10 + fVar21);
        iVar8 = *(int *)(iVar16 + 0x138);
        local_64 = (float)((int)local_64 + 1);
        local_5c = (float)((int)local_5c + 0xd);
        iVar12 = local_30;
        fVar15 = local_84;
      } while ((int)local_64 < (int)local_84 + iVar8);
    }
    local_40 = 0.0;
    local_6c = (int *)0x0;
    if (0 < (int)fVar15) {
      local_6c = (int *)(0.0 - fVar21);
    }
    if (0 < (int)local_38) {
      local_40 = 0.0 - local_3c;
    }
    local_5c = fVar15;
    if (0 < (int)fVar15) {
      local_5c = (float)((int)fVar15 - 1);
    }
    if ((int)local_5c < iVar8 + (int)fVar15) {
      do {
        local_48 = local_38;
        if (0 < (int)local_38) {
          local_48 = local_38 + -1;
        }
        fVar19 = local_3c;
        if ((int)local_48 < (int)(local_38 + *(int *)(iVar12 + 0x134))) {
          local_4c = (char *)((int)local_5c * 0xd);
          do {
            pcVar10 = local_4c + (int)local_48;
            if (((-1 < (int)pcVar10) && (pcVar10 < (char *)0xa9)) &&
               (iVar8 = *(int *)(local_50 + (int)pcVar10 * 4), -1 < iVar8)) {
              pcVar10 = (char *)0x0;
              local_2c = (char *)0x0;
              local_34 = (float *)(local_78 + iVar8 * 0x2e);
              fVar15 = local_34[4];
              if ((fVar15 == 0.0) || (((uint)local_34[0xf] & 4) == 0)) {
switchD_0098c2e6_caseD_3:
                if ((((local_34[4] != 0.0) && (iVar8 = *(int *)((int)local_34[4] + 8), iVar8 != 1))
                    && (local_34[0x10] == 0.0)) && (((uint)local_34[0xf] & 2) != 0)) {
                  switch(iVar8) {
                  case 2:
                  case 9:
                  case 0xc:
                  case 0x12:
                  case 0x13:
                  case 0x14:
                  case 0x15:
                  case 0x18:
                    pcVar10 = "IconLockedRoom";
                    local_2c = pcVar10;
                  }
                }
              }
              else {
                switch(*(undefined4 *)((int)fVar15 + 8)) {
                case 1:
                  if ((local_34[0x10] == 0.0) || (DAT_00c71678[0x60c3] == 2))
                  goto switchD_0098c2e6_caseD_3;
                  if (*(int *)((int)fVar15 + 0x10) == 0x22) {
                    cVar6 = FUN_0074ef70();
                    if (cVar6 == '\0') goto switchD_0098c2e6_caseD_3;
                    pcVar10 = "IconMirrorRoom";
                    local_2c = pcVar10;
                  }
                  else {
                    if ((*(int *)((int)fVar15 + 0x10) != 10) ||
                       (cVar6 = FUN_0074efd0(), cVar6 == '\0')) goto switchD_0098c2e6_caseD_3;
                    pcVar10 = "IconMinecartRoom";
                    local_2c = pcVar10;
                  }
                  break;
                case 2:
                  pcVar10 = "IconShop";
                  local_2c = pcVar10;
                  break;
                default:
                  goto switchD_0098c2e6_caseD_3;
                case 4:
                  if (((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) &&
                     ((float)DAT_00c71678[0x60dc] != *local_34)) {
                    pcVar10 = "IconTreasureRoomGreed";
                    local_2c = pcVar10;
                  }
                  else {
                    pcVar10 = "IconTreasureRoomRed";
                    local_2c = pcVar10;
                    if (((uint)local_34[0x11] >> 0xb & 1) == 0) {
                      pcVar10 = "IconTreasureRoom";
                      local_2c = pcVar10;
                    }
                  }
                  break;
                case 5:
                  pcVar10 = "IconBoss";
                  local_2c = pcVar10;
                  break;
                case 6:
                  pcVar10 = "IconMiniboss";
                  local_2c = pcVar10;
                  break;
                case 7:
                  pcVar10 = "IconSecretRoom";
                  local_2c = pcVar10;
                  break;
                case 8:
                  pcVar10 = "IconSuperSecretRoom";
                  local_2c = pcVar10;
                  break;
                case 9:
                  pcVar10 = "IconArcade";
                  local_2c = pcVar10;
                  break;
                case 10:
                  pcVar10 = "IconCurseRoom";
                  local_2c = pcVar10;
                  break;
                case 0xb:
                  pcVar10 = "IconBossAmbushRoom";
                  local_2c = pcVar10;
                  if (*(int *)((int)fVar15 + 0x10) != 1) {
                    pcVar10 = "IconAmbushRoom";
                    local_2c = pcVar10;
                  }
                  break;
                case 0xc:
                  pcVar10 = "IconLibrary";
                  local_2c = pcVar10;
                  break;
                case 0xd:
                  pcVar10 = "IconSacrificeRoom";
                  local_2c = pcVar10;
                  break;
                case 0xe:
                  pcVar10 = "IconDevilRoom";
                  local_2c = pcVar10;
                  break;
                case 0xf:
                  pcVar10 = "IconAngelRoom";
                  local_2c = pcVar10;
                  break;
                case 0x12:
                  pcVar10 = "IconIsaacsRoom";
                  local_2c = pcVar10;
                  break;
                case 0x13:
                  pcVar10 = "IconBarrenRoom";
                  local_2c = pcVar10;
                  break;
                case 0x14:
                  pcVar10 = "IconChestRoom";
                  local_2c = pcVar10;
                  break;
                case 0x15:
                  pcVar10 = "IconDiceRoom";
                  local_2c = pcVar10;
                  break;
                case 0x18:
                  pcVar10 = "IconPlanetarium";
                  local_2c = pcVar10;
                  break;
                case 0x19:
                case 0x1a:
                  pcVar10 = "IconTeleporterRoom";
                  local_2c = pcVar10;
                  break;
                case 0x1d:
                  pcVar10 = "IconUltraSecretRoom";
                  local_2c = pcVar10;
                }
              }
              uVar13 = 0;
              local_90 = 0;
              local_94 = 0;
              uVar17 = (uint)(pcVar10 != (char *)0x0);
              local_9c = 0;
              local_70 = (float *)0x0;
              local_54 = (char *)0x0;
              local_7c = 0.0;
              local_98 = 0;
              local_88 = (int *)0x0;
              local_8c = 0;
              local_80 = uVar17;
              if (local_34[0xf] != 0.0) {
                iVar8 = FUN_00740bc0(local_48 + (int)local_4c,0xffffffff);
                piVar14 = *(int **)(iVar8 + 0x74);
                iVar8 = FUN_00740bc0(local_48 + (int)local_4c,0xffffffff);
                if (piVar14 != *(int **)(iVar8 + 0x78)) {
                  do {
                    iVar8 = *piVar14;
                    uVar3 = local_9c;
                    uVar4 = local_90;
                    piVar5 = local_88;
                    if (iVar8 == 5) {
                      if ((piVar14[5] == 0) &&
                         (((float)piVar14[10] != DAT_00c7b640 ||
                          ((float)piVar14[0xb] != DAT_00c7b644)))) {
                        iVar8 = piVar14[1];
                        if (iVar8 == 10) {
                          if ((uVar13 & 1) == 0) {
                            uVar13 = uVar13 | 1;
                            uVar17 = uVar17 + 1;
                          }
                          switch(piVar14[2]) {
                          case 2:
                            break;
                          case 3:
                            uVar4 = 5;
                            if (4 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          case 4:
                            uVar4 = 9;
                            if (8 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          default:
                            uVar4 = 1;
                            if (local_90 != 0) {
                              uVar4 = local_90;
                            }
                            break;
                          case 6:
                            uVar4 = 6;
                            if (5 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          case 7:
                            uVar4 = 8;
                            if (7 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          case 8:
                            uVar4 = 3;
                            if (2 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          case 10:
                            uVar4 = 4;
                            if (3 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          case 0xb:
                            uVar4 = 7;
                            if (6 < local_90) {
                              uVar4 = local_90;
                            }
                            break;
                          case 0xc:
                            uVar4 = 2;
                            if (1 < local_90) {
                              uVar4 = local_90;
                            }
                          }
                        }
                        else if (iVar8 == 0x14) {
                          if ((uVar13 & 2) == 0) {
                            uVar13 = uVar13 | 2;
                            uVar17 = uVar17 + 1;
                          }
                          switch(piVar14[2]) {
                          case 2:
                          case 6:
                            piVar5 = (int *)0x1;
                            if (local_88 != (int *)0x0) {
                              piVar5 = local_88;
                            }
                            break;
                          case 3:
                            piVar5 = (int *)0x2;
                            if ((int *)0x1 < local_88) {
                              piVar5 = local_88;
                            }
                            break;
                          default:
                            break;
                          case 7:
                            piVar5 = (int *)0x3;
                            if ((int *)0x2 < local_88) {
                              piVar5 = local_88;
                            }
                          }
                        }
                        else if (iVar8 == 0x2a) {
                          if ((uVar13 & 4) == 0) {
                            uVar13 = uVar13 | 4;
                            goto LAB_0098ca30;
                          }
                        }
                        else if (iVar8 == 0x28) {
                          if ((uVar13 & 0x10) == 0) {
                            uVar13 = uVar13 | 0x10;
                            uVar17 = uVar17 + 1;
                          }
                          if (local_70 < (float *)(uint)(piVar14[2] == 4)) {
                            local_70 = (float *)(uint)(piVar14[2] == 4);
                          }
                        }
                        else if (iVar8 == 0x1e) {
                          if ((uVar13 & 8) == 0) {
                            uVar13 = uVar13 | 8;
                            uVar17 = uVar17 + 1;
                          }
                          if (piVar14[2] == 2) {
                            uVar3 = 1;
                            if (local_9c != 0) {
                              uVar3 = local_9c;
                            }
                          }
                          else if ((piVar14[2] == 4) && (uVar3 = 2, 1 < local_9c)) {
                            uVar3 = local_9c;
                          }
                        }
                        else if (iVar8 == 300) {
                          iVar8 = piVar14[2];
                          if ((((iVar8 < 0) ||
                               (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428)
                                >> 2 <= iVar8)) ||
                              (iVar8 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar8 * 4),
                              iVar8 == 0)) || (*(int *)(iVar8 + 0x58) != 2)) {
                            if ((uVar13 & 0x20) == 0) {
                              uVar13 = uVar13 | 0x20;
                              goto LAB_0098ca30;
                            }
                          }
                          else if ((uVar13 & 0x1000) == 0) {
                            uVar13 = uVar13 | 0x1000;
LAB_0098ca30:
                            uVar17 = uVar17 + 1;
                          }
                        }
                        else if (iVar8 == 100) {
                          if ((uVar13 & 0x40) == 0) {
                            uVar13 = uVar13 | 0x40;
                            goto LAB_0098ca30;
                          }
LAB_0098c8c3:
                          cVar6 = FUN_006ee340();
                          uVar3 = local_9c;
                          uVar4 = local_90;
                          piVar5 = local_88;
                          if ((cVar6 != '\0') || (extraout_ECX == 0x45)) {
                            if ((uVar13 & 0x200) == 0) {
                              uVar13 = uVar13 | 0x200;
                              uVar17 = uVar17 + 1;
                            }
                            if (extraout_ECX < 0x46) {
                              if (extraout_ECX == 0x45) {
                                uVar9 = (piVar14[2] == 2) + 2;
                              }
                              else {
                                switch(extraout_ECX) {
                                case 0x33:
                                  uVar9 = 1;
                                  break;
                                case 0x34:
                                  goto switchD_0098c8f3_caseD_34;
                                case 0x35:
                                  uVar9 = 7;
                                  break;
                                default:
                                  goto switchD_0098c8f3_caseD_36;
                                case 0x38:
                                  uVar9 = 6;
                                  break;
                                case 0x39:
                                  uVar9 = 9;
                                  break;
                                case 0x3c:
                                  uVar9 = 8;
                                }
                              }
                            }
                            else if (extraout_ECX == 0x168) {
                              uVar9 = 5;
                            }
                            else {
switchD_0098c8f3_caseD_36:
                              uVar9 = 4;
                            }
                            if (local_94 < uVar9) {
                              local_94 = uVar9;
                            }
                          }
                        }
                        else {
                          if (iVar8 == 0x15e) {
                            if ((uVar13 & 0x400) != 0) goto LAB_0098c8c3;
                            uVar13 = uVar13 | 0x400;
                            goto LAB_0098ca30;
                          }
                          if (iVar8 == 0x5a) {
                            if ((uVar13 & 0x100) == 0) {
                              uVar13 = uVar13 | 0x100;
                              uVar17 = uVar17 + 1;
                            }
                            if (local_8c < (piVar14[2] == 4)) {
                              local_8c = (uint)(piVar14[2] == 4);
                            }
                          }
                          else {
                            if (iVar8 != 0x46) goto LAB_0098c8c3;
                            if (-1 < (char)uVar13) {
                              uVar13 = uVar13 | 0x80;
                              uVar17 = uVar17 + 1;
                            }
                            uVar9 = (uint)((piVar14[2] & 0x7ffU) == 0xe);
                            if (local_98 < uVar9) {
                              local_98 = uVar9;
                            }
                          }
                        }
                      }
                      goto switchD_0098c8f3_caseD_34;
                    }
                    if (iVar8 != 6) {
                      if (((iVar8 == 1000) && (piVar14[1] == 0xa1)) &&
                         ((piVar14[2] == 0x3d4 && ((uVar13 & 0x8000) == 0)))) {
                        uVar13 = uVar13 | 0x8000;
                        goto LAB_0098ca30;
                      }
                      goto switchD_0098c8f3_caseD_34;
                    }
                    if (piVar14[1] == 0xe) goto switchD_0098c8f3_caseD_34;
                    switch(piVar14[1]) {
                    default:
                      pcVar10 = (char *)0x2;
                      break;
                    case 2:
                      pcVar10 = (char *)0x3;
                      break;
                    case 3:
                      pcVar10 = (char *)0x4;
                      break;
                    case 4:
                    case 6:
                      fVar15 = 0.0;
                      goto LAB_0098c9d2;
                    case 5:
                    case 0xf:
                      fVar15 = 2.8026e-45;
                      goto LAB_0098c9d2;
                    case 7:
                      fVar15 = 4.2039e-45;
                      goto LAB_0098c9d2;
                    case 8:
                    case 0xb:
                      pcVar10 = (char *)0x1;
                      break;
                    case 9:
                      fVar15 = 5.60519e-45;
                      goto LAB_0098c9d2;
                    case 10:
                      pcVar10 = (char *)0x6;
                      break;
                    case 0xc:
                      pcVar10 = (char *)0x0;
                      break;
                    case 0xd:
                      fVar15 = 7.00649e-45;
                      goto LAB_0098c9d2;
                    case 0x10:
                      pcVar10 = (char *)0x5;
                      break;
                    case 0x11:
                      pcVar10 = (char *)0x7;
                      break;
                    case 0x12:
                      fVar15 = 1.4013e-45;
LAB_0098c9d2:
                      if ((uVar13 & 0x2000) == 0) {
                        uVar13 = uVar13 | 0x2000;
                        uVar17 = uVar17 + 1;
                      }
                      if ((uint)local_7c < (uint)fVar15) {
                        local_7c = fVar15;
                      }
                      goto switchD_0098c8f3_caseD_34;
                    case 0x13:
                      pcVar10 = (char *)0x8;
                    }
                    if ((uVar13 & 0x800) == 0) {
                      uVar13 = uVar13 | 0x800;
                      uVar17 = uVar17 + 1;
                    }
                    if (local_54 < pcVar10) {
                      local_54 = pcVar10;
                    }
switchD_0098c8f3_caseD_34:
                    local_88 = piVar5;
                    local_90 = uVar4;
                    local_9c = uVar3;
                    piVar14 = piVar14 + 0x1e;
                    iVar8 = FUN_00740bc0(local_48 + (int)local_4c,0xffffffff);
                  } while (piVar14 != *(int **)(iVar8 + 0x78));
                }
                piVar14 = (int *)local_34[0x1a];
                for (iVar8 = (int)local_34[0x1b] - (int)piVar14 >> 5; iVar8 != 0; iVar8 = iVar8 + -1
                    ) {
                  if ((*piVar14 == 0x12) && ((uVar13 & 0x4000) == 0)) {
                    uVar13 = uVar13 | 0x4000;
                    uVar17 = uVar17 + 1;
                  }
                  piVar14 = piVar14 + 8;
                }
              }
              if (((char *)*local_34 == local_48 + (int)local_4c) ||
                 ((iVar12 = local_30, fVar19 = local_3c,
                  (char *)*local_34 + 1 == local_48 + (int)local_4c &&
                  (*(int *)((int)local_34[4] + 0x48) == 9)))) {
                local_14 = *(float *)(local_30 + 300) + *(float *)(local_30 + 0x130);
                local_64 = local_40;
                fVar15 = local_14 * (float)DAT_00c3793c;
                local_14 = local_14 * (float)DAT_00c37940;
                local_68 = local_6c;
                if ((*DAT_00c71678 == 0xc) && (*(int *)((int)local_34[4] + 8) == 5)) {
                  iVar8 = *(int *)((int)local_34[4] + 0x48);
                  if (iVar8 == 4) {
                    if (((uint)local_34[6] & 0x58) != 0) {
LAB_0098cb43:
                      local_68 = (int *)((float)local_6c + local_60);
                    }
                  }
                  else if (iVar8 == 6) {
                    if (((uint)local_34[6] & 0xa4) != 0) {
LAB_0098cb31:
                      local_64 = local_40 + local_3c;
                    }
                  }
                  else {
                    if (iVar8 != 8) goto LAB_0098cb4f;
                    fVar21 = local_34[6];
                    if (((uint)fVar21 & 0x24) != 0) goto LAB_0098cb31;
                    if (((uint)fVar21 & 0x18) != 0) goto LAB_0098cb43;
                    if (((uint)fVar21 & 0xc0) != 0) {
                      local_64 = local_40 + local_3c;
                      local_68 = (int *)((float)local_6c + local_60);
                    }
                  }
                }
                else {
LAB_0098cb4f:
                  iVar8 = *(int *)((int)local_34[4] + 0x48);
                  if (iVar8 == 4) {
LAB_0098cb7c:
                    local_14 = local_14 + *(float *)(local_30 + 0x128) * 0.5;
                  }
                  else if (iVar8 == 6) {
                    fVar15 = fVar15 + *(float *)(local_30 + 0x124) * 0.5;
                  }
                  else if (iVar8 == 8) {
                    fVar15 = fVar15 + *(float *)(local_30 + 0x124) * 0.5;
                    goto LAB_0098cb7c;
                  }
                }
                fVar21 = *(float *)(local_30 + 0x124);
                fVar19 = *(float *)(local_30 + 0x128);
                if (*(uint *)(local_30 + 0x13c) < uVar17) {
                  uVar17 = *(uint *)(local_30 + 0x13c);
                }
                local_c8 = fVar21 * 0.25 + fVar15;
                local_20 = fVar21 * 0.75 + fVar15;
                local_bc = fVar19 * 0.5 + local_14;
                local_b8 = CONCAT44(local_bc,fVar21 * 0.5 + fVar15);
                local_c4 = CONCAT44(local_20,local_bc);
                local_24 = fVar19 * 0.25 + local_14;
                local_14 = fVar19 * 0.75 + local_14;
                local_28 = local_c8;
                local_1c = local_24;
                local_18 = local_c8;
                local_10 = local_20;
                local_c = local_14;
                if (uVar17 < 5) {
                  if (uVar17 < 2) {
                    local_34 = (float *)&local_b8;
                  }
                  else {
                    if (2 < uVar17) goto LAB_0098cc6f;
                    local_34 = &local_c8;
                  }
                }
                else {
                  FUN_00a112c0();
LAB_0098cc6f:
                  local_34 = &local_28;
                }
                iVar8 = local_a0;
                fVar19 = local_3c;
                iVar12 = local_30;
                pcVar10 = (char *)0x0;
                if (local_2c != (char *)0x0) {
                  cVar6 = FUN_0040a5d0(local_2c,1);
                  if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                     (FUN_00408e00(), *(int *)(iVar8 + 0x34) != 0)) {
                    *(undefined1 *)(iVar8 + 0x44) = 0;
                  }
                  local_2c = (char *)((local_64 + *local_34) - 6.0);
                  dVar22 = floor((double)(float)local_2c);
                  local_a8 = (float)dVar22;
                  local_2c = (char *)(((float)local_68 + local_34[1]) - 6.0);
                  dVar22 = floor((double)(float)local_2c);
                  local_a4 = (float)dVar22;
                  fVar19 = local_3c;
                  iVar12 = local_30;
                  pcVar10 = local_2c;
                  if (*(char *)(iVar8 + 0x109) != '\0') {
                    if (*(char *)(iVar8 + 0x70) == '\0') {
                      FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
                    }
                    else {
                      FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
                    }
                    FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
                    fVar19 = local_3c;
                    iVar12 = local_30;
                    pcVar10 = local_2c;
                  }
                }
                while ((local_2c = pcVar10, local_3c = fVar19, local_30 = iVar12, local_80 < uVar17
                       && (uVar13 != 0))) {
                  if ((uVar13 & 1) == 0) {
                    if ((uVar13 & 0x40) == 0) {
                      if ((uVar13 & 0x400) == 0) {
                        if ((uVar13 & 0x200) == 0) {
                          if ((uVar13 & 0x1000) == 0) {
                            if ((uVar13 & 0x20) == 0) {
                              if ((char)uVar13 < '\0') {
                                cVar6 = FUN_0040a5d0("IconPill",1);
                                if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                   (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                  *(undefined1 *)(iVar8 + 0x44) = 0;
                                }
                                uVar13 = uVar13 & 0xffffff7f;
                              }
                              else if ((uVar13 & 8) == 0) {
                                if ((uVar13 & 0x10) == 0) {
                                  if ((uVar13 & 4) == 0) {
                                    if ((uVar13 & 2) == 0) {
                                      if ((uVar13 & 0x100) == 0) {
                                        if ((uVar13 & 0x2000) == 0) {
                                          if ((uVar13 & 0x800) == 0) {
                                            if ((uVar13 & 0x4000) == 0) {
                                              if ((uVar13 & 0x8000) != 0) {
                                                cVar6 = FUN_0040a5d0("IconPortal",1);
                                                if (((cVar6 != '\0') &&
                                                    (*(int *)(iVar8 + 0x34) != 0)) &&
                                                   (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)
                                                   ) {
                                                  *(undefined1 *)(iVar8 + 0x44) = 0;
                                                }
                                                uVar13 = uVar13 & 0xffff7fff;
                                              }
                                            }
                                            else {
                                              cVar6 = FUN_0040a5d0("IconLadder",1);
                                              if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0))
                                                 && (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0
                                                    )) {
                                                *(undefined1 *)(iVar8 + 0x44) = 0;
                                              }
                                              uVar13 = uVar13 & 0xffffbfff;
                                            }
                                          }
                                          else {
                                            cVar6 = FUN_0040a5d0("IconSlot",1);
                                            if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0))
                                               && (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0))
                                            {
                                              *(undefined1 *)(iVar8 + 0x44) = 0;
                                            }
                                            uVar13 = uVar13 & 0xfffff7ff;
                                          }
                                        }
                                        else {
                                          cVar6 = FUN_0040a5d0("IconBeggar",1);
                                          if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                             (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                            *(undefined1 *)(iVar8 + 0x44) = 0;
                                          }
                                          uVar13 = uVar13 & 0xffffdfff;
                                        }
                                      }
                                      else {
                                        cVar6 = FUN_0040a5d0("IconBattery",1);
                                        if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                           (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                          *(undefined1 *)(iVar8 + 0x44) = 0;
                                        }
                                        uVar13 = uVar13 & 0xfffffeff;
                                      }
                                    }
                                    else {
                                      cVar6 = FUN_0040a5d0("IconCoin",1);
                                      if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                         (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                        *(undefined1 *)(iVar8 + 0x44) = 0;
                                      }
                                      uVar13 = uVar13 & 0xfffffffd;
                                    }
                                  }
                                  else {
                                    cVar6 = FUN_0040a5d0("IconPoop",1);
                                    if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                       (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                      *(undefined1 *)(iVar8 + 0x44) = 0;
                                    }
                                    uVar13 = uVar13 & 0xfffffffb;
                                  }
                                }
                                else {
                                  cVar6 = FUN_0040a5d0("IconBomb",1);
                                  if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                     (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                    *(undefined1 *)(iVar8 + 0x44) = 0;
                                  }
                                  uVar13 = uVar13 & 0xffffffef;
                                }
                              }
                              else {
                                cVar6 = FUN_0040a5d0("IconKey",1);
                                if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                   (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                  *(undefined1 *)(iVar8 + 0x44) = 0;
                                }
                                uVar13 = uVar13 & 0xfffffff7;
                              }
                            }
                            else {
                              cVar6 = FUN_0040a5d0("IconCard",1);
                              if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                                 (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                                *(undefined1 *)(iVar8 + 0x44) = 0;
                              }
                              uVar13 = uVar13 & 0xffffffdf;
                            }
                          }
                          else {
                            cVar6 = FUN_0040a5d0("IconRune",1);
                            if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                               (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                              *(undefined1 *)(iVar8 + 0x44) = 0;
                            }
                            uVar13 = uVar13 & 0xffffefff;
                          }
                        }
                        else {
                          cVar6 = FUN_0040a5d0("IconChest",1);
                          if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                             (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                            *(undefined1 *)(iVar8 + 0x44) = 0;
                          }
                          uVar13 = uVar13 & 0xfffffdff;
                        }
                      }
                      else {
                        cVar6 = FUN_0040a5d0("IconTrinket",1);
                        if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                           (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                          *(undefined1 *)(iVar8 + 0x44) = 0;
                        }
                        uVar13 = uVar13 & 0xfffffbff;
                      }
                    }
                    else {
                      cVar6 = FUN_0040a5d0("IconItem",1);
                      if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                         (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                        *(undefined1 *)(iVar8 + 0x44) = 0;
                      }
                      uVar13 = uVar13 & 0xffffffbf;
                    }
                  }
                  else {
                    cVar6 = FUN_0040a5d0("IconHeart",1);
                    if (((cVar6 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
                       (FUN_00408e00(), *(int *)(local_44 + 0x534) != 0)) {
                      *(undefined1 *)(iVar8 + 0x44) = 0;
                    }
                    uVar13 = uVar13 & 0xfffffffe;
                  }
                  local_2c = (char *)((local_64 + local_34[local_80 * 2]) - 6.0);
                  dVar22 = floor((double)(float)local_2c);
                  local_b0 = (float)dVar22;
                  local_2c = (char *)(((float)local_68 + local_34[local_80 * 2 + 1]) - 6.0);
                  dVar22 = floor((double)(float)local_2c);
                  local_ac = (float)dVar22;
                  if (*(char *)(iVar8 + 0x109) != '\0') {
                    if (*(char *)(iVar8 + 0x70) == '\0') {
                      FUN_0040a030(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
                    }
                    else {
                      FUN_0040a030(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
                    }
                    FUN_0040a030(&local_b0,&DAT_00c7b640,&DAT_00c7b640);
                  }
                  local_80 = local_80 + 1;
                  fVar19 = local_3c;
                  iVar12 = local_30;
                  pcVar10 = local_2c;
                }
              }
            }
            local_48 = local_48 + 1;
            local_40 = local_40 + fVar19;
            fVar15 = local_84;
            fVar21 = local_60;
          } while ((int)local_48 < (int)(local_38 + *(int *)(iVar12 + 0x134)));
        }
        local_40 = 0.0;
        if (0 < (int)local_38) {
          local_40 = 0.0 - fVar19;
        }
        local_6c = (int *)((float)local_6c + fVar21);
        local_5c = (float)((int)local_5c + 1);
      } while ((int)local_5c < *(int *)(iVar12 + 0x138) + (int)fVar15);
    }
    FUN_00a19180();
    if (DAT_00c79790 == 0) {
      FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
    }
    puVar7 = (undefined4 *)FUN_00684f30();
    FUN_00a18300(*puVar7,*(undefined1 *)(puVar7 + 1));
    DAT_00c79790 = DAT_00c79790 + -1;
    if (DAT_00c79790 == 0) {
      DAT_00c7978c = 0;
    }
  }
  DAT_00c33910 = 1;
  return;
}

