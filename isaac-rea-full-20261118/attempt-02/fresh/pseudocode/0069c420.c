/* Static decompiler output; not original source. Address 0x0069c420 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0069d08a) */
/* WARNING: Removing unreachable block (ram,0x0069d098) */
/* WARNING: Removing unreachable block (ram,0x0069d0a8) */

undefined4 FUN_0069c420(int param_1)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  code *pcVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int ******ppppppiVar14;
  undefined4 ******ppppppuVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  char *pcVar19;
  byte *pbVar20;
  uint uVar21;
  uint *puVar22;
  bool bVar23;
  double dVar24;
  char *pcVar25;
  int iStack_10148;
  uint *puStack_10144;
  uint *puStack_10140;
  undefined4 *puStack_1013c;
  int iStack_10138;
  int *****apppppiStack_10134 [4];
  undefined4 uStack_10124;
  uint uStack_10120;
  int *****apppppiStack_1011c [4];
  undefined4 uStack_1010c;
  uint uStack_10108;
  int *****apppppiStack_10104 [4];
  undefined4 uStack_100f4;
  uint uStack_100f0;
  float fStack_100ec;
  float fStack_100e8;
  int iStack_100e4;
  uint *puStack_100e0;
  uint *puStack_100dc;
  int iStack_100d8;
  int *****local_70;
  undefined4 local_60;
  uint uStack_5c;
  int local_58;
  int *****local_54 [4];
  undefined4 local_44;
  uint uStack_40;
  undefined4 *****local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af9d73;
  local_1c = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iStack_10148 = param_1;
  local_24 = uVar9;
  piVar10 = (int *)FUN_00a178d0(param_1,0);
  if (piVar10 == (int *)0x0) {
    uVar18 = 0;
  }
  else {
    iVar11 = (**(code **)(*piVar10 + 4))(uVar9);
    iVar12 = FUN_00a0f4e0();
    (**(code **)(*piVar10 + 0x14))(iVar12,1,iVar11);
    *(undefined1 *)(iVar12 + iVar11) = 0;
    (**(code **)*piVar10)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar25 = (char *)0x69c4f5;
    iVar11 = iVar12;
    FUN_004155d0(iVar12);
    puStack_1013c = (undefined4 *)FUN_00413c70("bosses",pcVar25,iVar11);
    if (puStack_1013c == (undefined4 *)0x0) {
      pcVar25 = "Could not find root node \'bosses\' in %s\n";
      iVar11 = iStack_10148;
      FUN_00a112c0(0x10,"Could not find root node \'bosses\' in %s\n",iStack_10148);
    }
    iVar11 = FUN_00413bf0(&DAT_00b66f40,pcVar25,iVar11);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 ******)0x0;
    pcVar25 = &DAT_00c71640;
    if (*(char **)(iVar11 + 4) != (char *)0x0) {
      pcVar25 = *(char **)(iVar11 + 4);
    }
    pcVar19 = pcVar25;
    do {
      cVar2 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar2 != '\0');
    iVar11 = (int)pcVar19 - (int)(pcVar25 + 1);
    FUN_0040ccd0(pcVar25,iVar11);
    local_14._0_1_ = 1;
    iVar11 = FUN_00413bf0(&DAT_00b1bff4,pcVar25,iVar11);
    pcVar25 = &DAT_00c71640;
    if (*(char **)(iVar11 + 4) != (char *)0x0) {
      pcVar25 = *(char **)(iVar11 + 4);
    }
    pcVar19 = pcVar25;
    do {
      cVar2 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar2 != '\0');
    FUN_0040ccd0(pcVar25,(int)pcVar19 - (int)(pcVar25 + 1));
    puStack_10144 = puStack_10140 + 8;
    local_14._0_1_ = 2;
    uVar9 = (int)(puStack_10140[9] - *puStack_10144) / 100;
    if (uVar9 < 0x69) {
      if (uVar9 < 0x68) {
        if ((uint)((int)(puStack_10140[10] - *puStack_10144) / 100) < 0x68) {
          FUN_006a0150(puStack_10140[10] - *puStack_10144,&iStack_10148);
        }
        else {
          uVar9 = FUN_0069fa70(puStack_10140[9],0x68 - uVar9,iStack_10148);
          puStack_10144[1] = uVar9;
        }
      }
    }
    else {
      uVar9 = *puStack_10144;
      FUN_0069f520(puStack_10144);
      puStack_10144[1] = uVar9 + 0x28a0;
    }
    for (iStack_10148 = puStack_1013c[6]; iStack_10148 != 0;
        iStack_10148 = *(int *)(iStack_10148 + 0x2c)) {
      uStack_10124 = 0;
      uStack_10120 = 0xf;
      apppppiStack_10134[0] = (int *****)0x0;
      uStack_1010c = 0;
      uStack_10108 = 0xf;
      apppppiStack_1011c[0] = (int *****)0x0;
      uStack_100f4 = 0;
      uStack_100f0 = 0xf;
      apppppiStack_10104[0] = (int *****)0x0;
      fStack_100e8 = 0.0;
      fStack_100ec = 0.0;
      puStack_10140 = (uint *)0x0;
      puStack_100e0 = (uint *)0x0;
      puStack_100dc = (uint *)0x0;
      iStack_100d8 = 0;
      local_14._0_1_ = 3;
      puVar4 = *(undefined4 **)(iStack_10148 + 0x20);
      iStack_100e4 = -1;
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[6]) {
        pbVar5 = (byte *)*puVar4;
        pbVar20 = &DAT_00b1bff0;
        pbVar13 = &DAT_00c71640;
        if (pbVar5 != (byte *)0x0) {
          pbVar13 = pbVar5;
        }
        do {
          bVar3 = *pbVar13;
          bVar23 = bVar3 < *pbVar20;
          if (bVar3 != *pbVar20) {
LAB_0069c761:
            uVar9 = -(uint)bVar23 | 1;
            goto LAB_0069c766;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar13[1];
          bVar23 = bVar3 < pbVar20[1];
          if (bVar3 != pbVar20[1]) goto LAB_0069c761;
          pbVar13 = pbVar13 + 2;
          pbVar20 = pbVar20 + 2;
        } while (bVar3 != 0);
        uVar9 = 0;
LAB_0069c766:
        if (uVar9 == 0) {
          pcVar25 = &DAT_00c71640;
          if ((char *)puVar4[1] != (char *)0x0) {
            pcVar25 = (char *)puVar4[1];
          }
          iStack_10138 = atoi(pcVar25);
        }
        else {
          pbVar20 = &DAT_00b1c13c;
          pbVar13 = &DAT_00c71640;
          if (pbVar5 != (byte *)0x0) {
            pbVar13 = pbVar5;
          }
          do {
            bVar3 = *pbVar13;
            bVar23 = bVar3 < *pbVar20;
            if (bVar3 != *pbVar20) {
LAB_0069c7b8:
              uVar9 = -(uint)bVar23 | 1;
              goto LAB_0069c7bd;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar13[1];
            bVar23 = bVar3 < pbVar20[1];
            if (bVar3 != pbVar20[1]) goto LAB_0069c7b8;
            pbVar13 = pbVar13 + 2;
            pbVar20 = pbVar20 + 2;
          } while (bVar3 != 0);
          uVar9 = 0;
LAB_0069c7bd:
          if (uVar9 == 0) {
            pcVar25 = &DAT_00c71640;
            if ((char *)puVar4[1] != (char *)0x0) {
              pcVar25 = (char *)puVar4[1];
            }
            pcVar19 = pcVar25;
            do {
              cVar2 = *pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar25,(int)pcVar19 - (int)(pcVar25 + 1));
          }
          else {
            pcVar25 = "nameimage";
            pbVar13 = &DAT_00c71640;
            if (pbVar5 != (byte *)0x0) {
              pbVar13 = pbVar5;
            }
            do {
              bVar3 = *pbVar13;
              bVar23 = bVar3 < (byte)*pcVar25;
              if (bVar3 != *pcVar25) {
LAB_0069c820:
                uVar9 = -(uint)bVar23 | 1;
                goto LAB_0069c825;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar13[1];
              bVar23 = bVar3 < (byte)pcVar25[1];
              if (bVar3 != pcVar25[1]) goto LAB_0069c820;
              pbVar13 = pbVar13 + 2;
              pcVar25 = pcVar25 + 2;
            } while (bVar3 != 0);
            uVar9 = 0;
LAB_0069c825:
            if (uVar9 == 0) {
              pcVar25 = &DAT_00c71640;
              if ((char *)puVar4[1] != (char *)0x0) {
                pcVar25 = (char *)puVar4[1];
              }
              pcVar19 = pcVar25;
              do {
                cVar2 = *pcVar19;
                pcVar19 = pcVar19 + 1;
              } while (cVar2 != '\0');
              uVar9 = (int)pcVar19 - (int)(pcVar25 + 1);
              if (0x7fffffffU - local_2c < uVar9) goto LAB_0069d13b;
              ppppppuVar15 = local_3c;
              if (0xf < local_28) {
                ppppppuVar15 = (undefined4 ******)local_3c[0];
              }
              FUN_00421680(iVar12,uVar9,ppppppuVar15,local_2c,pcVar25,uVar9);
              if (0xf < uStack_10108) {
                uVar9 = uStack_10108 + 1;
                ppppppiVar14 = (int ******)apppppiStack_1011c[0];
                if (0xfff < uVar9) {
                  ppppppiVar14 = (int ******)apppppiStack_1011c[0][-1];
                  uVar9 = uStack_10108 + 0x24;
                  if (0x1f < (uint)((int)apppppiStack_1011c[0] + (-4 - (int)ppppppiVar14)))
                  goto LAB_0069d0dc;
                }
                FUN_00aef15c(ppppppiVar14,uVar9);
              }
              apppppiStack_1011c[0] = local_70;
              uStack_1010c = local_60;
              uStack_10108 = uStack_5c;
            }
            else {
              pcVar25 = "portrait";
              pbVar13 = &DAT_00c71640;
              if (pbVar5 != (byte *)0x0) {
                pbVar13 = pbVar5;
              }
              do {
                bVar3 = *pbVar13;
                bVar23 = bVar3 < (byte)*pcVar25;
                if (bVar3 != *pcVar25) {
LAB_0069c908:
                  uVar9 = -(uint)bVar23 | 1;
                  goto LAB_0069c90d;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar13[1];
                bVar23 = bVar3 < (byte)pcVar25[1];
                if (bVar3 != pcVar25[1]) goto LAB_0069c908;
                pbVar13 = pbVar13 + 2;
                pcVar25 = pcVar25 + 2;
              } while (bVar3 != 0);
              uVar9 = 0;
LAB_0069c90d:
              if (uVar9 == 0) {
                pcVar25 = &DAT_00c71640;
                if ((char *)puVar4[1] != (char *)0x0) {
                  pcVar25 = (char *)puVar4[1];
                }
                pcVar19 = pcVar25;
                do {
                  cVar2 = *pcVar19;
                  pcVar19 = pcVar19 + 1;
                } while (cVar2 != '\0');
                uVar9 = (int)pcVar19 - (int)(pcVar25 + 1);
                if (0x7fffffffU - local_2c < uVar9) {
LAB_0069d13b:
                  FUN_0040ccc0();
                  pcVar7 = (code *)swi(3);
                  uVar18 = (*pcVar7)();
                  return uVar18;
                }
                ppppppuVar15 = local_3c;
                if (0xf < local_28) {
                  ppppppuVar15 = (undefined4 ******)local_3c[0];
                }
                FUN_00421680(iVar12,uVar9,ppppppuVar15,local_2c,pcVar25,uVar9);
                if (0xf < uStack_100f0) {
                  uVar9 = uStack_100f0 + 1;
                  ppppppiVar14 = (int ******)apppppiStack_10104[0];
                  if (0xfff < uVar9) {
                    ppppppiVar14 = (int ******)apppppiStack_10104[0][-1];
                    uVar9 = uStack_100f0 + 0x24;
                    if (0x1f < (uint)((int)apppppiStack_10104[0] + (-4 - (int)ppppppiVar14)))
                    goto LAB_0069d0dc;
                  }
                  FUN_00aef15c(ppppppiVar14,uVar9);
                }
                apppppiStack_10104[0] = local_70;
                uStack_100f4 = local_60;
                uStack_100f0 = uStack_5c;
              }
              else {
                pbVar20 = &DAT_00b670bc;
                pbVar13 = &DAT_00c71640;
                if (pbVar5 != (byte *)0x0) {
                  pbVar13 = pbVar5;
                }
                do {
                  bVar3 = *pbVar13;
                  bVar23 = bVar3 < *pbVar20;
                  if (bVar3 != *pbVar20) {
LAB_0069c9f0:
                    uVar9 = -(uint)bVar23 | 1;
                    goto LAB_0069c9f5;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar13[1];
                  bVar23 = bVar3 < pbVar20[1];
                  if (bVar3 != pbVar20[1]) goto LAB_0069c9f0;
                  pbVar13 = pbVar13 + 2;
                  pbVar20 = pbVar20 + 2;
                } while (bVar3 != 0);
                uVar9 = 0;
LAB_0069c9f5:
                if (uVar9 == 0) {
                  pcVar25 = &DAT_00c71640;
                  if ((char *)puVar4[1] != (char *)0x0) {
                    pcVar25 = (char *)puVar4[1];
                  }
                  dVar24 = atof(pcVar25);
                  puStack_10140 = (uint *)(float)dVar24;
                  fStack_100ec = 96.0 - (float)puStack_10140;
                }
                else {
                  pcVar25 = "pivotY";
                  pbVar13 = &DAT_00c71640;
                  if (pbVar5 != (byte *)0x0) {
                    pbVar13 = pbVar5;
                  }
                  do {
                    bVar3 = *pbVar13;
                    bVar23 = bVar3 < (byte)*pcVar25;
                    if (bVar3 != *pcVar25) {
LAB_0069ca60:
                      uVar9 = -(uint)bVar23 | 1;
                      goto LAB_0069ca65;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar13[1];
                    bVar23 = bVar3 < (byte)pcVar25[1];
                    if (bVar3 != pcVar25[1]) goto LAB_0069ca60;
                    pbVar13 = pbVar13 + 2;
                    pcVar25 = pcVar25 + 2;
                  } while (bVar3 != 0);
                  uVar9 = 0;
LAB_0069ca65:
                  if (uVar9 == 0) {
                    pcVar25 = &DAT_00c71640;
                    if ((char *)puVar4[1] != (char *)0x0) {
                      pcVar25 = (char *)puVar4[1];
                    }
                    dVar24 = atof(pcVar25);
                    puStack_10140 = (uint *)(float)dVar24;
                    fStack_100e8 = 132.0 - (float)puStack_10140;
                  }
                  else {
                    pcVar25 = "achievement";
                    pbVar13 = &DAT_00c71640;
                    if (pbVar5 != (byte *)0x0) {
                      pbVar13 = pbVar5;
                    }
                    do {
                      bVar3 = *pbVar13;
                      bVar23 = bVar3 < (byte)*pcVar25;
                      if (bVar3 != *pcVar25) {
LAB_0069cac6:
                        uVar9 = -(uint)bVar23 | 1;
                        goto LAB_0069cacb;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar13[1];
                      bVar23 = bVar3 < (byte)pcVar25[1];
                      if (bVar3 != pcVar25[1]) goto LAB_0069cac6;
                      pbVar13 = pbVar13 + 2;
                      pcVar25 = pcVar25 + 2;
                    } while (bVar3 != 0);
                    uVar9 = 0;
LAB_0069cacb:
                    if (uVar9 == 0) {
                      pcVar25 = &DAT_00c71640;
                      if ((char *)puVar4[1] != (char *)0x0) {
                        pcVar25 = (char *)puVar4[1];
                      }
                      iStack_100e4 = atoi(pcVar25);
                    }
                  }
                }
              }
            }
          }
        }
        if (puVar4[4] == 0) break;
      }
      puStack_10140 = puStack_100e0;
      if (iStack_10138 - 1U < 0x67) {
        piVar10 = (int *)(iStack_10138 * 100 + *puStack_10144);
        *piVar10 = iStack_10138;
        if ((int ******)(piVar10 + 1) != apppppiStack_10134) {
          ppppppiVar14 = apppppiStack_10134;
          if (0xf < uStack_10120) {
            ppppppiVar14 = (int ******)apppppiStack_10134[0];
          }
          FUN_0040ccd0(ppppppiVar14,uStack_10124);
        }
        if ((int ******)(piVar10 + 7) != apppppiStack_1011c) {
          ppppppiVar14 = apppppiStack_1011c;
          if (0xf < uStack_10108) {
            ppppppiVar14 = (int ******)apppppiStack_1011c[0];
          }
          puStack_10140 = puStack_100e0;
          FUN_0040ccd0(ppppppiVar14,uStack_1010c);
        }
        if ((int ******)(piVar10 + 0xd) != apppppiStack_10104) {
          ppppppiVar14 = apppppiStack_10104;
          if (0xf < uStack_100f0) {
            ppppppiVar14 = (int ******)apppppiStack_10104[0];
          }
          puStack_10140 = puStack_100e0;
          FUN_0040ccd0(ppppppiVar14,uStack_100f4);
        }
        piVar10[0x15] = iStack_100e4;
        piVar10[0x13] = (int)fStack_100ec;
        piVar10[0x14] = (int)fStack_100e8;
        puStack_10140 = puStack_100e0;
        if ((uint **)(piVar10 + 0x16) != &puStack_100e0) {
          FUN_006a0490(puStack_100e0,puStack_100dc,iVar12);
        }
      }
      pcVar25 = "alt";
      do {
        pcVar19 = pcVar25;
        pcVar25 = pcVar19 + 1;
      } while (*pcVar25 != '\0');
      for (puStack_1013c = *(undefined4 **)(iStack_10148 + 0x18); puVar8 = puStack_10140,
          puStack_1013c != (undefined4 *)0x0; puStack_1013c = (undefined4 *)puStack_1013c[0xb]) {
        pcVar25 = (char *)*puStack_1013c;
        if (pcVar25 == (char *)0x0) {
          pcVar16 = (char *)0x0;
          pcVar25 = &DAT_00c71640;
        }
        else {
          pcVar16 = (char *)puStack_1013c[2];
        }
        if (pcVar16 == pcVar19 + -0xb66e43) {
          pcVar16 = pcVar16 + (int)pcVar25;
          if (pcVar16 <= pcVar25) goto joined_r0x0069cc85;
          iVar11 = (int)&DAT_00b66e44 - (int)pcVar25;
          while (*pcVar25 == pcVar25[iVar11]) {
            pcVar25 = pcVar25 + 1;
            if (pcVar16 <= pcVar25) goto joined_r0x0069cc85;
          }
        }
      }
      puStack_1013c = (undefined4 *)0x0;
joined_r0x0069cc85:
      puStack_10140 = puVar8;
      if (puStack_1013c != (undefined4 *)0x0) {
        local_44 = 0;
        uStack_40 = 0xf;
        local_54[0] = (int *****)0x0;
        local_14._0_1_ = 4;
        for (puVar4 = (undefined4 *)puStack_1013c[8]; puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[6]) {
          pbVar5 = (byte *)*puVar4;
          pcVar25 = "stage";
          pbVar13 = &DAT_00c71640;
          if (pbVar5 != (byte *)0x0) {
            pbVar13 = pbVar5;
          }
          do {
            bVar3 = *pbVar13;
            bVar23 = bVar3 < (byte)*pcVar25;
            if (bVar3 != *pcVar25) {
LAB_0069ccf1:
              uVar9 = -(uint)bVar23 | 1;
              goto LAB_0069ccf6;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar13[1];
            bVar23 = bVar3 < (byte)pcVar25[1];
            if (bVar3 != pcVar25[1]) goto LAB_0069ccf1;
            pbVar13 = pbVar13 + 2;
            pcVar25 = pcVar25 + 2;
          } while (bVar3 != 0);
          uVar9 = 0;
LAB_0069ccf6:
          if (uVar9 == 0) {
            pcVar25 = &DAT_00c71640;
            if ((char *)puVar4[1] != (char *)0x0) {
              pcVar25 = (char *)puVar4[1];
            }
            local_58 = atoi(pcVar25);
          }
          else {
            pcVar25 = "portrait";
            pbVar13 = &DAT_00c71640;
            if (pbVar5 != (byte *)0x0) {
              pbVar13 = pbVar5;
            }
            do {
              bVar3 = *pbVar13;
              bVar23 = bVar3 < (byte)*pcVar25;
              if (bVar3 != *pcVar25) {
LAB_0069cd48:
                uVar9 = -(uint)bVar23 | 1;
                goto LAB_0069cd4d;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar13[1];
              bVar23 = bVar3 < (byte)pcVar25[1];
              if (bVar3 != pcVar25[1]) goto LAB_0069cd48;
              pbVar13 = pbVar13 + 2;
              pcVar25 = pcVar25 + 2;
            } while (bVar3 != 0);
            uVar9 = 0;
LAB_0069cd4d:
            if (uVar9 == 0) {
              pcVar25 = &DAT_00c71640;
              if ((char *)puVar4[1] != (char *)0x0) {
                pcVar25 = (char *)puVar4[1];
              }
              pcVar19 = pcVar25;
              do {
                cVar2 = *pcVar19;
                pcVar19 = pcVar19 + 1;
              } while (cVar2 != '\0');
              uVar9 = (int)pcVar19 - (int)(pcVar25 + 1);
              if (0x7fffffffU - local_2c < uVar9) goto LAB_0069d13b;
              ppppppuVar15 = local_3c;
              if (0xf < local_28) {
                ppppppuVar15 = (undefined4 ******)local_3c[0];
              }
              FUN_00421680(iVar12,uVar9,ppppppuVar15,local_2c,pcVar25,uVar9);
              if (0xf < uStack_40) {
                uVar9 = uStack_40 + 1;
                ppppppiVar14 = (int ******)local_54[0];
                if (0xfff < uVar9) {
                  ppppppiVar14 = (int ******)local_54[0][-1];
                  uVar9 = uStack_40 + 0x24;
                  if (0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppppiVar14))) goto LAB_0069d0dc;
                }
                FUN_00aef15c(ppppppiVar14,uVar9);
              }
              local_54[0] = local_70;
              local_44 = local_60;
              uStack_40 = uStack_5c;
            }
          }
          if (puVar4[4] == 0) break;
        }
        iVar11 = iStack_10138 * 100 + *puStack_10144;
        piVar10 = *(int **)(iVar11 + 0x5c);
        if (piVar10 == *(int **)(iVar11 + 0x60)) {
          FUN_0069ec50(piVar10,&local_58);
        }
        else {
          *piVar10 = local_58;
          FUN_0040cf50(local_54);
          *(int *)(iVar11 + 0x5c) = *(int *)(iVar11 + 0x5c) + 0x1c;
        }
        local_14._0_1_ = 3;
        if (0xf < uStack_40) {
          uVar9 = uStack_40 + 1;
          ppppppiVar14 = (int ******)local_54[0];
          if (0xfff < uVar9) {
            ppppppiVar14 = (int ******)local_54[0][-1];
            uVar9 = uStack_40 + 0x24;
            if (0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppppiVar14))) goto LAB_0069d0dc;
          }
          FUN_00aef15c(ppppppiVar14,uVar9);
        }
        pcVar25 = "alt";
        do {
          pcVar19 = pcVar25;
          pcVar25 = pcVar19 + 1;
        } while (*pcVar25 != '\0');
        for (puStack_1013c = (undefined4 *)puStack_1013c[0xb]; puVar8 = puStack_10140,
            puStack_1013c != (undefined4 *)0x0; puStack_1013c = (undefined4 *)puStack_1013c[0xb]) {
          pcVar25 = (char *)*puStack_1013c;
          if (pcVar25 == (char *)0x0) {
            pcVar16 = (char *)0x0;
            pcVar25 = &DAT_00c71640;
          }
          else {
            pcVar16 = (char *)puStack_1013c[2];
          }
          if (pcVar16 == pcVar19 + -0xb66e43) {
            pcVar16 = pcVar16 + (int)pcVar25;
            if (pcVar16 <= pcVar25) goto joined_r0x0069cc85;
            iVar11 = (int)&DAT_00b66e44 - (int)pcVar25;
            while (*pcVar25 == pcVar25[iVar11]) {
              pcVar25 = pcVar25 + 1;
              if (pcVar16 <= pcVar25) goto joined_r0x0069cc85;
            }
          }
        }
        puStack_1013c = (undefined4 *)0x0;
        goto joined_r0x0069cc85;
      }
      local_14._0_1_ = 2;
      if (puVar8 != (uint *)0x0) {
        if (puVar8 != puStack_100dc) {
          puVar22 = puVar8 + 6;
          do {
            uVar9 = *puVar22;
            if (0xf < uVar9) {
              uVar6 = puVar22[-5];
              uVar21 = uVar9 + 1;
              uVar17 = uVar6;
              if (0xfff < uVar21) {
                uVar17 = *(uint *)(uVar6 - 4);
                uVar21 = uVar9 + 0x24;
                if (0x1f < (uVar6 - uVar17) - 4) goto LAB_0069d0dc;
              }
              FUN_00aef15c(uVar17,uVar21);
            }
            puVar22[-1] = 0;
            *puVar22 = 0xf;
            *(undefined1 *)(puVar22 + -5) = 0;
            puVar1 = puVar22 + 1;
            puVar22 = puVar22 + 7;
          } while (puVar1 != puStack_100dc);
        }
        uVar9 = ((iStack_100d8 - (int)puVar8) / 0x1c) * 0x1c;
        puVar22 = puVar8;
        if (0xfff < uVar9) {
          puVar22 = (uint *)puVar8[-1];
          uVar9 = uVar9 + 0x23;
          if (0x1f < (uint)((int)puVar8 + (-4 - (int)puVar22))) goto LAB_0069d0dc;
        }
        FUN_00aef15c(puVar22,uVar9);
      }
      if (0xf < uStack_100f0) {
        uVar9 = uStack_100f0 + 1;
        ppppppiVar14 = (int ******)apppppiStack_10104[0];
        if (0xfff < uVar9) {
          ppppppiVar14 = (int ******)apppppiStack_10104[0][-1];
          uVar9 = uStack_100f0 + 0x24;
          if (0x1f < (uint)((int)apppppiStack_10104[0] + (-4 - (int)ppppppiVar14)))
          goto LAB_0069d0dc;
        }
        FUN_00aef15c(ppppppiVar14,uVar9);
      }
      if (0xf < uStack_10108) {
        uVar9 = uStack_10108 + 1;
        ppppppiVar14 = (int ******)apppppiStack_1011c[0];
        if (0xfff < uVar9) {
          ppppppiVar14 = (int ******)apppppiStack_1011c[0][-1];
          uVar9 = uStack_10108 + 0x24;
          if (0x1f < (uint)((int)apppppiStack_1011c[0] + (-4 - (int)ppppppiVar14)))
          goto LAB_0069d0dc;
        }
        FUN_00aef15c(ppppppiVar14,uVar9);
      }
      if (0xf < uStack_10120) {
        uVar9 = uStack_10120 + 1;
        ppppppiVar14 = (int ******)apppppiStack_10134[0];
        if (0xfff < uVar9) {
          ppppppiVar14 = (int ******)apppppiStack_10134[0][-1];
          uVar9 = uStack_10120 + 0x24;
          if (0x1f < (uint)((int)apppppiStack_10134[0] + (-4 - (int)ppppppiVar14)))
          goto LAB_0069d0dc;
        }
        FUN_00aef15c(ppppppiVar14,uVar9);
      }
    }
    local_14._0_1_ = 0;
    if (0xf < local_28) {
      uVar9 = local_28 + 1;
      ppppppuVar15 = (undefined4 ******)local_3c[0];
      if (0xfff < uVar9) {
        ppppppuVar15 = (undefined4 ******)local_3c[0][-1];
        uVar9 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppppuVar15))) {
LAB_0069d0dc:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppppuVar15,uVar9);
    }
    local_14 = 5;
    FUN_00414730();
    local_14 = 6;
    FUN_00a648b0(0,0);
    uVar18 = 1;
  }
  ExceptionList = local_1c;
  return uVar18;
}

