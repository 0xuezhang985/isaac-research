/* Static decompiler output; not original source. Address 0x00aa5250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aa5250(void)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  short sVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  int iVar13;
  size_t sVar14;
  undefined4 uVar15;
  uint uVar16;
  int *in_ECX;
  int iVar17;
  int iVar18;
  char *pcVar19;
  byte *pbVar20;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  ushort *puVar25;
  short *psVar26;
  int *piVar27;
  bool bVar28;
  double dVar29;
  int local_49c;
  double local_498;
  undefined8 local_490;
  int local_478;
  byte *local_470;
  int local_468;
  ushort *local_464;
  void *local_460;
  void *local_45c;
  int local_458;
  byte *local_454;
  byte *local_44c;
  byte local_448 [2];
  byte abStack_446 [998];
  byte abStack_60 [68];
  int local_1c;
  short local_18 [2];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_49c = 0;
  iVar10 = FUN_00aa17b0();
  if (iVar10 == 0) {
    return 0;
  }
  bVar4 = *(byte *)((int)in_ECX + 0x56f);
  if ((((((bVar4 & 2) != 0) && ((bVar4 & 4) == 0)) && ((bVar4 & 1) == 0)) &&
      ((in_ECX[0x11b] == 1 && ((char)in_ECX[0x11c] == '\x1e')))) &&
     (cVar2 = FUN_00aa13a0(), cVar2 == '\x01')) {
    iVar10 = FUN_00aa1540(6);
    if (iVar10 == 0) {
      in_ECX[0x1d] = 10;
      return 0;
    }
    pcVar19 = s_vorbis_00c5c530;
    pbVar23 = (byte *)&local_1c;
    iVar10 = 2;
    if (local_1c == s_vorbis_00c5c530._0_4_) {
      pbVar23 = (byte *)local_18;
      iVar10 = -2;
      pcVar19 = s_vorbis_00c5c530 + 4;
    }
    bVar28 = *pbVar23 < (byte)*pcVar19;
    if (((*pbVar23 == *pcVar19) &&
        (bVar28 = pbVar23[1] < (byte)pcVar19[1], pbVar23[1] == pcVar19[1])) &&
       ((iVar10 == -2 ||
        ((bVar28 = pbVar23[2] < (byte)pcVar19[2], pbVar23[2] == pcVar19[2] &&
         (bVar28 = pbVar23[3] < (byte)pcVar19[3], pbVar23[3] == pcVar19[3])))))) {
      uVar11 = 0;
    }
    else {
      uVar11 = -(uint)bVar28 | 1;
    }
    if ((uVar11 == 0) && (iVar10 = FUN_00aa13f0(), iVar10 == 0)) {
      uVar11 = FUN_00aa13a0();
      uVar11 = uVar11 & 0xff;
      in_ECX[1] = uVar11;
      if (uVar11 != 0) {
        if (0x10 < uVar11) {
          in_ECX[0x1d] = 5;
          return 0;
        }
        iVar10 = FUN_00aa13f0();
        *in_ECX = iVar10;
        if (iVar10 != 0) {
          FUN_00aa13f0();
          FUN_00aa13f0();
          FUN_00aa13f0();
          uVar11 = FUN_00aa13a0();
          uVar21 = (uVar11 & 0xff) >> 4;
          uVar11 = uVar11 & 0xf;
          in_ECX[0x20] = 1 << (sbyte)uVar11;
          in_ECX[0x21] = 1 << (sbyte)uVar21;
          if ((((5 < uVar11) && (uVar11 < 0xe)) && (uVar21 - 6 < 8)) && (uVar11 <= uVar21)) {
            uVar11 = FUN_00aa13a0();
            if ((uVar11 & 1) == 0) goto LAB_00aa52a1;
            iVar10 = FUN_00aa17b0();
            if (iVar10 == 0) {
              return 0;
            }
            iVar10 = FUN_00aa1830();
            if (iVar10 == 0) {
              return 0;
            }
            do {
              iVar10 = FUN_00aa1a40();
              if (in_ECX[8] == 0) {
                iVar18 = (**(code **)(*(int *)in_ECX[5] + 8))();
                (**(code **)(*(int *)in_ECX[5] + 0xc))(iVar18 + iVar10,0);
              }
              else {
                uVar11 = in_ECX[8] + iVar10;
                in_ECX[8] = uVar11;
                if ((uint)in_ECX[10] <= uVar11) {
                  in_ECX[0x1c] = 1;
                }
              }
              *(undefined1 *)(in_ECX + 0x15c) = 0;
            } while (iVar10 != 0);
            iVar10 = FUN_00aa1830();
            if (iVar10 == 0) {
              return 0;
            }
            if (((char)in_ECX[0xc] == '\0') || (iVar10 = FUN_00aa5120(), iVar10 != 0)) {
              iVar10 = 0;
              do {
                uVar11 = (-(uint)((uint)(iVar10 << 0x18) < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^
                         iVar10 << 0x19;
                uVar11 = (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                uVar11 = (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                uVar11 = (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                uVar11 = (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                uVar11 = (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                uVar11 = (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                (&DAT_00c7e410)[iVar10] =
                     (-(uint)(uVar11 < 0x80000000) & 0xfb3ee249) + 0x4c11db7 ^ uVar11 * 2;
                iVar10 = iVar10 + 1;
              } while (iVar10 < 0x100);
              iVar10 = FUN_00aa1b10();
              in_ECX[0x161] = 0;
              if (iVar10 == 5) {
                iVar10 = 0;
                do {
                  uVar3 = FUN_00aa1b10();
                  *(undefined1 *)((int)local_18 + iVar10 + -4) = uVar3;
                  iVar10 = iVar10 + 1;
                  in_ECX[0x161] = 0;
                } while (iVar10 < 6);
                if ((local_1c == s_vorbis_00c5c530._0_4_) &&
                   (local_18[0] == s_vorbis_00c5c530._4_2_)) {
                  iVar10 = FUN_00aa1c60();
                  in_ECX[0x22] = iVar10 + 1;
                  pvVar12 = (void *)FUN_00aa0840();
                  in_ECX[0x23] = (int)pvVar12;
                  if (pvVar12 == (void *)0x0) {
LAB_00aa6432:
                    in_ECX[0x1d] = 3;
                    return 0;
                  }
                  memset(pvVar12,0,in_ECX[0x22] * 0x830);
                  local_468 = 0;
                  if (0 < in_ECX[0x22]) {
                    local_490 = 0;
                    do {
                      local_45c = (void *)0x0;
                      piVar22 = (int *)(local_468 * 0x830 + in_ECX[0x23]);
                      cVar2 = FUN_00aa1c60();
                      if (((cVar2 != 'B') || (cVar2 = FUN_00aa1c60(), cVar2 != 'C')) ||
                         (cVar2 = FUN_00aa1c60(), cVar2 != 'V')) goto LAB_00aa6462;
                      bVar4 = FUN_00aa1c60();
                      iVar10 = FUN_00aa1c60();
                      *piVar22 = iVar10 * 0x100 + (uint)bVar4;
                      bVar4 = FUN_00aa1c60();
                      bVar5 = FUN_00aa1c60();
                      iVar10 = FUN_00aa1c60();
                      piVar22[1] = (iVar10 * 0x100 + (uint)bVar5) * 0x100 + (uint)bVar4;
                      iVar10 = FUN_00aa1c60();
                      if (iVar10 == 0) {
                        cVar2 = FUN_00aa1c60();
                      }
                      else {
                        cVar2 = '\0';
                      }
                      *(char *)((int)piVar22 + 0x17) = cVar2;
                      iVar18 = in_ECX[0x18];
                      uVar11 = piVar22[1] + 3U & 0xfffffffc;
                      if (cVar2 == '\0') {
                        in_ECX[2] = in_ECX[2] + uVar11;
                        if (iVar18 == 0) {
                          if (uVar11 == 0) goto LAB_00aa57db;
                          local_460 = malloc(uVar11);
                        }
                        else {
                          iVar13 = in_ECX[0x1a];
                          iVar17 = uVar11 + iVar13;
                          if (in_ECX[0x1b] < iVar17) {
LAB_00aa57db:
                            local_460 = (void *)0x0;
                          }
                          else {
                            in_ECX[0x1a] = iVar17;
                            local_460 = (void *)(iVar18 + iVar13);
                          }
                        }
                        piVar22[2] = (int)local_460;
                      }
                      else if (iVar18 == 0) {
                        local_460 = malloc(uVar11);
                      }
                      else {
                        iVar13 = in_ECX[0x1b] - uVar11;
                        if (iVar13 < in_ECX[0x1a]) goto LAB_00aa6432;
                        local_460 = (void *)(iVar18 + iVar13);
                        in_ECX[0x1b] = iVar13;
                      }
                      if (local_460 == (void *)0x0) goto LAB_00aa6432;
                      if (iVar10 == 0) {
                        local_454 = (byte *)piVar22[1];
                        local_44c = (byte *)0x0;
                        if (0 < (int)local_454) {
                          do {
                            if ((*(char *)((int)piVar22 + 0x17) == '\0') ||
                               (iVar10 = FUN_00aa1c60(), iVar10 != 0)) {
                              local_45c = (void *)((int)local_45c + 1);
                              cVar2 = FUN_00aa1c60();
                              cVar2 = cVar2 + '\x01';
                            }
                            else {
                              cVar2 = -1;
                            }
                            *(char *)((int)local_44c + (int)local_460) = cVar2;
                            local_454 = (byte *)piVar22[1];
                            local_44c = (byte *)((int)local_44c + 1);
                          } while ((int)local_44c < (int)local_454);
                        }
                      }
                      else {
                        local_464 = (ushort *)0x0;
                        local_44c = (byte *)FUN_00aa1c60();
                        local_454 = (byte *)piVar22[1];
                        if (0 < (int)local_454) {
                          do {
                            local_44c = (byte *)((int)local_44c + 1);
                            FUN_00aa08f0();
                            sVar14 = FUN_00aa1c60();
                            iVar10 = sVar14 + (int)local_464;
                            if (piVar22[1] < iVar10) goto LAB_00aa6462;
                            memset((void *)((int)local_464 + (int)local_460),(int)local_44c,sVar14);
                            local_454 = (byte *)piVar22[1];
                            local_464 = (ushort *)iVar10;
                          } while (iVar10 < (int)local_454);
                        }
                      }
                      if (*(char *)((int)piVar22 + 0x17) == '\0') {
LAB_00aa59a4:
                        pvVar12 = (void *)0x0;
                        iVar10 = 0;
                        local_45c = (void *)0x0;
                        if ((int)local_454 < 1) {
                          cVar2 = '\0';
                        }
                        else {
                          do {
                            if ((10 < *(byte *)(iVar10 + (int)local_460)) &&
                               (*(byte *)(iVar10 + (int)local_460) != 0xff)) {
                              local_45c = (void *)((int)local_45c + 1);
                            }
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < (int)local_454);
                          cVar2 = *(char *)((int)piVar22 + 0x17);
                          pvVar12 = local_45c;
                        }
                        piVar22[0x20b] = (int)pvVar12;
                        local_45c = (void *)0x0;
                        if (cVar2 != '\0') goto LAB_00aa5a04;
                        sVar14 = piVar22[1] * 4;
                        in_ECX[2] = in_ECX[2] + sVar14;
                        if (in_ECX[0x18] == 0) {
                          if (sVar14 == 0) goto LAB_00aa641b;
                          pvVar12 = malloc(sVar14);
                        }
                        else {
                          iVar10 = in_ECX[0x1a];
                          iVar18 = sVar14 + iVar10;
                          if (in_ECX[0x1b] < iVar18) goto LAB_00aa641b;
                          in_ECX[0x1a] = iVar18;
                          pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                        }
                        piVar22[8] = (int)pvVar12;
                        if (pvVar12 == (void *)0x0) goto LAB_00aa6432;
                      }
                      else {
                        if ((int)local_454 >> 2 <= (int)local_45c) {
                          if (in_ECX[4] < (int)local_454) {
                            in_ECX[4] = (int)local_454;
                            local_454 = (byte *)piVar22[1];
                          }
                          uVar11 = (int)local_454 + 3U & 0xfffffffc;
                          in_ECX[2] = in_ECX[2] + uVar11;
                          if (in_ECX[0x18] == 0) {
                            if (uVar11 == 0) goto LAB_00aa5954;
                            pvVar12 = malloc(uVar11);
                          }
                          else {
                            iVar10 = in_ECX[0x1a];
                            iVar18 = uVar11 + iVar10;
                            if (in_ECX[0x1b] < iVar18) {
LAB_00aa5954:
                              pvVar12 = (void *)0x0;
                            }
                            else {
                              in_ECX[0x1a] = iVar18;
                              pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                            }
                          }
                          piVar22[2] = (int)pvVar12;
                          memcpy(pvVar12,local_460,piVar22[1]);
                          if (in_ECX[0x18] == 0) {
                            free(local_460);
                          }
                          else {
                            in_ECX[0x1b] = in_ECX[0x1b] + (piVar22[1] + 3U & 0xfffffffc);
                          }
                          local_460 = (void *)piVar22[2];
                          local_454 = (byte *)piVar22[1];
                          *(undefined1 *)((int)piVar22 + 0x17) = 0;
                          goto LAB_00aa59a4;
                        }
                        if (*(char *)((int)piVar22 + 0x17) == '\0') goto LAB_00aa59a4;
                        piVar22[0x20b] = (int)local_45c;
                        pvVar12 = local_45c;
LAB_00aa5a04:
                        local_45c = (void *)0x0;
                        if (pvVar12 != (void *)0x0) {
                          uVar11 = (int)pvVar12 + 3U & 0xfffffffc;
                          in_ECX[2] = in_ECX[2] + uVar11;
                          if (in_ECX[0x18] == 0) {
                            if (uVar11 == 0) goto LAB_00aa642b;
                            pvVar12 = malloc(uVar11);
                          }
                          else {
                            iVar10 = in_ECX[0x1a];
                            iVar18 = uVar11 + iVar10;
                            if (in_ECX[0x1b] < iVar18) {
LAB_00aa642b:
                              piVar22[2] = 0;
                              goto LAB_00aa6432;
                            }
                            in_ECX[0x1a] = iVar18;
                            pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                          }
                          piVar22[2] = (int)pvVar12;
                          if (pvVar12 == (void *)0x0) goto LAB_00aa6432;
                          if (in_ECX[0x18] == 0) {
                            pvVar12 = malloc(piVar22[0x20b] * 4);
                          }
                          else {
                            iVar10 = in_ECX[0x1b] + piVar22[0x20b] * -4;
                            if (iVar10 < in_ECX[0x1a]) {
LAB_00aa641b:
                              piVar22[8] = 0;
                              in_ECX[0x1d] = 3;
                              return 0;
                            }
                            in_ECX[0x1b] = iVar10;
                            pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                          }
                          piVar22[8] = (int)pvVar12;
                          if (pvVar12 == (void *)0x0) goto LAB_00aa6432;
                          if (in_ECX[0x18] == 0) {
                            local_45c = malloc(piVar22[0x20b] * 4);
                          }
                          else {
                            iVar10 = in_ECX[0x1b] + piVar22[0x20b] * -4;
                            if (iVar10 < in_ECX[0x1a]) goto LAB_00aa6432;
                            in_ECX[0x1b] = iVar10;
                            local_45c = (void *)(iVar10 + in_ECX[0x18]);
                          }
                          if (local_45c == (void *)0x0) goto LAB_00aa6432;
                        }
                        uVar11 = piVar22[1] + piVar22[0x20b] * 8;
                        if ((uint)in_ECX[4] < uVar11) {
                          in_ECX[4] = uVar11;
                        }
                      }
                      iVar10 = FUN_00aa0990(piVar22[1],local_45c);
                      if (iVar10 == 0) {
                        if ((*(char *)((int)piVar22 + 0x17) != '\0') && (in_ECX[0x18] == 0)) {
LAB_00aa6459:
                          free(local_45c);
                        }
                        goto LAB_00aa6462;
                      }
                      if (piVar22[0x20b] != 0) {
                        sVar14 = piVar22[0x20b] * 4 + 4;
                        in_ECX[2] = in_ECX[2] + sVar14;
                        if (in_ECX[0x18] == 0) {
                          if (sVar14 == 0) goto LAB_00aa5ba7;
                          pvVar12 = malloc(sVar14);
                        }
                        else {
                          iVar10 = in_ECX[0x1a];
                          iVar18 = sVar14 + iVar10;
                          if (in_ECX[0x1b] < iVar18) {
LAB_00aa5ba7:
                            pvVar12 = (void *)0x0;
                          }
                          else {
                            in_ECX[0x1a] = iVar18;
                            pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                          }
                        }
                        piVar22[0x209] = (int)pvVar12;
                        sVar14 = piVar22[0x20b] * 4 + 4;
                        in_ECX[2] = in_ECX[2] + sVar14;
                        if (in_ECX[0x18] == 0) {
                          if (sVar14 != 0) {
                            puVar24 = malloc(sVar14);
                            goto LAB_00aa5be9;
                          }
LAB_00aa5c05:
                          piVar22[0x20a] = 0;
                        }
                        else {
                          iVar10 = in_ECX[0x1a];
                          iVar18 = sVar14 + iVar10;
                          if (in_ECX[0x1b] < iVar18) goto LAB_00aa5c05;
                          in_ECX[0x1a] = iVar18;
                          puVar24 = (undefined4 *)(iVar10 + in_ECX[0x18]);
LAB_00aa5be9:
                          piVar22[0x20a] = (int)puVar24;
                          if (puVar24 != (undefined4 *)0x0) {
                            piVar22[0x20a] = (int)(puVar24 + 1);
                            *puVar24 = 0xffffffff;
                          }
                        }
                        FUN_00aa0c40(local_45c);
                      }
                      if (*(char *)((int)piVar22 + 0x17) != '\0') {
                        if (in_ECX[0x18] == 0) {
                          free(local_45c);
                          if (in_ECX[0x18] == 0) {
                            free((void *)piVar22[8]);
                            if (in_ECX[0x18] == 0) {
                              free(local_460);
                            }
                            else {
                              in_ECX[0x1b] = in_ECX[0x1b] + (piVar22[1] + 3U & 0xfffffffc);
                            }
                          }
                          else {
                            in_ECX[0x1b] = in_ECX[0x1b] + piVar22[0x20b] * 4;
                            in_ECX[0x1b] = in_ECX[0x1b] + (piVar22[1] + 3U & 0xfffffffc);
                          }
                        }
                        else {
                          in_ECX[0x1b] = in_ECX[0x1b] + piVar22[0x20b] * 4;
                          in_ECX[0x1b] = in_ECX[0x1b] + piVar22[0x20b] * 4;
                          in_ECX[0x1b] = in_ECX[0x1b] + (piVar22[1] + 3U & 0xfffffffc);
                        }
                        piVar22[8] = 0;
                      }
                      piVar27 = piVar22 + 9;
                      for (iVar10 = 0x200; iVar10 != 0; iVar10 = iVar10 + -1) {
                        *piVar27 = -1;
                        piVar27 = piVar27 + 1;
                      }
                      if (*(char *)((int)piVar22 + 0x17) == '\0') {
                        local_454 = (byte *)piVar22[1];
                      }
                      else {
                        local_454 = (byte *)piVar22[0x20b];
                      }
                      if ((int)local_454 < 0x8000) {
                        if (0 < (int)local_454) goto LAB_00aa5d01;
                      }
                      else {
                        local_454 = (byte *)0x7fff;
LAB_00aa5d01:
                        iVar10 = piVar22[2];
                        local_44c = (byte *)0x0;
                        do {
                          if (*(byte *)(iVar10 + (int)local_44c) < 0xb) {
                            if (*(char *)((int)piVar22 + 0x17) == '\0') {
                              uVar11 = *(uint *)(piVar22[8] + (int)local_44c * 4);
                            }
                            else {
                              uVar11 = *(uint *)(piVar22[0x209] + (int)local_44c * 4);
                              uVar11 = (uVar11 >> 1 ^ uVar11 * 2) & 0x55555555 ^ uVar11 * 2;
                              uVar11 = (uVar11 >> 2 ^ uVar11 * 4) & 0x33333333 ^ uVar11 * 4;
                              uVar11 = (uVar11 >> 4 ^ uVar11 << 4) & 0xf0f0f0f ^ uVar11 << 4;
                              uVar11 = (uVar11 >> 8 ^ uVar11 << 8) & 0xff00ff ^ uVar11 << 8;
                              uVar11 = uVar11 << 0x10 | uVar11 >> 0x10;
                            }
                            for (; uVar11 < 0x400;
                                uVar11 = uVar11 + (1 << (*(byte *)(piVar22[2] + (int)local_44c) &
                                                        0x1f))) {
                              *(short *)((int)piVar22 + uVar11 * 2 + 0x24) = (short)local_44c;
                            }
                            iVar10 = piVar22[2];
                          }
                          local_44c = (byte *)((int)local_44c + 1);
                        } while ((int)local_44c < (int)local_454);
                      }
                      bVar4 = FUN_00aa1c60();
                      *(byte *)((int)piVar22 + 0x15) = bVar4;
                      if (2 < bVar4) goto LAB_00aa6462;
                      if (bVar4 != 0) {
                        uVar11 = FUN_00aa1c60();
                        fVar1 = (float)(uVar11 & 0x1fffff) + 0.0;
                        if ((int)uVar11 < 0) {
                          fVar1 = -fVar1;
                        }
                        dVar29 = ldexp((double)fVar1,(uVar11 >> 0x15 & 0x3ff) - 0x314);
                        piVar22[3] = (int)(float)dVar29;
                        uVar11 = FUN_00aa1c60();
                        fVar1 = (float)(uVar11 & 0x1fffff) + 0.0;
                        if ((int)uVar11 < 0) {
                          fVar1 = -fVar1;
                        }
                        dVar29 = ldexp((double)fVar1,(uVar11 >> 0x15 & 0x3ff) - 0x314);
                        piVar22[4] = (int)(float)dVar29;
                        cVar2 = FUN_00aa1c60();
                        *(char *)(piVar22 + 5) = cVar2 + '\x01';
                        uVar3 = FUN_00aa1c60();
                        *(undefined1 *)((int)piVar22 + 0x16) = uVar3;
                        if (*(char *)((int)piVar22 + 0x15) == '\x01') {
                          iVar18 = piVar22[1];
                          iVar10 = *piVar22;
                          dVar29 = (double)iVar18;
                          libm_sse2_log_precise();
                          dVar29 = (double)((float)dVar29 / (float)iVar10);
                          libm_sse2_exp_precise();
                          dVar29 = floor(dVar29);
                          iVar13 = (int)dVar29;
                          dVar29 = (double)((float)iVar13 + 1.0);
                          libm_sse2_pow_precise();
                          dVar29 = floor(dVar29);
                          iVar10 = iVar13 + 1;
                          if (iVar18 < (int)dVar29) {
                            iVar10 = iVar13;
                          }
                          dVar29 = (double)((float)iVar10 + 1.0);
                          libm_sse2_pow_precise();
                          if (dVar29 <= (double)iVar18) {
                            _wassert(L"pow((float) r+1, dim) > entries",
                                     L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp"
                                     ,0x48e);
                          }
                          dVar29 = (double)iVar10;
                          libm_sse2_pow_precise();
                          local_498 = floor(dVar29);
                          if (iVar18 < (int)local_498) {
                            _wassert(L"(int) floor(pow((float) r, dim)) <= entries",
                                     L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp"
                                     ,0x48f);
                          }
                        }
                        else {
                          iVar10 = *piVar22 * piVar22[1];
                        }
                        piVar22[6] = iVar10;
                        uVar11 = iVar10 * 2 + 3U & 0xfffffffc;
                        if (in_ECX[0x18] == 0) {
                          local_45c = malloc(uVar11);
                        }
                        else {
                          iVar10 = in_ECX[0x1b] - uVar11;
                          if (iVar10 < in_ECX[0x1a]) goto LAB_00aa6432;
                          in_ECX[0x1b] = iVar10;
                          local_45c = (void *)(iVar10 + in_ECX[0x18]);
                        }
                        if (local_45c == (void *)0x0) goto LAB_00aa6432;
                        local_44c = (byte *)0x0;
                        if (0 < piVar22[6]) {
                          do {
                            iVar10 = FUN_00aa1c60();
                            if (iVar10 == -1) {
                              if (in_ECX[0x18] == 0) goto LAB_00aa6459;
                              in_ECX[0x1b] = in_ECX[0x1b] + (piVar22[6] * 2 + 3U & 0xfffffffc);
                              goto LAB_00aa6462;
                            }
                            *(short *)((int)local_45c + (int)local_44c * 2) = (short)iVar10;
                            local_44c = (byte *)((int)local_44c + 1);
                          } while ((int)local_44c < piVar22[6]);
                        }
                        if (*(char *)((int)piVar22 + 0x15) == '\x01') {
                          cVar2 = *(char *)((int)piVar22 + 0x17);
                          if ((cVar2 == '\0') || (piVar22[0x20b] != 0)) {
                            iVar10 = FUN_00aa0840();
                            piVar22[7] = iVar10;
                            if (iVar10 == 0) {
                              if (in_ECX[0x18] != 0) {
                                iVar10 = piVar22[6];
                                in_ECX[0x1d] = 3;
                                in_ECX[0x1b] = in_ECX[0x1b] + (iVar10 * 2 + 3U & 0xfffffffc);
                                return 0;
                              }
                              free(local_45c);
                              in_ECX[0x1d] = 3;
                              return 0;
                            }
                            if (cVar2 == '\0') {
                              iVar10 = piVar22[1];
                            }
                            else {
                              iVar10 = piVar22[0x20b];
                            }
                            local_464 = (ushort *)0x0;
                            if (0 < iVar10) {
                              do {
                                puVar25 = local_464;
                                if (cVar2 != '\0') {
                                  puVar25 = (ushort *)*(int *)(piVar22[0x20a] + (int)local_464 * 4);
                                }
                                iVar18 = 0;
                                local_44c = (byte *)0x1;
                                if (0 < *piVar22) {
                                  uVar11 = piVar22[6];
                                  do {
                                    iVar13 = *piVar22 * (int)local_464 + iVar18;
                                    iVar18 = iVar18 + 1;
                                    *(float *)(piVar22[7] + iVar13 * 4) =
                                         (float)*(ushort *)
                                                 ((int)local_45c +
                                                 (int)(((longlong)(int)puVar25 /
                                                        (longlong)(int)local_44c & 0xffffffffU) %
                                                      (ulonglong)uVar11) * 2) * (float)piVar22[4] +
                                         (float)piVar22[3];
                                    uVar11 = piVar22[6];
                                    local_44c = (byte *)(uVar11 * (int)local_44c);
                                  } while (iVar18 < *piVar22);
                                }
                                local_464 = (ushort *)((int)local_464 + 1);
                              } while ((int)local_464 < iVar10);
                            }
                            if (in_ECX[0x18] == 0) {
                              free(local_45c);
                              *(undefined1 *)((int)piVar22 + 0x15) = 2;
                            }
                            else {
                              in_ECX[0x1b] = in_ECX[0x1b] + (piVar22[6] * 2 + 3U & 0xfffffffc);
                              *(undefined1 *)((int)piVar22 + 0x15) = 2;
                            }
                          }
                        }
                        else {
                          iVar10 = FUN_00aa0840();
                          iVar18 = 0;
                          piVar22[7] = iVar10;
                          iVar10 = piVar22[6];
                          if (0 < iVar10) {
                            do {
                              *(float *)(piVar22[7] + iVar18 * 4) =
                                   (float)*(ushort *)((int)local_45c + iVar18 * 2) *
                                   (float)piVar22[4] + (float)piVar22[3];
                              iVar18 = iVar18 + 1;
                              iVar10 = piVar22[6];
                            } while (iVar18 < iVar10);
                          }
                          if (in_ECX[0x18] == 0) {
                            free(local_45c);
                          }
                          else {
                            in_ECX[0x1b] = in_ECX[0x1b] + (iVar10 * 2 + 3U & 0xfffffffc);
                          }
                        }
                        if ((*(char *)((int)piVar22 + 0x15) == '\x02') &&
                           (*(char *)((int)piVar22 + 0x16) != '\0')) {
                          iVar10 = 1;
                          if (1 < piVar22[6]) {
                            do {
                              *(undefined4 *)(piVar22[7] + iVar10 * 4) =
                                   *(undefined4 *)(piVar22[7] + -4 + iVar10 * 4);
                              iVar10 = iVar10 + 1;
                            } while (iVar10 < piVar22[6]);
                          }
                          *(undefined1 *)((int)piVar22 + 0x16) = 0;
                        }
                      }
                      local_468 = local_468 + 1;
                    } while (local_468 < in_ECX[0x22]);
                  }
                  iVar10 = 0;
                  cVar2 = FUN_00aa1c60();
                  if ((byte)(cVar2 + 1U) != 0) {
                    do {
                      iVar18 = FUN_00aa1c60();
                      if (iVar18 != 0) goto LAB_00aa6462;
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < (int)(uint)(byte)(cVar2 + 1U));
                  }
                  iVar10 = FUN_00aa1c60();
                  in_ECX[0x24] = iVar10 + 1;
                  iVar10 = FUN_00aa0840();
                  in_ECX[0x45] = iVar10;
                  local_478 = 0;
                  if (0 < in_ECX[0x24]) {
                    puVar25 = (ushort *)(in_ECX + 0x25);
                    local_45c = (void *)0x0;
                    do {
                      uVar7 = FUN_00aa1c60();
                      *puVar25 = uVar7;
                      if (1 < uVar7) goto LAB_00aa6462;
                      pbVar23 = (byte *)(in_ECX[0x45] + (int)local_45c);
                      if (uVar7 == 0) {
                        bVar4 = FUN_00aa1c60();
                        *pbVar23 = bVar4;
                        uVar9 = FUN_00aa1c60();
                        *(undefined2 *)(pbVar23 + 2) = uVar9;
                        uVar9 = FUN_00aa1c60();
                        *(undefined2 *)(pbVar23 + 4) = uVar9;
                        bVar4 = FUN_00aa1c60();
                        pbVar23[6] = bVar4;
                        bVar4 = FUN_00aa1c60();
                        pbVar23[7] = bVar4;
                        cVar2 = FUN_00aa1c60();
                        local_458 = 0;
                        pbVar23[8] = cVar2 + 1U;
                        if ((byte)(cVar2 + 1U) != 0) {
                          do {
                            bVar4 = FUN_00aa1c60();
                            pbVar23[local_458 + 9] = bVar4;
                            local_458 = local_458 + 1;
                          } while (local_458 < (int)(uint)pbVar23[8]);
                        }
                        in_ECX[0x1d] = 4;
                        return 0;
                      }
                      local_464 = (ushort *)0xffffffff;
                      bVar4 = FUN_00aa1c60();
                      *pbVar23 = bVar4;
                      local_468 = 0;
                      if (bVar4 != 0) {
                        uVar11 = 0xffffffff;
                        do {
                          bVar4 = FUN_00aa1c60();
                          pbVar23[local_468 + 1] = bVar4;
                          local_464 = (ushort *)(uint)bVar4;
                          if ((int)(uint)bVar4 <= (int)uVar11) {
                            local_464 = (ushort *)uVar11;
                          }
                          local_468 = local_468 + 1;
                          uVar11 = (uint)local_464;
                        } while (local_468 < (int)(uint)*pbVar23);
                      }
                      local_460 = (void *)0x0;
                      if (-1 < (int)local_464) {
                        local_454 = pbVar23 + 0x31;
                        local_44c = pbVar23 + 0x52;
                        do {
                          cVar2 = FUN_00aa1c60();
                          local_454[-0x10] = cVar2 + 1;
                          bVar4 = FUN_00aa1c60();
                          *local_454 = bVar4;
                          if (bVar4 != 0) {
                            bVar4 = FUN_00aa1c60();
                            local_454[0x10] = bVar4;
                            if (in_ECX[0x22] <= (int)(uint)bVar4) goto LAB_00aa6462;
                          }
                          local_468 = 0;
                          if (0 < 1 << (*local_454 & 0x1f)) {
                            local_470 = local_44c;
                            do {
                              sVar8 = FUN_00aa1c60();
                              *(short *)local_470 = sVar8 + -1;
                              if (in_ECX[0x22] <= (int)(short)(sVar8 + -1)) goto LAB_00aa6462;
                              local_470 = local_470 + 2;
                              local_468 = local_468 + 1;
                            } while (local_468 < 1 << (*local_454 & 0x1f));
                          }
                          local_454 = local_454 + 1;
                          local_460 = (void *)((int)local_460 + 1);
                          local_44c = local_44c + 0x10;
                        } while ((int)local_460 <= (int)local_464);
                      }
                      cVar2 = FUN_00aa1c60();
                      pbVar23[0x634] = cVar2 + 1;
                      bVar4 = FUN_00aa1c60();
                      pbVar23[0x635] = bVar4;
                      pbVar23[0x152] = 0;
                      pbVar23[0x153] = 0;
                      *(short *)(pbVar23 + 0x154) = 1 << (bVar4 & 0x1f);
                      pbVar23[0x638] = 2;
                      pbVar23[0x639] = 0;
                      pbVar23[0x63a] = 0;
                      pbVar23[0x63b] = 0;
                      local_44c = (byte *)0x0;
                      sVar14 = 2;
                      if (*pbVar23 != 0) {
                        do {
                          bVar4 = pbVar23[(int)local_44c + 1];
                          local_468 = 0;
                          if (pbVar23[bVar4 + 0x21] != 0) {
                            do {
                              uVar9 = FUN_00aa1c60();
                              *(undefined2 *)(pbVar23 + *(int *)(pbVar23 + 0x638) * 2 + 0x152) =
                                   uVar9;
                              *(int *)(pbVar23 + 0x638) = *(int *)(pbVar23 + 0x638) + 1;
                              local_468 = local_468 + 1;
                            } while (local_468 < (int)(uint)pbVar23[bVar4 + 0x21]);
                          }
                          local_44c = (byte *)((int)local_44c + 1);
                        } while ((int)local_44c < (int)(uint)*pbVar23);
                        sVar14 = *(size_t *)(pbVar23 + 0x638);
                      }
                      iVar10 = 0;
                      if (0 < (int)sVar14) {
                        pbVar20 = pbVar23 + 0x152;
                        do {
                          uVar9 = *(undefined2 *)pbVar20;
                          pbVar20 = pbVar20 + 2;
                          *(undefined2 *)(abStack_446 + (iVar10 * 2 + -1) * 2) = uVar9;
                          *(short *)(abStack_446 + iVar10 * 4) = (short)iVar10;
                          iVar10 = iVar10 + 1;
                          sVar14 = *(size_t *)(pbVar23 + 0x638);
                        } while (iVar10 < (int)sVar14);
                      }
                      qsort(local_448,sVar14,4,FUN_00aa1380);
                      iVar10 = *(int *)(pbVar23 + 0x638);
                      iVar18 = 0;
                      if (0 < iVar10) {
                        do {
                          pbVar23[iVar18 + 0x346] = abStack_446[iVar18 * 4];
                          iVar18 = iVar18 + 1;
                          iVar10 = *(int *)(pbVar23 + 0x638);
                        } while (iVar18 < iVar10);
                      }
                      iVar18 = 2;
                      if (2 < iVar10) {
                        do {
                          local_44c = (byte *)0x10000;
                          uVar11 = 0;
                          local_464 = (ushort *)0xffffffff;
                          if (0 < iVar18) {
                            do {
                              uVar7 = *(ushort *)(pbVar23 + uVar11 * 2 + 0x152);
                              uVar21 = (uint)uVar7;
                              if (((int)local_464 < (int)uVar21) &&
                                 (uVar7 < *(ushort *)(pbVar23 + iVar18 * 2 + 0x152))) {
                                local_498 = (double)((ulonglong)uVar11 << 0x20);
                                local_464 = (ushort *)uVar21;
                              }
                              if ((uVar21 < local_44c) &&
                                 (*(ushort *)(pbVar23 + iVar18 * 2 + 0x152) < uVar7)) {
                                local_490 = (ulonglong)uVar11 << 0x20;
                                local_44c = (byte *)uVar21;
                              }
                              uVar11 = uVar11 + 1;
                            } while ((int)uVar11 < iVar18);
                          }
                          pbVar23[iVar18 * 2 + 0x440] = (byte)((ulonglong)local_498 >> 0x20);
                          pbVar23[iVar18 * 2 + 0x441] = (byte)((ulonglong)local_490 >> 0x20);
                          iVar18 = iVar18 + 1;
                          iVar10 = *(int *)(pbVar23 + 0x638);
                        } while (iVar18 < iVar10);
                      }
                      if (iVar10 <= local_49c) {
                        iVar10 = local_49c;
                      }
                      puVar25 = puVar25 + 1;
                      local_45c = (void *)((int)local_45c + 0x63c);
                      local_478 = local_478 + 1;
                      local_49c = iVar10;
                    } while (local_478 < in_ECX[0x24]);
                  }
                  iVar10 = FUN_00aa1c60();
                  in_ECX[0x46] = iVar10 + 1;
                  iVar10 = FUN_00aa0840();
                  in_ECX[0x67] = iVar10;
                  local_478 = 0;
                  if (0 < in_ECX[0x46]) {
                    local_464 = (ushort *)(in_ECX + 0x47);
                    local_468 = 0;
                    do {
                      puVar24 = (undefined4 *)(in_ECX[0x67] + local_468);
                      uVar7 = FUN_00aa1c60();
                      *local_464 = uVar7;
                      if (2 < uVar7) goto LAB_00aa6462;
                      uVar15 = FUN_00aa1c60();
                      *puVar24 = uVar15;
                      uVar15 = FUN_00aa1c60();
                      puVar24[1] = uVar15;
                      iVar10 = FUN_00aa1c60();
                      puVar24[2] = iVar10 + 1;
                      cVar2 = FUN_00aa1c60();
                      *(char *)(puVar24 + 3) = cVar2 + '\x01';
                      uVar3 = FUN_00aa1c60();
                      *(undefined1 *)((int)puVar24 + 0xd) = uVar3;
                      local_458 = 0;
                      bVar4 = 0;
                      if (*(char *)(puVar24 + 3) != '\0') {
                        do {
                          cVar2 = FUN_00aa1c60();
                          iVar10 = FUN_00aa1c60();
                          if (iVar10 == 0) {
                            cVar6 = '\0';
                          }
                          else {
                            cVar6 = FUN_00aa1c60();
                          }
                          bVar4 = *(byte *)(puVar24 + 3);
                          abStack_60[local_458] = cVar6 * '\b' + cVar2;
                          local_458 = local_458 + 1;
                        } while (local_458 < (int)(uint)bVar4);
                      }
                      sVar14 = (uint)bVar4 * 0x10;
                      in_ECX[2] = in_ECX[2] + sVar14;
                      if (in_ECX[0x18] == 0) {
                        if (bVar4 == 0) goto LAB_00aa6a71;
                        pvVar12 = malloc(sVar14);
                      }
                      else {
                        iVar10 = in_ECX[0x1a];
                        iVar18 = sVar14 + iVar10;
                        if (in_ECX[0x1b] < iVar18) {
LAB_00aa6a71:
                          pvVar12 = (void *)0x0;
                        }
                        else {
                          in_ECX[0x1a] = iVar18;
                          pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                        }
                      }
                      puVar24[5] = pvVar12;
                      local_44c = (byte *)0x0;
                      if (*(char *)(puVar24 + 3) != '\0') {
                        do {
                          bVar4 = abStack_60[(int)local_44c];
                          local_458 = 0;
                          do {
                            iVar10 = (local_458 + (int)local_44c * 8) * 2;
                            local_490._4_4_ = (uint)bVar4;
                            if ((local_490._4_4_ & 1 << ((byte)local_458 & 0x1f)) == 0) {
                              *(undefined2 *)(iVar10 + puVar24[5]) = 0xffff;
                            }
                            else {
                              uVar9 = FUN_00aa1c60();
                              *(undefined2 *)(iVar10 + puVar24[5]) = uVar9;
                              if (in_ECX[0x22] <= (int)*(short *)(puVar24[5] + iVar10))
                              goto LAB_00aa6462;
                            }
                            local_458 = local_458 + 1;
                          } while (local_458 < 8);
                          local_44c = (byte *)((int)local_44c + 1);
                        } while ((int)local_44c < (int)(uint)*(byte *)(puVar24 + 3));
                      }
                      sVar14 = *(int *)((uint)*(byte *)((int)puVar24 + 0xd) * 0x830 + 4 +
                                       in_ECX[0x23]) * 4;
                      in_ECX[2] = in_ECX[2] + sVar14;
                      if (in_ECX[0x18] == 0) {
                        if (sVar14 == 0) {
LAB_00aa6dc5:
                          puVar24[4] = 0;
                          goto LAB_00aa6dcc;
                        }
                        pvVar12 = malloc(sVar14);
                      }
                      else {
                        iVar10 = in_ECX[0x1a];
                        iVar18 = sVar14 + iVar10;
                        if (in_ECX[0x1b] < iVar18) goto LAB_00aa6dc5;
                        in_ECX[0x1a] = iVar18;
                        pvVar12 = (void *)(in_ECX[0x18] + iVar10);
                      }
                      puVar24[4] = pvVar12;
                      if (pvVar12 == (void *)0x0) {
LAB_00aa6dcc:
                        in_ECX[0x1d] = 3;
                        return 0;
                      }
                      memset(pvVar12,0,
                             *(int *)((uint)*(byte *)((int)puVar24 + 0xd) * 0x830 + 4 + in_ECX[0x23]
                                     ) << 2);
                      bVar4 = *(byte *)((int)puVar24 + 0xd);
                      local_454 = (byte *)0x0;
                      if (0 < *(int *)((uint)bVar4 * 0x830 + 4 + in_ECX[0x23])) {
                        do {
                          iVar10 = *(int *)((uint)bVar4 * 0x830 + in_ECX[0x23]);
                          uVar11 = iVar10 + 3U & 0xfffffffc;
                          in_ECX[2] = in_ECX[2] + uVar11;
                          if (in_ECX[0x18] == 0) {
                            if (uVar11 == 0) goto LAB_00aa6c6b;
                            local_45c = malloc(uVar11);
                          }
                          else {
                            iVar18 = in_ECX[0x1a];
                            iVar13 = uVar11 + iVar18;
                            if (in_ECX[0x1b] < iVar13) {
LAB_00aa6c6b:
                              local_45c = (void *)0x0;
                            }
                            else {
                              in_ECX[0x1a] = iVar13;
                              local_45c = (void *)(iVar18 + in_ECX[0x18]);
                            }
                          }
                          *(void **)(puVar24[4] + (int)local_454 * 4) = local_45c;
                          iVar10 = iVar10 + -1;
                          if (-1 < iVar10) {
                            uVar11 = (uint)*(byte *)(puVar24 + 3);
                            local_470 = local_454;
                            do {
                              *(char *)(iVar10 + *(int *)(puVar24[4] + (int)local_454 * 4)) =
                                   (char)((int)local_470 % (int)uVar11);
                              uVar11 = (uint)*(byte *)(puVar24 + 3);
                              local_470 = (byte *)((int)local_470 / (int)uVar11);
                              iVar10 = iVar10 + -1;
                            } while (-1 < iVar10);
                          }
                          local_454 = (byte *)((int)local_454 + 1);
                          bVar4 = *(byte *)((int)puVar24 + 0xd);
                        } while ((int)local_454 < *(int *)((uint)bVar4 * 0x830 + 4 + in_ECX[0x23]));
                      }
                      local_478 = local_478 + 1;
                      local_464 = local_464 + 1;
                      local_468 = local_468 + 0x18;
                    } while (local_478 < in_ECX[0x46]);
                  }
                  iVar10 = FUN_00aa1c60();
                  in_ECX[0x68] = iVar10 + 1;
                  iVar10 = FUN_00aa0840();
                  in_ECX[0x69] = iVar10;
                  local_468 = 0;
                  if (0 < in_ECX[0x68]) {
                    local_464 = (ushort *)0x0;
                    do {
                      puVar25 = (ushort *)(in_ECX[0x69] + (int)local_464);
                      iVar10 = FUN_00aa1c60();
                      if (iVar10 != 0) goto LAB_00aa6462;
                      uVar11 = (in_ECX[1] + 1) * 3 & 0xfffffffc;
                      in_ECX[2] = in_ECX[2] + uVar11;
                      if (in_ECX[0x18] == 0) {
                        if (uVar11 == 0) goto LAB_00aa6de8;
                        pvVar12 = malloc(uVar11);
                      }
                      else {
                        iVar10 = in_ECX[0x1a];
                        iVar18 = uVar11 + iVar10;
                        if (in_ECX[0x1b] < iVar18) {
LAB_00aa6de8:
                          pvVar12 = (void *)0x0;
                        }
                        else {
                          in_ECX[0x1a] = iVar18;
                          pvVar12 = (void *)(in_ECX[0x18] + iVar10);
                        }
                      }
                      *(void **)(puVar25 + 2) = pvVar12;
                      iVar10 = FUN_00aa1c60();
                      if (iVar10 == 0) {
                        uVar3 = 1;
                      }
                      else {
                        uVar3 = FUN_00aa1c60();
                      }
                      *(undefined1 *)(puVar25 + 4) = uVar3;
                      iVar10 = FUN_00aa1c60();
                      if (iVar10 == 0) {
                        *puVar25 = 0;
                      }
                      else {
                        sVar8 = FUN_00aa1c60();
                        local_458 = 0;
                        *puVar25 = sVar8 + 1U;
                        if ((ushort)(sVar8 + 1U) != 0) {
                          local_44c = (byte *)0x0;
                          do {
                            FUN_00aa08f0();
                            uVar3 = FUN_00aa1c60();
                            *(undefined1 *)((int)local_44c + *(int *)(puVar25 + 2)) = uVar3;
                            FUN_00aa08f0();
                            uVar3 = FUN_00aa1c60();
                            *(undefined1 *)(*(int *)(puVar25 + 2) + 1 + (int)local_44c) = uVar3;
                            if (((in_ECX[1] <=
                                  (int)(uint)*(byte *)(*(int *)(puVar25 + 2) + (int)local_44c)) ||
                                (bVar4 = *(byte *)(*(int *)(puVar25 + 2) + 1 + (int)local_44c),
                                in_ECX[1] <= (int)(uint)bVar4)) ||
                               (*(byte *)(*(int *)(puVar25 + 2) + (int)local_44c) == bVar4))
                            goto LAB_00aa6462;
                            local_44c = (byte *)((int)local_44c + 3);
                            local_458 = local_458 + 1;
                          } while (local_458 < (int)(uint)*puVar25);
                        }
                      }
                      iVar10 = FUN_00aa1c60();
                      if (iVar10 != 0) goto LAB_00aa6462;
                      bVar4 = (byte)puVar25[4];
                      if (bVar4 < 2) {
                        iVar10 = 0;
                        if (0 < in_ECX[1]) {
                          iVar18 = 0;
                          do {
                            iVar18 = iVar18 + 3;
                            iVar10 = iVar10 + 1;
                            *(undefined1 *)(*(int *)(puVar25 + 2) + -1 + iVar18) = 0;
                          } while (iVar10 < in_ECX[1]);
                          bVar4 = (byte)puVar25[4];
                        }
                      }
                      else {
                        local_458 = 0;
                        if (0 < in_ECX[1]) {
                          local_478 = 0;
                          do {
                            uVar3 = FUN_00aa1c60();
                            *(undefined1 *)(*(int *)(puVar25 + 2) + 2 + local_478) = uVar3;
                            bVar4 = (byte)puVar25[4];
                            if (bVar4 <= *(byte *)(*(int *)(puVar25 + 2) + 2 + local_478))
                            goto LAB_00aa6462;
                            local_478 = local_478 + 3;
                            local_458 = local_458 + 1;
                          } while (local_458 < in_ECX[1]);
                        }
                      }
                      if (bVar4 != 0) {
                        local_44c = (byte *)((int)puVar25 + 9);
                        do {
                          FUN_00aa1c60();
                          bVar4 = FUN_00aa1c60();
                          *local_44c = bVar4;
                          bVar4 = FUN_00aa1c60();
                          local_44c[0xf] = bVar4;
                          if ((in_ECX[0x24] <= (int)(uint)*local_44c) ||
                             (in_ECX[0x46] <= (int)(uint)bVar4)) goto LAB_00aa6462;
                          local_44c = local_44c + 1;
                        } while ((int)(local_44c + (-9 - (int)puVar25)) <
                                 (int)(uint)(byte)puVar25[4]);
                      }
                      local_468 = local_468 + 1;
                      local_464 = (ushort *)((int)local_464 + 0x28);
                    } while (local_468 < in_ECX[0x68]);
                  }
                  iVar10 = FUN_00aa1c60();
                  local_458 = 0;
                  in_ECX[0x6a] = iVar10 + 1;
                  if (0 < iVar10 + 1) {
                    psVar26 = (short *)((int)in_ECX + 0x1ae);
                    do {
                      uVar3 = FUN_00aa1c60();
                      *(undefined1 *)(psVar26 + -1) = uVar3;
                      sVar8 = FUN_00aa1c60();
                      *psVar26 = sVar8;
                      sVar8 = FUN_00aa1c60();
                      psVar26[1] = sVar8;
                      bVar4 = FUN_00aa1c60();
                      *(byte *)((int)psVar26 + -1) = bVar4;
                      if (((*psVar26 != 0) || (psVar26[1] != 0)) ||
                         (in_ECX[0x68] <= (int)(uint)bVar4)) goto LAB_00aa6462;
                      psVar26 = psVar26 + 3;
                      local_458 = local_458 + 1;
                    } while (local_458 < in_ECX[0x6a]);
                  }
                  FUN_00aa1bc0();
                  in_ECX[0xfc] = 0;
                  local_458 = 0;
                  if (0 < in_ECX[1]) {
                    piVar22 = in_ECX + 0xec;
                    uVar11 = local_49c * 2 + 3U & 0xfffffffc;
                    do {
                      sVar14 = in_ECX[0x21] * 4;
                      in_ECX[2] = in_ECX[2] + sVar14;
                      if (in_ECX[0x18] == 0) {
                        if (sVar14 == 0) goto LAB_00aa717c;
                        pvVar12 = malloc(sVar14);
                      }
                      else {
                        iVar10 = in_ECX[0x1a];
                        iVar18 = sVar14 + iVar10;
                        if (in_ECX[0x1b] < iVar18) {
LAB_00aa717c:
                          pvVar12 = (void *)0x0;
                        }
                        else {
                          in_ECX[0x1a] = iVar18;
                          pvVar12 = (void *)(iVar10 + in_ECX[0x18]);
                        }
                      }
                      piVar22[-0x20] = (int)pvVar12;
                      uVar21 = (in_ECX[0x21] & 0x3fffffffU) * 2 + 3 & 0xfffffffc;
                      in_ECX[2] = in_ECX[2] + uVar21;
                      if (in_ECX[0x18] == 0) {
                        if (uVar21 == 0) goto LAB_00aa71c5;
                        pvVar12 = malloc(uVar21);
                      }
                      else {
                        iVar10 = in_ECX[0x1a];
                        iVar18 = uVar21 + iVar10;
                        if (in_ECX[0x1b] < iVar18) {
LAB_00aa71c5:
                          pvVar12 = (void *)0x0;
                        }
                        else {
                          in_ECX[0x1a] = iVar18;
                          pvVar12 = (void *)(in_ECX[0x18] + iVar10);
                        }
                      }
                      *piVar22 = (int)pvVar12;
                      in_ECX[2] = in_ECX[2] + uVar11;
                      if (in_ECX[0x18] == 0) {
                        if (uVar11 == 0) goto LAB_00aa720f;
                        pvVar12 = malloc(uVar11);
                      }
                      else {
                        iVar10 = in_ECX[0x1a] + uVar11;
                        if (in_ECX[0x1b] < iVar10) {
LAB_00aa720f:
                          pvVar12 = (void *)0x0;
                        }
                        else {
                          pvVar12 = (void *)(in_ECX[0x18] + in_ECX[0x1a]);
                          in_ECX[0x1a] = iVar10;
                        }
                      }
                      piVar22[0x11] = (int)pvVar12;
                      piVar22 = piVar22 + 1;
                      local_458 = local_458 + 1;
                    } while (local_458 < in_ECX[1]);
                  }
                  iVar10 = FUN_00aa0f40(in_ECX[0x20]);
                  if (iVar10 == 0) {
                    return 0;
                  }
                  iVar10 = FUN_00aa0f40(in_ECX[0x21]);
                  if (iVar10 == 0) {
                    return 0;
                  }
                  uVar11 = 0;
                  in_ECX[0x1e] = in_ECX[0x20];
                  in_ECX[0x1f] = in_ECX[0x21];
                  iVar10 = in_ECX[0x46];
                  uVar21 = (in_ECX[0x21] & 0x3fffffffU) << 1;
                  if (0 < iVar10) {
                    piVar22 = (int *)in_ECX[0x67];
                    do {
                      uVar16 = (uint)(piVar22[1] - *piVar22) / (uint)piVar22[2];
                      if ((int)uVar11 < (int)uVar16) {
                        uVar11 = uVar16;
                      }
                      iVar10 = iVar10 + -1;
                      piVar22 = piVar22 + 6;
                    } while (iVar10 != 0);
                  }
                  uVar11 = (uVar11 + 1) * in_ECX[1] * 4;
                  in_ECX[3] = uVar11;
                  if (uVar11 < uVar21) {
                    in_ECX[3] = uVar21;
                    uVar11 = uVar21;
                  }
                  *(undefined1 *)((int)in_ECX + 0x571) = 1;
                  if (in_ECX[0x18] != 0) {
                    uVar21 = in_ECX[0x1b];
                    if (uVar21 != in_ECX[0x19]) {
                      _wassert(L"f->temp_offset == f->alloc.alloc_buffer_length_in_bytes",
                               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\ogg.cpp"
                               ,0x1008);
                      uVar11 = in_ECX[3];
                      uVar21 = in_ECX[0x1b];
                    }
                    if (uVar21 < in_ECX[0x1a] + 0x5f8 + uVar11) goto LAB_00aa6432;
                  }
                  iVar10 = FUN_00aa7640();
                  in_ECX[0xd] = iVar10;
                  return 1;
                }
              }
            }
            else if (in_ECX[0x1d] != 0x15) {
              return 0;
            }
          }
LAB_00aa6462:
          in_ECX[0x1d] = 0x14;
          return 0;
        }
      }
    }
  }
LAB_00aa52a1:
  in_ECX[0x1d] = 0x22;
  return 0;
}

