/* Static decompiler output; not original source. Address 0x006998d0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_006998d0(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  undefined1 *puVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 *******pppppppuVar10;
  int *piVar11;
  int *******pppppppiVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  undefined4 uVar16;
  int in_ECX;
  char *pcVar17;
  byte *pbVar18;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  int extraout_ECX_13;
  int extraout_ECX_14;
  int extraout_ECX_15;
  int extraout_ECX_16;
  int extraout_ECX_17;
  int extraout_ECX_18;
  int extraout_ECX_19;
  int extraout_EDX;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined4 in_stack_fffefd9c;
  char *pcVar24;
  undefined4 in_stack_fffefda0;
  int iStack_1024c;
  uint uStack_10248;
  int *piStack_10244;
  int *piStack_10240;
  int iStack_1023c;
  uint uStack_10238;
  int *piStack_10234;
  undefined4 *puStack_10230;
  int iStack_1022c;
  int iStack_10228;
  undefined4 *puStack_10224;
  uint uStack_10220;
  char cStack_10219;
  int aiStack_10218 [7];
  int ******ppppppiStack_101fc;
  undefined4 uStack_101f8;
  undefined4 uStack_101f4;
  undefined4 uStack_101f0;
  int iStack_101ec;
  uint uStack_101e8;
  int ******ppppppiStack_101e4;
  undefined4 uStack_101e0;
  undefined4 uStack_101dc;
  undefined4 uStack_101d8;
  int iStack_101d4;
  uint uStack_101d0;
  int ******ppppppiStack_101cc;
  undefined4 uStack_101c8;
  undefined4 uStack_101c4;
  undefined4 uStack_101c0;
  int iStack_101bc;
  uint uStack_101b8;
  int ******ppppppiStack_1019c;
  undefined4 uStack_10198;
  undefined4 uStack_10194;
  undefined4 uStack_10190;
  int iStack_1018c;
  uint uStack_10188;
  int iStack_1016c;
  int iStack_10168;
  int iStack_10164;
  int iStack_10160;
  int iStack_1015c;
  int iStack_10158;
  int iStack_10154;
  int iStack_10150;
  int iStack_1014c;
  undefined1 uStack_10148;
  int *piStack_10140;
  int *piStack_1013c;
  int iStack_10138;
  int iStack_10134;
  int iStack_10130;
  int iStack_1012c;
  int iStack_10128;
  int iStack_100fc;
  int iStack_100f4;
  undefined1 uStack_100f0;
  int iStack_100ec;
  undefined1 uStack_100e8;
  int iStack_100e4;
  int iStack_100e0;
  int iStack_100dc;
  int iStack_100d8;
  int iStack_100d4;
  undefined4 ******local_84 [4];
  int local_74;
  uint local_70;
  undefined4 ******local_6c [4];
  int local_5c;
  uint local_58;
  undefined4 ******local_54 [4];
  int local_44;
  uint local_40;
  int ******local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af9c92;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puStack_10224 = param_1;
  iStack_10228 = param_2;
  uStack_10220 = 0;
  uStack_10248 = 0;
  iStack_1022c = in_ECX;
  local_24 = uVar6;
  if (param_2 == 0) {
    puStack_10230 = *(undefined4 **)(in_ECX + 0xc);
    piVar8 = (int *)(in_ECX + 8);
    iVar19 = *piVar8;
    puStack_20 = &stack0xfffffffc;
    puVar3 = &stack0xfffffffc;
    if ((undefined4 *)iVar19 != puStack_10230) {
      do {
        in_stack_fffefda0 = 0x69995e;
        FUN_0069b7b0(uVar6);
        iVar19 = iVar19 + 0x148;
      } while ((undefined4 *)iVar19 != puStack_10230);
      iVar19 = *piVar8;
      puVar3 = puStack_20;
    }
    puStack_20 = puVar3;
    *(int *)(in_ECX + 0xc) = iVar19;
    uStack_10238 = (iVar19 - *piVar8) / 0x148;
    if (uStack_10238 < 0x2a) {
      if (uStack_10238 < 0x29) {
        if ((uint)((*(int *)(in_ECX + 0x10) - *piVar8) / 0x148) < 0x29) {
          FUN_006a03a0(in_stack_fffefd9c,in_stack_fffefda0);
        }
        else {
          uVar16 = FUN_0069fbd0(iVar19,0x29 - uStack_10238,piStack_10234);
          *(undefined4 *)(in_ECX + 0xc) = uVar16;
        }
      }
    }
    else {
      iVar7 = *piVar8 + 0x3488;
      puStack_10230 = (undefined4 *)iVar7;
      for (; iVar7 != iVar19; iVar7 = iVar7 + 0x148) {
        FUN_0069b7b0(uVar6);
      }
      *(undefined4 **)(iStack_1022c + 0xc) = puStack_10230;
    }
  }
  piVar8 = (int *)FUN_00a178d0(puStack_10224,0);
  if (piVar8 == (int *)0x0) {
    uVar16 = 0;
  }
  else {
    iVar19 = (**(code **)(*piVar8 + 4))();
    puStack_10230 = (undefined4 *)FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(puStack_10230,1,iVar19);
    *(undefined1 *)((int)puStack_10230 + iVar19) = 0;
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar24 = (char *)0x699a87;
    puVar13 = puStack_10230;
    FUN_004155d0(puStack_10230);
    iVar19 = FUN_00413c70("players",pcVar24,puVar13);
    if (iVar19 == 0) {
      pcVar24 = "Could not find root node \'players\' in %s\n";
      puVar13 = puStack_10224;
      FUN_00a112c0(0x10,"Could not find root node \'players\' in %s\n",puStack_10224);
    }
    iVar19 = FUN_00413bf0(&DAT_00b66f40,pcVar24,puVar13);
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (undefined4 *******)0x0;
    pcVar24 = &DAT_00c71640;
    if (*(char **)(iVar19 + 4) != (char *)0x0) {
      pcVar24 = *(char **)(iVar19 + 4);
    }
    pcVar17 = pcVar24;
    do {
      cVar5 = *pcVar17;
      pcVar17 = pcVar17 + 1;
    } while (cVar5 != '\0');
    iVar19 = (int)pcVar17 - (int)(pcVar24 + 1);
    FUN_0040ccd0(pcVar24,iVar19);
    local_14._0_1_ = 1;
    iVar19 = FUN_00413bf0("portraitroot",pcVar24,iVar19);
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 *******)0x0;
    pcVar24 = &DAT_00c71640;
    if (*(char **)(iVar19 + 4) != (char *)0x0) {
      pcVar24 = *(char **)(iVar19 + 4);
    }
    pcVar17 = pcVar24;
    do {
      cVar5 = *pcVar17;
      pcVar17 = pcVar17 + 1;
    } while (cVar5 != '\0');
    iVar19 = (int)pcVar17 - (int)(pcVar24 + 1);
    FUN_0040ccd0(pcVar24,iVar19);
    local_14._0_1_ = 2;
    iVar19 = FUN_00413bf0("nameimageroot",pcVar24,iVar19);
    local_74 = 0;
    local_70 = 0xf;
    local_84[0] = (undefined4 *******)0x0;
    pcVar24 = &DAT_00c71640;
    if (*(char **)(iVar19 + 4) != (char *)0x0) {
      pcVar24 = *(char **)(iVar19 + 4);
    }
    pcVar17 = pcVar24;
    do {
      cVar5 = *pcVar17;
      pcVar17 = pcVar17 + 1;
    } while (cVar5 != '\0');
    iVar19 = (int)pcVar17 - (int)(pcVar24 + 1);
    FUN_0040ccd0(pcVar24,iVar19);
    for (uStack_10238 = FUN_00413c70("player",pcVar24,iVar19); uStack_10238 != 0;
        uStack_10238 = *(int *)(uStack_10238 + 0x2c)) {
      FUN_00694490();
      local_14._0_1_ = 4;
      for (puVar13 = *(undefined4 **)(extraout_EDX + 0x20); puStack_10224 = puVar13,
          puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)puVar13[6]) {
        pbVar1 = (byte *)*puVar13;
        pbVar18 = &DAT_00b1bff0;
        pbVar9 = &DAT_00c71640;
        if (pbVar1 != (byte *)0x0) {
          pbVar9 = pbVar1;
        }
        do {
          bVar4 = *pbVar9;
          bVar23 = bVar4 < *pbVar18;
          if (bVar4 != *pbVar18) {
LAB_00699c15:
            uVar6 = -(uint)bVar23 | 1;
            goto LAB_00699c1a;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar9[1];
          bVar23 = bVar4 < pbVar18[1];
          if (bVar4 != pbVar18[1]) goto LAB_00699c15;
          pbVar9 = pbVar9 + 2;
          pbVar18 = pbVar18 + 2;
        } while (bVar4 != 0);
        uVar6 = 0;
LAB_00699c1a:
        if (uVar6 == 0) {
          pcVar24 = &DAT_00c71640;
          if ((char *)puVar13[1] != (char *)0x0) {
            pcVar24 = (char *)puVar13[1];
          }
          aiStack_10218[0] = atoi(pcVar24);
        }
        else {
          pbVar18 = &DAT_00b1c13c;
          pbVar9 = &DAT_00c71640;
          if (pbVar1 != (byte *)0x0) {
            pbVar9 = pbVar1;
          }
          do {
            bVar4 = *pbVar9;
            bVar23 = bVar4 < *pbVar18;
            if (bVar4 != *pbVar18) {
LAB_00699c70:
              uVar6 = -(uint)bVar23 | 1;
              goto LAB_00699c75;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar9[1];
            bVar23 = bVar4 < pbVar18[1];
            if (bVar4 != pbVar18[1]) goto LAB_00699c70;
            pbVar9 = pbVar9 + 2;
            pbVar18 = pbVar18 + 2;
          } while (bVar4 != 0);
          uVar6 = 0;
LAB_00699c75:
          if (uVar6 == 0) {
            pcVar24 = &DAT_00c71640;
            if ((char *)puVar13[1] != (char *)0x0) {
              pcVar24 = (char *)puVar13[1];
            }
            pcVar17 = pcVar24;
            do {
              cVar5 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar5 != '\0');
            FUN_0040ccd0(pcVar24,(int)pcVar17 - (int)(pcVar24 + 1));
          }
          else {
            pbVar18 = &DAT_00b66ef4;
            pbVar9 = &DAT_00c71640;
            if (pbVar1 != (byte *)0x0) {
              pbVar9 = pbVar1;
            }
            do {
              bVar4 = *pbVar9;
              bVar23 = bVar4 < *pbVar18;
              if (bVar4 != *pbVar18) {
LAB_00699ce0:
                uVar6 = -(uint)bVar23 | 1;
                goto LAB_00699ce5;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar9[1];
              bVar23 = bVar4 < pbVar18[1];
              if (bVar4 != pbVar18[1]) goto LAB_00699ce0;
              pbVar18 = pbVar18 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar4 != 0);
            uVar6 = 0;
LAB_00699ce5:
            if (uVar6 == 0) {
              pcVar24 = &DAT_00c71640;
              if ((char *)puVar13[1] != (char *)0x0) {
                pcVar24 = (char *)puVar13[1];
              }
              pcVar17 = pcVar24;
              do {
                cVar5 = *pcVar17;
                pcVar17 = pcVar17 + 1;
              } while (cVar5 != '\0');
              uVar6 = (int)pcVar17 - (int)(pcVar24 + 1);
              if (0x7fffffffU - local_5c < uVar6) goto LAB_0069b79c;
              pppppppuVar10 = local_6c;
              if (0xf < local_58) {
                pppppppuVar10 = (undefined4 *******)local_6c[0];
              }
              FUN_00421680(piStack_10234,uVar6,pppppppuVar10,local_5c,pcVar24,uVar6);
              uStack_10220 = uStack_10220 | 0x400;
              FUN_0040d040();
              ppppppiStack_101fc = local_3c;
              uStack_101f8 = uStack_38;
              uStack_101f4 = uStack_34;
              uStack_101f0 = uStack_30;
              iStack_101ec = local_2c;
              uStack_101e8 = uStack_28;
            }
            else {
              pcVar24 = "nameimage";
              pbVar9 = &DAT_00c71640;
              if (pbVar1 != (byte *)0x0) {
                pbVar9 = pbVar1;
              }
              do {
                bVar4 = *pbVar9;
                bVar23 = bVar4 < (byte)*pcVar24;
                if (bVar4 != *pcVar24) {
LAB_00699da0:
                  uVar6 = -(uint)bVar23 | 1;
                  goto LAB_00699da5;
                }
                if (bVar4 == 0) break;
                bVar4 = pbVar9[1];
                bVar23 = bVar4 < (byte)pcVar24[1];
                if (bVar4 != pcVar24[1]) goto LAB_00699da0;
                pcVar24 = pcVar24 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar4 != 0);
              uVar6 = 0;
LAB_00699da5:
              if (uVar6 == 0) {
                pcVar24 = &DAT_00c71640;
                if ((char *)puVar13[1] != (char *)0x0) {
                  pcVar24 = (char *)puVar13[1];
                }
                pcVar17 = pcVar24;
                do {
                  cVar5 = *pcVar17;
                  pcVar17 = pcVar17 + 1;
                } while (cVar5 != '\0');
                uVar6 = (int)pcVar17 - (int)(pcVar24 + 1);
                if (0x7fffffffU - local_74 < uVar6) goto LAB_0069b79c;
                pppppppuVar10 = local_84;
                if (0xf < local_70) {
                  pppppppuVar10 = (undefined4 *******)local_84[0];
                }
                FUN_00421680(piStack_10234,uVar6,pppppppuVar10,local_74,pcVar24,uVar6);
                uStack_10220 = uStack_10220 | 0x800;
                FUN_0040d040();
                ppppppiStack_101e4 = local_3c;
                uStack_101e0 = uStack_38;
                uStack_101dc = uStack_34;
                uStack_101d8 = uStack_30;
                iStack_101d4 = local_2c;
                uStack_101d0 = uStack_28;
              }
              else {
                pcVar24 = "portrait";
                pbVar9 = &DAT_00c71640;
                if (pbVar1 != (byte *)0x0) {
                  pbVar9 = pbVar1;
                }
                do {
                  bVar4 = *pbVar9;
                  bVar23 = bVar4 < (byte)*pcVar24;
                  if (bVar4 != *pcVar24) {
LAB_00699e60:
                    uVar6 = -(uint)bVar23 | 1;
                    goto LAB_00699e65;
                  }
                  if (bVar4 == 0) break;
                  bVar4 = pbVar9[1];
                  bVar23 = bVar4 < (byte)pcVar24[1];
                  if (bVar4 != pcVar24[1]) goto LAB_00699e60;
                  pcVar24 = pcVar24 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar4 != 0);
                uVar6 = 0;
LAB_00699e65:
                if (uVar6 == 0) {
                  pcVar24 = &DAT_00c71640;
                  if ((char *)puVar13[1] != (char *)0x0) {
                    pcVar24 = (char *)puVar13[1];
                  }
                  pcVar17 = pcVar24;
                  do {
                    cVar5 = *pcVar17;
                    pcVar17 = pcVar17 + 1;
                  } while (cVar5 != '\0');
                  uVar6 = (int)pcVar17 - (int)(pcVar24 + 1);
                  if (0x7fffffffU - local_44 < uVar6) goto LAB_0069b79c;
                  pppppppuVar10 = local_54;
                  if (0xf < local_40) {
                    pppppppuVar10 = (undefined4 *******)local_54[0];
                  }
                  FUN_00421680(piStack_10234,uVar6,pppppppuVar10,local_44,pcVar24,uVar6);
                  uStack_10220 = uStack_10220 | 0x1000;
                  FUN_0040d040();
                  ppppppiStack_101cc = local_3c;
                  uStack_101c8 = uStack_38;
                  uStack_101c4 = uStack_34;
                  uStack_101c0 = uStack_30;
                  iStack_101bc = local_2c;
                  uStack_101b8 = uStack_28;
                }
                else {
                  pcVar24 = "extraportrait";
                  pbVar9 = &DAT_00c71640;
                  if (pbVar1 != (byte *)0x0) {
                    pbVar9 = pbVar1;
                  }
                  do {
                    bVar4 = *pbVar9;
                    bVar23 = bVar4 < (byte)*pcVar24;
                    if (bVar4 != *pcVar24) {
LAB_00699f20:
                      uVar6 = -(uint)bVar23 | 1;
                      goto LAB_00699f25;
                    }
                    if (bVar4 == 0) break;
                    bVar4 = pbVar9[1];
                    bVar23 = bVar4 < (byte)pcVar24[1];
                    if (bVar4 != pcVar24[1]) goto LAB_00699f20;
                    pcVar24 = pcVar24 + 2;
                    pbVar9 = pbVar9 + 2;
                  } while (bVar4 != 0);
                  uVar6 = 0;
LAB_00699f25:
                  if (uVar6 == 0) {
                    pcVar24 = &DAT_00c71640;
                    if ((char *)puVar13[1] != (char *)0x0) {
                      pcVar24 = (char *)puVar13[1];
                    }
                    pcVar17 = pcVar24;
                    do {
                      cVar5 = *pcVar17;
                      pcVar17 = pcVar17 + 1;
                    } while (cVar5 != '\0');
                    uVar6 = (int)pcVar17 - (int)(pcVar24 + 1);
                    if (0x7fffffffU - local_44 < uVar6) goto LAB_0069b79c;
                    pppppppuVar10 = local_54;
                    if (0xf < local_40) {
                      pppppppuVar10 = (undefined4 *******)local_54[0];
                    }
                    FUN_00421680(piStack_10234,uVar6,pppppppuVar10,local_44,pcVar24,uVar6);
                    uStack_10220 = uStack_10220 | 0x2000;
                    FUN_0040d040();
                    ppppppiStack_1019c = local_3c;
                    uStack_10198 = uStack_38;
                    uStack_10194 = uStack_34;
                    uStack_10190 = uStack_30;
                    iStack_1018c = local_2c;
                    uStack_10188 = uStack_28;
                  }
                  else {
                    pcVar24 = "costume";
                    pbVar9 = &DAT_00c71640;
                    if (pbVar1 != (byte *)0x0) {
                      pbVar9 = pbVar1;
                    }
                    do {
                      bVar4 = *pbVar9;
                      bVar23 = bVar4 < (byte)*pcVar24;
                      if (bVar4 != *pcVar24) {
LAB_00699fe0:
                        uVar6 = -(uint)bVar23 | 1;
                        goto LAB_00699fe5;
                      }
                      if (bVar4 == 0) break;
                      bVar4 = pbVar9[1];
                      bVar23 = bVar4 < (byte)pcVar24[1];
                      if (bVar4 != pcVar24[1]) goto LAB_00699fe0;
                      pcVar24 = pcVar24 + 2;
                      pbVar9 = pbVar9 + 2;
                    } while (bVar4 != 0);
                    uVar6 = 0;
LAB_00699fe5:
                    if (uVar6 == 0) {
                      pcVar24 = &DAT_00c71640;
                      if ((char *)puVar13[1] != (char *)0x0) {
                        pcVar24 = (char *)puVar13[1];
                      }
                      iStack_1016c = atoi(pcVar24);
                    }
                    else {
                      pbVar18 = &DAT_00b66f08;
                      pbVar9 = &DAT_00c71640;
                      if (pbVar1 != (byte *)0x0) {
                        pbVar9 = pbVar1;
                      }
                      do {
                        bVar4 = *pbVar9;
                        bVar23 = bVar4 < *pbVar18;
                        if (bVar4 != *pbVar18) {
LAB_0069a040:
                          uVar6 = -(uint)bVar23 | 1;
                          goto LAB_0069a045;
                        }
                        if (bVar4 == 0) break;
                        bVar4 = pbVar9[1];
                        bVar23 = bVar4 < pbVar18[1];
                        if (bVar4 != pbVar18[1]) goto LAB_0069a040;
                        pbVar18 = pbVar18 + 2;
                        pbVar9 = pbVar9 + 2;
                      } while (bVar4 != 0);
                      uVar6 = 0;
LAB_0069a045:
                      if (uVar6 == 0) {
                        pcVar24 = &DAT_00c71640;
                        if ((char *)puVar13[1] != (char *)0x0) {
                          pcVar24 = (char *)puVar13[1];
                        }
                        iStack_10168 = atoi(pcVar24);
                      }
                      else {
                        pcVar24 = "armor";
                        pbVar9 = &DAT_00c71640;
                        if (pbVar1 != (byte *)0x0) {
                          pbVar9 = pbVar1;
                        }
                        do {
                          bVar4 = *pbVar9;
                          bVar23 = bVar4 < (byte)*pcVar24;
                          if (bVar4 != *pcVar24) {
LAB_0069a0a0:
                            uVar6 = -(uint)bVar23 | 1;
                            goto LAB_0069a0a5;
                          }
                          if (bVar4 == 0) break;
                          bVar4 = pbVar9[1];
                          bVar23 = bVar4 < (byte)pcVar24[1];
                          if (bVar4 != pcVar24[1]) goto LAB_0069a0a0;
                          pcVar24 = pcVar24 + 2;
                          pbVar9 = pbVar9 + 2;
                        } while (bVar4 != 0);
                        uVar6 = 0;
LAB_0069a0a5:
                        if (uVar6 == 0) {
                          pcVar24 = &DAT_00c71640;
                          if ((char *)puVar13[1] != (char *)0x0) {
                            pcVar24 = (char *)puVar13[1];
                          }
                          iStack_10164 = atoi(pcVar24);
                        }
                        else {
                          pcVar24 = "black";
                          pbVar9 = &DAT_00c71640;
                          if (pbVar1 != (byte *)0x0) {
                            pbVar9 = pbVar1;
                          }
                          do {
                            bVar4 = *pbVar9;
                            bVar23 = bVar4 < (byte)*pcVar24;
                            if (bVar4 != *pcVar24) {
LAB_0069a100:
                              uVar6 = -(uint)bVar23 | 1;
                              goto LAB_0069a105;
                            }
                            if (bVar4 == 0) break;
                            bVar4 = pbVar9[1];
                            bVar23 = bVar4 < (byte)pcVar24[1];
                            if (bVar4 != pcVar24[1]) goto LAB_0069a100;
                            pcVar24 = pcVar24 + 2;
                            pbVar9 = pbVar9 + 2;
                          } while (bVar4 != 0);
                          uVar6 = 0;
LAB_0069a105:
                          if (uVar6 == 0) {
                            pcVar24 = &DAT_00c71640;
                            if ((char *)puVar13[1] != (char *)0x0) {
                              pcVar24 = (char *)puVar13[1];
                            }
                            iStack_10160 = atoi(pcVar24);
                          }
                          else {
                            pcVar24 = "coins";
                            pbVar9 = &DAT_00c71640;
                            if (pbVar1 != (byte *)0x0) {
                              pbVar9 = pbVar1;
                            }
                            do {
                              bVar4 = *pbVar9;
                              bVar23 = bVar4 < (byte)*pcVar24;
                              if (bVar4 != *pcVar24) {
LAB_0069a160:
                                uVar6 = -(uint)bVar23 | 1;
                                goto LAB_0069a165;
                              }
                              if (bVar4 == 0) break;
                              bVar4 = pbVar9[1];
                              bVar23 = bVar4 < (byte)pcVar24[1];
                              if (bVar4 != pcVar24[1]) goto LAB_0069a160;
                              pcVar24 = pcVar24 + 2;
                              pbVar9 = pbVar9 + 2;
                            } while (bVar4 != 0);
                            uVar6 = 0;
LAB_0069a165:
                            if (uVar6 == 0) {
                              pcVar24 = &DAT_00c71640;
                              if ((char *)puVar13[1] != (char *)0x0) {
                                pcVar24 = (char *)puVar13[1];
                              }
                              iStack_1015c = atoi(pcVar24);
                            }
                            else {
                              pbVar18 = &DAT_00b66f50;
                              pbVar9 = &DAT_00c71640;
                              if (pbVar1 != (byte *)0x0) {
                                pbVar9 = pbVar1;
                              }
                              do {
                                bVar4 = *pbVar9;
                                bVar23 = bVar4 < *pbVar18;
                                if (bVar4 != *pbVar18) {
LAB_0069a1c0:
                                  uVar6 = -(uint)bVar23 | 1;
                                  goto LAB_0069a1c5;
                                }
                                if (bVar4 == 0) break;
                                bVar4 = pbVar9[1];
                                bVar23 = bVar4 < pbVar18[1];
                                if (bVar4 != pbVar18[1]) goto LAB_0069a1c0;
                                pbVar18 = pbVar18 + 2;
                                pbVar9 = pbVar9 + 2;
                              } while (bVar4 != 0);
                              uVar6 = 0;
LAB_0069a1c5:
                              if (uVar6 == 0) {
                                pcVar24 = &DAT_00c71640;
                                if ((char *)puVar13[1] != (char *)0x0) {
                                  pcVar24 = (char *)puVar13[1];
                                }
                                iStack_10158 = atoi(pcVar24);
                              }
                              else {
                                pbVar18 = &DAT_00b66f58;
                                pbVar9 = &DAT_00c71640;
                                if (pbVar1 != (byte *)0x0) {
                                  pbVar9 = pbVar1;
                                }
                                do {
                                  bVar4 = *pbVar9;
                                  bVar23 = bVar4 < *pbVar18;
                                  if (bVar4 != *pbVar18) {
LAB_0069a220:
                                    uVar6 = -(uint)bVar23 | 1;
                                    goto LAB_0069a225;
                                  }
                                  if (bVar4 == 0) break;
                                  bVar4 = pbVar9[1];
                                  bVar23 = bVar4 < pbVar18[1];
                                  if (bVar4 != pbVar18[1]) goto LAB_0069a220;
                                  pbVar18 = pbVar18 + 2;
                                  pbVar9 = pbVar9 + 2;
                                } while (bVar4 != 0);
                                uVar6 = 0;
LAB_0069a225:
                                if (uVar6 == 0) {
                                  pcVar24 = &DAT_00c71640;
                                  if ((char *)puVar13[1] != (char *)0x0) {
                                    pcVar24 = (char *)puVar13[1];
                                  }
                                  iStack_10154 = atoi(pcVar24);
                                }
                                else {
                                  pbVar18 = (byte *)&DAT_00b66f60;
                                  pbVar9 = &DAT_00c71640;
                                  if (pbVar1 != (byte *)0x0) {
                                    pbVar9 = pbVar1;
                                  }
                                  do {
                                    bVar4 = *pbVar9;
                                    bVar23 = bVar4 < *pbVar18;
                                    if (bVar4 != *pbVar18) {
LAB_0069a280:
                                      uVar6 = -(uint)bVar23 | 1;
                                      goto LAB_0069a285;
                                    }
                                    if (bVar4 == 0) break;
                                    bVar4 = pbVar9[1];
                                    bVar23 = bVar4 < pbVar18[1];
                                    if (bVar4 != pbVar18[1]) goto LAB_0069a280;
                                    pbVar18 = pbVar18 + 2;
                                    pbVar9 = pbVar9 + 2;
                                  } while (bVar4 != 0);
                                  uVar6 = 0;
LAB_0069a285:
                                  if (uVar6 == 0) {
                                    pcVar24 = &DAT_00c71640;
                                    if ((char *)puVar13[1] != (char *)0x0) {
                                      pcVar24 = (char *)puVar13[1];
                                    }
                                    iStack_10150 = atoi(pcVar24);
                                  }
                                  else {
                                    pbVar18 = &DAT_00b66fc0;
                                    pbVar9 = &DAT_00c71640;
                                    if (pbVar1 != (byte *)0x0) {
                                      pbVar9 = pbVar1;
                                    }
                                    do {
                                      bVar4 = *pbVar9;
                                      bVar23 = bVar4 < *pbVar18;
                                      if (bVar4 != *pbVar18) {
LAB_0069a2e0:
                                        uVar6 = -(uint)bVar23 | 1;
                                        goto LAB_0069a2e5;
                                      }
                                      if (bVar4 == 0) break;
                                      bVar4 = pbVar9[1];
                                      bVar23 = bVar4 < pbVar18[1];
                                      if (bVar4 != pbVar18[1]) goto LAB_0069a2e0;
                                      pbVar18 = pbVar18 + 2;
                                      pbVar9 = pbVar9 + 2;
                                    } while (bVar4 != 0);
                                    uVar6 = 0;
LAB_0069a2e5:
                                    if (uVar6 == 0) {
                                      pcVar24 = &DAT_00c71640;
                                      if ((char *)puVar13[1] != (char *)0x0) {
                                        pcVar24 = (char *)puVar13[1];
                                      }
                                      iStack_1014c = atoi(pcVar24);
                                    }
                                    else {
                                      pbVar18 = &DAT_00b66fc8;
                                      pbVar9 = &DAT_00c71640;
                                      if (pbVar1 != (byte *)0x0) {
                                        pbVar9 = pbVar1;
                                      }
                                      do {
                                        bVar4 = *pbVar9;
                                        bVar23 = bVar4 < *pbVar18;
                                        if (bVar4 != *pbVar18) {
LAB_0069a340:
                                          uVar6 = -(uint)bVar23 | 1;
                                          goto LAB_0069a345;
                                        }
                                        if (bVar4 == 0) break;
                                        bVar4 = pbVar9[1];
                                        bVar23 = bVar4 < pbVar18[1];
                                        if (bVar4 != pbVar18[1]) goto LAB_0069a340;
                                        pbVar18 = pbVar18 + 2;
                                        pbVar9 = pbVar9 + 2;
                                      } while (bVar4 != 0);
                                      uVar6 = 0;
LAB_0069a345:
                                      if (uVar6 == 0) {
                                        local_2c = 0;
                                        pcVar24 = &DAT_00c71640;
                                        if ((char *)puVar13[1] != (char *)0x0) {
                                          pcVar24 = (char *)puVar13[1];
                                        }
                                        uStack_28 = 0xf;
                                        local_3c = (int ******)0x0;
                                        pcVar17 = pcVar24;
                                        do {
                                          cVar5 = *pcVar17;
                                          pcVar17 = pcVar17 + 1;
                                        } while (cVar5 != '\0');
                                        FUN_0040ccd0(pcVar24,(int)pcVar17 - (int)(pcVar24 + 1));
                                        local_14._0_1_ = 6;
                                        uStack_10248 = uStack_10220 | 0x4000;
                                        piStack_10244 = (int *)0x0;
                                        piStack_10240 = (int *)0x0;
                                        iStack_1023c = 0;
                                        uStack_10220 = uStack_10248;
                                        FUN_0067f420(&piStack_10244);
                                        local_14._0_1_ = 7;
                                        if (0xf < uStack_28) {
                                          uVar6 = uStack_28 + 1;
                                          pppppppiVar12 = (int *******)local_3c;
                                          if (0xfff < uVar6) {
                                            pppppppiVar12 = (int *******)local_3c[-1];
                                            uVar6 = uStack_28 + 0x24;
                                            if (0x1f < (uint)((int)local_3c +
                                                             (-4 - (int)pppppppiVar12)))
                                            goto LAB_0069b73d;
                                          }
                                          FUN_00aef15c(pppppppiVar12,uVar6);
                                        }
                                        uVar22 = 0;
                                        piStack_10234 = piStack_10244;
                                        uVar6 = ((int)piStack_10240 - (int)piStack_10244) / 0x18;
                                        piVar8 = piStack_10244;
                                        if (uVar6 != 0) {
                                          do {
                                            piVar11 = piVar8;
                                            if (0xf < (uint)piVar8[5]) {
                                              piVar11 = (int *)*piVar8;
                                            }
                                            iStack_1024c = atoi((char *)piVar11);
                                            if (piStack_10140 == piStack_1013c) {
                                              FUN_0042c920(piStack_10140,&iStack_1024c);
                                            }
                                            else {
                                              *piStack_10140 = iStack_1024c;
                                              piStack_10140 = piStack_10140 + 1;
                                            }
                                            uVar22 = uVar22 + 1;
                                            piVar8 = piVar8 + 6;
                                          } while (uVar22 < uVar6);
                                        }
                                        piVar8 = piStack_10234;
                                        uStack_10220 = uStack_10220 & 0xffffbfff;
                                        local_14._0_1_ = 4;
                                        puVar13 = puStack_10224;
                                        if (piStack_10234 != (int *)0x0) {
                                          piVar11 = piStack_10240;
                                          piVar20 = piStack_10234;
                                          if (piStack_10234 != piStack_10240) {
                                            do {
                                              uVar6 = piVar20[5];
                                              if (0xf < uVar6) {
                                                iVar19 = *piVar20;
                                                uVar22 = uVar6 + 1;
                                                iVar7 = iVar19;
                                                if (0xfff < uVar22) {
                                                  iVar7 = *(int *)(iVar19 + -4);
                                                  uVar22 = uVar6 + 0x24;
                                                  if (0x1f < (iVar19 - iVar7) - 4U)
                                                  goto LAB_0069b73d;
                                                }
                                                FUN_00aef15c(iVar7,uVar22);
                                                piVar11 = piStack_10240;
                                              }
                                              piVar20[4] = 0;
                                              piVar20[5] = 0xf;
                                              *(char *)piVar20 = '\0';
                                              piVar20 = piVar20 + 6;
                                            } while (piVar20 != piVar11);
                                          }
                                          uVar6 = ((iStack_1023c - (int)piVar8) / 0x18) * 0x18;
                                          piVar11 = piVar8;
                                          if (0xfff < uVar6) {
                                            piVar11 = (int *)piVar8[-1];
                                            uVar6 = uVar6 + 0x23;
                                            if ((char *)0x1f <
                                                (char *)((int)piVar8 + (-4 - (int)piVar11)))
                                            goto LAB_0069b73d;
                                          }
                                          FUN_00aef15c(piVar11,uVar6);
                                          piStack_10244 = (int *)0x0;
                                          piStack_10240 = (int *)0x0;
                                          iStack_1023c = 0;
                                          puVar13 = puStack_10224;
                                        }
                                      }
                                      else {
                                        pcVar24 = "trinket";
                                        pbVar9 = &DAT_00c71640;
                                        if (pbVar1 != (byte *)0x0) {
                                          pbVar9 = pbVar1;
                                        }
                                        do {
                                          bVar4 = *pbVar9;
                                          bVar23 = bVar4 < (byte)*pcVar24;
                                          if (bVar4 != *pcVar24) {
LAB_0069a5a7:
                                            uVar6 = -(uint)bVar23 | 1;
                                            goto LAB_0069a5ac;
                                          }
                                          if (bVar4 == 0) break;
                                          bVar4 = pbVar9[1];
                                          bVar23 = bVar4 < (byte)pcVar24[1];
                                          if (bVar4 != pcVar24[1]) goto LAB_0069a5a7;
                                          pbVar9 = pbVar9 + 2;
                                          pcVar24 = pcVar24 + 2;
                                        } while (bVar4 != 0);
                                        uVar6 = 0;
LAB_0069a5ac:
                                        if (uVar6 == 0) {
                                          pcVar24 = &DAT_00c71640;
                                          if ((char *)puVar13[1] != (char *)0x0) {
                                            pcVar24 = (char *)puVar13[1];
                                          }
                                          iStack_10138 = atoi(pcVar24);
                                        }
                                        else {
                                          pcVar24 = "skinColor";
                                          pbVar9 = &DAT_00c71640;
                                          if (pbVar1 != (byte *)0x0) {
                                            pbVar9 = pbVar1;
                                          }
                                          do {
                                            bVar4 = *pbVar9;
                                            bVar23 = bVar4 < (byte)*pcVar24;
                                            if (bVar4 != *pcVar24) {
LAB_0069a601:
                                              uVar6 = -(uint)bVar23 | 1;
                                              goto LAB_0069a606;
                                            }
                                            if (bVar4 == 0) break;
                                            bVar4 = pbVar9[1];
                                            bVar23 = bVar4 < (byte)pcVar24[1];
                                            if (bVar4 != pcVar24[1]) goto LAB_0069a601;
                                            pbVar9 = pbVar9 + 2;
                                            pcVar24 = pcVar24 + 2;
                                          } while (bVar4 != 0);
                                          uVar6 = 0;
LAB_0069a606:
                                          if (uVar6 == 0) {
                                            pcVar24 = &DAT_00c71640;
                                            if ((char *)puVar13[1] != (char *)0x0) {
                                              pcVar24 = (char *)puVar13[1];
                                            }
                                            iStack_10134 = atoi(pcVar24);
                                          }
                                          else {
                                            pcVar24 = "canShoot";
                                            pbVar9 = &DAT_00c71640;
                                            if (pbVar1 != (byte *)0x0) {
                                              pbVar9 = pbVar1;
                                            }
                                            do {
                                              bVar4 = *pbVar9;
                                              bVar23 = bVar4 < (byte)*pcVar24;
                                              if (bVar4 != *pcVar24) {
LAB_0069a660:
                                                uVar6 = -(uint)bVar23 | 1;
                                                goto LAB_0069a665;
                                              }
                                              if (bVar4 == 0) break;
                                              bVar4 = pbVar9[1];
                                              bVar23 = bVar4 < (byte)pcVar24[1];
                                              if (bVar4 != pcVar24[1]) goto LAB_0069a660;
                                              pcVar24 = pcVar24 + 2;
                                              pbVar9 = pbVar9 + 2;
                                            } while (bVar4 != 0);
                                            uVar6 = 0;
LAB_0069a665:
                                            if (uVar6 == 0) {
                                              local_3c = (int ******)0x0;
                                              local_2c = 0;
                                              pcVar24 = &DAT_00c71640;
                                              if ((char *)puVar13[1] != (char *)0x0) {
                                                pcVar24 = (char *)puVar13[1];
                                              }
                                              uStack_28 = 0xf;
                                              pcVar17 = pcVar24;
                                              do {
                                                cVar5 = *pcVar17;
                                                pcVar17 = pcVar17 + 1;
                                              } while (cVar5 != '\0');
                                              FUN_0040ccd0(pcVar24,(int)pcVar17 - (int)(pcVar24 + 1)
                                                          );
                                              if (local_2c == 0) {
LAB_0069a768:
                                                uStack_10148 = 0;
                                              }
                                              else {
                                                pppppppiVar12 = &local_3c;
                                                if (0xf < uStack_28) {
                                                  pppppppiVar12 = (int *******)local_3c;
                                                }
                                                if (local_2c == 4) {
                                                  if ((*pppppppiVar12 == (int ******)0x65757274) ||
                                                     ((((bVar4 = (byte)*pppppppiVar12,
                                                        bVar23 = bVar4 < 0x74, bVar4 == 0x74 &&
                                                        (bVar23 = *(byte *)((int)pppppppiVar12 + 1)
                                                                  < 0x72,
                                                        *(byte *)((int)pppppppiVar12 + 1) == 0x72))
                                                       && (bVar23 = *(byte *)((int)pppppppiVar12 + 2
                                                                             ) < 0x75,
                                                          *(byte *)((int)pppppppiVar12 + 2) == 0x75)
                                                       ) && (bVar23 = *(byte *)((int)pppppppiVar12 +
                                                                               3) < 0x65,
                                                            *(byte *)((int)pppppppiVar12 + 3) ==
                                                            0x65)))) {
                                                    uVar6 = 0;
                                                  }
                                                  else {
                                                    uVar6 = -(uint)bVar23 | 1;
                                                  }
                                                  if (uVar6 != 0) goto LAB_0069a6fd;
                                                }
                                                else {
LAB_0069a6fd:
                                                  pppppppiVar12 = &local_3c;
                                                  if (0xf < uStack_28) {
                                                    pppppppiVar12 = (int *******)local_3c;
                                                  }
                                                  if (local_2c == 4) {
                                                    if ((*pppppppiVar12 == (int ******)0x65757254)
                                                       || (((bVar4 = (byte)*pppppppiVar12,
                                                            bVar23 = bVar4 < 0x54, bVar4 == 0x54 &&
                                                            (bVar23 = *(byte *)((int)pppppppiVar12 +
                                                                               1) < 0x72,
                                                            *(byte *)((int)pppppppiVar12 + 1) ==
                                                            0x72)) &&
                                                           ((bVar23 = *(byte *)((int)pppppppiVar12 +
                                                                               2) < 0x75,
                                                            *(byte *)((int)pppppppiVar12 + 2) ==
                                                            0x75 && (bVar23 = *(byte *)((int)
                                                  pppppppiVar12 + 3) < 0x65,
                                                  *(byte *)((int)pppppppiVar12 + 3) == 0x65)))))) {
                                                    uVar6 = 0;
                                                  }
                                                  else {
                                                    uVar6 = -(uint)bVar23 | 1;
                                                  }
                                                  if (uVar6 == 0) goto LAB_0069a75c;
                                                  }
                                                  pppppppiVar12 = &local_3c;
                                                  if (0xf < uStack_28) {
                                                    pppppppiVar12 = (int *******)local_3c;
                                                  }
                                                  iVar19 = atoi((char *)pppppppiVar12);
                                                  if (iVar19 == 0) goto LAB_0069a768;
                                                }
LAB_0069a75c:
                                                uStack_10148 = 1;
                                              }
LAB_0069ab22:
                                              puVar13 = puStack_10224;
                                              if (0xf < uStack_28) {
                                                uVar6 = uStack_28 + 1;
                                                pppppppiVar12 = (int *******)local_3c;
                                                if (0xfff < uVar6) {
                                                  pppppppiVar12 = (int *******)local_3c[-1];
                                                  uVar6 = uStack_28 + 0x24;
                                                  if (0x1f < (uint)((int)local_3c +
                                                                   (-4 - (int)pppppppiVar12)))
                                                  goto LAB_0069b73d;
                                                }
                                                FUN_00aef15c(pppppppiVar12,uVar6);
                                                puVar13 = puStack_10224;
                                              }
                                            }
                                            else {
                                              pcVar24 = "costumeSuffix";
                                              pbVar9 = &DAT_00c71640;
                                              if (pbVar1 != (byte *)0x0) {
                                                pbVar9 = pbVar1;
                                              }
                                              do {
                                                bVar4 = *pbVar9;
                                                bVar23 = bVar4 < (byte)*pcVar24;
                                                if (bVar4 != *pcVar24) {
LAB_0069a7a3:
                                                  uVar6 = -(uint)bVar23 | 1;
                                                  goto LAB_0069a7a8;
                                                }
                                                if (bVar4 == 0) break;
                                                bVar4 = pbVar9[1];
                                                bVar23 = bVar4 < (byte)pcVar24[1];
                                                if (bVar4 != pcVar24[1]) goto LAB_0069a7a3;
                                                pbVar9 = pbVar9 + 2;
                                                pcVar24 = pcVar24 + 2;
                                              } while (bVar4 != 0);
                                              uVar6 = 0;
LAB_0069a7a8:
                                              if (uVar6 == 0) {
                                                pcVar24 = &DAT_00c71640;
                                                if ((char *)puVar13[1] != (char *)0x0) {
                                                  pcVar24 = (char *)puVar13[1];
                                                }
                                                pcVar17 = pcVar24;
                                                do {
                                                  cVar5 = *pcVar17;
                                                  pcVar17 = pcVar17 + 1;
                                                } while (cVar5 != '\0');
                                                FUN_0040ccd0(pcVar24,(int)pcVar17 -
                                                                     (int)(pcVar24 + 1));
                                              }
                                              else {
                                                pcVar24 = "achievement";
                                                pbVar9 = &DAT_00c71640;
                                                if (pbVar1 != (byte *)0x0) {
                                                  pbVar9 = pbVar1;
                                                }
                                                do {
                                                  bVar4 = *pbVar9;
                                                  bVar23 = bVar4 < (byte)*pcVar24;
                                                  if (bVar4 != *pcVar24) {
LAB_0069a810:
                                                    uVar6 = -(uint)bVar23 | 1;
                                                    goto LAB_0069a815;
                                                  }
                                                  if (bVar4 == 0) break;
                                                  bVar4 = pbVar9[1];
                                                  bVar23 = bVar4 < (byte)pcVar24[1];
                                                  if (bVar4 != pcVar24[1]) goto LAB_0069a810;
                                                  pcVar24 = pcVar24 + 2;
                                                  pbVar9 = pbVar9 + 2;
                                                } while (bVar4 != 0);
                                                uVar6 = 0;
LAB_0069a815:
                                                if (uVar6 == 0) {
                                                  pcVar24 = &DAT_00c71640;
                                                  if ((char *)puVar13[1] != (char *)0x0) {
                                                    pcVar24 = (char *)puVar13[1];
                                                  }
                                                  iStack_10130 = atoi(pcVar24);
                                                }
                                                else {
                                                  pcVar24 = "broken";
                                                  pbVar9 = &DAT_00c71640;
                                                  if (pbVar1 != (byte *)0x0) {
                                                    pbVar9 = pbVar1;
                                                  }
                                                  do {
                                                    bVar4 = *pbVar9;
                                                    bVar23 = bVar4 < (byte)*pcVar24;
                                                    if (bVar4 != *pcVar24) {
LAB_0069a870:
                                                      uVar6 = -(uint)bVar23 | 1;
                                                      goto LAB_0069a875;
                                                    }
                                                    if (bVar4 == 0) break;
                                                    bVar4 = pbVar9[1];
                                                    bVar23 = bVar4 < (byte)pcVar24[1];
                                                    if (bVar4 != pcVar24[1]) goto LAB_0069a870;
                                                    pcVar24 = pcVar24 + 2;
                                                    pbVar9 = pbVar9 + 2;
                                                  } while (bVar4 != 0);
                                                  uVar6 = 0;
LAB_0069a875:
                                                  if (uVar6 != 0) {
                                                    pcVar24 = "pocketActive";
                                                    pbVar9 = &DAT_00c71640;
                                                    if (pbVar1 != (byte *)0x0) {
                                                      pbVar9 = pbVar1;
                                                    }
                                                    do {
                                                      bVar4 = *pbVar9;
                                                      bVar23 = bVar4 < (byte)*pcVar24;
                                                      if (bVar4 != *pcVar24) {
LAB_0069a8d0:
                                                        uVar6 = -(uint)bVar23 | 1;
                                                        goto LAB_0069a8d5;
                                                      }
                                                      if (bVar4 == 0) break;
                                                      bVar4 = pbVar9[1];
                                                      bVar23 = bVar4 < (byte)pcVar24[1];
                                                      if (bVar4 != pcVar24[1]) goto LAB_0069a8d0;
                                                      pcVar24 = pcVar24 + 2;
                                                      pbVar9 = pbVar9 + 2;
                                                    } while (bVar4 != 0);
                                                    uVar6 = 0;
LAB_0069a8d5:
                                                    if (uVar6 == 0) {
                                                      pcVar24 = &DAT_00c71640;
                                                      if ((char *)puVar13[1] != (char *)0x0) {
                                                        pcVar24 = (char *)puVar13[1];
                                                      }
                                                      iStack_10128 = atoi(pcVar24);
                                                      goto LAB_0069ab58;
                                                    }
                                                    pcVar24 = "birthright";
                                                    pbVar9 = &DAT_00c71640;
                                                    if (pbVar1 != (byte *)0x0) {
                                                      pbVar9 = pbVar1;
                                                    }
                                                    do {
                                                      bVar4 = *pbVar9;
                                                      bVar23 = bVar4 < (byte)*pcVar24;
                                                      if (bVar4 != *pcVar24) {
LAB_0069a930:
                                                        uVar6 = -(uint)bVar23 | 1;
                                                        goto LAB_0069a935;
                                                      }
                                                      if (bVar4 == 0) break;
                                                      bVar4 = pbVar9[1];
                                                      bVar23 = bVar4 < (byte)pcVar24[1];
                                                      if (bVar4 != pcVar24[1]) goto LAB_0069a930;
                                                      pcVar24 = pcVar24 + 2;
                                                      pbVar9 = pbVar9 + 2;
                                                    } while (bVar4 != 0);
                                                    uVar6 = 0;
LAB_0069a935:
                                                    if (uVar6 == 0) {
                                                      pcVar24 = &DAT_00c71640;
                                                      if ((char *)puVar13[1] != (char *)0x0) {
                                                        pcVar24 = (char *)puVar13[1];
                                                      }
                                                      pcVar17 = pcVar24;
                                                      do {
                                                        cVar5 = *pcVar17;
                                                        pcVar17 = pcVar17 + 1;
                                                      } while (cVar5 != '\0');
                                                      FUN_0040ccd0(pcVar24,(int)pcVar17 -
                                                                           (int)(pcVar24 + 1));
                                                      goto LAB_0069ab58;
                                                    }
                                                    pcVar24 = "bSkinParent";
                                                    pbVar9 = &DAT_00c71640;
                                                    if (pbVar1 != (byte *)0x0) {
                                                      pbVar9 = pbVar1;
                                                    }
                                                    do {
                                                      bVar4 = *pbVar9;
                                                      bVar23 = bVar4 < (byte)*pcVar24;
                                                      if (bVar4 != *pcVar24) {
LAB_0069a9a0:
                                                        uVar6 = -(uint)bVar23 | 1;
                                                        goto LAB_0069a9a5;
                                                      }
                                                      if (bVar4 == 0) break;
                                                      bVar4 = pbVar9[1];
                                                      bVar23 = bVar4 < (byte)pcVar24[1];
                                                      if (bVar4 != pcVar24[1]) goto LAB_0069a9a0;
                                                      pcVar24 = pcVar24 + 2;
                                                      pbVar9 = pbVar9 + 2;
                                                    } while (bVar4 != 0);
                                                    uVar6 = 0;
LAB_0069a9a5:
                                                    if (uVar6 == 0) {
                                                      pcVar24 = &DAT_00c71640;
                                                      if ((char *)puVar13[1] != (char *)0x0) {
                                                        pcVar24 = (char *)puVar13[1];
                                                      }
                                                      pcVar17 = pcVar24;
                                                      do {
                                                        cVar5 = *pcVar17;
                                                        pcVar17 = pcVar17 + 1;
                                                      } while (cVar5 != '\0');
                                                      FUN_0040ccd0(pcVar24,(int)pcVar17 -
                                                                           (int)(pcVar24 + 1));
                                                      goto LAB_0069ab58;
                                                    }
                                                    pcVar24 = "hidden";
                                                    pbVar9 = &DAT_00c71640;
                                                    if (pbVar1 != (byte *)0x0) {
                                                      pbVar9 = pbVar1;
                                                    }
                                                    do {
                                                      bVar4 = *pbVar9;
                                                      bVar23 = bVar4 < (byte)*pcVar24;
                                                      if (bVar4 != *pcVar24) {
LAB_0069aa10:
                                                        uVar6 = -(uint)bVar23 | 1;
                                                        goto LAB_0069aa15;
                                                      }
                                                      if (bVar4 == 0) break;
                                                      bVar4 = pbVar9[1];
                                                      bVar23 = bVar4 < (byte)pcVar24[1];
                                                      if (bVar4 != pcVar24[1]) goto LAB_0069aa10;
                                                      pcVar24 = pcVar24 + 2;
                                                      pbVar9 = pbVar9 + 2;
                                                    } while (bVar4 != 0);
                                                    uVar6 = 0;
LAB_0069aa15:
                                                    if (uVar6 != 0) goto LAB_0069ab58;
                                                    local_3c = (int ******)0x0;
                                                    local_2c = 0;
                                                    pcVar24 = &DAT_00c71640;
                                                    if ((char *)puVar13[1] != (char *)0x0) {
                                                      pcVar24 = (char *)puVar13[1];
                                                    }
                                                    uStack_28 = 0xf;
                                                    pcVar17 = pcVar24;
                                                    do {
                                                      cVar5 = *pcVar17;
                                                      pcVar17 = pcVar17 + 1;
                                                    } while (cVar5 != '\0');
                                                    FUN_0040ccd0(pcVar24,(int)pcVar17 -
                                                                         (int)(pcVar24 + 1));
                                                    if (local_2c == 0) {
LAB_0069ab15:
                                                      uStack_100f0 = 0;
                                                    }
                                                    else {
                                                      pppppppiVar12 = &local_3c;
                                                      if (0xf < uStack_28) {
                                                        pppppppiVar12 = (int *******)local_3c;
                                                      }
                                                      if (local_2c == 4) {
                                                        if ((*pppppppiVar12 ==
                                                             (int ******)0x65757274) ||
                                                           (((bVar4 = (byte)*pppppppiVar12,
                                                             bVar23 = bVar4 < 0x74, bVar4 == 0x74 &&
                                                             (bVar23 = *(byte *)((int)pppppppiVar12
                                                                                + 1) < 0x72,
                                                             *(byte *)((int)pppppppiVar12 + 1) ==
                                                             0x72)) &&
                                                            ((bVar23 = *(byte *)((int)pppppppiVar12
                                                                                + 2) < 0x75,
                                                             *(byte *)((int)pppppppiVar12 + 2) ==
                                                             0x75 && (bVar23 = *(byte *)((int)
                                                  pppppppiVar12 + 3) < 0x65,
                                                  *(byte *)((int)pppppppiVar12 + 3) == 0x65)))))) {
                                                    uVar6 = 0;
                                                  }
                                                  else {
                                                    uVar6 = -(uint)bVar23 | 1;
                                                  }
                                                  if (uVar6 != 0) goto LAB_0069aaad;
                                                  }
                                                  else {
LAB_0069aaad:
                                                    pppppppiVar12 = &local_3c;
                                                    if (0xf < uStack_28) {
                                                      pppppppiVar12 = (int *******)local_3c;
                                                    }
                                                    if (local_2c == 4) {
                                                      if ((*pppppppiVar12 == (int ******)0x65757254)
                                                         || ((((bVar4 = (byte)*pppppppiVar12,
                                                               bVar23 = bVar4 < 0x54, bVar4 == 0x54
                                                               && (bVar23 = *(byte *)((int)
                                                  pppppppiVar12 + 1) < 0x72,
                                                  *(byte *)((int)pppppppiVar12 + 1) == 0x72)) &&
                                                  (bVar23 = *(byte *)((int)pppppppiVar12 + 2) < 0x75
                                                  , *(byte *)((int)pppppppiVar12 + 2) == 0x75)) &&
                                                  (bVar23 = *(byte *)((int)pppppppiVar12 + 3) < 0x65
                                                  , *(byte *)((int)pppppppiVar12 + 3) == 0x65)))) {
                                                    uVar6 = 0;
                                                  }
                                                  else {
                                                    uVar6 = -(uint)bVar23 | 1;
                                                  }
                                                  if (uVar6 == 0) goto LAB_0069ab0c;
                                                  }
                                                  pppppppiVar12 = &local_3c;
                                                  if (0xf < uStack_28) {
                                                    pppppppiVar12 = (int *******)local_3c;
                                                  }
                                                  iVar19 = atoi((char *)pppppppiVar12);
                                                  if (iVar19 == 0) goto LAB_0069ab15;
                                                  }
LAB_0069ab0c:
                                                  uStack_100f0 = 1;
                                                  }
                                                  goto LAB_0069ab22;
                                                  }
                                                  pcVar24 = &DAT_00c71640;
                                                  if ((char *)puVar13[1] != (char *)0x0) {
                                                    pcVar24 = (char *)puVar13[1];
                                                  }
                                                  iStack_1012c = atoi(pcVar24);
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_0069ab58:
        if (puVar13[4] == 0) break;
      }
      iVar19 = iStack_1022c;
      iStack_100ec = iStack_10228;
      if (iStack_10228 == 0) {
        if (-1 < aiStack_10218[0]) {
          iStack_100f4 = aiStack_10218[0];
          FUN_0069b810(aiStack_10218);
        }
      }
      else {
        iVar7 = *(int *)(iStack_1022c + 0xc) - *(int *)(iStack_1022c + 8);
        aiStack_10218[0] = iVar7 / 0x148;
        iStack_100f4 = aiStack_10218[0];
        if (iStack_100fc != 0) {
          iVar21 = iStack_10228 + 0x550;
          if (*(char *)(iStack_10228 + 0x659) == '\0') {
LAB_0069abfa:
            cStack_10219 = '\0';
          }
          else {
            puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
            uStack_10220 = uStack_10220 | 1;
            if (0xf < (uint)puVar13[5]) {
              puVar13 = (undefined4 *)*puVar13;
            }
            iVar14 = FUN_0040bcd0(puVar13);
            cStack_10219 = '\x01';
            iVar7 = extraout_ECX;
            if (iVar14 == 0) goto LAB_0069abfa;
          }
          if (((uStack_10220 & 1) != 0) &&
             (uStack_10220 = uStack_10220 & 0xfffffffe, 0xf < uStack_28)) {
            uVar6 = uStack_28 + 1;
            pppppppiVar12 = (int *******)local_3c;
            if (0xfff < uVar6) {
              pppppppiVar12 = (int *******)local_3c[-1];
              uVar6 = uStack_28 + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
            }
            FUN_00aef15c(pppppppiVar12,uVar6);
            iVar7 = extraout_ECX_00;
          }
          if (cStack_10219 != '\0') {
            iStack_100e4 = iVar21;
          }
          iVar21 = iStack_10228 + 0x664;
          if (*(char *)(iStack_10228 + 0x76d) == '\0') {
LAB_0069aca5:
            cStack_10219 = '\0';
          }
          else {
            puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
            uStack_10220 = uStack_10220 | 2;
            if (0xf < (uint)puVar13[5]) {
              puVar13 = (undefined4 *)*puVar13;
            }
            iVar14 = FUN_0040bcd0(puVar13);
            cStack_10219 = '\x01';
            iVar7 = extraout_ECX_01;
            if (iVar14 == 0) goto LAB_0069aca5;
          }
          if (((uStack_10220 & 2) != 0) &&
             (uStack_10220 = uStack_10220 & 0xfffffffd, 0xf < uStack_28)) {
            uVar6 = uStack_28 + 1;
            pppppppiVar12 = (int *******)local_3c;
            if (0xfff < uVar6) {
              pppppppiVar12 = (int *******)local_3c[-1];
              uVar6 = uStack_28 + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
            }
            FUN_00aef15c(pppppppiVar12,uVar6);
            iVar7 = extraout_ECX_02;
          }
          if (cStack_10219 != '\0') {
            iStack_100e0 = iVar21;
          }
          iVar21 = iStack_10228 + 0x778;
          if (*(char *)(iStack_10228 + 0x881) == '\0') {
LAB_0069ad50:
            cStack_10219 = '\0';
          }
          else {
            puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
            uStack_10220 = uStack_10220 | 4;
            if (0xf < (uint)puVar13[5]) {
              puVar13 = (undefined4 *)*puVar13;
            }
            iVar14 = FUN_0040bcd0(puVar13);
            cStack_10219 = '\x01';
            iVar7 = extraout_ECX_03;
            if (iVar14 == 0) goto LAB_0069ad50;
          }
          if (((uStack_10220 & 4) != 0) &&
             (uStack_10220 = uStack_10220 & 0xfffffffb, 0xf < uStack_28)) {
            uVar6 = uStack_28 + 1;
            pppppppiVar12 = (int *******)local_3c;
            if (0xfff < uVar6) {
              pppppppiVar12 = (int *******)local_3c[-1];
              uVar6 = uStack_28 + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
            }
            FUN_00aef15c(pppppppiVar12,uVar6);
            iVar7 = extraout_ECX_04;
          }
          if (cStack_10219 != '\0') {
            iStack_100dc = iVar21;
          }
          iVar21 = iStack_10228 + 0x88c;
          if (*(char *)(iStack_10228 + 0x995) == '\0') {
LAB_0069adfb:
            cStack_10219 = '\0';
          }
          else {
            puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
            uStack_10220 = uStack_10220 | 8;
            if (0xf < (uint)puVar13[5]) {
              puVar13 = (undefined4 *)*puVar13;
            }
            iVar14 = FUN_0040bcd0(puVar13);
            cStack_10219 = '\x01';
            iVar7 = extraout_ECX_05;
            if (iVar14 == 0) goto LAB_0069adfb;
          }
          if (((uStack_10220 & 8) != 0) &&
             (uStack_10220 = uStack_10220 & 0xfffffff7, 0xf < uStack_28)) {
            uVar6 = uStack_28 + 1;
            pppppppiVar12 = (int *******)local_3c;
            if (0xfff < uVar6) {
              pppppppiVar12 = (int *******)local_3c[-1];
              uVar6 = uStack_28 + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
            }
            FUN_00aef15c(pppppppiVar12,uVar6);
            iVar7 = extraout_ECX_06;
          }
          if (cStack_10219 != '\0') {
            iStack_100d8 = iVar21;
          }
          iVar21 = iStack_10228 + 0xbc8;
          if (*(char *)(iStack_10228 + 0xcd1) == '\0') {
LAB_0069aea6:
            cStack_10219 = '\0';
          }
          else {
            puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
            uStack_10220 = uStack_10220 | 0x10;
            if (0xf < (uint)puVar13[5]) {
              puVar13 = (undefined4 *)*puVar13;
            }
            iVar14 = FUN_0040bcd0(puVar13);
            cStack_10219 = '\x01';
            iVar7 = extraout_ECX_07;
            if (iVar14 == 0) goto LAB_0069aea6;
          }
          if (((uStack_10220 & 0x10) != 0) &&
             (uStack_10220 = uStack_10220 & 0xffffffef, 0xf < uStack_28)) {
            uVar6 = uStack_28 + 1;
            pppppppiVar12 = (int *******)local_3c;
            if (0xfff < uVar6) {
              pppppppiVar12 = (int *******)local_3c[-1];
              uVar6 = uStack_28 + 0x24;
              if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
            }
            FUN_00aef15c(pppppppiVar12,uVar6);
            iVar7 = extraout_ECX_08;
          }
          if (cStack_10219 != '\0') {
            iStack_100d4 = iVar21;
          }
        }
        iVar21 = iStack_10228 + 0x100;
        if ((iStack_100e4 == 0) && (*(char *)(iStack_10228 + 0x209) != '\0')) {
          puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
          uStack_10220 = uStack_10220 | 0x20;
          if (0xf < (uint)puVar13[5]) {
            puVar13 = (undefined4 *)*puVar13;
          }
          iVar14 = FUN_0040bcd0(puVar13);
          cStack_10219 = '\x01';
          iVar7 = extraout_ECX_09;
          if (iVar14 == 0) goto LAB_0069af5a;
        }
        else {
LAB_0069af5a:
          cStack_10219 = '\0';
        }
        if (((uStack_10220 & 0x20) != 0) &&
           (uStack_10220 = uStack_10220 & 0xffffffdf, 0xf < uStack_28)) {
          uVar6 = uStack_28 + 1;
          pppppppiVar12 = (int *******)local_3c;
          if (0xfff < uVar6) {
            pppppppiVar12 = (int *******)local_3c[-1];
            uVar6 = uStack_28 + 0x24;
            if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
          }
          FUN_00aef15c(pppppppiVar12,uVar6);
          iVar7 = extraout_ECX_10;
        }
        if (cStack_10219 != '\0') {
          iStack_100e4 = iVar21;
        }
        iVar21 = iStack_10228 + 0x214;
        if ((iStack_100e0 == 0) && (*(char *)(iStack_10228 + 0x31d) != '\0')) {
          puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
          uStack_10220 = uStack_10220 | 0x40;
          if (0xf < (uint)puVar13[5]) {
            puVar13 = (undefined4 *)*puVar13;
          }
          iVar14 = FUN_0040bcd0(puVar13);
          cStack_10219 = '\x01';
          iVar7 = extraout_ECX_11;
          if (iVar14 == 0) goto LAB_0069b00e;
        }
        else {
LAB_0069b00e:
          cStack_10219 = '\0';
        }
        if ((uStack_10220 & 0x40) != 0) {
          uStack_10220 = uStack_10220 & 0xffffffbf;
          FUN_0040d040();
          iVar7 = extraout_ECX_12;
        }
        if (cStack_10219 != '\0') {
          iStack_100e0 = iVar21;
        }
        iVar21 = iStack_10228 + 0x328;
        if ((iStack_100dc == 0) && (*(char *)(iStack_10228 + 0x431) != '\0')) {
          puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
          uStack_10220 = uStack_10220 | 0x80;
          if (0xf < (uint)puVar13[5]) {
            puVar13 = (undefined4 *)*puVar13;
          }
          iVar14 = FUN_0040bcd0(puVar13);
          cStack_10219 = '\x01';
          iVar7 = extraout_ECX_13;
          if (iVar14 == 0) goto LAB_0069b099;
        }
        else {
LAB_0069b099:
          cStack_10219 = '\0';
        }
        if ((char)uStack_10220 < '\0') {
          uStack_10220 = uStack_10220 & 0xffffff7f;
          FUN_0040d040();
          iVar7 = extraout_ECX_14;
        }
        if (cStack_10219 != '\0') {
          iStack_100dc = iVar21;
        }
        iVar21 = iStack_10228 + 0x43c;
        if ((iStack_100d8 == 0) && (*(char *)(iStack_10228 + 0x545) != '\0')) {
          puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
          uStack_10220 = uStack_10220 | 0x100;
          if (0xf < (uint)puVar13[5]) {
            puVar13 = (undefined4 *)*puVar13;
          }
          iVar14 = FUN_0040bcd0(puVar13);
          cStack_10219 = '\x01';
          iVar7 = extraout_ECX_15;
          if (iVar14 == 0) goto LAB_0069b126;
        }
        else {
LAB_0069b126:
          cStack_10219 = '\0';
        }
        if ((uStack_10220 & 0x100) != 0) {
          uStack_10220 = uStack_10220 & 0xfffffeff;
          FUN_0040d040();
          iVar7 = extraout_ECX_16;
        }
        if (cStack_10219 != '\0') {
          iStack_100d8 = iVar21;
        }
        iVar21 = iStack_10228 + 0xab4;
        if ((iStack_100d4 == 0) && (*(char *)(iStack_10228 + 0xbbd) != '\0')) {
          puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
          uStack_10220 = uStack_10220 | 0x200;
          if (0xf < (uint)puVar13[5]) {
            puVar13 = (undefined4 *)*puVar13;
          }
          iVar14 = FUN_0040bcd0(puVar13);
          cStack_10219 = '\x01';
          iVar7 = extraout_ECX_17;
          if (iVar14 == 0) goto LAB_0069b1b6;
        }
        else {
LAB_0069b1b6:
          cStack_10219 = '\0';
        }
        if ((uStack_10220 & 0x200) != 0) {
          uStack_10220 = uStack_10220 & 0xfffffdff;
          FUN_0040d040();
          iVar7 = extraout_ECX_18;
        }
        if (cStack_10219 != '\0') {
          iStack_100d4 = iVar21;
        }
        uStack_100e8 = 0;
        if (iStack_100e4 != 0) {
          puVar13 = (undefined4 *)FUN_00694de0(&local_3c,iVar7);
          iVar7 = iStack_100e4;
          local_14 = CONCAT31(local_14._1_3_,8);
          if (0xf < (uint)puVar13[5]) {
            puVar13 = (undefined4 *)*puVar13;
          }
          cVar5 = FUN_0040a5d0(puVar13,1);
          if (((cVar5 != '\0') && (*(int *)(iVar7 + 0x34) != 0)) &&
             (FUN_00408e00(), *(int *)(iVar7 + 0x34) != 0)) {
            *(undefined1 *)(iVar7 + 0x44) = 0;
          }
          local_14._0_1_ = 4;
          FUN_0040d040();
          piVar8 = (int *)FUN_0040b430("Background");
          if (piVar8 != (int *)0x0) {
            if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
              uVar16 = 0xffffffff;
            }
            else {
              uVar16 = *(undefined4 *)*piVar8;
            }
            iVar7 = FUN_0040a220(uVar16);
            if ((iVar7 != 0) && (*(char *)(iVar7 + 0x2c) != '\0')) {
              uStack_100e8 = 1;
            }
          }
        }
        if (*(int *)(iVar19 + 0xc) == *(int *)(iVar19 + 0x10)) {
          FUN_0069e8c0(*(int *)(iVar19 + 0xc),aiStack_10218);
          iVar19 = iStack_1022c;
        }
        else {
          FUN_0069e6c0();
          *(int *)(iVar19 + 0xc) = *(int *)(iVar19 + 0xc) + 0x148;
          iVar19 = iStack_1022c;
        }
      }
      if (aiStack_10218[0] == 9) {
        iVar7 = *(int *)(iVar19 + 0x30);
        piVar8 = (int *)(iVar19 + 0x2c);
        iVar19 = *piVar8;
        if (iVar19 != iVar7) {
          do {
            FUN_0040d040();
            iVar19 = iVar19 + 0x18;
          } while (iVar19 != iVar7);
          iVar19 = *(int *)(iStack_1022c + 0x2c);
          piVar8 = (int *)(iStack_1022c + 0x2c);
        }
        piVar8[1] = iVar19;
        if ((uint)((piVar8[2] - *piVar8) / 0x18) < 0x80) {
          FUN_0069da00(piVar8[2] - *piVar8);
        }
        pcVar24 = "hair";
        do {
          pcVar17 = pcVar24;
          pcVar24 = pcVar17 + 1;
        } while (*pcVar24 != '\0');
        for (puStack_10224 = *(undefined4 **)(uStack_10238 + 0x18);
            puStack_10224 != (undefined4 *)0x0; puStack_10224 = (undefined4 *)puStack_10224[0xb]) {
          pcVar24 = (char *)*puStack_10224;
          if (pcVar24 == (char *)0x0) {
            pcVar15 = (char *)0x0;
            pcVar24 = &DAT_00c71640;
          }
          else {
            pcVar15 = (char *)puStack_10224[2];
          }
          if (pcVar15 == pcVar17 + -0xb66fe3) {
            pcVar15 = pcVar15 + (int)pcVar24;
            if (pcVar15 <= pcVar24) goto joined_r0x0069b3e5;
            iVar19 = (int)&DAT_00b66fe4 - (int)pcVar24;
            while (*pcVar24 == pcVar24[iVar19]) {
              pcVar24 = pcVar24 + 1;
              if (pcVar15 <= pcVar24) goto joined_r0x0069b3e5;
            }
          }
        }
        puStack_10224 = (undefined4 *)0x0;
joined_r0x0069b3e5:
        do {
          if (puStack_10224 == (undefined4 *)0x0) break;
          pcVar24 = "gfx";
          do {
            pcVar17 = pcVar24;
            pcVar24 = pcVar17 + 1;
          } while (*pcVar24 != '\0');
          piStack_10234 = (int *)(pcVar17 + -0xb66feb);
          for (puVar13 = (undefined4 *)puStack_10224[8]; puVar13 != (undefined4 *)0x0;
              puVar13 = (undefined4 *)puVar13[6]) {
            pcVar24 = (char *)*puVar13;
            if (pcVar24 == (char *)0x0) {
              piVar8 = (int *)0x0;
              pcVar24 = &DAT_00c71640;
            }
            else {
              piVar8 = (int *)puVar13[2];
            }
            if (piVar8 == piStack_10234) {
              pcVar17 = pcVar24 + (int)piVar8;
              if (pcVar17 <= pcVar24) goto LAB_0069b451;
              iVar19 = (int)&DAT_00b66fec - (int)pcVar24;
              while (*pcVar24 == pcVar24[iVar19]) {
                pcVar24 = pcVar24 + 1;
                if (pcVar17 <= pcVar24) goto LAB_0069b451;
              }
            }
          }
          puVar13 = (undefined4 *)0x0;
LAB_0069b451:
          pcVar24 = &DAT_00c71640;
          if ((char *)puVar13[1] != (char *)0x0) {
            pcVar24 = (char *)puVar13[1];
          }
          pcVar17 = pcVar24;
          do {
            cVar5 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar5 != '\0');
          uVar6 = (int)pcVar17 - (int)(pcVar24 + 1);
          if (0x7fffffffU - local_5c < uVar6) {
LAB_0069b79c:
            FUN_0040ccc0();
            pcVar2 = (code *)swi(3);
            uVar16 = (*pcVar2)();
            return uVar16;
          }
          pppppppuVar10 = local_6c;
          if (0xf < local_58) {
            pppppppuVar10 = (undefined4 *******)local_6c[0];
          }
          FUN_00421680(piStack_10234,uVar6,pppppppuVar10,local_5c,pcVar24,uVar6);
          uStack_10220 = uStack_10220 | 0x8000;
          local_14 = CONCAT31(local_14._1_3_,9);
          if (*(int *)(iStack_1022c + 0x30) == *(int *)(iStack_1022c + 0x34)) {
            FUN_0042f2f0(*(int *)(iStack_1022c + 0x30),&local_3c);
          }
          else {
            FUN_0042f2b0();
            *(int *)(extraout_ECX_19 + 4) = *(int *)(extraout_ECX_19 + 4) + 0x18;
          }
          local_14._0_1_ = 4;
          FUN_0040d040();
          puStack_10224 = (undefined4 *)puStack_10224[0xb];
        } while( true );
      }
      local_14._0_1_ = 3;
      FUN_0040d040();
      FUN_0040d040();
      FID_conflict__Tidy();
      FUN_0040d040();
      if (0xf < uStack_10188) {
        uVar6 = uStack_10188 + 1;
        pppppppiVar12 = (int *******)ppppppiStack_1019c;
        if (0xfff < uVar6) {
          pppppppiVar12 = (int *******)ppppppiStack_1019c[-1];
          uVar6 = uStack_10188 + 0x24;
          if (0x1f < (uint)((int)ppppppiStack_1019c + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
        }
        FUN_00aef15c(pppppppiVar12,uVar6);
      }
      iStack_1018c = 0;
      uStack_10188 = 0xf;
      ppppppiStack_1019c = (int ******)((uint)ppppppiStack_1019c & 0xffffff00);
      FUN_0040d040();
      if (0xf < uStack_101b8) {
        uVar6 = uStack_101b8 + 1;
        pppppppiVar12 = (int *******)ppppppiStack_101cc;
        if (0xfff < uVar6) {
          pppppppiVar12 = (int *******)ppppppiStack_101cc[-1];
          uVar6 = uStack_101b8 + 0x24;
          if (0x1f < (uint)((int)ppppppiStack_101cc + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
        }
        FUN_00aef15c(pppppppiVar12,uVar6);
      }
      iStack_101bc = 0;
      uStack_101b8 = 0xf;
      ppppppiStack_101cc = (int ******)((uint)ppppppiStack_101cc & 0xffffff00);
      if (0xf < uStack_101d0) {
        uVar6 = uStack_101d0 + 1;
        pppppppiVar12 = (int *******)ppppppiStack_101e4;
        if (0xfff < uVar6) {
          pppppppiVar12 = (int *******)ppppppiStack_101e4[-1];
          uVar6 = uStack_101d0 + 0x24;
          if (0x1f < (uint)((int)ppppppiStack_101e4 + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
        }
        FUN_00aef15c(pppppppiVar12,uVar6);
      }
      iStack_101d4 = 0;
      uStack_101d0 = 0xf;
      ppppppiStack_101e4 = (int ******)((uint)ppppppiStack_101e4 & 0xffffff00);
      if (0xf < uStack_101e8) {
        uVar6 = uStack_101e8 + 1;
        pppppppiVar12 = (int *******)ppppppiStack_101fc;
        if (0xfff < uVar6) {
          pppppppiVar12 = (int *******)ppppppiStack_101fc[-1];
          uVar6 = uStack_101e8 + 0x24;
          if (0x1f < (uint)((int)ppppppiStack_101fc + (-4 - (int)pppppppiVar12))) goto LAB_0069b73d;
        }
        FUN_00aef15c(pppppppiVar12,uVar6);
      }
      iStack_101ec = 0;
      uStack_101e8 = 0xf;
      ppppppiStack_101fc = (int ******)((uint)ppppppiStack_101fc & 0xffffff00);
      FUN_0040d040();
    }
    local_14._0_1_ = 2;
    if (0xf < local_70) {
      uVar6 = local_70 + 1;
      pppppppuVar10 = (undefined4 *******)local_84[0];
      if (0xfff < uVar6) {
        pppppppuVar10 = (undefined4 *******)local_84[0][-1];
        uVar6 = local_70 + 0x24;
        if (0x1f < (uint)((int)local_84[0] + (-4 - (int)pppppppuVar10))) goto LAB_0069b73d;
      }
      FUN_00aef15c(pppppppuVar10,uVar6);
    }
    local_14._0_1_ = 1;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      pppppppuVar10 = (undefined4 *******)local_54[0];
      if (0xfff < uVar6) {
        pppppppuVar10 = (undefined4 *******)local_54[0][-1];
        uVar6 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppppuVar10))) goto LAB_0069b73d;
      }
      FUN_00aef15c(pppppppuVar10,uVar6);
    }
    local_14._0_1_ = 0;
    if (0xf < local_58) {
      uVar6 = local_58 + 1;
      pppppppuVar10 = (undefined4 *******)local_6c[0];
      if (0xfff < uVar6) {
        pppppppuVar10 = (undefined4 *******)local_6c[0][-1];
        uVar6 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppppuVar10))) {
LAB_0069b73d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar10,uVar6);
    }
    local_14 = 10;
    FUN_00414730();
    local_14 = 0xb;
    FUN_00a648b0(0,0);
    uVar16 = 1;
  }
  ExceptionList = local_1c;
  return uVar16;
}

