/* Static decompiler output; not original source. Address 0x0082b2f0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0082b2f0(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *****pppppuVar11;
  undefined4 in_ECX;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  undefined4 uVar19;
  int iStack_10198;
  int iStack_10194;
  undefined4 uStack_10184;
  uint uStack_10180;
  uint uStack_1017c;
  undefined4 uStack_10178;
  undefined4 uStack_10174;
  undefined4 uStack_10170;
  undefined4 uStack_1016c;
  uint uStack_10168;
  uint uStack_10164;
  undefined4 uStack_10160;
  undefined4 uStack_1015c;
  undefined4 uStack_10158;
  undefined4 uStack_10154;
  uint uStack_10150;
  uint uStack_1014c;
  undefined4 uStack_1013c;
  uint uStack_10138;
  uint uStack_10134;
  undefined4 uStack_10130;
  undefined4 uStack_1012c;
  undefined4 uStack_10128;
  uint uStack_10108;
  undefined4 uStack_10104;
  undefined4 uStack_10100;
  undefined4 uStack_100fc;
  undefined4 uStack_100f8;
  uint uStack_100f4;
  int iStack_100dc;
  int iStack_100d8;
  undefined4 ****local_84 [4];
  int local_74;
  uint local_70;
  undefined4 ****local_6c [4];
  int local_5c;
  uint local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  undefined4 ****local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b01cdf;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  piVar7 = (int *)FUN_00a178d0(param_1,0);
  if (piVar7 == (int *)0x0) {
    uVar19 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 4))(uVar6);
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_14 = 0;
    uVar19 = 0x82b3bf;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    FUN_00413c70("stages",uVar19,iVar8);
    iVar8 = FUN_00413bf0(&DAT_00b66f40,uVar19,iVar8);
    if (iVar8 == 0) {
      pcVar15 = "rooms/";
    }
    else {
      pcVar15 = &DAT_00c71640;
      if (*(char **)(iVar8 + 4) != (char *)0x0) {
        pcVar15 = *(char **)(iVar8 + 4);
      }
    }
    local_74 = 0;
    local_70 = 0xf;
    local_84[0] = (undefined4 *****)0x0;
    pcVar12 = pcVar15;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar12 - (int)(pcVar15 + 1);
    FUN_0040ccd0(pcVar15,iVar8);
    local_14._0_1_ = 1;
    iVar8 = FUN_00413bf0("greedroot",pcVar15,iVar8);
    if (iVar8 == 0) {
      pcVar15 = "rooms/greed/";
    }
    else {
      pcVar15 = &DAT_00c71640;
      if (*(char **)(iVar8 + 4) != (char *)0x0) {
        pcVar15 = *(char **)(iVar8 + 4);
      }
    }
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (undefined4 *****)0x0;
    pcVar12 = pcVar15;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar12 - (int)(pcVar15 + 1);
    FUN_0040ccd0(pcVar15,iVar8);
    local_14._0_1_ = 2;
    iVar8 = FUN_00413bf0("bossgfxroot",pcVar15,iVar8);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 *****)0x0;
    pcVar15 = &DAT_00c71640;
    if (*(char **)(iVar8 + 4) != (char *)0x0) {
      pcVar15 = *(char **)(iVar8 + 4);
    }
    pcVar12 = pcVar15;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar12 - (int)(pcVar15 + 1);
    FUN_0040ccd0(pcVar15,iVar8);
    for (iVar8 = FUN_00413c70("stage",pcVar15,iVar8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x2c)) {
      uStack_10184 = 0;
      uStack_10180 = 0xf;
      iStack_10194 = 0;
      uStack_1016c = 0;
      uStack_10168 = 0xf;
      uStack_1017c = 0;
      uStack_10154 = 0;
      uStack_10150 = 0xf;
      uStack_10164 = 0;
      uStack_1013c = 0;
      uStack_10138 = 0xf;
      uStack_1014c = 0;
      local_14._0_1_ = 7;
      _eh_vector_constructor_iterator_(&uStack_10134,0x2c,2,FUN_00828b60,FUN_00829260);
      iStack_100dc = 0;
      iStack_100d8 = 0;
      local_14._0_1_ = 8;
      for (puVar3 = *(undefined4 **)(iVar8 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar4 = (byte *)*puVar3;
        pbVar13 = &DAT_00b1bff0;
        pbVar10 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar10 = pbVar4;
        }
        do {
          bVar2 = *pbVar10;
          bVar18 = bVar2 < *pbVar13;
          if (bVar2 != *pbVar13) {
LAB_0082b611:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_0082b616;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar18 = bVar2 < pbVar13[1];
          if (bVar2 != pbVar13[1]) goto LAB_0082b611;
          pbVar10 = pbVar10 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0082b616:
        if (uVar6 == 0) {
          pcVar15 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar15 = (char *)puVar3[1];
          }
          iStack_10198 = atoi(pcVar15);
        }
        else {
          pbVar13 = &DAT_00b1c13c;
          pbVar10 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar10 = pbVar4;
          }
          do {
            bVar2 = *pbVar10;
            bVar18 = bVar2 < *pbVar13;
            if (bVar2 != *pbVar13) {
LAB_0082b670:
              uVar6 = -(uint)bVar18 | 1;
              goto LAB_0082b675;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar18 = bVar2 < pbVar13[1];
            if (bVar2 != pbVar13[1]) goto LAB_0082b670;
            pbVar13 = pbVar13 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_0082b675:
          if (uVar6 == 0) {
            pcVar15 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar15 = (char *)puVar3[1];
            }
            pcVar12 = pcVar15;
            do {
              cVar1 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar1 != '\0');
            iVar14 = (int)pcVar12 - (int)(pcVar15 + 1);
LAB_0082bab2:
            FUN_0040ccd0(pcVar15,iVar14);
          }
          else {
            pbVar13 = &DAT_00b66e0c;
            pbVar10 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar10 = pbVar4;
            }
            do {
              bVar2 = *pbVar10;
              bVar18 = bVar2 < *pbVar13;
              if (bVar2 != *pbVar13) {
LAB_0082b6d4:
                uVar6 = -(uint)bVar18 | 1;
                goto LAB_0082b6d9;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar18 = bVar2 < pbVar13[1];
              if (bVar2 != pbVar13[1]) goto LAB_0082b6d4;
              pbVar10 = pbVar10 + 2;
              pbVar13 = pbVar13 + 2;
            } while (bVar2 != 0);
            uVar6 = 0;
LAB_0082b6d9:
            if (uVar6 == 0) {
              pcVar15 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar15 = (char *)puVar3[1];
              }
              pcVar12 = pcVar15;
              do {
                cVar1 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar1 != '\0');
              uVar6 = (int)pcVar12 - (int)(pcVar15 + 1);
              if (0x7fffffffU - local_74 < uVar6) {
LAB_0082bd57:
                FUN_0040ccc0();
                pcVar5 = (code *)swi(3);
                uVar19 = (*pcVar5)();
                return uVar19;
              }
              pppppuVar11 = local_84;
              if (0xf < local_70) {
                pppppuVar11 = (undefined4 *****)local_84[0];
              }
              FUN_00421680(in_ECX,uVar6,pppppuVar11,local_74,pcVar15,uVar6);
              FUN_0040d040();
              uStack_10134 = local_54;
              uStack_10130 = uStack_50;
              uStack_1012c = uStack_4c;
              uStack_10128 = uStack_48;
              pcVar15 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar15 = (char *)puVar3[1];
              }
              pcVar12 = pcVar15;
              do {
                cVar1 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar1 != '\0');
              uVar6 = (int)pcVar12 - (int)(pcVar15 + 1);
              if (0x7fffffffU - local_5c < uVar6) goto LAB_0082bd57;
              pppppuVar11 = local_6c;
              if (0xf < local_58) {
                pppppuVar11 = (undefined4 *****)local_6c[0];
              }
              FUN_00421680(in_ECX,uVar6,pppppuVar11,local_5c,pcVar15,uVar6);
              FUN_0040d040();
              uStack_10108 = local_54;
              uStack_10104 = uStack_50;
              uStack_10100 = uStack_4c;
              uStack_100fc = uStack_48;
              uStack_100f8 = local_44;
              uStack_100f4 = uStack_40;
            }
            else {
              pcVar15 = "playerspot";
              pbVar10 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar10 = pbVar4;
              }
              do {
                bVar2 = *pbVar10;
                bVar18 = bVar2 < (byte)*pcVar15;
                if (bVar2 != *pcVar15) {
LAB_0082b800:
                  uVar6 = -(uint)bVar18 | 1;
                  goto LAB_0082b805;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar10[1];
                bVar18 = bVar2 < (byte)pcVar15[1];
                if (bVar2 != pcVar15[1]) goto LAB_0082b800;
                pbVar10 = pbVar10 + 2;
                pcVar15 = pcVar15 + 2;
              } while (bVar2 != 0);
              uVar6 = 0;
LAB_0082b805:
              if (uVar6 == 0) {
                pcVar15 = &DAT_00c71640;
                if ((char *)puVar3[1] != (char *)0x0) {
                  pcVar15 = (char *)puVar3[1];
                }
                pcVar12 = pcVar15;
                do {
                  cVar1 = *pcVar12;
                  pcVar12 = pcVar12 + 1;
                } while (cVar1 != '\0');
                uVar6 = (int)pcVar12 - (int)(pcVar15 + 1);
                if (0x7fffffffU - local_2c < uVar6) goto LAB_0082bd57;
                pppppuVar11 = local_3c;
                if (0xf < local_28) {
                  pppppuVar11 = (undefined4 *****)local_3c[0];
                }
                FUN_00421680(in_ECX,uVar6,pppppuVar11,local_2c,pcVar15,uVar6);
                if (0xf < uStack_10168) {
                  uVar16 = uStack_10168 + 1;
                  uVar6 = uStack_1017c;
                  if (0xfff < uVar16) {
                    uVar6 = *(uint *)(uStack_1017c - 4);
                    uVar16 = uStack_10168 + 0x24;
                    if (0x1f < (uStack_1017c - uVar6) - 4) goto LAB_0082bce0;
                  }
                  FUN_00aef15c(uVar6,uVar16);
                }
                uStack_1017c = local_54;
                uStack_10178 = uStack_50;
                uStack_10174 = uStack_4c;
                uStack_10170 = uStack_48;
                uStack_1016c = local_44;
                uStack_10168 = uStack_40;
              }
              else {
                pcVar15 = "bossspot";
                pbVar10 = &DAT_00c71640;
                if (pbVar4 != (byte *)0x0) {
                  pbVar10 = pbVar4;
                }
                do {
                  bVar2 = *pbVar10;
                  bVar18 = bVar2 < (byte)*pcVar15;
                  if (bVar2 != *pcVar15) {
LAB_0082b8e6:
                    uVar6 = -(uint)bVar18 | 1;
                    goto LAB_0082b8eb;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar10[1];
                  bVar18 = bVar2 < (byte)pcVar15[1];
                  if (bVar2 != pcVar15[1]) goto LAB_0082b8e6;
                  pbVar10 = pbVar10 + 2;
                  pcVar15 = pcVar15 + 2;
                } while (bVar2 != 0);
                uVar6 = 0;
LAB_0082b8eb:
                if (uVar6 == 0) {
                  pcVar15 = &DAT_00c71640;
                  if ((char *)puVar3[1] != (char *)0x0) {
                    pcVar15 = (char *)puVar3[1];
                  }
                  pcVar12 = pcVar15;
                  do {
                    cVar1 = *pcVar12;
                    pcVar12 = pcVar12 + 1;
                  } while (cVar1 != '\0');
                  uVar6 = (int)pcVar12 - (int)(pcVar15 + 1);
                  if (0x7fffffffU - local_2c < uVar6) goto LAB_0082bd57;
                  pppppuVar11 = local_3c;
                  if (0xf < local_28) {
                    pppppuVar11 = (undefined4 *****)local_3c[0];
                  }
                  FUN_00421680(in_ECX,uVar6,pppppuVar11,local_2c,pcVar15,uVar6);
                  if (0xf < uStack_10150) {
                    uVar16 = uStack_10150 + 1;
                    uVar6 = uStack_10164;
                    if (0xfff < uVar16) {
                      uVar6 = *(uint *)(uStack_10164 - 4);
                      uVar16 = uStack_10150 + 0x24;
                      if (0x1f < (uStack_10164 - uVar6) - 4) goto LAB_0082bce0;
                    }
                    FUN_00aef15c(uVar6,uVar16);
                  }
                  uStack_10164 = local_54;
                  uStack_10160 = uStack_50;
                  uStack_1015c = uStack_4c;
                  uStack_10158 = uStack_48;
                  uStack_10154 = local_44;
                  uStack_10150 = uStack_40;
                }
                else {
                  pcVar15 = "music";
                  pbVar10 = &DAT_00c71640;
                  if (pbVar4 != (byte *)0x0) {
                    pbVar10 = pbVar4;
                  }
                  do {
                    bVar2 = *pbVar10;
                    bVar18 = bVar2 < (byte)*pcVar15;
                    if (bVar2 != *pcVar15) {
LAB_0082b9d0:
                      uVar6 = -(uint)bVar18 | 1;
                      goto LAB_0082b9d5;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar10[1];
                    bVar18 = bVar2 < (byte)pcVar15[1];
                    if (bVar2 != pcVar15[1]) goto LAB_0082b9d0;
                    pcVar15 = pcVar15 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar2 != 0);
                  uVar6 = 0;
LAB_0082b9d5:
                  if (uVar6 == 0) {
                    pcVar15 = &DAT_00c71640;
                    if ((char *)puVar3[1] != (char *)0x0) {
                      pcVar15 = (char *)puVar3[1];
                    }
                    iStack_100dc = atoi(pcVar15);
                  }
                  else {
                    pcVar15 = "backdrop";
                    pbVar10 = &DAT_00c71640;
                    if (pbVar4 != (byte *)0x0) {
                      pbVar10 = pbVar4;
                    }
                    do {
                      bVar2 = *pbVar10;
                      bVar18 = bVar2 < (byte)*pcVar15;
                      if (bVar2 != *pcVar15) {
LAB_0082ba30:
                        uVar6 = -(uint)bVar18 | 1;
                        goto LAB_0082ba35;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar10[1];
                      bVar18 = bVar2 < (byte)pcVar15[1];
                      if (bVar2 != pcVar15[1]) goto LAB_0082ba30;
                      pcVar15 = pcVar15 + 2;
                      pbVar10 = pbVar10 + 2;
                    } while (bVar2 != 0);
                    uVar6 = 0;
LAB_0082ba35:
                    if (uVar6 == 0) {
                      pcVar15 = &DAT_00c71640;
                      if ((char *)puVar3[1] != (char *)0x0) {
                        pcVar15 = (char *)puVar3[1];
                      }
                      iStack_100d8 = atoi(pcVar15);
                    }
                    else {
                      pcVar15 = "suffix";
                      pbVar10 = &DAT_00c71640;
                      if (pbVar4 != (byte *)0x0) {
                        pbVar10 = pbVar4;
                      }
                      do {
                        bVar2 = *pbVar10;
                        bVar18 = bVar2 < (byte)*pcVar15;
                        if (bVar2 != *pcVar15) {
LAB_0082ba87:
                          uVar6 = -(uint)bVar18 | 1;
                          goto LAB_0082ba8c;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = pbVar10[1];
                        bVar18 = bVar2 < (byte)pcVar15[1];
                        if (bVar2 != pcVar15[1]) goto LAB_0082ba87;
                        pbVar10 = pbVar10 + 2;
                        pcVar15 = pcVar15 + 2;
                      } while (bVar2 != 0);
                      uVar6 = 0;
LAB_0082ba8c:
                      if (uVar6 == 0) {
                        pcVar15 = &DAT_00c71640;
                        if ((char *)puVar3[1] != (char *)0x0) {
                          pcVar15 = (char *)puVar3[1];
                        }
                        pcVar12 = pcVar15;
                        do {
                          cVar1 = *pcVar12;
                          pcVar12 = pcVar12 + 1;
                        } while (cVar1 != '\0');
                        iVar14 = (int)pcVar12 - (int)(pcVar15 + 1);
                        goto LAB_0082bab2;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (puVar3[4] == 0) break;
      }
      FUN_0082bd60(&iStack_10198);
      local_14._0_1_ = 9;
      _eh_vector_destructor_iterator_(&uStack_10134,0x2c,2,FUN_00829260);
      if (0xf < uStack_10138) {
        uVar16 = uStack_10138 + 1;
        uVar6 = uStack_1014c;
        if (0xfff < uVar16) {
          uVar6 = *(uint *)(uStack_1014c - 4);
          uVar16 = uStack_10138 + 0x24;
          if (0x1f < (uStack_1014c - uVar6) - 4) goto LAB_0082bce0;
        }
        FUN_00aef15c(uVar6,uVar16);
      }
      uStack_1013c = 0;
      uStack_10138 = 0xf;
      uStack_1014c = uStack_1014c & 0xffffff00;
      if (0xf < uStack_10150) {
        uVar16 = uStack_10150 + 1;
        uVar6 = uStack_10164;
        if (0xfff < uVar16) {
          uVar6 = *(uint *)(uStack_10164 - 4);
          uVar16 = uStack_10150 + 0x24;
          if (0x1f < (uStack_10164 - uVar6) - 4) goto LAB_0082bce0;
        }
        FUN_00aef15c(uVar6,uVar16);
      }
      uStack_10154 = 0;
      uStack_10150 = 0xf;
      uStack_10164 = uStack_10164 & 0xffffff00;
      if (0xf < uStack_10168) {
        uVar16 = uStack_10168 + 1;
        uVar6 = uStack_1017c;
        if (0xfff < uVar16) {
          uVar6 = *(uint *)(uStack_1017c - 4);
          uVar16 = uStack_10168 + 0x24;
          if (0x1f < (uStack_1017c - uVar6) - 4) goto LAB_0082bce0;
        }
        FUN_00aef15c(uVar6,uVar16);
      }
      uStack_1016c = 0;
      uStack_10168 = 0xf;
      uStack_1017c = uStack_1017c & 0xffffff00;
      if (0xf < uStack_10180) {
        uVar6 = uStack_10180 + 1;
        iVar14 = iStack_10194;
        if (0xfff < uVar6) {
          iVar14 = *(int *)(iStack_10194 + -4);
          uVar6 = uStack_10180 + 0x24;
          if (0x1f < (iStack_10194 - iVar14) - 4U) goto LAB_0082bce0;
        }
        FUN_00aef15c(iVar14,uVar6);
      }
    }
    local_14._0_1_ = 2;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pppppuVar11 = (undefined4 *****)local_3c[0];
      if (0xfff < uVar6) {
        pppppuVar11 = (undefined4 *****)local_3c[0][-1];
        uVar6 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppuVar11))) goto LAB_0082bce0;
      }
      FUN_00aef15c(pppppuVar11,uVar6);
    }
    local_14._0_1_ = 1;
    if (0xf < local_58) {
      uVar6 = local_58 + 1;
      pppppuVar11 = (undefined4 *****)local_6c[0];
      if (0xfff < uVar6) {
        pppppuVar11 = (undefined4 *****)local_6c[0][-1];
        uVar6 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppuVar11))) goto LAB_0082bce0;
      }
      FUN_00aef15c(pppppuVar11,uVar6);
    }
    local_14._0_1_ = 0;
    if (0xf < local_70) {
      uVar6 = local_70 + 1;
      pppppuVar11 = (undefined4 *****)local_84[0];
      if (0xfff < uVar6) {
        pppppuVar11 = (undefined4 *****)local_84[0][-1];
        uVar6 = local_70 + 0x24;
        if (0x1f < (uint)((int)local_84[0] + (-4 - (int)pppppuVar11))) {
LAB_0082bce0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar11,uVar6);
    }
    local_14 = 10;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar17 = &DAT_00c7f618;
    }
    else {
      puVar17 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar9 != 0) {
      uVar16 = *(uint *)(iVar9 + -4);
      uVar6 = *puVar17;
      *puVar17 = *puVar17 - uVar16;
      puVar17[1] = puVar17[1] - (uint)(uVar6 < uVar16);
      free((uint *)(iVar9 + -4));
    }
    uVar19 = 1;
  }
  ExceptionList = local_1c;
  return uVar19;
}

