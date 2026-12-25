/* Static decompiler output; not original source. Address 0x00698e80 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00698e80(char *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 *******pppppppuVar14;
  undefined4 uVar15;
  undefined4 in_ECX;
  byte *pbVar16;
  undefined4 extraout_ECX;
  int iVar17;
  uint *puVar18;
  char *pcVar19;
  bool bVar20;
  double dVar21;
  char *pcVar22;
  char *pcVar23;
  int iStack_1015c;
  int iStack_10158;
  undefined4 *puStack_1013c;
  int local_f0;
  undefined4 local_e0;
  uint uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_9c;
  uint local_98;
  int local_94;
  undefined4 local_84;
  uint uStack_80;
  int local_7c;
  undefined4 local_6c;
  uint uStack_68;
  float local_64;
  float local_60;
  undefined4 *******local_54 [4];
  int local_44;
  uint local_40;
  undefined4 *******local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af9beb;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar7;
  piVar8 = (int *)FUN_00a178d0(param_1,0);
  if (piVar8 == (int *)0x0) {
    uVar15 = 0;
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 4))(uVar7);
    pcVar10 = (char *)FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(pcVar10,1,iVar9);
    pcVar10[iVar9] = '\0';
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar22 = (char *)0x698f55;
    pcVar19 = pcVar10;
    FUN_004155d0(pcVar10);
    iVar9 = FUN_00413c70("bosscolors",pcVar22,pcVar19);
    if (iVar9 == 0) {
      pcVar22 = "Could not find root node \'bosscolors\' in %s\n";
      pcVar19 = param_1;
      FUN_00a112c0(0x10,"Could not find root node \'bosscolors\' in %s\n",param_1);
    }
    iVar9 = FUN_00413bf0("version",pcVar22,pcVar19);
    pcVar19 = &DAT_00c71640;
    if (*(char **)(iVar9 + 4) != (char *)0x0) {
      pcVar19 = *(char **)(iVar9 + 4);
    }
    pcVar23 = (char *)0x698fad;
    pcVar22 = pcVar19;
    iVar9 = atoi(pcVar19);
    if ((iVar9 < 0) || (1 < iVar9)) {
      FUN_00a112c0(0x10,"Invalid version %s for %s\n",pcVar19,param_1);
      pcVar23 = pcVar19;
      pcVar22 = param_1;
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 *******)0x0;
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 *******)0x0;
    local_14._0_1_ = 2;
    if (0 < iVar9) {
      iVar11 = FUN_00413bf0("anm2root",pcVar23,pcVar22);
      pcVar19 = &DAT_00c71640;
      if (*(char **)(iVar11 + 4) != (char *)0x0) {
        pcVar19 = *(char **)(iVar11 + 4);
      }
      pcVar22 = pcVar19;
      do {
        cVar1 = *pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (cVar1 != '\0');
      iVar11 = (int)pcVar22 - (int)(pcVar19 + 1);
      FUN_0040ccd0(pcVar19,iVar11);
      iVar11 = FUN_00413bf0("portraitroot",pcVar19,iVar11);
      pcVar23 = &DAT_00c71640;
      if (*(char **)(iVar11 + 4) != (char *)0x0) {
        pcVar23 = *(char **)(iVar11 + 4);
      }
      pcVar22 = pcVar23;
      do {
        cVar1 = *pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (cVar1 != '\0');
      pcVar22 = pcVar22 + -(int)(pcVar23 + 1);
      FUN_0040ccd0(pcVar23,pcVar22);
    }
    for (iVar11 = FUN_00413c70(&DAT_00b66bc8,pcVar23,pcVar22); iVar11 != 0;
        iVar11 = *(int *)(iVar11 + 0x2c)) {
      for (puVar3 = *(undefined4 **)(iVar11 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar4 = (byte *)*puVar3;
        pbVar16 = &DAT_00b1bff0;
        pbVar12 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar12 = pbVar4;
        }
        do {
          bVar2 = *pbVar12;
          bVar20 = bVar2 < *pbVar16;
          if (bVar2 != *pbVar16) {
LAB_006990e1:
            uVar7 = -(uint)bVar20 | 1;
            goto LAB_006990e6;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar12[1];
          bVar20 = bVar2 < pbVar16[1];
          if (bVar2 != pbVar16[1]) goto LAB_006990e1;
          pbVar12 = pbVar12 + 2;
          pbVar16 = pbVar16 + 2;
        } while (bVar2 != 0);
        uVar7 = 0;
LAB_006990e6:
        if (uVar7 == 0) {
          pcVar19 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar19 = (char *)puVar3[1];
          }
          iStack_1015c = atoi(pcVar19);
        }
        else {
          pcVar19 = "variant";
          pbVar12 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar12 = pbVar4;
          }
          do {
            bVar2 = *pbVar12;
            bVar20 = bVar2 < (byte)*pcVar19;
            if (bVar2 != *pcVar19) {
LAB_00699135:
              uVar7 = -(uint)bVar20 | 1;
              goto LAB_0069913a;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar12[1];
            bVar20 = bVar2 < (byte)pcVar19[1];
            if (bVar2 != pcVar19[1]) goto LAB_00699135;
            pbVar12 = pbVar12 + 2;
            pcVar19 = pcVar19 + 2;
          } while (bVar2 != 0);
          uVar7 = 0;
LAB_0069913a:
          if (uVar7 == 0) {
            pcVar19 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar19 = (char *)puVar3[1];
            }
            iStack_10158 = atoi(pcVar19);
          }
        }
        if (puVar3[4] == 0) break;
      }
      iVar13 = FUN_00694fb0(iStack_1015c,iStack_10158,0);
      if ((iVar13 != 0) && (*(int *)(iVar13 + 4) == iStack_10158)) {
        FUN_0069f4e0(extraout_ECX);
        *(undefined4 *)(iVar13 + 0x6c) = *(undefined4 *)(iVar13 + 0x68);
        pcVar19 = "color";
        do {
          pcVar22 = pcVar19;
          pcVar19 = pcVar22 + 1;
        } while (*pcVar19 != '\0');
        for (puStack_1013c = *(undefined4 **)(iVar11 + 0x18); puStack_1013c != (undefined4 *)0x0;
            puStack_1013c = (undefined4 *)puStack_1013c[0xb]) {
          pcVar19 = (char *)*puStack_1013c;
          if (pcVar19 == (char *)0x0) {
            pcVar23 = (char *)0x0;
            pcVar19 = &DAT_00c71640;
          }
          else {
            pcVar23 = (char *)puStack_1013c[2];
          }
          if (pcVar23 == pcVar22 + -0xb66e47) {
            pcVar23 = pcVar19 + (int)pcVar23;
            if (pcVar23 <= pcVar19) goto joined_r0x00699235;
            iVar17 = (int)"color" - (int)pcVar19;
            while (*pcVar19 == pcVar19[iVar17]) {
              pcVar19 = pcVar19 + 1;
              if (pcVar23 <= pcVar19) goto joined_r0x00699235;
            }
          }
        }
        puStack_1013c = (undefined4 *)0x0;
joined_r0x00699235:
        do {
          if (puStack_1013c == (undefined4 *)0x0) goto LAB_006997a8;
          local_d8 = 0x3f800000;
          uStack_d4 = 0x3f800000;
          uStack_d0 = 0x3f800000;
          uStack_cc = 0x3f800000;
          local_c8 = 0;
          uStack_c4 = 0;
          uStack_c0 = 0;
          uStack_bc = 0;
          local_b8 = 0;
          uStack_b4 = 0;
          local_b0 = 0;
          local_9c = 0;
          local_98 = 0xf;
          local_ac = 0;
          local_84 = 0;
          uStack_80 = 0xf;
          local_94 = 0;
          local_6c = 0;
          uStack_68 = 0xf;
          local_7c = 0;
          local_64 = 1.0;
          local_60 = 1.0;
          local_14._0_1_ = 3;
          for (puVar3 = (undefined4 *)puStack_1013c[8]; puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[6]) {
            pbVar4 = (byte *)*puVar3;
            pbVar16 = &DAT_00b66e50;
            pbVar12 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar12 = pbVar4;
            }
            do {
              bVar2 = *pbVar12;
              bVar20 = bVar2 < *pbVar16;
              if (bVar2 != *pbVar16) {
LAB_00699322:
                uVar7 = -(uint)bVar20 | 1;
                goto LAB_00699327;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar12[1];
              bVar20 = bVar2 < pbVar16[1];
              if (bVar2 != pbVar16[1]) goto LAB_00699322;
              pbVar12 = pbVar12 + 2;
              pbVar16 = pbVar16 + 2;
            } while (bVar2 != 0);
            uVar7 = 0;
LAB_00699327:
            if (uVar7 == 0) {
              pcVar19 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar19 = (char *)puVar3[1];
              }
              iVar17 = atoi(pcVar19);
              if (iVar17 - 1U < 0x17) {
                iVar17 = iVar17 * 0x2c;
                if (&local_d8 != (undefined4 *)(&DAT_00c3508c + iVar17)) {
                  local_d8 = *(undefined4 *)(&DAT_00c3508c + iVar17);
                  uStack_d4 = *(undefined4 *)(iVar17 + 0xc35090);
                  uStack_d0 = *(undefined4 *)(iVar17 + 0xc35094);
                  uStack_cc = *(undefined4 *)(&DAT_00c35098 + iVar17);
                  local_c8 = *(undefined4 *)(&DAT_00c3509c + iVar17);
                  uStack_c4 = *(undefined4 *)(&DAT_00c350a0 + iVar17);
                  uStack_c0 = *(undefined4 *)(iVar17 + 0xc350a4);
                  uStack_bc = *(undefined4 *)(iVar17 + 0xc350a8);
                  local_b8 = *(undefined4 *)(&DAT_00c350ac + iVar17);
                  uStack_b4 = *(undefined4 *)(iVar17 + 0xc350b0);
                  local_b0 = *(undefined4 *)(&DAT_00c350b4 + iVar17);
                }
              }
            }
            else {
              pcVar19 = "suffix";
              pbVar12 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar12 = pbVar4;
              }
              do {
                bVar2 = *pbVar12;
                bVar20 = bVar2 < (byte)*pcVar19;
                if (bVar2 != *pcVar19) {
LAB_006993c4:
                  uVar7 = -(uint)bVar20 | 1;
                  goto LAB_006993c9;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar12[1];
                bVar20 = bVar2 < (byte)pcVar19[1];
                if (bVar2 != pcVar19[1]) goto LAB_006993c4;
                pbVar12 = pbVar12 + 2;
                pcVar19 = pcVar19 + 2;
              } while (bVar2 != 0);
              uVar7 = 0;
LAB_006993c9:
              if (uVar7 == 0) {
                pcVar19 = &DAT_00c71640;
                if ((char *)puVar3[1] != (char *)0x0) {
                  pcVar19 = (char *)puVar3[1];
                }
                pcVar22 = pcVar19;
                do {
                  cVar1 = *pcVar22;
                  pcVar22 = pcVar22 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar19,(int)pcVar22 - (int)(pcVar19 + 1));
              }
              else {
                pbVar16 = &DAT_00b66cc8;
                pbVar12 = &DAT_00c71640;
                if (pbVar4 != (byte *)0x0) {
                  pbVar12 = pbVar4;
                }
                do {
                  bVar2 = *pbVar12;
                  bVar20 = bVar2 < *pbVar16;
                  if (bVar2 != *pbVar16) {
LAB_00699430:
                    uVar7 = -(uint)bVar20 | 1;
                    goto LAB_00699435;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar12[1];
                  bVar20 = bVar2 < pbVar16[1];
                  if (bVar2 != pbVar16[1]) goto LAB_00699430;
                  pbVar16 = pbVar16 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar2 != 0);
                uVar7 = 0;
LAB_00699435:
                if ((uVar7 == 0) && (0 < iVar9)) {
                  pcVar19 = &DAT_00c71640;
                  if ((char *)puVar3[1] != (char *)0x0) {
                    pcVar19 = (char *)puVar3[1];
                  }
                  pcVar22 = pcVar19;
                  do {
                    cVar1 = *pcVar22;
                    pcVar22 = pcVar22 + 1;
                  } while (cVar1 != '\0');
                  uVar7 = (int)pcVar22 - (int)(pcVar19 + 1);
                  if (0x7fffffffU - local_44 < uVar7) {
LAB_00699898:
                    FUN_0040ccc0();
                    pcVar6 = (code *)swi(3);
                    uVar15 = (*pcVar6)();
                    return uVar15;
                  }
                  pppppppuVar14 = local_54;
                  if (0xf < local_40) {
                    pppppppuVar14 = local_54[0];
                  }
                  FUN_00421680(in_ECX,uVar7,pppppppuVar14,local_44,pcVar19,uVar7);
                  if (0xf < uStack_80) {
                    uVar7 = uStack_80 + 1;
                    iVar17 = local_94;
                    if (0xfff < uVar7) {
                      iVar17 = *(int *)(local_94 + -4);
                      uVar7 = uStack_80 + 0x24;
                      if (0x1f < (local_94 - iVar17) - 4U) goto LAB_00699821;
                    }
                    FUN_00aef15c(iVar17,uVar7);
                  }
                  local_94 = local_f0;
                  local_84 = local_e0;
                  uStack_80 = uStack_dc;
                }
                else {
                  pcVar19 = "portrait";
                  pbVar12 = &DAT_00c71640;
                  if (pbVar4 != (byte *)0x0) {
                    pbVar12 = pbVar4;
                  }
                  do {
                    bVar2 = *pbVar12;
                    bVar20 = bVar2 < (byte)*pcVar19;
                    if (bVar2 != *pcVar19) {
LAB_00699530:
                      uVar7 = -(uint)bVar20 | 1;
                      goto LAB_00699535;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar12[1];
                    bVar20 = bVar2 < (byte)pcVar19[1];
                    if (bVar2 != pcVar19[1]) goto LAB_00699530;
                    pcVar19 = pcVar19 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar2 != 0);
                  uVar7 = 0;
LAB_00699535:
                  if ((uVar7 == 0) && (0 < iVar9)) {
                    pcVar19 = &DAT_00c71640;
                    if ((char *)puVar3[1] != (char *)0x0) {
                      pcVar19 = (char *)puVar3[1];
                    }
                    pcVar22 = pcVar19;
                    do {
                      cVar1 = *pcVar22;
                      pcVar22 = pcVar22 + 1;
                    } while (cVar1 != '\0');
                    uVar7 = (int)pcVar22 - (int)(pcVar19 + 1);
                    if (0x7fffffffU - local_2c < uVar7) goto LAB_00699898;
                    pppppppuVar14 = local_3c;
                    if (0xf < local_28) {
                      pppppppuVar14 = local_3c[0];
                    }
                    FUN_00421680(in_ECX,uVar7,pppppppuVar14,local_2c,pcVar19,uVar7);
                    if (0xf < uStack_68) {
                      uVar7 = uStack_68 + 1;
                      iVar17 = local_7c;
                      if (0xfff < uVar7) {
                        iVar17 = *(int *)(local_7c + -4);
                        uVar7 = uStack_68 + 0x24;
                        if (0x1f < (local_7c - iVar17) - 4U) goto LAB_00699821;
                      }
                      FUN_00aef15c(iVar17,uVar7);
                    }
                    local_7c = local_f0;
                    local_6c = local_e0;
                    uStack_68 = uStack_dc;
                  }
                  else {
                    pcVar19 = "scale";
                    pbVar12 = &DAT_00c71640;
                    if (pbVar4 != (byte *)0x0) {
                      pbVar12 = pbVar4;
                    }
                    do {
                      bVar2 = *pbVar12;
                      bVar20 = bVar2 < (byte)*pcVar19;
                      if (bVar2 != *pcVar19) {
LAB_00699625:
                        uVar7 = -(uint)bVar20 | 1;
                        goto LAB_0069962a;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar12[1];
                      bVar20 = bVar2 < (byte)pcVar19[1];
                      if (bVar2 != pcVar19[1]) goto LAB_00699625;
                      pbVar12 = pbVar12 + 2;
                      pcVar19 = pcVar19 + 2;
                    } while (bVar2 != 0);
                    uVar7 = 0;
LAB_0069962a:
                    if (uVar7 == 0) {
                      pcVar19 = &DAT_00c71640;
                      if ((char *)puVar3[1] != (char *)0x0) {
                        pcVar19 = (char *)puVar3[1];
                      }
                      dVar21 = atof(pcVar19);
                      local_64 = (float)dVar21;
                    }
                    else {
                      pbVar16 = &DAT_00b66f08;
                      pbVar12 = &DAT_00c71640;
                      if (pbVar4 != (byte *)0x0) {
                        pbVar12 = pbVar4;
                      }
                      do {
                        bVar2 = *pbVar12;
                        bVar20 = bVar2 < *pbVar16;
                        if (bVar2 != *pbVar16) {
LAB_00699676:
                          uVar7 = -(uint)bVar20 | 1;
                          goto LAB_0069967b;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = pbVar12[1];
                        bVar20 = bVar2 < pbVar16[1];
                        if (bVar2 != pbVar16[1]) goto LAB_00699676;
                        pbVar12 = pbVar12 + 2;
                        pbVar16 = pbVar16 + 2;
                      } while (bVar2 != 0);
                      uVar7 = 0;
LAB_0069967b:
                      if (uVar7 == 0) {
                        pcVar19 = &DAT_00c71640;
                        if ((char *)puVar3[1] != (char *)0x0) {
                          pcVar19 = (char *)puVar3[1];
                        }
                        dVar21 = atof(pcVar19);
                        local_60 = (float)dVar21;
                      }
                    }
                  }
                }
              }
            }
            if (puVar3[4] == 0) break;
          }
          if (*(int *)(iVar13 + 0x6c) == *(int *)(iVar13 + 0x70)) {
            FUN_0069f300(*(int *)(iVar13 + 0x6c),&local_d8);
          }
          else {
            FUN_0069f990(&local_d8);
            *(int *)(iVar13 + 0x6c) = *(int *)(iVar13 + 0x6c) + 0x7c;
          }
          local_14._0_1_ = 2;
          if (0xf < uStack_68) {
            uVar7 = uStack_68 + 1;
            iVar17 = local_7c;
            if (0xfff < uVar7) {
              iVar17 = *(int *)(local_7c + -4);
              uVar7 = uStack_68 + 0x24;
              if (0x1f < (local_7c - iVar17) - 4U) goto LAB_00699821;
            }
            FUN_00aef15c(iVar17,uVar7);
          }
          if (0xf < uStack_80) {
            uVar7 = uStack_80 + 1;
            iVar17 = local_94;
            if (0xfff < uVar7) {
              iVar17 = *(int *)(local_94 + -4);
              uVar7 = uStack_80 + 0x24;
              if (0x1f < (local_94 - iVar17) - 4U) goto LAB_00699821;
            }
            FUN_00aef15c(iVar17,uVar7);
          }
          if (0xf < local_98) {
            uVar7 = local_98 + 1;
            iVar17 = local_ac;
            if (0xfff < uVar7) {
              iVar17 = *(int *)(local_ac + -4);
              uVar7 = local_98 + 0x24;
              if (0x1f < (local_ac - iVar17) - 4U) goto LAB_00699821;
            }
            FUN_00aef15c(iVar17,uVar7);
          }
          puStack_1013c = (undefined4 *)puStack_1013c[0xb];
        } while( true );
      }
      FUN_00a112c0(1,"Cannot patch boss colors for Entity %d.%d\n",iStack_1015c,iStack_10158);
LAB_006997a8:
    }
    local_14._0_1_ = 1;
    if (0xf < local_28) {
      uVar7 = local_28 + 1;
      pppppppuVar14 = local_3c[0];
      if (0xfff < uVar7) {
        pppppppuVar14 = (undefined4 *******)local_3c[0][-1];
        uVar7 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppppuVar14))) goto LAB_00699821;
      }
      FUN_00aef15c(pppppppuVar14,uVar7);
    }
    local_14._0_1_ = 0;
    if (0xf < local_40) {
      uVar7 = local_40 + 1;
      pppppppuVar14 = local_54[0];
      if (0xfff < uVar7) {
        pppppppuVar14 = (undefined4 *******)local_54[0][-1];
        uVar7 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppppuVar14))) {
LAB_00699821:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar14,uVar7);
    }
    local_14 = 4;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar18 = &DAT_00c7f618;
    }
    else {
      puVar18 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (pcVar10 != (char *)0x0) {
      uVar5 = *(uint *)(pcVar10 + -4);
      uVar7 = *puVar18;
      *puVar18 = *puVar18 - uVar5;
      puVar18[1] = puVar18[1] - (uint)(uVar7 < uVar5);
      free(pcVar10 + -4);
    }
    uVar15 = 1;
  }
  ExceptionList = local_1c;
  return uVar15;
}

