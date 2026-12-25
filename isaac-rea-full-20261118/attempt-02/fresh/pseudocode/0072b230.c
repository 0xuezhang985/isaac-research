/* Static decompiler output; not original source. Address 0x0072b230 */

void FUN_0072b230(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  int in_EDX;
  char *pcVar12;
  bool bVar13;
  double dVar14;
  undefined *puVar15;
  
  for (puVar2 = *(undefined4 **)(in_EDX + 0x20); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[6]) {
    pbVar9 = (byte *)*puVar2;
    pcVar8 = "speed";
    pbVar4 = &DAT_00c71640;
    if (pbVar9 != (byte *)0x0) {
      pbVar4 = pbVar9;
    }
    do {
      bVar1 = *pbVar4;
      bVar13 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_0072b281:
        uVar5 = -(uint)bVar13 | 1;
        goto LAB_0072b286;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar13 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_0072b281;
      pbVar4 = pbVar4 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0072b286:
    if (uVar5 == 0) {
      pcVar8 = &DAT_00c71640;
      if ((char *)puVar2[1] != (char *)0x0) {
        pcVar8 = (char *)puVar2[1];
      }
      dVar14 = atof(pcVar8);
      *(float *)(param_1 + 0x74) = (float)dVar14;
    }
    else {
      pcVar8 = "scale";
      pbVar4 = &DAT_00c71640;
      if (pbVar9 != (byte *)0x0) {
        pbVar4 = pbVar9;
      }
      do {
        bVar1 = *pbVar4;
        bVar13 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_0072b2d8:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_0072b2dd;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar13 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_0072b2d8;
        pbVar4 = pbVar4 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0072b2dd:
      if (uVar5 == 0) {
        pcVar8 = &DAT_00c71640;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar8 = (char *)puVar2[1];
        }
        dVar14 = atof(pcVar8);
        *(float *)(param_1 + 0x78) = (float)dVar14;
      }
      else {
        pcVar8 = "collisionInterval";
        pbVar4 = &DAT_00c71640;
        if (pbVar9 != (byte *)0x0) {
          pbVar4 = pbVar9;
        }
        do {
          bVar1 = *pbVar4;
          bVar13 = bVar1 < (byte)*pcVar8;
          if (bVar1 != *pcVar8) {
LAB_0072b330:
            uVar5 = -(uint)bVar13 | 1;
            goto LAB_0072b335;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar13 = bVar1 < (byte)pcVar8[1];
          if (bVar1 != pcVar8[1]) goto LAB_0072b330;
          pbVar4 = pbVar4 + 2;
          pcVar8 = pcVar8 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0072b335:
        if (uVar5 == 0) {
          pcVar8 = &DAT_00c71640;
          if ((char *)puVar2[1] != (char *)0x0) {
            pcVar8 = (char *)puVar2[1];
          }
          iVar7 = atoi(pcVar8);
          *(int *)(param_1 + 0x7c) = iVar7;
        }
        else {
          pcVar8 = "count";
          pbVar4 = &DAT_00c71640;
          if (pbVar9 != (byte *)0x0) {
            pbVar4 = pbVar9;
          }
          do {
            bVar1 = *pbVar4;
            bVar13 = bVar1 < (byte)*pcVar8;
            if (bVar1 != *pcVar8) {
LAB_0072b384:
              uVar5 = -(uint)bVar13 | 1;
              goto LAB_0072b389;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar13 = bVar1 < (byte)pcVar8[1];
            if (bVar1 != pcVar8[1]) goto LAB_0072b384;
            pbVar4 = pbVar4 + 2;
            pcVar8 = pcVar8 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_0072b389:
          if (uVar5 == 0) {
            pcVar8 = &DAT_00c71640;
            if ((char *)puVar2[1] != (char *)0x0) {
              pcVar8 = (char *)puVar2[1];
            }
            iVar7 = atoi(pcVar8);
            *(int *)(param_1 + 0x80) = iVar7;
          }
          else {
            pfVar6 = (float *)FUN_0072aca0(param_1,2);
            if (pfVar6 == (float *)0x0) {
              iVar7 = FUN_0072aca0(param_1,0);
              if (iVar7 == 0) {
                cVar3 = FUN_0072add0(8,param_1);
                if (((cVar3 == '\0') && (cVar3 = FUN_0072b020(0x18,param_1), cVar3 == '\0')) &&
                   (cVar3 = FUN_0072b020(0x1c,param_1), cVar3 == '\0')) {
                  iVar7 = FUN_0072aca0(param_1,0);
                  if (iVar7 == 0) {
                    iVar7 = FUN_0072aca0(param_1,0);
                    if (iVar7 == 0) {
                      iVar7 = FUN_0072aca0(param_1,0);
                      if (iVar7 == 0) {
                        pbVar9 = &DAT_00c71640;
                        if ((byte *)*puVar2 != (byte *)0x0) {
                          pbVar9 = (byte *)*puVar2;
                        }
                        pbVar4 = &DAT_00b66fec;
                        do {
                          bVar1 = *pbVar9;
                          bVar13 = bVar1 < *pbVar4;
                          if (bVar1 != *pbVar4) {
LAB_0072b4b0:
                            uVar5 = -(uint)bVar13 | 1;
                            goto LAB_0072b4b5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar9[1];
                          bVar13 = bVar1 < pbVar4[1];
                          if (bVar1 != pbVar4[1]) goto LAB_0072b4b0;
                          pbVar9 = pbVar9 + 2;
                          pbVar4 = pbVar4 + 2;
                        } while (bVar1 != 0);
                        uVar5 = 0;
LAB_0072b4b5:
                        if (uVar5 == 0) {
                          pcVar8 = &DAT_00c71640;
                          if ((char *)puVar2[1] != (char *)0x0) {
                            pcVar8 = (char *)puVar2[1];
                          }
                          pcVar8 = strstr(pcVar8,"anm2=");
                          if (pcVar8 == (char *)0x0) goto LAB_0072b4df;
                        }
                        else {
LAB_0072b4df:
                          pcVar8 = &DAT_00c71640;
                          if ((char *)puVar2[1] != (char *)0x0) {
                            pcVar8 = (char *)puVar2[1];
                          }
                          pcVar8 = strstr(pcVar8,"spritesheet=");
                          if (pcVar8 == (char *)0x0) {
                            pcVar8 = &DAT_00c71640;
                            if ((char *)puVar2[1] != (char *)0x0) {
                              pcVar8 = (char *)puVar2[1];
                            }
                            pcVar8 = strstr(pcVar8,"animation=");
                            if (pcVar8 == (char *)0x0) {
                              pbVar9 = (byte *)*puVar2;
                              pbVar10 = &DAT_00b66fec;
                              pbVar4 = &DAT_00c71640;
                              if (pbVar9 != (byte *)0x0) {
                                pbVar4 = pbVar9;
                              }
                              do {
                                bVar1 = *pbVar4;
                                bVar13 = bVar1 < *pbVar10;
                                if (bVar1 != *pbVar10) {
LAB_0072b550:
                                  uVar5 = -(uint)bVar13 | 1;
                                  goto LAB_0072b555;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar4[1];
                                bVar13 = bVar1 < pbVar10[1];
                                if (bVar1 != pbVar10[1]) goto LAB_0072b550;
                                pbVar4 = pbVar4 + 2;
                                pbVar10 = pbVar10 + 2;
                              } while (bVar1 != 0);
                              uVar5 = 0;
LAB_0072b555:
                              if (uVar5 == 0) {
LAB_0072b82c:
                                if (*(int *)(param_1 + 0x94) != 0) {
                                  FUN_004997f0(&DAT_00b69c5c,1);
                                  pbVar9 = (byte *)*puVar2;
                                }
                                pbVar10 = &DAT_00b66fec;
                                pbVar4 = &DAT_00c71640;
                                if (pbVar9 != (byte *)0x0) {
                                  pbVar4 = pbVar9;
                                }
                                do {
                                  bVar1 = *pbVar4;
                                  bVar13 = bVar1 < *pbVar10;
                                  if (bVar1 != *pbVar10) {
LAB_0072b880:
                                    uVar5 = -(uint)bVar13 | 1;
                                    goto LAB_0072b885;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar4[1];
                                  bVar13 = bVar1 < pbVar10[1];
                                  if (bVar1 != pbVar10[1]) goto LAB_0072b880;
                                  pbVar4 = pbVar4 + 2;
                                  pbVar10 = pbVar10 + 2;
                                } while (bVar1 != 0);
                                uVar5 = 0;
LAB_0072b885:
                                if (uVar5 == 0) {
                                  pcVar8 = "spritesheet=0-";
LAB_0072b915:
                                  FUN_004997f0(pcVar8,0xe);
                                }
                                else {
                                  pbVar10 = &DAT_00b69cac;
                                  pbVar4 = &DAT_00c71640;
                                  if (pbVar9 != (byte *)0x0) {
                                    pbVar4 = pbVar9;
                                  }
                                  do {
                                    bVar1 = *pbVar4;
                                    bVar13 = bVar1 < *pbVar10;
                                    if (bVar1 != *pbVar10) {
LAB_0072b8c4:
                                      uVar5 = -(uint)bVar13 | 1;
                                      goto LAB_0072b8c9;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar4[1];
                                    bVar13 = bVar1 < pbVar10[1];
                                    if (bVar1 != pbVar10[1]) goto LAB_0072b8c4;
                                    pbVar4 = pbVar4 + 2;
                                    pbVar10 = pbVar10 + 2;
                                  } while (bVar1 != 0);
                                  uVar5 = 0;
LAB_0072b8c9:
                                  if (uVar5 == 0) {
                                    pcVar8 = "spritesheet=1-";
                                    goto LAB_0072b915;
                                  }
                                  pcVar8 = "overlayGfx";
                                  pbVar4 = &DAT_00c71640;
                                  if (pbVar9 != (byte *)0x0) {
                                    pbVar4 = pbVar9;
                                  }
                                  do {
                                    bVar1 = *pbVar4;
                                    bVar13 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0072b905:
                                      uVar5 = -(uint)bVar13 | 1;
                                      goto LAB_0072b90a;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar4[1];
                                    bVar13 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0072b905;
                                    pbVar4 = pbVar4 + 2;
                                    pcVar8 = pcVar8 + 2;
                                  } while (bVar1 != 0);
                                  uVar5 = 0;
LAB_0072b90a:
                                  if (uVar5 == 0) {
                                    pcVar8 = "spritesheet=2-";
                                    goto LAB_0072b915;
                                  }
                                }
                                pcVar8 = (char *)puVar2[1];
                                pcVar11 = &DAT_00c71640;
                                pcVar12 = &DAT_00c71640;
                                if (pcVar8 != (char *)0x0) {
                                  pcVar11 = pcVar8;
                                  pcVar12 = pcVar8;
                                }
                                do {
                                  cVar3 = *pcVar11;
                                  pcVar11 = pcVar11 + 1;
                                } while (cVar3 != '\0');
                              }
                              else {
                                pbVar10 = &DAT_00b69cac;
                                pbVar4 = &DAT_00c71640;
                                if (pbVar9 != (byte *)0x0) {
                                  pbVar4 = pbVar9;
                                }
                                do {
                                  bVar1 = *pbVar4;
                                  bVar13 = bVar1 < *pbVar10;
                                  if (bVar1 != *pbVar10) {
LAB_0072b590:
                                    uVar5 = -(uint)bVar13 | 1;
                                    goto LAB_0072b595;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar4[1];
                                  bVar13 = bVar1 < pbVar10[1];
                                  if (bVar1 != pbVar10[1]) goto LAB_0072b590;
                                  pbVar4 = pbVar4 + 2;
                                  pbVar10 = pbVar10 + 2;
                                } while (bVar1 != 0);
                                uVar5 = 0;
LAB_0072b595:
                                if (uVar5 == 0) goto LAB_0072b82c;
                                pcVar8 = "overlayGfx";
                                pbVar4 = &DAT_00c71640;
                                if (pbVar9 != (byte *)0x0) {
                                  pbVar4 = pbVar9;
                                }
                                do {
                                  bVar1 = *pbVar4;
                                  bVar13 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0072b5d0:
                                    uVar5 = -(uint)bVar13 | 1;
                                    goto LAB_0072b5d5;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar4[1];
                                  bVar13 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0072b5d0;
                                  pbVar4 = pbVar4 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                uVar5 = 0;
LAB_0072b5d5:
                                if (uVar5 == 0) goto LAB_0072b82c;
                                pcVar8 = "color";
                                pbVar4 = &DAT_00c71640;
                                if (pbVar9 != (byte *)0x0) {
                                  pbVar4 = pbVar9;
                                }
                                do {
                                  bVar1 = *pbVar4;
                                  bVar13 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0072b610:
                                    uVar5 = -(uint)bVar13 | 1;
                                    goto LAB_0072b615;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar4[1];
                                  bVar13 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0072b610;
                                  pbVar4 = pbVar4 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                uVar5 = 0;
LAB_0072b615:
                                if (uVar5 == 0) {
                                  pcVar8 = &DAT_00c71640;
                                  if ((char *)puVar2[1] != (char *)0x0) {
                                    pcVar8 = (char *)puVar2[1];
                                  }
                                  pcVar8 = strchr(pcVar8,0x2d);
                                  if (pcVar8 != (char *)0x0) {
                                    pcVar8 = &DAT_00c71640;
                                    if ((char *)puVar2[1] != (char *)0x0) {
                                      pcVar8 = (char *)puVar2[1];
                                    }
                                    pcVar11 = pcVar8;
                                    do {
                                      cVar3 = *pcVar11;
                                      pcVar11 = pcVar11 + 1;
                                    } while (cVar3 != '\0');
                                    FUN_0040ccd0(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
                                    goto LAB_0072ba38;
                                  }
                                }
                                pbVar9 = (byte *)*puVar2;
                                pcVar8 = "color";
                                pbVar4 = &DAT_00c71640;
                                if (pbVar9 != (byte *)0x0) {
                                  pbVar4 = pbVar9;
                                }
                                do {
                                  bVar1 = *pbVar4;
                                  bVar13 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0072b694:
                                    uVar5 = -(uint)bVar13 | 1;
                                    goto LAB_0072b699;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar4[1];
                                  bVar13 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0072b694;
                                  pbVar4 = pbVar4 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                uVar5 = 0;
LAB_0072b699:
                                if (uVar5 != 0) {
                                  pcVar8 = "backColor";
                                  pbVar4 = &DAT_00c71640;
                                  if (pbVar9 != (byte *)0x0) {
                                    pbVar4 = pbVar9;
                                  }
                                  do {
                                    bVar1 = *pbVar4;
                                    bVar13 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0072b6d0:
                                      uVar5 = -(uint)bVar13 | 1;
                                      goto LAB_0072b6d5;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar4[1];
                                    bVar13 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0072b6d0;
                                    pbVar4 = pbVar4 + 2;
                                    pcVar8 = pcVar8 + 2;
                                  } while (bVar1 != 0);
                                  uVar5 = 0;
LAB_0072b6d5:
                                  if (uVar5 != 0) {
                                    pcVar8 = "overlayColor";
                                    pbVar4 = &DAT_00c71640;
                                    if (pbVar9 != (byte *)0x0) {
                                      pbVar4 = pbVar9;
                                    }
                                    do {
                                      bVar1 = *pbVar4;
                                      bVar13 = bVar1 < (byte)*pcVar8;
                                      if (bVar1 != *pcVar8) {
LAB_0072b708:
                                        uVar5 = -(uint)bVar13 | 1;
                                        goto LAB_0072b70d;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar4[1];
                                      bVar13 = bVar1 < (byte)pcVar8[1];
                                      if (bVar1 != pcVar8[1]) goto LAB_0072b708;
                                      pbVar4 = pbVar4 + 2;
                                      pcVar8 = pcVar8 + 2;
                                    } while (bVar1 != 0);
                                    uVar5 = 0;
LAB_0072b70d:
                                    if (uVar5 != 0) goto LAB_0072ba38;
                                  }
                                }
                                if (*(int *)(param_1 + 0xac) != 0) {
                                  FUN_004997f0(&DAT_00b69c5c,1);
                                  pbVar9 = (byte *)*puVar2;
                                }
                                pcVar8 = "color";
                                pbVar4 = &DAT_00c71640;
                                if (pbVar9 != (byte *)0x0) {
                                  pbVar4 = pbVar9;
                                }
                                do {
                                  bVar1 = *pbVar4;
                                  bVar13 = bVar1 < (byte)*pcVar8;
                                  if (bVar1 != *pcVar8) {
LAB_0072b766:
                                    uVar5 = -(uint)bVar13 | 1;
                                    goto LAB_0072b76b;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar4[1];
                                  bVar13 = bVar1 < (byte)pcVar8[1];
                                  if (bVar1 != pcVar8[1]) goto LAB_0072b766;
                                  pbVar4 = pbVar4 + 2;
                                  pcVar8 = pcVar8 + 2;
                                } while (bVar1 != 0);
                                uVar5 = 0;
LAB_0072b76b:
                                if (uVar5 == 0) {
                                  puVar15 = &DAT_00b69d14;
LAB_0072b801:
                                  FUN_004997f0(puVar15,2);
                                }
                                else {
                                  pcVar8 = "backColor";
                                  pbVar4 = &DAT_00c71640;
                                  if (pbVar9 != (byte *)0x0) {
                                    pbVar4 = pbVar9;
                                  }
                                  do {
                                    bVar1 = *pbVar4;
                                    bVar13 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0072b7b0:
                                      uVar5 = -(uint)bVar13 | 1;
                                      goto LAB_0072b7b5;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar4[1];
                                    bVar13 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0072b7b0;
                                    pcVar8 = pcVar8 + 2;
                                    pbVar4 = pbVar4 + 2;
                                  } while (bVar1 != 0);
                                  uVar5 = 0;
LAB_0072b7b5:
                                  if (uVar5 == 0) {
                                    puVar15 = &DAT_00b69d10;
                                    goto LAB_0072b801;
                                  }
                                  pcVar8 = "overlayColor";
                                  pbVar4 = &DAT_00c71640;
                                  if (pbVar9 != (byte *)0x0) {
                                    pbVar4 = pbVar9;
                                  }
                                  do {
                                    bVar1 = *pbVar4;
                                    bVar13 = bVar1 < (byte)*pcVar8;
                                    if (bVar1 != *pcVar8) {
LAB_0072b7f1:
                                      uVar5 = -(uint)bVar13 | 1;
                                      goto LAB_0072b7f6;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar4[1];
                                    bVar13 = bVar1 < (byte)pcVar8[1];
                                    if (bVar1 != pcVar8[1]) goto LAB_0072b7f1;
                                    pbVar4 = pbVar4 + 2;
                                    pcVar8 = pcVar8 + 2;
                                  } while (bVar1 != 0);
                                  uVar5 = 0;
LAB_0072b7f6:
                                  if (uVar5 == 0) {
                                    puVar15 = &DAT_00b69cbc;
                                    goto LAB_0072b801;
                                  }
                                }
                                pcVar8 = (char *)puVar2[1];
                                pcVar11 = &DAT_00c71640;
                                pcVar12 = &DAT_00c71640;
                                if (pcVar8 != (char *)0x0) {
                                  pcVar11 = pcVar8;
                                  pcVar12 = pcVar8;
                                }
                                do {
                                  cVar3 = *pcVar11;
                                  pcVar11 = pcVar11 + 1;
                                } while (cVar3 != '\0');
                              }
                              FUN_004997f0(pcVar12,(int)pcVar11 - (int)(pcVar12 + 1));
                              goto LAB_0072ba38;
                            }
                          }
                        }
                        pcVar8 = &DAT_00c71640;
                        if ((char *)puVar2[1] != (char *)0x0) {
                          pcVar8 = (char *)puVar2[1];
                        }
                        pcVar11 = pcVar8;
                        do {
                          cVar3 = *pcVar11;
                          pcVar11 = pcVar11 + 1;
                        } while (cVar3 != '\0');
                        FUN_0040ccd0(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
                      }
                      else {
                        pcVar8 = &DAT_00c71640;
                        if ((char *)puVar2[1] != (char *)0x0) {
                          pcVar8 = (char *)puVar2[1];
                        }
                        pcVar11 = pcVar8;
                        do {
                          cVar3 = *pcVar11;
                          pcVar11 = pcVar11 + 1;
                        } while (cVar3 != '\0');
                        FUN_0040ccd0(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
                      }
                    }
                    else {
                      pcVar8 = &DAT_00c71640;
                      if ((char *)puVar2[1] != (char *)0x0) {
                        pcVar8 = (char *)puVar2[1];
                      }
                      pcVar11 = pcVar8;
                      do {
                        cVar3 = *pcVar11;
                        pcVar11 = pcVar11 + 1;
                      } while (cVar3 != '\0');
                      FUN_0040ccd0(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
                    }
                  }
                  else {
                    pcVar8 = &DAT_00c71640;
                    if ((char *)puVar2[1] != (char *)0x0) {
                      pcVar8 = (char *)puVar2[1];
                    }
                    pcVar11 = pcVar8;
                    do {
                      cVar3 = *pcVar11;
                      pcVar11 = pcVar11 + 1;
                    } while (cVar3 != '\0');
                    FUN_0040ccd0(pcVar8,(int)pcVar11 - (int)(pcVar8 + 1));
                  }
                }
              }
              else {
                pcVar8 = &DAT_00c71640;
                if ((char *)puVar2[1] != (char *)0x0) {
                  pcVar8 = (char *)puVar2[1];
                }
                dVar14 = atof(pcVar8);
                *(float *)(iVar7 + 4) = (float)dVar14;
              }
            }
            else {
              pcVar8 = &DAT_00c71640;
              if ((char *)puVar2[1] != (char *)0x0) {
                pcVar8 = (char *)puVar2[1];
              }
              dVar14 = atof(pcVar8);
              *pfVar6 = (float)dVar14;
            }
          }
        }
      }
    }
LAB_0072ba38:
    if (puVar2[4] == 0) break;
  }
  iVar7 = *(int *)(param_1 + 0x68);
  if (iVar7 != *(int *)(param_1 + 0x6c)) {
    do {
      *(uint *)(iVar7 + 0x1c) = *(uint *)(iVar7 + 0x1c) >> 2;
      iVar7 = iVar7 + 0x68;
    } while (iVar7 != *(int *)(param_1 + 0x6c));
  }
  return;
}

