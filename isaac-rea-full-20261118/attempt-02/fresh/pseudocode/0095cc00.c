/* Static decompiler output; not original source. Address 0x0095cc00 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0095cc00(undefined4 param_1)

{
  undefined4 *puVar1;
  int ****ppppiVar2;
  code *pcVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *****pppppuVar13;
  int ****ppppiVar14;
  int *****pppppiVar15;
  int *****pppppiVar16;
  undefined4 *in_ECX;
  char *pcVar17;
  byte *pbVar18;
  void *_Dst;
  char *pcVar19;
  char *pcVar20;
  int iVar21;
  undefined4 *puVar22;
  void **ppvVar23;
  uint uVar24;
  bool bVar25;
  undefined4 uVar26;
  char *pcStack_10114;
  char *pcStack_100f8;
  char *pcStack_100f4;
  int iStack_100f0;
  undefined4 ****appppuStack_100ec [4];
  undefined4 uStack_100dc;
  uint uStack_100d8;
  void *pvStack_100d4;
  int iStack_100d0;
  undefined4 uStack_100cc;
  undefined2 uStack_100c8;
  undefined4 uStack_100c4;
  undefined4 uStack_100c0;
  undefined4 uStack_100bc;
  int iStack_100b8;
  uint uStack_100b4;
  undefined4 uStack_100b0;
  undefined4 uStack_100ac;
  undefined1 uStack_100a8;
  undefined1 uStack_100a7;
  undefined4 ****local_54 [4];
  int local_44;
  uint local_40;
  int ****local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0c69e;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  local_24 = uVar7;
  piVar8 = (int *)FUN_00a178d0(param_1,0);
  if (piVar8 == (int *)0x0) {
    uVar26 = 0;
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 4))(uVar7);
    iVar10 = FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(iVar10,1,iVar9);
    *(undefined1 *)(iVar10 + iVar9) = 0;
    (**(code **)*piVar8)(1);
    FUN_00a0f550(0xffffc0cb);
    in_ECX[0xc] = uStack_38;
    in_ECX[0xd] = uStack_34;
    in_ECX[0xe] = uStack_30;
    in_ECX[0xf] = iStack_2c;
    in_ECX[0x10] = uStack_28;
    FUN_00413b90();
    local_14 = 0;
    uVar26 = 0x95ccfe;
    FUN_004155d0(iVar10);
    FUN_00413c70("cutscenes",uVar26,iVar10);
    iVar9 = FUN_00413bf0(&DAT_00b66f40,uVar26,iVar10);
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 *****)0x0;
    pcVar19 = &DAT_00c71640;
    if (*(char **)(iVar9 + 4) != (char *)0x0) {
      pcVar19 = *(char **)(iVar9 + 4);
    }
    pcVar17 = pcVar19;
    do {
      cVar6 = *pcVar17;
      pcVar17 = pcVar17 + 1;
    } while (cVar6 != '\0');
    iVar9 = (int)pcVar17 - (int)(pcVar19 + 1);
    FUN_0040ccd0(pcVar19,iVar9);
    for (iVar9 = FUN_00413c70("cutscene",pcVar19,iVar9); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x2c))
    {
      iStack_100f0 = 0;
      uStack_100dc = 0;
      uStack_100d8 = 0xf;
      appppuStack_100ec[0] = (undefined4 *****)0x0;
      pvStack_100d4 = (void *)0x0;
      iStack_100d0 = 0;
      uStack_100cc = 0;
      uStack_100c8 = 0;
      uStack_100b4 = 0;
      uStack_100c4 = 0;
      uStack_100c0 = 0;
      uStack_100bc = 0;
      iStack_100b8 = 0x3f800000;
      uStack_100b0 = 0xffffffff;
      uStack_100a7 = 0;
      local_14._1_3_ = (undefined3)(local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,2);
      puVar22 = *(undefined4 **)(iVar9 + 0x20);
      if (puVar22 == (undefined4 *)0x0) {
LAB_0095d00e:
        iVar10 = iStack_100f0;
        iVar21 = iStack_100f0 * 0x4c;
        in_ECX[iStack_100f0 * 0x13 + 1] = iStack_100f0;
        if ((undefined4 *****)(in_ECX + iStack_100f0 * 0x13 + 2) != appppuStack_100ec) {
          pppppuVar13 = appppuStack_100ec;
          if (0xf < uStack_100d8) {
            pppppuVar13 = (undefined4 *****)appppuStack_100ec[0];
          }
          FUN_0040ccd0(pppppuVar13,uStack_100dc);
        }
        ppvVar23 = (void **)(in_ECX + iVar10 * 0x13 + 8);
        if (ppvVar23 != &pvStack_100d4) {
          pcStack_100f8 = (char *)(iStack_100d0 - (int)pvStack_100d4);
          _Dst = *ppvVar23;
          if ((uint)((int)ppvVar23[2] - (int)_Dst >> 2) < (uint)((int)pcStack_100f8 >> 2)) {
            FUN_006a0d30((int)pcStack_100f8 >> 2);
            _Dst = *ppvVar23;
          }
          memmove(_Dst,pvStack_100d4,(size_t)pcStack_100f8);
          ppvVar23[1] = pcStack_100f8 + (int)_Dst;
        }
        iVar4 = iStack_100f0;
        *(undefined1 *)(in_ECX + iVar10 * 0x13 + 0xb) = (undefined1)uStack_100c8;
        *(undefined1 *)(iVar21 + 0x2d + (int)in_ECX) = uStack_100c8._1_1_;
        puVar22 = in_ECX + iVar10 * 0x13 + 0xc;
        *puVar22 = uStack_100c4;
        puVar22[1] = uStack_100c0;
        puVar22[2] = uStack_100bc;
        puVar22[3] = iStack_100b8;
        in_ECX[iVar10 * 0x13 + 0x10] = uStack_100b4;
        in_ECX[iVar10 * 0x13 + 0x11] = uStack_100b0;
        *(undefined1 *)(in_ECX + iVar10 * 0x13 + 0x13) = uStack_100a8;
        *(undefined1 *)(iVar21 + 0x4d + (int)in_ECX) = uStack_100a7;
        iVar21 = iStack_100f0 * 0x4c;
        in_ECX[iVar10 * 0x13 + 0x12] = uStack_100ac;
        for (puVar22 = *(undefined4 **)(iVar9 + 0x18); puVar22 != (undefined4 *)0x0;
            puVar22 = (undefined4 *)puVar22[0xb]) {
          pbVar12 = (byte *)*puVar22;
          pcVar19 = "anm2part";
          pbVar11 = &DAT_00c71640;
          pbVar18 = &DAT_00c71640;
          if (pbVar12 != (byte *)0x0) {
            pbVar11 = pbVar12;
            pbVar18 = pbVar12;
          }
          do {
            bVar5 = *pbVar11;
            bVar25 = bVar5 < (byte)*pcVar19;
            if (bVar5 != *pcVar19) {
LAB_0095d168:
              uVar7 = -(uint)bVar25 | 1;
              goto LAB_0095d16d;
            }
            if (bVar5 == 0) break;
            bVar5 = pbVar11[1];
            bVar25 = bVar5 < (byte)pcVar19[1];
            if (bVar5 != pcVar19[1]) goto LAB_0095d168;
            pcVar19 = pcVar19 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar5 != 0);
          uVar7 = 0;
LAB_0095d16d:
          if (uVar7 == 0) {
            pcStack_10114 = (char *)FUN_00a0f4c0(0x1a0);
            if (pcStack_10114 == (char *)0x0) {
              pcStack_100f4 = (char *)0x0;
            }
            else {
              pcStack_10114[8] = '\0';
              pcStack_10114[0xc] = '\0';
              pcStack_10114[0xd] = '\0';
              pcStack_10114[0xe] = '\0';
              pcStack_10114[0xf] = '\0';
              pcStack_10114[0x1c] = '\0';
              pcStack_10114[0x1d] = '\0';
              pcStack_10114[0x1e] = '\0';
              pcStack_10114[0x1f] = '\0';
              pcStack_10114[0x20] = '\x0f';
              pcStack_10114[0x21] = '\0';
              pcStack_10114[0x22] = '\0';
              pcStack_10114[0x23] = '\0';
              pcStack_10114[0xc] = '\0';
              pcStack_10114[0x24] = '\0';
              pcStack_10114[0x25] = '\0';
              pcStack_10114[0x26] = '\0';
              pcStack_10114[0x27] = '\0';
              pcStack_10114[0x28] = '\0';
              pcStack_10114[0x29] = '\0';
              pcStack_10114[0x2a] = '\0';
              pcStack_10114[0x2b] = '\0';
              pcStack_10114[0x2c] = '\0';
              pcStack_10114[0x2d] = '\0';
              pcStack_10114[0x2e] = '\0';
              pcStack_10114[0x2f] = '\0';
              pcStack_10114[0x30] = '\0';
              pcStack_10114[0x31] = '\0';
              pcStack_10114[0x32] = '\0';
              pcStack_10114[0x33] = '\0';
              pcStack_10114[0x34] = '\0';
              pcStack_10114[0x35] = '\0';
              pcStack_10114[0x36] = -0x80;
              pcStack_10114[0x37] = '?';
              *(undefined ***)pcStack_10114 = IsaacRepentancePlus::Cutscene::ANM2Part::vftable;
              pcStack_10114[0x40] = '\0';
              pcStack_10114[0x41] = '\0';
              pcStack_10114[0x42] = '\0';
              pcStack_10114[0x43] = '\0';
              pcStack_10114[0x50] = '\0';
              pcStack_10114[0x51] = '\0';
              pcStack_10114[0x52] = '\0';
              pcStack_10114[0x53] = '\0';
              pcStack_10114[0x54] = '\x0f';
              pcStack_10114[0x55] = '\0';
              pcStack_10114[0x56] = '\0';
              pcStack_10114[0x57] = '\0';
              pcStack_10114[0x40] = '\0';
              pcStack_10114[0x58] = '\0';
              pcStack_10114[0x59] = '\0';
              pcStack_10114[0x5a] = '\0';
              pcStack_10114[0x5b] = '\0';
              pcStack_10114[0x68] = '\0';
              pcStack_10114[0x69] = '\0';
              pcStack_10114[0x6a] = '\0';
              pcStack_10114[0x6b] = '\0';
              pcStack_10114[0x6c] = '\x0f';
              pcStack_10114[0x6d] = '\0';
              pcStack_10114[0x6e] = '\0';
              pcStack_10114[0x6f] = '\0';
              pcStack_10114[0x58] = '\0';
              local_14 = CONCAT31(local_14._1_3_,6);
              pcStack_10114[0x70] = '\0';
              pcStack_10114[0x71] = '\0';
              pcStack_10114[0x72] = '\0';
              pcStack_10114[0x73] = '\0';
              pcStack_10114[0x74] = '\0';
              pcStack_10114[0x75] = '\0';
              pcStack_10114[0x76] = '\0';
              pcStack_10114[0x77] = '\0';
              pcStack_10114[0x78] = '\0';
              pcStack_10114[0x79] = '\0';
              pcStack_10114[0x7a] = '\0';
              pcStack_10114[0x7b] = '\0';
              pcStack_10114[0x7c] = '\0';
              pcStack_10114[0x7d] = '\0';
              pcStack_10114[0x7e] = '\0';
              pcStack_10114[0x7f] = '\0';
              pcStack_100f4 = pcStack_10114;
              FUN_004074c0();
              pcStack_100f4[0x194] = '\0';
              pcStack_100f4[0x195] = '\0';
              pcStack_100f4[0x196] = '\0';
              pcStack_100f4[0x197] = '\0';
              pcStack_100f4[0x198] = '\0';
              pcStack_100f4[0x199] = '\0';
              pcStack_100f4[0x19a] = '\0';
              pcStack_100f4[0x19b] = '\0';
            }
            local_14 = CONCAT31(local_14._1_3_,2);
            for (puVar1 = (undefined4 *)puVar22[8]; puVar1 != (undefined4 *)0x0;
                puVar1 = (undefined4 *)puVar1[6]) {
              pbVar12 = (byte *)*puVar1;
              pbVar18 = &DAT_00b1bff4;
              pbVar11 = &DAT_00c71640;
              if (pbVar12 != (byte *)0x0) {
                pbVar11 = pbVar12;
              }
              do {
                bVar5 = *pbVar11;
                bVar25 = bVar5 < *pbVar18;
                if (bVar5 != *pbVar18) {
LAB_0095d2a1:
                  uVar7 = -(uint)bVar25 | 1;
                  goto LAB_0095d2a6;
                }
                if (bVar5 == 0) break;
                bVar5 = pbVar11[1];
                bVar25 = bVar5 < pbVar18[1];
                if (bVar5 != pbVar18[1]) goto LAB_0095d2a1;
                pbVar11 = pbVar11 + 2;
                pbVar18 = pbVar18 + 2;
              } while (bVar5 != 0);
              uVar7 = 0;
LAB_0095d2a6:
              if (uVar7 == 0) {
                pcVar19 = &DAT_00c71640;
                if ((char *)puVar1[1] != (char *)0x0) {
                  pcVar19 = (char *)puVar1[1];
                }
                pcVar17 = pcVar19;
                do {
                  cVar6 = *pcVar17;
                  pcVar17 = pcVar17 + 1;
                } while (cVar6 != '\0');
                uVar7 = (int)pcVar17 - (int)(pcVar19 + 1);
                if (0x7fffffffU - local_44 < uVar7) goto LAB_0095decb;
                pppppuVar13 = local_54;
                if (0xf < local_40) {
                  pppppuVar13 = (undefined4 *****)local_54[0];
                }
                FUN_00421680(pcStack_10114,uVar7,pppppuVar13,local_44,pcVar19,uVar7);
                pcVar19 = pcStack_100f4;
                pppppiVar15 = (int *****)(pcStack_100f4 + 0x40);
                if (pppppiVar15 == &local_3c) {
                  if (0xf < uStack_28) {
                    uVar7 = uStack_28 + 1;
                    pppppiVar15 = (int *****)local_3c;
                    if (0xfff < uVar7) {
                      pppppiVar15 = (int *****)local_3c[-1];
                      uVar7 = uStack_28 + 0x24;
                      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppiVar15))) goto LAB_0095dbaf;
                    }
                    FUN_00aef15c(pppppiVar15,uVar7);
                  }
                }
                else {
                  FUN_0040d040();
                  *pppppiVar15 = local_3c;
                  *(undefined4 *)(pcVar19 + 0x44) = uStack_38;
                  *(undefined4 *)(pcVar19 + 0x48) = uStack_34;
                  *(undefined4 *)(pcVar19 + 0x4c) = uStack_30;
                  *(int *)(pcVar19 + 0x50) = iStack_2c;
                  *(uint *)(pcVar19 + 0x54) = uStack_28;
                }
              }
              else {
                pbVar18 = &DAT_00b1bffc;
                pbVar11 = &DAT_00c71640;
                if (pbVar12 != (byte *)0x0) {
                  pbVar11 = pbVar12;
                }
                do {
                  bVar5 = *pbVar11;
                  bVar25 = bVar5 < *pbVar18;
                  if (bVar5 != *pbVar18) {
LAB_0095d3f0:
                    uVar7 = -(uint)bVar25 | 1;
                    goto LAB_0095d3f5;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = pbVar11[1];
                  bVar25 = bVar5 < pbVar18[1];
                  if (bVar5 != pbVar18[1]) goto LAB_0095d3f0;
                  pbVar18 = pbVar18 + 2;
                  pbVar11 = pbVar11 + 2;
                } while (bVar5 != 0);
                uVar7 = 0;
LAB_0095d3f5:
                if (uVar7 == 0) {
                  pcVar19 = &DAT_00c71640;
                  if ((char *)puVar1[1] != (char *)0x0) {
                    pcVar19 = (char *)puVar1[1];
                  }
                  pcVar17 = pcVar19;
                  do {
                    cVar6 = *pcVar17;
                    pcVar17 = pcVar17 + 1;
                  } while (cVar6 != '\0');
                  FUN_0040ccd0(pcVar19,(int)pcVar17 - (int)(pcVar19 + 1));
                }
                else {
                  pcVar19 = "music";
                  pbVar11 = &DAT_00c71640;
                  if (pbVar12 != (byte *)0x0) {
                    pbVar11 = pbVar12;
                  }
                  do {
                    bVar5 = *pbVar11;
                    bVar25 = bVar5 < (byte)*pcVar19;
                    if (bVar5 != *pcVar19) {
LAB_0095d460:
                      uVar7 = -(uint)bVar25 | 1;
                      goto LAB_0095d465;
                    }
                    if (bVar5 == 0) break;
                    bVar5 = pbVar11[1];
                    bVar25 = bVar5 < (byte)pcVar19[1];
                    if (bVar5 != pcVar19[1]) goto LAB_0095d460;
                    pbVar11 = pbVar11 + 2;
                    pcVar19 = pcVar19 + 2;
                  } while (bVar5 != 0);
                  uVar7 = 0;
LAB_0095d465:
                  if (uVar7 == 0) {
                    pcVar19 = &DAT_00c71640;
                    if ((char *)puVar1[1] != (char *)0x0) {
                      pcVar19 = (char *)puVar1[1];
                    }
                    iVar10 = atoi(pcVar19);
                    *(int *)(pcStack_100f4 + 0x70) = iVar10;
                  }
                  else {
                    pcVar19 = "musicDelay";
                    pbVar11 = &DAT_00c71640;
                    if (pbVar12 != (byte *)0x0) {
                      pbVar11 = pbVar12;
                    }
                    do {
                      bVar5 = *pbVar11;
                      bVar25 = bVar5 < (byte)*pcVar19;
                      if (bVar5 != *pcVar19) {
LAB_0095d4c0:
                        uVar7 = -(uint)bVar25 | 1;
                        goto LAB_0095d4c5;
                      }
                      if (bVar5 == 0) break;
                      bVar5 = pbVar11[1];
                      bVar25 = bVar5 < (byte)pcVar19[1];
                      if (bVar5 != pcVar19[1]) goto LAB_0095d4c0;
                      pbVar11 = pbVar11 + 2;
                      pcVar19 = pcVar19 + 2;
                    } while (bVar5 != 0);
                    uVar7 = 0;
LAB_0095d4c5:
                    if (uVar7 == 0) {
                      pcVar19 = &DAT_00c71640;
                      if ((char *)puVar1[1] != (char *)0x0) {
                        pcVar19 = (char *)puVar1[1];
                      }
                      iVar10 = atoi(pcVar19);
                      *(int *)(pcStack_100f4 + 0x74) = iVar10;
                    }
                    else {
                      pcVar19 = "width";
                      pbVar11 = &DAT_00c71640;
                      if (pbVar12 != (byte *)0x0) {
                        pbVar11 = pbVar12;
                      }
                      do {
                        bVar5 = *pbVar11;
                        bVar25 = bVar5 < (byte)*pcVar19;
                        if (bVar5 != *pcVar19) {
LAB_0095d520:
                          uVar7 = -(uint)bVar25 | 1;
                          goto LAB_0095d525;
                        }
                        if (bVar5 == 0) break;
                        bVar5 = pbVar11[1];
                        bVar25 = bVar5 < (byte)pcVar19[1];
                        if (bVar5 != pcVar19[1]) goto LAB_0095d520;
                        pbVar11 = pbVar11 + 2;
                        pcVar19 = pcVar19 + 2;
                      } while (bVar5 != 0);
                      uVar7 = 0;
LAB_0095d525:
                      if (uVar7 == 0) {
                        pcVar19 = &DAT_00c71640;
                        if ((char *)puVar1[1] != (char *)0x0) {
                          pcVar19 = (char *)puVar1[1];
                        }
                        iVar10 = atoi(pcVar19);
                        *(int *)(pcStack_100f4 + 0x78) = iVar10;
                      }
                      else {
                        pcVar19 = "height";
                        pbVar11 = &DAT_00c71640;
                        if (pbVar12 != (byte *)0x0) {
                          pbVar11 = pbVar12;
                        }
                        do {
                          bVar5 = *pbVar11;
                          bVar25 = bVar5 < (byte)*pcVar19;
                          if (bVar5 != *pcVar19) {
LAB_0095d580:
                            uVar7 = -(uint)bVar25 | 1;
                            goto LAB_0095d585;
                          }
                          if (bVar5 == 0) break;
                          bVar5 = pbVar11[1];
                          bVar25 = bVar5 < (byte)pcVar19[1];
                          if (bVar5 != pcVar19[1]) goto LAB_0095d580;
                          pbVar11 = pbVar11 + 2;
                          pcVar19 = pcVar19 + 2;
                        } while (bVar5 != 0);
                        uVar7 = 0;
LAB_0095d585:
                        if (uVar7 == 0) {
                          pcVar19 = &DAT_00c71640;
                          if ((char *)puVar1[1] != (char *)0x0) {
                            pcVar19 = (char *)puVar1[1];
                          }
                          iVar10 = atoi(pcVar19);
                          *(int *)(pcStack_100f4 + 0x7c) = iVar10;
                        }
                      }
                    }
                  }
                }
              }
              if (puVar1[4] == 0) break;
            }
            if ((*(int *)(pcStack_100f4 + 0x50) != 0) && (*(int *)(pcStack_100f4 + 0x68) != 0)) {
              puVar1 = (undefined4 *)in_ECX[iVar4 * 0x13 + 9];
              if (puVar1 == (undefined4 *)in_ECX[iVar4 * 0x13 + 10]) {
                pcStack_100f8 = pcStack_100f4;
                FUN_00428590(puVar1,&pcStack_100f8);
              }
              else {
                *puVar1 = pcStack_100f4;
                in_ECX[iVar4 * 0x13 + 9] = in_ECX[iVar4 * 0x13 + 9] + 4;
              }
            }
LAB_0095d9e0:
            for (pcVar19 = (char *)puVar22[8]; pcStack_100f8 = pcVar19, pcVar19 != (char *)0x0;
                pcVar19 = *(char **)(pcVar19 + 0x18)) {
              pbVar12 = *(byte **)pcVar19;
              pcVar17 = "letterbox";
              pbVar11 = &DAT_00c71640;
              if (pbVar12 != (byte *)0x0) {
                pbVar11 = pbVar12;
              }
              do {
                bVar5 = *pbVar11;
                bVar25 = bVar5 < (byte)*pcVar17;
                if (bVar5 != *pcVar17) {
LAB_0095da28:
                  uVar7 = -(uint)bVar25 | 1;
                  goto LAB_0095da2d;
                }
                if (bVar5 == 0) break;
                bVar5 = pbVar11[1];
                bVar25 = bVar5 < (byte)pcVar17[1];
                if (bVar5 != pcVar17[1]) goto LAB_0095da28;
                pbVar11 = pbVar11 + 2;
                pcVar17 = pcVar17 + 2;
              } while (bVar5 != 0);
              uVar7 = 0;
LAB_0095da2d:
              if (uVar7 == 0) {
                local_3c = (int ****)0x0;
                iStack_2c = 0;
                pcVar17 = &DAT_00c71640;
                if (*(char **)(pcVar19 + 4) != (char *)0x0) {
                  pcVar17 = *(char **)(pcVar19 + 4);
                }
                uStack_28 = 0xf;
                pcVar19 = pcVar17;
                do {
                  cVar6 = *pcVar19;
                  pcVar19 = pcVar19 + 1;
                } while (cVar6 != '\0');
                FUN_0040ccd0(pcVar17,(int)pcVar19 - (int)(pcVar17 + 1));
                uVar7 = uStack_28;
                pppppiVar15 = (int *****)local_3c;
                if (iStack_2c == 0) {
LAB_0095dae4:
                  cVar6 = '\0';
                  pppppiVar15 = (int *****)local_3c;
                  uVar7 = uStack_28;
                }
                else {
                  if (((iStack_2c != 4) || (iVar10 = FUN_0040ca70(4), iVar10 != 0)) &&
                     ((iStack_2c != 4 || (iVar10 = FUN_0040ca70(4), iVar10 != 0)))) {
                    pppppiVar16 = &local_3c;
                    if (0xf < uVar7) {
                      pppppiVar16 = pppppiVar15;
                    }
                    iVar10 = atoi((char *)pppppiVar16);
                    pppppiVar15 = (int *****)local_3c;
                    uVar7 = uStack_28;
                    if (iVar10 == 0) goto LAB_0095dae4;
                  }
                  cVar6 = '\x01';
                }
                pcStack_100f4[8] = cVar6;
                pcVar19 = pcStack_100f8;
                if (0xf < uVar7) {
                  uVar24 = uVar7 + 1;
                  pppppiVar16 = pppppiVar15;
                  if (0xfff < uVar24) {
                    pppppiVar16 = (int *****)pppppiVar15[-1];
                    uVar24 = uVar7 + 0x24;
                    if (0x1f < (uint)((int)pppppiVar15 + (-4 - (int)pppppiVar16)))
                    goto LAB_0095dbaf;
                  }
                  FUN_00aef15c(pppppiVar16,uVar24);
                  pcVar19 = pcStack_100f8;
                }
              }
              else {
                pcVar17 = "subtitles";
                pbVar11 = &DAT_00c71640;
                if (pbVar12 != (byte *)0x0) {
                  pbVar11 = pbVar12;
                }
                do {
                  bVar5 = *pbVar11;
                  bVar25 = bVar5 < (byte)*pcVar17;
                  if (bVar5 != *pcVar17) {
LAB_0095dbe4:
                    uVar7 = -(uint)bVar25 | 1;
                    goto LAB_0095dbe9;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = pbVar11[1];
                  bVar25 = bVar5 < (byte)pcVar17[1];
                  if (bVar5 != pcVar17[1]) goto LAB_0095dbe4;
                  pbVar11 = pbVar11 + 2;
                  pcVar17 = pcVar17 + 2;
                } while (bVar5 != 0);
                uVar7 = 0;
LAB_0095dbe9:
                if (uVar7 == 0) {
                  pcVar17 = &DAT_00c71640;
                  if (*(char **)(pcVar19 + 4) != (char *)0x0) {
                    pcVar17 = *(char **)(pcVar19 + 4);
                  }
                  pcVar20 = pcVar17;
                  do {
                    cVar6 = *pcVar20;
                    pcVar20 = pcVar20 + 1;
                  } while (cVar6 != '\0');
                  uVar7 = (int)pcVar20 - (int)(pcVar17 + 1);
                  if (0x7fffffffU - local_44 < uVar7) {
LAB_0095decb:
                    FUN_0040ccc0();
                    pcVar3 = (code *)swi(3);
                    uVar26 = (*pcVar3)();
                    return uVar26;
                  }
                  pppppuVar13 = local_54;
                  if (0xf < local_40) {
                    pppppuVar13 = (undefined4 *****)local_54[0];
                  }
                  FUN_00421680(pcStack_10114,uVar7,pppppuVar13,local_44,pcVar17,uVar7);
                  pcVar17 = pcStack_100f4;
                  pppppiVar15 = (int *****)(pcStack_100f4 + 0xc);
                  if (pppppiVar15 != &local_3c) {
                    FUN_0040d040();
                    ppppiVar2 = local_3c;
                    local_3c = (int ****)((uint)local_3c & 0xffffff00);
                    *pppppiVar15 = ppppiVar2;
                    *(undefined4 *)(pcVar17 + 0x10) = uStack_38;
                    *(undefined4 *)(pcVar17 + 0x14) = uStack_34;
                    *(undefined4 *)(pcVar17 + 0x18) = uStack_30;
                    *(int *)(pcVar17 + 0x1c) = iStack_2c;
                    *(uint *)(pcVar17 + 0x20) = uStack_28;
                    iStack_2c = 0;
                    uStack_28 = 0xf;
                  }
                  FUN_0040d040();
                }
              }
              if (*(int *)(pcVar19 + 0x10) == 0) break;
            }
          }
          else {
            pcVar19 = "videopart";
            pbVar12 = pbVar18;
            do {
              bVar5 = *pbVar12;
              bVar25 = bVar5 < (byte)*pcVar19;
              if (bVar5 != *pcVar19) {
LAB_0095d5f0:
                uVar7 = -(uint)bVar25 | 1;
                goto LAB_0095d5f5;
              }
              if (bVar5 == 0) break;
              bVar5 = pbVar12[1];
              bVar25 = bVar5 < (byte)pcVar19[1];
              if (bVar5 != pcVar19[1]) goto LAB_0095d5f0;
              pbVar12 = pbVar12 + 2;
              pcVar19 = pcVar19 + 2;
            } while (bVar5 != 0);
            uVar7 = 0;
LAB_0095d5f5:
            if (uVar7 == 0) {
              pcStack_100f4 = (char *)FUN_00a0f4c0(0x60);
              if (pcStack_100f4 == (char *)0x0) {
                pcStack_100f4 = (char *)0x0;
              }
              else {
                pcStack_100f4[8] = '\0';
                pcStack_100f4[0xc] = '\0';
                pcStack_100f4[0xd] = '\0';
                pcStack_100f4[0xe] = '\0';
                pcStack_100f4[0xf] = '\0';
                pcStack_100f4[0x1c] = '\0';
                pcStack_100f4[0x1d] = '\0';
                pcStack_100f4[0x1e] = '\0';
                pcStack_100f4[0x1f] = '\0';
                pcStack_100f4[0x20] = '\x0f';
                pcStack_100f4[0x21] = '\0';
                pcStack_100f4[0x22] = '\0';
                pcStack_100f4[0x23] = '\0';
                pcStack_100f4[0xc] = '\0';
                pcStack_100f4[0x24] = '\0';
                pcStack_100f4[0x25] = '\0';
                pcStack_100f4[0x26] = '\0';
                pcStack_100f4[0x27] = '\0';
                pcStack_100f4[0x28] = '\0';
                pcStack_100f4[0x29] = '\0';
                pcStack_100f4[0x2a] = '\0';
                pcStack_100f4[0x2b] = '\0';
                pcStack_100f4[0x2c] = '\0';
                pcStack_100f4[0x2d] = '\0';
                pcStack_100f4[0x2e] = '\0';
                pcStack_100f4[0x2f] = '\0';
                pcStack_100f4[0x30] = '\0';
                pcStack_100f4[0x31] = '\0';
                pcStack_100f4[0x32] = '\0';
                pcStack_100f4[0x33] = '\0';
                pcStack_100f4[0x34] = '\0';
                pcStack_100f4[0x35] = '\0';
                pcStack_100f4[0x36] = -0x80;
                pcStack_100f4[0x37] = '?';
                *(undefined ***)pcStack_100f4 = IsaacRepentancePlus::Cutscene::VideoPart::vftable;
                pcStack_100f4[0x40] = '\0';
                pcStack_100f4[0x41] = '\0';
                pcStack_100f4[0x42] = '\0';
                pcStack_100f4[0x43] = '\0';
                pcStack_100f4[0x50] = '\0';
                pcStack_100f4[0x51] = '\0';
                pcStack_100f4[0x52] = '\0';
                pcStack_100f4[0x53] = '\0';
                pcStack_100f4[0x54] = '\x0f';
                pcStack_100f4[0x55] = '\0';
                pcStack_100f4[0x56] = '\0';
                pcStack_100f4[0x57] = '\0';
                pcStack_100f4[0x40] = '\0';
                pcStack_100f4[0x58] = '\0';
                *(undefined4 **)(pcStack_100f4 + 0x5c) = in_ECX + 0x203;
              }
              for (pcVar19 = (char *)puVar22[8]; pcVar19 != (char *)0x0;
                  pcVar19 = *(char **)(pcVar19 + 0x18)) {
                pbVar12 = *(byte **)pcVar19;
                pbVar18 = &DAT_00b7c82c;
                pbVar11 = &DAT_00c71640;
                if (pbVar12 != (byte *)0x0) {
                  pbVar11 = pbVar12;
                }
                do {
                  bVar5 = *pbVar11;
                  bVar25 = bVar5 < *pbVar18;
                  if (bVar5 != *pbVar18) {
LAB_0095d6e1:
                    uVar7 = -(uint)bVar25 | 1;
                    goto LAB_0095d6e6;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = pbVar11[1];
                  bVar25 = bVar5 < pbVar18[1];
                  if (bVar5 != pbVar18[1]) goto LAB_0095d6e1;
                  pbVar11 = pbVar11 + 2;
                  pbVar18 = pbVar18 + 2;
                } while (bVar5 != 0);
                uVar7 = 0;
LAB_0095d6e6:
                pcStack_100f8 = pcVar19;
                if (uVar7 == 0) {
                  pcVar17 = &DAT_00c71640;
                  if (*(char **)(pcVar19 + 4) != (char *)0x0) {
                    pcVar17 = *(char **)(pcVar19 + 4);
                  }
                  pcVar20 = pcVar17;
                  do {
                    cVar6 = *pcVar20;
                    pcVar20 = pcVar20 + 1;
                  } while (cVar6 != '\0');
                  uVar7 = (int)pcVar20 - (int)(pcVar17 + 1);
                  if (0x7fffffffU - local_44 < uVar7) goto LAB_0095decb;
                  pppppuVar13 = local_54;
                  if (0xf < local_40) {
                    pppppuVar13 = (undefined4 *****)local_54[0];
                  }
                  FUN_00421680(pcStack_10114,uVar7,pppppuVar13,local_44,pcVar17,uVar7);
                  pcVar17 = pcStack_100f4;
                  pppppiVar15 = (int *****)(pcStack_100f4 + 0x40);
                  if (pppppiVar15 == &local_3c) {
                    if (0xf < uStack_28) {
                      uVar7 = uStack_28 + 1;
                      pppppiVar15 = (int *****)local_3c;
                      if (0xfff < uVar7) {
                        pppppiVar15 = (int *****)local_3c[-1];
                        uVar7 = uStack_28 + 0x24;
                        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppiVar15)))
                        goto LAB_0095dbaf;
                      }
                      FUN_00aef15c(pppppiVar15,uVar7);
                    }
                  }
                  else {
                    uVar7 = *(uint *)(pcStack_100f4 + 0x54);
                    if (0xf < uVar7) {
                      ppppiVar2 = *pppppiVar15;
                      uVar24 = uVar7 + 1;
                      ppppiVar14 = ppppiVar2;
                      if (0xfff < uVar24) {
                        ppppiVar14 = (int ****)ppppiVar2[-1];
                        uVar24 = uVar7 + 0x24;
                        if (0x1f < (uint)((int)ppppiVar2 + (-4 - (int)ppppiVar14)))
                        goto LAB_0095dbaf;
                      }
                      FUN_00aef15c(ppppiVar14,uVar24);
                    }
                    pcVar17[0x50] = '\0';
                    pcVar17[0x51] = '\0';
                    pcVar17[0x52] = '\0';
                    pcVar17[0x53] = '\0';
                    pcVar17[0x54] = '\x0f';
                    pcVar17[0x55] = '\0';
                    pcVar17[0x56] = '\0';
                    pcVar17[0x57] = '\0';
                    *pppppiVar15 = local_3c;
                    *(undefined4 *)(pcVar17 + 0x44) = uStack_38;
                    *(undefined4 *)(pcVar17 + 0x48) = uStack_34;
                    *(undefined4 *)(pcVar17 + 0x4c) = uStack_30;
                    *(int *)(pcVar17 + 0x50) = iStack_2c;
                    *(uint *)(pcVar17 + 0x54) = uStack_28;
                  }
                }
                else {
                  pcVar17 = "keepMusic";
                  pbVar11 = &DAT_00c71640;
                  if (pbVar12 != (byte *)0x0) {
                    pbVar11 = pbVar12;
                  }
                  do {
                    bVar5 = *pbVar11;
                    bVar25 = bVar5 < (byte)*pcVar17;
                    if (bVar5 != *pcVar17) {
LAB_0095d865:
                      uVar7 = -(uint)bVar25 | 1;
                      goto LAB_0095d86a;
                    }
                    if (bVar5 == 0) break;
                    bVar5 = pbVar11[1];
                    bVar25 = bVar5 < (byte)pcVar17[1];
                    if (bVar5 != pcVar17[1]) goto LAB_0095d865;
                    pbVar11 = pbVar11 + 2;
                    pcVar17 = pcVar17 + 2;
                  } while (bVar5 != 0);
                  uVar7 = 0;
LAB_0095d86a:
                  if (uVar7 == 0) {
                    local_3c = (int ****)0x0;
                    iStack_2c = 0;
                    pcVar17 = &DAT_00c71640;
                    if (*(char **)(pcVar19 + 4) != (char *)0x0) {
                      pcVar17 = *(char **)(pcVar19 + 4);
                    }
                    uStack_28 = 0xf;
                    pcVar19 = pcVar17;
                    do {
                      cVar6 = *pcVar19;
                      pcVar19 = pcVar19 + 1;
                    } while (cVar6 != '\0');
                    FUN_0040ccd0(pcVar17,(int)pcVar19 - (int)(pcVar17 + 1));
                    if (iStack_2c == 0) {
LAB_0095d96c:
                      cVar6 = '\0';
                    }
                    else {
                      pppppiVar15 = &local_3c;
                      if (0xf < uStack_28) {
                        pppppiVar15 = (int *****)local_3c;
                      }
                      if (iStack_2c == 4) {
                        if ((*pppppiVar15 == (int ****)0x65757274) ||
                           ((((bVar5 = (byte)*pppppiVar15, bVar25 = bVar5 < 0x74, bVar5 == 0x74 &&
                              (bVar25 = *(byte *)((int)pppppiVar15 + 1) < 0x72,
                              *(byte *)((int)pppppiVar15 + 1) == 0x72)) &&
                             (bVar25 = *(byte *)((int)pppppiVar15 + 2) < 0x75,
                             *(byte *)((int)pppppiVar15 + 2) == 0x75)) &&
                            (bVar25 = *(byte *)((int)pppppiVar15 + 3) < 0x65,
                            *(byte *)((int)pppppiVar15 + 3) == 0x65)))) {
                          uVar7 = 0;
                        }
                        else {
                          uVar7 = -(uint)bVar25 | 1;
                        }
                        if (uVar7 != 0) goto LAB_0095d909;
                      }
                      else {
LAB_0095d909:
                        pppppiVar15 = &local_3c;
                        if (0xf < uStack_28) {
                          pppppiVar15 = (int *****)local_3c;
                        }
                        if (iStack_2c == 4) {
                          if ((*pppppiVar15 == (int ****)0x65757254) ||
                             (((bVar5 = (byte)*pppppiVar15, bVar25 = bVar5 < 0x54, bVar5 == 0x54 &&
                               (bVar25 = *(byte *)((int)pppppiVar15 + 1) < 0x72,
                               *(byte *)((int)pppppiVar15 + 1) == 0x72)) &&
                              ((bVar25 = *(byte *)((int)pppppiVar15 + 2) < 0x75,
                               *(byte *)((int)pppppiVar15 + 2) == 0x75 &&
                               (bVar25 = *(byte *)((int)pppppiVar15 + 3) < 0x65,
                               *(byte *)((int)pppppiVar15 + 3) == 0x65)))))) {
                            uVar7 = 0;
                          }
                          else {
                            uVar7 = -(uint)bVar25 | 1;
                          }
                          if (uVar7 == 0) goto LAB_0095d968;
                        }
                        pppppiVar15 = &local_3c;
                        if (0xf < uStack_28) {
                          pppppiVar15 = (int *****)local_3c;
                        }
                        iVar10 = atoi((char *)pppppiVar15);
                        if (iVar10 == 0) goto LAB_0095d96c;
                      }
LAB_0095d968:
                      cVar6 = '\x01';
                    }
                    pcStack_100f4[0x58] = cVar6;
                    pcVar19 = pcStack_100f8;
                    if (0xf < uStack_28) {
                      uVar7 = uStack_28 + 1;
                      pppppiVar15 = (int *****)local_3c;
                      if (0xfff < uVar7) {
                        pppppiVar15 = (int *****)local_3c[-1];
                        uVar7 = uStack_28 + 0x24;
                        if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppiVar15)))
                        goto LAB_0095dbaf;
                      }
                      FUN_00aef15c(pppppiVar15,uVar7);
                      pcVar19 = pcStack_100f8;
                    }
                  }
                }
                if (*(int *)(pcVar19 + 0x10) == 0) break;
              }
              if (*(int *)(pcStack_100f4 + 0x50) != 0) {
                puVar1 = (undefined4 *)in_ECX[iVar4 * 0x13 + 9];
                if (puVar1 == (undefined4 *)in_ECX[iVar4 * 0x13 + 10]) {
                  pcStack_100f8 = pcStack_100f4;
                  FUN_00428590(puVar1,&pcStack_100f8);
                }
                else {
                  *puVar1 = pcStack_100f4;
                  in_ECX[iVar4 * 0x13 + 9] = in_ECX[iVar4 * 0x13 + 9] + 4;
                }
                *(undefined1 *)(iVar21 + 0x4d + (int)in_ECX) = 1;
              }
              pcStack_100f4[0x34] = '\0';
              pcStack_100f4[0x35] = '\0';
              pcStack_100f4[0x36] = '\0';
              pcStack_100f4[0x37] = '@';
              goto LAB_0095d9e0;
            }
            pcVar19 = "temporary";
            pbVar12 = pbVar18;
            do {
              bVar5 = *pbVar12;
              bVar25 = bVar5 < (byte)*pcVar19;
              if (bVar5 != *pcVar19) {
LAB_0095dcb1:
                uVar7 = -(uint)bVar25 | 1;
                goto LAB_0095dcb6;
              }
              if (bVar5 == 0) break;
              bVar5 = pbVar12[1];
              bVar25 = bVar5 < (byte)pcVar19[1];
              if (bVar5 != pcVar19[1]) goto LAB_0095dcb1;
              pbVar12 = pbVar12 + 2;
              pcVar19 = pcVar19 + 2;
            } while (bVar5 != 0);
            uVar7 = 0;
LAB_0095dcb6:
            if (uVar7 == 0) {
              pcVar19 = (char *)FUN_00a0f4c0(0x108);
              if (pcVar19 == (char *)0x0) {
                pcVar19 = (char *)0x0;
              }
              else {
                pcVar19[8] = '\0';
                pcVar19[0xc] = '\0';
                pcVar19[0xd] = '\0';
                pcVar19[0xe] = '\0';
                pcVar19[0xf] = '\0';
                pcVar19[0x1c] = '\0';
                pcVar19[0x1d] = '\0';
                pcVar19[0x1e] = '\0';
                pcVar19[0x1f] = '\0';
                pcVar19[0x20] = '\x0f';
                pcVar19[0x21] = '\0';
                pcVar19[0x22] = '\0';
                pcVar19[0x23] = '\0';
                pcVar19[0xc] = '\0';
                pcVar19[0x24] = '\0';
                pcVar19[0x25] = '\0';
                pcVar19[0x26] = '\0';
                pcVar19[0x27] = '\0';
                pcVar19[0x28] = '\0';
                pcVar19[0x29] = '\0';
                pcVar19[0x2a] = '\0';
                pcVar19[0x2b] = '\0';
                pcVar19[0x2c] = '\0';
                pcVar19[0x2d] = '\0';
                pcVar19[0x2e] = '\0';
                pcVar19[0x2f] = '\0';
                pcVar19[0x30] = '\0';
                pcVar19[0x31] = '\0';
                pcVar19[0x32] = '\0';
                pcVar19[0x33] = '\0';
                pcVar19[0x34] = '\0';
                pcVar19[0x35] = '\0';
                pcVar19[0x36] = -0x80;
                pcVar19[0x37] = '?';
                local_14._0_1_ = 8;
                *(undefined ***)pcVar19 = IsaacRepentancePlus::Cutscene::TemporaryPart::vftable;
                FUN_00a1a640();
                local_14._0_1_ = 9;
                FUN_00a1a640();
                local_14 = CONCAT31(local_14._1_3_,10);
                FUN_0040cf50(in_ECX + iVar4 * 0x13 + 2);
                pcVar19[0xf0] = '\0';
                pcVar19[0xf1] = '\0';
                pcVar19[0xf2] = '\0';
                pcVar19[0xf3] = '\0';
                pcVar19[0x100] = '\0';
                pcVar19[0x101] = '\0';
                pcVar19[0x102] = '\0';
                pcVar19[0x103] = '\0';
                pcVar19[0x104] = '\x0f';
                pcVar19[0x105] = '\0';
                pcVar19[0x106] = '\0';
                pcVar19[0x107] = '\0';
                pcVar19[0xf0] = '\0';
              }
              local_14 = CONCAT31(local_14._1_3_,2);
              for (puVar1 = (undefined4 *)puVar22[8]; puVar1 != (undefined4 *)0x0;
                  puVar1 = (undefined4 *)puVar1[6]) {
                pbVar12 = &DAT_00c71640;
                if ((byte *)*puVar1 != (byte *)0x0) {
                  pbVar12 = (byte *)*puVar1;
                }
                pbVar11 = &DAT_00b6e37c;
                do {
                  bVar5 = *pbVar12;
                  bVar25 = bVar5 < *pbVar11;
                  if (bVar5 != *pbVar11) {
LAB_0095ddd1:
                    uVar7 = -(uint)bVar25 | 1;
                    goto LAB_0095ddd6;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = pbVar12[1];
                  bVar25 = bVar5 < pbVar11[1];
                  if (bVar5 != pbVar11[1]) goto LAB_0095ddd1;
                  pbVar12 = pbVar12 + 2;
                  pbVar11 = pbVar11 + 2;
                } while (bVar5 != 0);
                uVar7 = 0;
LAB_0095ddd6:
                if (uVar7 == 0) {
                  pcVar17 = &DAT_00c71640;
                  if ((char *)puVar1[1] != (char *)0x0) {
                    pcVar17 = (char *)puVar1[1];
                  }
                  pcStack_100f8 = pcVar17 + 1;
                  pcVar20 = pcVar17;
                  do {
                    cVar6 = *pcVar20;
                    pcVar20 = pcVar20 + 1;
                  } while (cVar6 != '\0');
                  FUN_0040ccd0(pcVar17,(int)pcVar20 - (int)pcStack_100f8);
                }
                if (puVar1[4] == 0) break;
              }
              puVar1 = (undefined4 *)in_ECX[iVar4 * 0x13 + 9];
              pcStack_100f8 = pcVar19;
              if (puVar1 == (undefined4 *)in_ECX[iVar4 * 0x13 + 10]) {
                FUN_00428590(puVar1,&pcStack_100f8);
              }
              else {
                *puVar1 = pcVar19;
                in_ECX[iVar4 * 0x13 + 9] = in_ECX[iVar4 * 0x13 + 9] + 4;
              }
            }
            else {
              FUN_00a112c0(1,"[warn] %s unknown tag %s.\n",param_1,pbVar18);
            }
          }
        }
      }
      else {
        do {
          pbVar12 = (byte *)*puVar22;
          pbVar18 = &DAT_00b1bff0;
          pbVar11 = &DAT_00c71640;
          if (pbVar12 != (byte *)0x0) {
            pbVar11 = pbVar12;
          }
          do {
            bVar5 = *pbVar11;
            bVar25 = bVar5 < *pbVar18;
            if (bVar5 != *pbVar18) {
LAB_0095ce26:
              uVar7 = -(uint)bVar25 | 1;
              goto LAB_0095ce2b;
            }
            if (bVar5 == 0) break;
            bVar5 = pbVar11[1];
            bVar25 = bVar5 < pbVar18[1];
            if (bVar5 != pbVar18[1]) goto LAB_0095ce26;
            pbVar11 = pbVar11 + 2;
            pbVar18 = pbVar18 + 2;
          } while (bVar5 != 0);
          uVar7 = 0;
LAB_0095ce2b:
          if (uVar7 == 0) {
            pcVar19 = &DAT_00c71640;
            if ((char *)puVar22[1] != (char *)0x0) {
              pcVar19 = (char *)puVar22[1];
            }
            iStack_100f0 = atoi(pcVar19);
          }
          else {
            pbVar18 = &DAT_00b1c13c;
            pbVar11 = &DAT_00c71640;
            if (pbVar12 != (byte *)0x0) {
              pbVar11 = pbVar12;
            }
            do {
              bVar5 = *pbVar11;
              bVar25 = bVar5 < *pbVar18;
              if (bVar5 != *pbVar18) {
LAB_0095ce80:
                uVar7 = -(uint)bVar25 | 1;
                goto LAB_0095ce85;
              }
              if (bVar5 == 0) break;
              bVar5 = pbVar11[1];
              bVar25 = bVar5 < pbVar18[1];
              if (bVar5 != pbVar18[1]) goto LAB_0095ce80;
              pbVar11 = pbVar11 + 2;
              pbVar18 = pbVar18 + 2;
            } while (bVar5 != 0);
            uVar7 = 0;
LAB_0095ce85:
            if (uVar7 == 0) {
              pcVar19 = &DAT_00c71640;
              if ((char *)puVar22[1] != (char *)0x0) {
                pcVar19 = (char *)puVar22[1];
              }
              pcVar17 = pcVar19;
              do {
                cVar6 = *pcVar17;
                pcVar17 = pcVar17 + 1;
              } while (cVar6 != '\0');
              FUN_0040ccd0(pcVar19,(int)pcVar17 - (int)(pcVar19 + 1));
            }
            else {
              pcVar19 = "fadeout";
              pbVar11 = &DAT_00c71640;
              if (pbVar12 != (byte *)0x0) {
                pbVar11 = pbVar12;
              }
              do {
                bVar5 = *pbVar11;
                bVar25 = bVar5 < (byte)*pcVar19;
                if (bVar5 != *pcVar19) {
LAB_0095cef0:
                  uVar7 = -(uint)bVar25 | 1;
                  goto LAB_0095cef5;
                }
                if (bVar5 == 0) break;
                bVar5 = pbVar11[1];
                bVar25 = bVar5 < (byte)pcVar19[1];
                if (bVar5 != pcVar19[1]) goto LAB_0095cef0;
                pcVar19 = pcVar19 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar5 != 0);
              uVar7 = 0;
LAB_0095cef5:
              if (uVar7 == 0) {
                uStack_100c8 = CONCAT11(uStack_100c8._1_1_,1);
              }
              else {
                pcVar19 = "fadecolor";
                pbVar11 = &DAT_00c71640;
                if (pbVar12 != (byte *)0x0) {
                  pbVar11 = pbVar12;
                }
                do {
                  bVar5 = *pbVar11;
                  bVar25 = bVar5 < (byte)*pcVar19;
                  if (bVar5 != *pcVar19) {
LAB_0095cf34:
                    uVar7 = -(uint)bVar25 | 1;
                    goto LAB_0095cf39;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = pbVar11[1];
                  bVar25 = bVar5 < (byte)pcVar19[1];
                  if (bVar5 != pcVar19[1]) goto LAB_0095cf34;
                  pbVar11 = pbVar11 + 2;
                  pcVar19 = pcVar19 + 2;
                } while (bVar5 != 0);
                uVar7 = 0;
LAB_0095cf39:
                if (uVar7 == 0) {
                  pbVar12 = (byte *)puVar22[1];
                  pcVar19 = "white";
                  pbVar11 = &DAT_00c71640;
                  if (pbVar12 != (byte *)0x0) {
                    pbVar11 = pbVar12;
                  }
                  do {
                    bVar5 = *pbVar11;
                    bVar25 = bVar5 < (byte)*pcVar19;
                    if (bVar5 != *pcVar19) {
LAB_0095cf73:
                      uVar7 = -(uint)bVar25 | 1;
                      goto LAB_0095cf78;
                    }
                    if (bVar5 == 0) break;
                    bVar5 = pbVar11[1];
                    bVar25 = bVar5 < (byte)pcVar19[1];
                    if (bVar5 != pcVar19[1]) goto LAB_0095cf73;
                    pbVar11 = pbVar11 + 2;
                    pcVar19 = pcVar19 + 2;
                  } while (bVar5 != 0);
                  uVar7 = 0;
LAB_0095cf78:
                  if (uVar7 == 0) {
                    uVar26 = 0xffffffff;
                  }
                  else {
                    pcVar19 = "black";
                    pbVar11 = &DAT_00c71640;
                    if (pbVar12 != (byte *)0x0) {
                      pbVar11 = pbVar12;
                    }
                    do {
                      bVar5 = *pbVar11;
                      bVar25 = bVar5 < (byte)*pcVar19;
                      if (bVar5 != *pcVar19) {
LAB_0095cfb0:
                        uVar7 = -(uint)bVar25 | 1;
                        goto LAB_0095cfb5;
                      }
                      if (bVar5 == 0) break;
                      bVar5 = pbVar11[1];
                      bVar25 = bVar5 < (byte)pcVar19[1];
                      if (bVar5 != pcVar19[1]) goto LAB_0095cfb0;
                      pbVar11 = pbVar11 + 2;
                      pcVar19 = pcVar19 + 2;
                    } while (bVar5 != 0);
                    uVar7 = 0;
LAB_0095cfb5:
                    if (uVar7 != 0) goto LAB_0095cfe0;
                    uVar26 = 0xff000000;
                  }
                  FUN_00a0f550(uVar26);
                  uStack_100b4 = uStack_28;
                  uStack_100c4 = uStack_38;
                  uStack_100c0 = uStack_34;
                  uStack_100bc = uStack_30;
                  iStack_100b8 = iStack_2c;
                }
              }
            }
          }
LAB_0095cfe0:
        } while ((puVar22[4] != 0) &&
                (puVar22 = (undefined4 *)puVar22[6], puVar22 != (undefined4 *)0x0));
        if ((-1 < iStack_100f0) && (iStack_100f0 < 0x1b)) goto LAB_0095d00e;
      }
      FUN_009607b0();
    }
    local_14 = local_14 & 0xffffff00;
    if (0xf < local_40) {
      uVar7 = local_40 + 1;
      pppppuVar13 = (undefined4 *****)local_54[0];
      if (0xfff < uVar7) {
        pppppuVar13 = (undefined4 *****)local_54[0][-1];
        uVar7 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppuVar13))) {
LAB_0095dbaf:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar13,uVar7);
    }
    local_14 = 0xb;
    FUN_00414730();
    local_14 = 0xc;
    FUN_00a648b0(0,0);
    uVar26 = 1;
  }
  ExceptionList = local_1c;
  return uVar26;
}

