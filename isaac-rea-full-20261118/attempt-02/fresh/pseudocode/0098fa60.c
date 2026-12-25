/* Static decompiler output; not original source. Address 0x0098fa60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0098fa60(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  int *******pppppppiVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  char *pcVar15;
  bool bVar16;
  double dVar17;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined1 auStack_44 [4];
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int *******local_24 [4];
  int local_14;
  uint local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_44;
  local_34 = FUN_00413c70("params",in_stack_ffffffa8,in_stack_ffffffac);
  do {
    if (local_34 == 0) {
      return;
    }
    local_2c = 0;
    local_30 = -1;
    local_28 = 0;
    pcVar15 = "stage";
    do {
      pcVar9 = pcVar15;
      pcVar15 = pcVar9 + 1;
    } while (*pcVar15 != '\0');
    local_3c = *(undefined4 **)(local_34 + 0x20);
    for (local_38 = local_3c; local_38 != (undefined4 *)0x0; local_38 = (undefined4 *)local_38[6]) {
      pcVar15 = (char *)*local_38;
      if (pcVar15 == (char *)0x0) {
        pcVar5 = (char *)0x0;
        pcVar15 = &DAT_00c71640;
      }
      else {
        pcVar5 = (char *)local_38[2];
      }
      if (pcVar5 == pcVar9 + -0xb65867) {
        pcVar5 = pcVar5 + (int)pcVar15;
        if (pcVar5 <= pcVar15) goto LAB_0098fb2d;
        iVar11 = (int)"stage" - (int)pcVar15;
        while (*pcVar15 == pcVar15[iVar11]) {
          pcVar15 = pcVar15 + 1;
          if (pcVar5 <= pcVar15) goto LAB_0098fb2d;
        }
      }
    }
    local_38 = (undefined4 *)0x0;
LAB_0098fb2d:
    pcVar15 = "altStages";
    do {
      pcVar9 = pcVar15;
      pcVar15 = pcVar9 + 1;
    } while (*pcVar15 != '\0');
    for (puVar12 = local_3c; puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)puVar12[6]) {
      pcVar15 = (char *)*puVar12;
      if (pcVar15 == (char *)0x0) {
        pcVar5 = (char *)0x0;
        pcVar15 = &DAT_00c71640;
      }
      else {
        pcVar5 = (char *)puVar12[2];
      }
      if (pcVar5 == pcVar9 + -0xb7d6bf) {
        pcVar5 = pcVar5 + (int)pcVar15;
        if (pcVar5 <= pcVar15) goto LAB_0098fb87;
        iVar11 = (int)"altStages" - (int)pcVar15;
        while (*pcVar15 == pcVar15[iVar11]) {
          pcVar15 = pcVar15 + 1;
          if (pcVar5 <= pcVar15) goto LAB_0098fb87;
        }
      }
    }
    puVar12 = (undefined4 *)0x0;
LAB_0098fb87:
    pcVar15 = "backdrop";
    do {
      pcVar9 = pcVar15;
      pcVar15 = pcVar9 + 1;
    } while (*pcVar15 != '\0');
    for (; local_3c != (undefined4 *)0x0; local_3c = (undefined4 *)local_3c[6]) {
      pcVar15 = (char *)*local_3c;
      if (pcVar15 == (char *)0x0) {
        pcVar5 = (char *)0x0;
        pcVar15 = &DAT_00c71640;
      }
      else {
        pcVar5 = (char *)local_3c[2];
      }
      if (pcVar5 == pcVar9 + -0xb6cd2b) {
        pcVar5 = pcVar5 + (int)pcVar15;
        puVar13 = local_3c;
        if (pcVar5 <= pcVar15) goto LAB_0098fbe7;
        iVar11 = (int)"backdrop" - (int)pcVar15;
        while (*pcVar15 == pcVar15[iVar11]) {
          pcVar15 = pcVar15 + 1;
          if (pcVar5 <= pcVar15) goto LAB_0098fbe7;
        }
      }
    }
    puVar13 = (undefined4 *)0x0;
LAB_0098fbe7:
    if (local_38 != (undefined4 *)0x0) {
      pcVar15 = &DAT_00c71640;
      if ((char *)local_38[1] != (char *)0x0) {
        pcVar15 = (char *)local_38[1];
      }
      atoi(pcVar15);
    }
    if (puVar12 != (undefined4 *)0x0) {
      pcVar15 = &DAT_00c71640;
      if ((char *)puVar12[1] != (char *)0x0) {
        pcVar15 = (char *)puVar12[1];
      }
      local_30 = atoi(pcVar15);
    }
    iVar11 = local_28;
    if (puVar13 != (undefined4 *)0x0) {
      pcVar15 = &DAT_00c71640;
      if ((char *)puVar13[1] != (char *)0x0) {
        pcVar15 = (char *)puVar13[1];
      }
      iVar11 = atoi(pcVar15);
    }
    iVar1 = local_40;
    cVar2 = FUN_0098f9d0(*(undefined4 *)(local_40 + 0xc),*(undefined4 *)(local_40 + 0x10));
    if ((cVar2 != '\0') && ((iVar11 == 0 || (*(int *)(iVar1 + 0x14) == iVar11)))) {
      for (puVar12 = *(undefined4 **)(local_34 + 0x20); local_38 = puVar12,
          puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)puVar12[6]) {
        pbVar14 = (byte *)*puVar12;
        pcVar15 = "waterv2";
        pbVar6 = &DAT_00c71640;
        if (pbVar14 != (byte *)0x0) {
          pbVar6 = pbVar14;
        }
        do {
          bVar3 = *pbVar6;
          bVar16 = bVar3 < (byte)*pcVar15;
          if (bVar3 != *pcVar15) {
LAB_0098fce6:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_0098fceb;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar6[1];
          bVar16 = bVar3 < (byte)pcVar15[1];
          if (bVar3 != pcVar15[1]) goto LAB_0098fce6;
          pbVar6 = pbVar6 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar3 != 0);
        uVar7 = 0;
LAB_0098fceb:
        if (uVar7 == 0) {
          local_24[0] = (int *******)0x0;
          local_14 = 0;
          pcVar15 = &DAT_00c71640;
          if ((char *)puVar12[1] != (char *)0x0) {
            pcVar15 = (char *)puVar12[1];
          }
          local_10 = 0xf;
          pcVar9 = pcVar15;
          do {
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          FUN_0040ccd0(pcVar15,(int)pcVar9 - (int)(pcVar15 + 1));
          if (local_14 == 0) {
LAB_0098fdf2:
            uVar4 = 0;
          }
          else {
            pppppppiVar8 = (int *******)local_24;
            if (0xf < local_10) {
              pppppppiVar8 = local_24[0];
            }
            if (local_14 == 4) {
              if ((*pppppppiVar8 == (int ******)0x65757274) ||
                 ((((bVar3 = (byte)*pppppppiVar8, bVar16 = bVar3 < 0x74, bVar3 == 0x74 &&
                    (bVar16 = *(byte *)((int)pppppppiVar8 + 1) < 0x72,
                    *(byte *)((int)pppppppiVar8 + 1) == 0x72)) &&
                   (bVar16 = *(byte *)((int)pppppppiVar8 + 2) < 0x75,
                   *(byte *)((int)pppppppiVar8 + 2) == 0x75)) &&
                  (bVar16 = *(byte *)((int)pppppppiVar8 + 3) < 0x65,
                  *(byte *)((int)pppppppiVar8 + 3) == 0x65)))) {
                uVar7 = 0;
              }
              else {
                uVar7 = -(uint)bVar16 | 1;
              }
              if (uVar7 != 0) goto LAB_0098fd8b;
            }
            else {
LAB_0098fd8b:
              pppppppiVar8 = (int *******)local_24;
              if (0xf < local_10) {
                pppppppiVar8 = local_24[0];
              }
              if (local_14 == 4) {
                if ((*pppppppiVar8 == (int ******)0x65757254) ||
                   (((bVar3 = (byte)*pppppppiVar8, bVar16 = bVar3 < 0x54, bVar3 == 0x54 &&
                     (bVar16 = *(byte *)((int)pppppppiVar8 + 1) < 0x72,
                     *(byte *)((int)pppppppiVar8 + 1) == 0x72)) &&
                    ((bVar16 = *(byte *)((int)pppppppiVar8 + 2) < 0x75,
                     *(byte *)((int)pppppppiVar8 + 2) == 0x75 &&
                     (bVar16 = *(byte *)((int)pppppppiVar8 + 3) < 0x65,
                     *(byte *)((int)pppppppiVar8 + 3) == 0x65)))))) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = -(uint)bVar16 | 1;
                }
                if (uVar7 == 0) goto LAB_0098fdee;
              }
              pppppppiVar8 = (int *******)local_24;
              if (0xf < local_10) {
                pppppppiVar8 = local_24[0];
              }
              iVar11 = atoi((char *)pppppppiVar8);
              if (iVar11 == 0) goto LAB_0098fdf2;
            }
LAB_0098fdee:
            uVar4 = 1;
          }
          *(undefined1 *)(local_40 + 0x514) = uVar4;
          puVar12 = local_38;
          if (0xf < local_10) {
            uVar7 = local_10 + 1;
            pppppppiVar8 = local_24[0];
            if (0xfff < uVar7) {
              pppppppiVar8 = (int *******)local_24[0][-1];
              uVar7 = local_10 + 0x24;
              if (0x1f < (uint)((int)local_24[0] + (-4 - (int)pppppppiVar8))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pppppppiVar8,uVar7);
            puVar12 = local_38;
          }
        }
        else {
          pcVar15 = "shadowAlpha";
          pbVar6 = &DAT_00c71640;
          if (pbVar14 != (byte *)0x0) {
            pbVar6 = pbVar14;
          }
          do {
            bVar3 = *pbVar6;
            bVar16 = bVar3 < (byte)*pcVar15;
            if (bVar3 != *pcVar15) {
LAB_0098fec2:
              uVar7 = -(uint)bVar16 | 1;
              goto LAB_0098fec7;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar16 = bVar3 < (byte)pcVar15[1];
            if (bVar3 != pcVar15[1]) goto LAB_0098fec2;
            pbVar6 = pbVar6 + 2;
            pcVar15 = pcVar15 + 2;
          } while (bVar3 != 0);
          uVar7 = 0;
LAB_0098fec7:
          if (uVar7 == 0) {
            pcVar15 = &DAT_00c71640;
            if ((char *)puVar12[1] != (char *)0x0) {
              pcVar15 = (char *)puVar12[1];
            }
            dVar17 = atof(pcVar15);
            *(float *)(iVar1 + 0x540) = (float)dVar17;
          }
        }
        if (puVar12[4] == 0) break;
        iVar1 = local_40;
      }
      for (puVar12 = *(undefined4 **)(local_34 + 0x18); puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)puVar12[0xb]) {
        pbVar14 = (byte *)*puVar12;
        pcVar15 = "colorModifier";
        pbVar6 = &DAT_00c71640;
        if (pbVar14 != (byte *)0x0) {
          pbVar6 = pbVar14;
        }
        do {
          bVar3 = *pbVar6;
          bVar16 = bVar3 < (byte)*pcVar15;
          if (bVar3 != *pcVar15) {
LAB_0098fef1:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_0098fef6;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar6[1];
          bVar16 = bVar3 < (byte)pcVar15[1];
          if (bVar3 != pcVar15[1]) goto LAB_0098fef1;
          pbVar6 = pbVar6 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar3 != 0);
        uVar7 = 0;
LAB_0098fef6:
        local_3c = puVar12;
        if (uVar7 == 0) {
          for (puVar13 = (undefined4 *)puVar12[8]; puVar13 != (undefined4 *)0x0;
              puVar13 = (undefined4 *)puVar13[6]) {
            pbVar14 = (byte *)*puVar13;
            pbVar10 = &DAT_00b6617c;
            pbVar6 = &DAT_00c71640;
            if (pbVar14 != (byte *)0x0) {
              pbVar6 = pbVar14;
            }
            do {
              bVar3 = *pbVar6;
              bVar16 = bVar3 < *pbVar10;
              if (bVar3 != *pbVar10) {
LAB_0098ff41:
                uVar7 = -(uint)bVar16 | 1;
                goto LAB_0098ff46;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar6[1];
              bVar16 = bVar3 < pbVar10[1];
              if (bVar3 != pbVar10[1]) goto LAB_0098ff41;
              pbVar6 = pbVar6 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar3 != 0);
            uVar7 = 0;
LAB_0098ff46:
            if (uVar7 == 0) {
              pcVar15 = &DAT_00c71640;
              if ((char *)puVar13[1] != (char *)0x0) {
                pcVar15 = (char *)puVar13[1];
              }
              dVar17 = atof(pcVar15);
              *(float *)(local_40 + 0x4f8) = (float)dVar17;
            }
            else {
              pbVar10 = &DAT_00b66178;
              pbVar6 = &DAT_00c71640;
              if (pbVar14 != (byte *)0x0) {
                pbVar6 = pbVar14;
              }
              do {
                bVar3 = *pbVar6;
                bVar16 = bVar3 < *pbVar10;
                if (bVar3 != *pbVar10) {
LAB_0098ffa0:
                  uVar7 = -(uint)bVar16 | 1;
                  goto LAB_0098ffa5;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar6[1];
                bVar16 = bVar3 < pbVar10[1];
                if (bVar3 != pbVar10[1]) goto LAB_0098ffa0;
                pbVar6 = pbVar6 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar3 != 0);
              uVar7 = 0;
LAB_0098ffa5:
              if (uVar7 == 0) {
                pcVar15 = &DAT_00c71640;
                if ((char *)puVar13[1] != (char *)0x0) {
                  pcVar15 = (char *)puVar13[1];
                }
                dVar17 = atof(pcVar15);
                *(float *)(local_40 + 0x4fc) = (float)dVar17;
              }
              else {
                pbVar10 = &DAT_00b69bc4;
                pbVar6 = &DAT_00c71640;
                if (pbVar14 != (byte *)0x0) {
                  pbVar6 = pbVar14;
                }
                do {
                  bVar3 = *pbVar6;
                  bVar16 = bVar3 < *pbVar10;
                  if (bVar3 != *pbVar10) {
LAB_00990000:
                    uVar7 = -(uint)bVar16 | 1;
                    goto LAB_00990005;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar6[1];
                  bVar16 = bVar3 < pbVar10[1];
                  if (bVar3 != pbVar10[1]) goto LAB_00990000;
                  pbVar10 = pbVar10 + 2;
                  pbVar6 = pbVar6 + 2;
                } while (bVar3 != 0);
                uVar7 = 0;
LAB_00990005:
                if (uVar7 == 0) {
                  pcVar15 = &DAT_00c71640;
                  if ((char *)puVar13[1] != (char *)0x0) {
                    pcVar15 = (char *)puVar13[1];
                  }
                  dVar17 = atof(pcVar15);
                  *(float *)(local_40 + 0x500) = (float)dVar17;
                }
                else {
                  pbVar10 = &DAT_00b656e8;
                  pbVar6 = &DAT_00c71640;
                  if (pbVar14 != (byte *)0x0) {
                    pbVar6 = pbVar14;
                  }
                  do {
                    bVar3 = *pbVar6;
                    bVar16 = bVar3 < *pbVar10;
                    if (bVar3 != *pbVar10) {
LAB_00990060:
                      uVar7 = -(uint)bVar16 | 1;
                      goto LAB_00990065;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar6[1];
                    bVar16 = bVar3 < pbVar10[1];
                    if (bVar3 != pbVar10[1]) goto LAB_00990060;
                    pbVar10 = pbVar10 + 2;
                    pbVar6 = pbVar6 + 2;
                  } while (bVar3 != 0);
                  uVar7 = 0;
LAB_00990065:
                  if (uVar7 == 0) {
                    pcVar15 = &DAT_00c71640;
                    if ((char *)puVar13[1] != (char *)0x0) {
                      pcVar15 = (char *)puVar13[1];
                    }
                    dVar17 = atof(pcVar15);
                    *(float *)(local_40 + 0x504) = (float)dVar17;
                  }
                  else {
                    pcVar15 = "brightness";
                    pbVar6 = &DAT_00c71640;
                    if (pbVar14 != (byte *)0x0) {
                      pbVar6 = pbVar14;
                    }
                    do {
                      bVar3 = *pbVar6;
                      bVar16 = bVar3 < (byte)*pcVar15;
                      if (bVar3 != *pcVar15) {
LAB_009900c0:
                        uVar7 = -(uint)bVar16 | 1;
                        goto LAB_009900c5;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar6[1];
                      bVar16 = bVar3 < (byte)pcVar15[1];
                      if (bVar3 != pcVar15[1]) goto LAB_009900c0;
                      pcVar15 = pcVar15 + 2;
                      pbVar6 = pbVar6 + 2;
                    } while (bVar3 != 0);
                    uVar7 = 0;
LAB_009900c5:
                    if (uVar7 == 0) {
                      pcVar15 = &DAT_00c71640;
                      if ((char *)puVar13[1] != (char *)0x0) {
                        pcVar15 = (char *)puVar13[1];
                      }
                      dVar17 = atof(pcVar15);
                      *(float *)(local_40 + 0x50c) = (float)dVar17;
                    }
                    else {
                      pcVar15 = "contrast";
                      pbVar6 = &DAT_00c71640;
                      if (pbVar14 != (byte *)0x0) {
                        pbVar6 = pbVar14;
                      }
                      do {
                        bVar3 = *pbVar6;
                        bVar16 = bVar3 < (byte)*pcVar15;
                        if (bVar3 != *pcVar15) {
LAB_00990118:
                          uVar7 = -(uint)bVar16 | 1;
                          goto LAB_0099011d;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar6[1];
                        bVar16 = bVar3 < (byte)pcVar15[1];
                        if (bVar3 != pcVar15[1]) goto LAB_00990118;
                        pbVar6 = pbVar6 + 2;
                        pcVar15 = pcVar15 + 2;
                      } while (bVar3 != 0);
                      uVar7 = 0;
LAB_0099011d:
                      if (uVar7 == 0) {
                        pcVar15 = &DAT_00c71640;
                        if ((char *)puVar13[1] != (char *)0x0) {
                          pcVar15 = (char *)puVar13[1];
                        }
                        dVar17 = atof(pcVar15);
                        *(float *)(local_40 + 0x510) = (float)dVar17;
                      }
                    }
                  }
                }
              }
            }
            if (puVar13[4] == 0) break;
          }
        }
        else {
          pcVar15 = "waterColor";
          pbVar6 = &DAT_00c71640;
          if (pbVar14 != (byte *)0x0) {
            pbVar6 = pbVar14;
          }
          do {
            bVar3 = *pbVar6;
            bVar16 = bVar3 < (byte)*pcVar15;
            if (bVar3 != *pcVar15) {
LAB_00990190:
              uVar7 = -(uint)bVar16 | 1;
              goto LAB_00990195;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar16 = bVar3 < (byte)pcVar15[1];
            if (bVar3 != pcVar15[1]) goto LAB_00990190;
            pcVar15 = pcVar15 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar3 != 0);
          uVar7 = 0;
LAB_00990195:
          if (uVar7 == 0) {
            for (puVar13 = (undefined4 *)puVar12[8]; puVar12 = local_3c,
                puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)puVar13[6]) {
              pbVar14 = (byte *)*puVar13;
              pbVar10 = &DAT_00b6617c;
              pbVar6 = &DAT_00c71640;
              if (pbVar14 != (byte *)0x0) {
                pbVar6 = pbVar14;
              }
              do {
                bVar3 = *pbVar6;
                bVar16 = bVar3 < *pbVar10;
                if (bVar3 != *pbVar10) {
LAB_009901e1:
                  uVar7 = -(uint)bVar16 | 1;
                  goto LAB_009901e6;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar6[1];
                bVar16 = bVar3 < pbVar10[1];
                if (bVar3 != pbVar10[1]) goto LAB_009901e1;
                pbVar6 = pbVar6 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar3 != 0);
              uVar7 = 0;
LAB_009901e6:
              if (uVar7 == 0) {
                pcVar15 = &DAT_00c71640;
                if ((char *)puVar13[1] != (char *)0x0) {
                  pcVar15 = (char *)puVar13[1];
                }
                dVar17 = atof(pcVar15);
                *(float *)(local_40 + 0x518) = (float)dVar17;
              }
              else {
                pbVar10 = &DAT_00b66178;
                pbVar6 = &DAT_00c71640;
                if (pbVar14 != (byte *)0x0) {
                  pbVar6 = pbVar14;
                }
                do {
                  bVar3 = *pbVar6;
                  bVar16 = bVar3 < *pbVar10;
                  if (bVar3 != *pbVar10) {
LAB_00990240:
                    uVar7 = -(uint)bVar16 | 1;
                    goto LAB_00990245;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar6[1];
                  bVar16 = bVar3 < pbVar10[1];
                  if (bVar3 != pbVar10[1]) goto LAB_00990240;
                  pbVar6 = pbVar6 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar3 != 0);
                uVar7 = 0;
LAB_00990245:
                if (uVar7 == 0) {
                  pcVar15 = &DAT_00c71640;
                  if ((char *)puVar13[1] != (char *)0x0) {
                    pcVar15 = (char *)puVar13[1];
                  }
                  dVar17 = atof(pcVar15);
                  *(float *)(local_40 + 0x51c) = (float)dVar17;
                }
                else {
                  pbVar10 = &DAT_00b69bc4;
                  pbVar6 = &DAT_00c71640;
                  if (pbVar14 != (byte *)0x0) {
                    pbVar6 = pbVar14;
                  }
                  do {
                    bVar3 = *pbVar6;
                    bVar16 = bVar3 < *pbVar10;
                    if (bVar3 != *pbVar10) {
LAB_009902a0:
                      uVar7 = -(uint)bVar16 | 1;
                      goto LAB_009902a5;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar6[1];
                    bVar16 = bVar3 < pbVar10[1];
                    if (bVar3 != pbVar10[1]) goto LAB_009902a0;
                    pbVar10 = pbVar10 + 2;
                    pbVar6 = pbVar6 + 2;
                  } while (bVar3 != 0);
                  uVar7 = 0;
LAB_009902a5:
                  if (uVar7 == 0) {
                    pcVar15 = &DAT_00c71640;
                    if ((char *)puVar13[1] != (char *)0x0) {
                      pcVar15 = (char *)puVar13[1];
                    }
                    dVar17 = atof(pcVar15);
                    *(float *)(local_40 + 0x520) = (float)dVar17;
                  }
                  else {
                    pbVar10 = &DAT_00b656e8;
                    pbVar6 = &DAT_00c71640;
                    if (pbVar14 != (byte *)0x0) {
                      pbVar6 = pbVar14;
                    }
                    do {
                      bVar3 = *pbVar6;
                      bVar16 = bVar3 < *pbVar10;
                      if (bVar3 != *pbVar10) {
LAB_00990300:
                        uVar7 = -(uint)bVar16 | 1;
                        goto LAB_00990305;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar6[1];
                      bVar16 = bVar3 < pbVar10[1];
                      if (bVar3 != pbVar10[1]) goto LAB_00990300;
                      pbVar10 = pbVar10 + 2;
                      pbVar6 = pbVar6 + 2;
                    } while (bVar3 != 0);
                    uVar7 = 0;
LAB_00990305:
                    if (uVar7 == 0) {
                      pcVar15 = &DAT_00c71640;
                      if ((char *)puVar13[1] != (char *)0x0) {
                        pcVar15 = (char *)puVar13[1];
                      }
                      dVar17 = atof(pcVar15);
                      *(float *)(local_40 + 0x524) = (float)dVar17;
                    }
                    else {
                      pbVar6 = pbVar14;
                      if (pbVar14 == (byte *)0x0) {
                        pbVar14 = &DAT_00c71640;
                        pbVar6 = (byte *)0x0;
                      }
                      pbVar10 = &DAT_00b7d664;
                      do {
                        bVar3 = *pbVar14;
                        bVar16 = bVar3 < *pbVar10;
                        if (bVar3 != *pbVar10) {
LAB_00990360:
                          uVar7 = -(uint)bVar16 | 1;
                          goto LAB_00990365;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar14[1];
                        bVar16 = bVar3 < pbVar10[1];
                        if (bVar3 != pbVar10[1]) goto LAB_00990360;
                        pbVar14 = pbVar14 + 2;
                        pbVar10 = pbVar10 + 2;
                      } while (bVar3 != 0);
                      uVar7 = 0;
LAB_00990365:
                      if (uVar7 == 0) {
                        pcVar15 = &DAT_00c71640;
                        if ((char *)puVar13[1] != (char *)0x0) {
                          pcVar15 = (char *)puVar13[1];
                        }
                        dVar17 = atof(pcVar15);
                        *(float *)(local_40 + 0x52c) = (float)dVar17;
                      }
                      else {
                        pbVar10 = &DAT_00b7d66c;
                        pbVar14 = &DAT_00c71640;
                        if (pbVar6 != (byte *)0x0) {
                          pbVar14 = pbVar6;
                        }
                        do {
                          bVar3 = *pbVar14;
                          bVar16 = bVar3 < *pbVar10;
                          if (bVar3 != *pbVar10) {
LAB_009903c0:
                            uVar7 = -(uint)bVar16 | 1;
                            goto LAB_009903c5;
                          }
                          if (bVar3 == 0) break;
                          bVar3 = pbVar14[1];
                          bVar16 = bVar3 < pbVar10[1];
                          if (bVar3 != pbVar10[1]) goto LAB_009903c0;
                          pbVar10 = pbVar10 + 2;
                          pbVar14 = pbVar14 + 2;
                        } while (bVar3 != 0);
                        uVar7 = 0;
LAB_009903c5:
                        if (uVar7 == 0) {
                          pcVar15 = &DAT_00c71640;
                          if ((char *)puVar13[1] != (char *)0x0) {
                            pcVar15 = (char *)puVar13[1];
                          }
                          dVar17 = atof(pcVar15);
                          *(float *)(local_40 + 0x530) = (float)dVar17;
                        }
                        else {
                          pbVar10 = &DAT_00b7d674;
                          pbVar14 = &DAT_00c71640;
                          if (pbVar6 != (byte *)0x0) {
                            pbVar14 = pbVar6;
                          }
                          do {
                            bVar3 = *pbVar14;
                            bVar16 = bVar3 < *pbVar10;
                            if (bVar3 != *pbVar10) {
LAB_00990418:
                              uVar7 = -(uint)bVar16 | 1;
                              goto LAB_0099041d;
                            }
                            if (bVar3 == 0) break;
                            bVar3 = pbVar14[1];
                            bVar16 = bVar3 < pbVar10[1];
                            if (bVar3 != pbVar10[1]) goto LAB_00990418;
                            pbVar14 = pbVar14 + 2;
                            pbVar10 = pbVar10 + 2;
                          } while (bVar3 != 0);
                          uVar7 = 0;
LAB_0099041d:
                          if (uVar7 == 0) {
                            pcVar15 = &DAT_00c71640;
                            if ((char *)puVar13[1] != (char *)0x0) {
                              pcVar15 = (char *)puVar13[1];
                            }
                            dVar17 = atof(pcVar15);
                            *(float *)(local_40 + 0x534) = (float)dVar17;
                          }
                        }
                      }
                    }
                  }
                }
              }
              puVar12 = local_3c;
              if (puVar13[4] == 0) break;
            }
          }
          else {
            pcVar15 = "shadowColor";
            pbVar6 = &DAT_00c71640;
            if (pbVar14 != (byte *)0x0) {
              pbVar6 = pbVar14;
            }
            do {
              bVar3 = *pbVar6;
              bVar16 = bVar3 < (byte)*pcVar15;
              if (bVar3 != *pcVar15) {
LAB_00990490:
                uVar7 = -(uint)bVar16 | 1;
                goto LAB_00990495;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar6[1];
              bVar16 = bVar3 < (byte)pcVar15[1];
              if (bVar3 != pcVar15[1]) goto LAB_00990490;
              pcVar15 = pcVar15 + 2;
              pbVar6 = pbVar6 + 2;
            } while (bVar3 != 0);
            uVar7 = 0;
LAB_00990495:
            if (uVar7 == 0) {
              for (puVar13 = (undefined4 *)puVar12[8]; puVar12 = local_3c,
                  puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)puVar13[6]) {
                pbVar14 = (byte *)*puVar13;
                pbVar10 = &DAT_00b6617c;
                pbVar6 = &DAT_00c71640;
                if (pbVar14 != (byte *)0x0) {
                  pbVar6 = pbVar14;
                }
                do {
                  bVar3 = *pbVar6;
                  bVar16 = bVar3 < *pbVar10;
                  if (bVar3 != *pbVar10) {
LAB_009904e1:
                    uVar7 = -(uint)bVar16 | 1;
                    goto LAB_009904e6;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar6[1];
                  bVar16 = bVar3 < pbVar10[1];
                  if (bVar3 != pbVar10[1]) goto LAB_009904e1;
                  pbVar6 = pbVar6 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar3 != 0);
                uVar7 = 0;
LAB_009904e6:
                if (uVar7 == 0) {
                  pcVar15 = &DAT_00c71640;
                  if ((char *)puVar13[1] != (char *)0x0) {
                    pcVar15 = (char *)puVar13[1];
                  }
                  dVar17 = atof(pcVar15);
                  *(float *)(local_40 + 0x544) = (float)dVar17;
                }
                else {
                  pbVar6 = pbVar14;
                  if (pbVar14 == (byte *)0x0) {
                    pbVar14 = &DAT_00c71640;
                    pbVar6 = (byte *)0x0;
                  }
                  pbVar10 = &DAT_00b66178;
                  do {
                    bVar3 = *pbVar14;
                    bVar16 = bVar3 < *pbVar10;
                    if (bVar3 != *pbVar10) {
LAB_00990541:
                      uVar7 = -(uint)bVar16 | 1;
                      goto LAB_00990546;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar14[1];
                    bVar16 = bVar3 < pbVar10[1];
                    if (bVar3 != pbVar10[1]) goto LAB_00990541;
                    pbVar14 = pbVar14 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar3 != 0);
                  uVar7 = 0;
LAB_00990546:
                  if (uVar7 == 0) {
                    pcVar15 = &DAT_00c71640;
                    if ((char *)puVar13[1] != (char *)0x0) {
                      pcVar15 = (char *)puVar13[1];
                    }
                    dVar17 = atof(pcVar15);
                    *(float *)(local_40 + 0x548) = (float)dVar17;
                  }
                  else {
                    pbVar10 = &DAT_00b69bc4;
                    pbVar14 = &DAT_00c71640;
                    if (pbVar6 != (byte *)0x0) {
                      pbVar14 = pbVar6;
                    }
                    do {
                      bVar3 = *pbVar14;
                      bVar16 = bVar3 < *pbVar10;
                      if (bVar3 != *pbVar10) {
LAB_009905a0:
                        uVar7 = -(uint)bVar16 | 1;
                        goto LAB_009905a5;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar14[1];
                      bVar16 = bVar3 < pbVar10[1];
                      if (bVar3 != pbVar10[1]) goto LAB_009905a0;
                      pbVar14 = pbVar14 + 2;
                      pbVar10 = pbVar10 + 2;
                    } while (bVar3 != 0);
                    uVar7 = 0;
LAB_009905a5:
                    if (uVar7 == 0) {
                      pcVar15 = &DAT_00c71640;
                      if ((char *)puVar13[1] != (char *)0x0) {
                        pcVar15 = (char *)puVar13[1];
                      }
                      dVar17 = atof(pcVar15);
                      *(float *)(local_40 + 0x54c) = (float)dVar17;
                    }
                    else {
                      pbVar10 = &DAT_00b656e8;
                      pbVar14 = &DAT_00c71640;
                      if (pbVar6 != (byte *)0x0) {
                        pbVar14 = pbVar6;
                      }
                      do {
                        bVar3 = *pbVar14;
                        bVar16 = bVar3 < *pbVar10;
                        if (bVar3 != *pbVar10) {
LAB_009905f8:
                          uVar7 = -(uint)bVar16 | 1;
                          goto LAB_009905fd;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar14[1];
                        bVar16 = bVar3 < pbVar10[1];
                        if (bVar3 != pbVar10[1]) goto LAB_009905f8;
                        pbVar14 = pbVar14 + 2;
                        pbVar10 = pbVar10 + 2;
                      } while (bVar3 != 0);
                      uVar7 = 0;
LAB_009905fd:
                      if (uVar7 == 0) {
                        pcVar15 = &DAT_00c71640;
                        if ((char *)puVar13[1] != (char *)0x0) {
                          pcVar15 = (char *)puVar13[1];
                        }
                        dVar17 = atof(pcVar15);
                        *(float *)(local_40 + 0x550) = (float)dVar17;
                      }
                    }
                  }
                }
                puVar12 = local_3c;
                if (puVar13[4] == 0) break;
              }
            }
            else {
              pcVar15 = "lightColor";
              pbVar6 = &DAT_00c71640;
              if (pbVar14 != (byte *)0x0) {
                pbVar6 = pbVar14;
              }
              do {
                bVar3 = *pbVar6;
                bVar16 = bVar3 < (byte)*pcVar15;
                if (bVar3 != *pcVar15) {
LAB_00990670:
                  uVar7 = -(uint)bVar16 | 1;
                  goto LAB_00990675;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar6[1];
                bVar16 = bVar3 < (byte)pcVar15[1];
                if (bVar3 != pcVar15[1]) goto LAB_00990670;
                pcVar15 = pcVar15 + 2;
                pbVar6 = pbVar6 + 2;
              } while (bVar3 != 0);
              uVar7 = 0;
LAB_00990675:
              if (uVar7 == 0) {
                for (puVar13 = (undefined4 *)puVar12[8]; puVar12 = local_3c,
                    puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)puVar13[6]) {
                  pbVar14 = (byte *)*puVar13;
                  pbVar10 = &DAT_00b6617c;
                  pbVar6 = &DAT_00c71640;
                  if (pbVar14 != (byte *)0x0) {
                    pbVar6 = pbVar14;
                  }
                  do {
                    bVar3 = *pbVar6;
                    bVar16 = bVar3 < *pbVar10;
                    if (bVar3 != *pbVar10) {
LAB_009906c1:
                      uVar7 = -(uint)bVar16 | 1;
                      goto LAB_009906c6;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar6[1];
                    bVar16 = bVar3 < pbVar10[1];
                    if (bVar3 != pbVar10[1]) goto LAB_009906c1;
                    pbVar6 = pbVar6 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar3 != 0);
                  uVar7 = 0;
LAB_009906c6:
                  if (uVar7 == 0) {
                    pcVar15 = &DAT_00c71640;
                    if ((char *)puVar13[1] != (char *)0x0) {
                      pcVar15 = (char *)puVar13[1];
                    }
                    dVar17 = atof(pcVar15);
                    *(float *)(local_40 + 0x558) = (float)dVar17;
                  }
                  else {
                    pbVar6 = pbVar14;
                    if (pbVar14 == (byte *)0x0) {
                      pbVar14 = &DAT_00c71640;
                      pbVar6 = (byte *)0x0;
                    }
                    pbVar10 = &DAT_00b66178;
                    do {
                      bVar3 = *pbVar14;
                      bVar16 = bVar3 < *pbVar10;
                      if (bVar3 != *pbVar10) {
LAB_00990721:
                        uVar7 = -(uint)bVar16 | 1;
                        goto LAB_00990726;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar14[1];
                      bVar16 = bVar3 < pbVar10[1];
                      if (bVar3 != pbVar10[1]) goto LAB_00990721;
                      pbVar14 = pbVar14 + 2;
                      pbVar10 = pbVar10 + 2;
                    } while (bVar3 != 0);
                    uVar7 = 0;
LAB_00990726:
                    if (uVar7 == 0) {
                      pcVar15 = &DAT_00c71640;
                      if ((char *)puVar13[1] != (char *)0x0) {
                        pcVar15 = (char *)puVar13[1];
                      }
                      dVar17 = atof(pcVar15);
                      *(float *)(local_40 + 0x55c) = (float)dVar17;
                    }
                    else {
                      pbVar10 = &DAT_00b69bc4;
                      pbVar14 = &DAT_00c71640;
                      if (pbVar6 != (byte *)0x0) {
                        pbVar14 = pbVar6;
                      }
                      do {
                        bVar3 = *pbVar14;
                        bVar16 = bVar3 < *pbVar10;
                        if (bVar3 != *pbVar10) {
LAB_00990780:
                          uVar7 = -(uint)bVar16 | 1;
                          goto LAB_00990785;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar14[1];
                        bVar16 = bVar3 < pbVar10[1];
                        if (bVar3 != pbVar10[1]) goto LAB_00990780;
                        pbVar14 = pbVar14 + 2;
                        pbVar10 = pbVar10 + 2;
                      } while (bVar3 != 0);
                      uVar7 = 0;
LAB_00990785:
                      if (uVar7 == 0) {
                        pcVar15 = &DAT_00c71640;
                        if ((char *)puVar13[1] != (char *)0x0) {
                          pcVar15 = (char *)puVar13[1];
                        }
                        dVar17 = atof(pcVar15);
                        *(float *)(local_40 + 0x560) = (float)dVar17;
                      }
                      else {
                        pbVar10 = &DAT_00b656e8;
                        pbVar14 = &DAT_00c71640;
                        if (pbVar6 != (byte *)0x0) {
                          pbVar14 = pbVar6;
                        }
                        do {
                          bVar3 = *pbVar14;
                          bVar16 = bVar3 < *pbVar10;
                          if (bVar3 != *pbVar10) {
LAB_009907d8:
                            uVar7 = -(uint)bVar16 | 1;
                            goto LAB_009907dd;
                          }
                          if (bVar3 == 0) break;
                          bVar3 = pbVar14[1];
                          bVar16 = bVar3 < pbVar10[1];
                          if (bVar3 != pbVar10[1]) goto LAB_009907d8;
                          pbVar14 = pbVar14 + 2;
                          pbVar10 = pbVar10 + 2;
                        } while (bVar3 != 0);
                        uVar7 = 0;
LAB_009907dd:
                        if (uVar7 == 0) {
                          pcVar15 = &DAT_00c71640;
                          if ((char *)puVar13[1] != (char *)0x0) {
                            pcVar15 = (char *)puVar13[1];
                          }
                          dVar17 = atof(pcVar15);
                          *(float *)(local_40 + 0x564) = (float)dVar17;
                        }
                      }
                    }
                  }
                  puVar12 = local_3c;
                  if (puVar13[4] == 0) break;
                }
              }
              else {
                pcVar15 = "waterEffectColor";
                pbVar6 = &DAT_00c71640;
                if (pbVar14 != (byte *)0x0) {
                  pbVar6 = pbVar14;
                }
                do {
                  bVar3 = *pbVar6;
                  bVar16 = bVar3 < (byte)*pcVar15;
                  if (bVar3 != *pcVar15) {
LAB_00990850:
                    uVar7 = -(uint)bVar16 | 1;
                    goto LAB_00990855;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar6[1];
                  bVar16 = bVar3 < (byte)pcVar15[1];
                  if (bVar3 != pcVar15[1]) goto LAB_00990850;
                  pcVar15 = pcVar15 + 2;
                  pbVar6 = pbVar6 + 2;
                } while (bVar3 != 0);
                uVar7 = 0;
LAB_00990855:
                if (uVar7 == 0) {
                  for (puVar13 = (undefined4 *)puVar12[8]; puVar12 = local_3c,
                      puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)puVar13[6]) {
                    pbVar14 = (byte *)*puVar13;
                    pbVar10 = &DAT_00b6617c;
                    pbVar6 = &DAT_00c71640;
                    if (pbVar14 != (byte *)0x0) {
                      pbVar6 = pbVar14;
                    }
                    do {
                      bVar3 = *pbVar6;
                      bVar16 = bVar3 < *pbVar10;
                      if (bVar3 != *pbVar10) {
LAB_009908a1:
                        uVar7 = -(uint)bVar16 | 1;
                        goto LAB_009908a6;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar6[1];
                      bVar16 = bVar3 < pbVar10[1];
                      if (bVar3 != pbVar10[1]) goto LAB_009908a1;
                      pbVar6 = pbVar6 + 2;
                      pbVar10 = pbVar10 + 2;
                    } while (bVar3 != 0);
                    uVar7 = 0;
LAB_009908a6:
                    if (uVar7 == 0) {
                      pcVar15 = &DAT_00c71640;
                      if ((char *)puVar13[1] != (char *)0x0) {
                        pcVar15 = (char *)puVar13[1];
                      }
                      dVar17 = atof(pcVar15);
                      *(float *)(local_40 + 0x56c) = (float)dVar17;
                    }
                    else {
                      pbVar6 = pbVar14;
                      if (pbVar14 == (byte *)0x0) {
                        pbVar14 = &DAT_00c71640;
                        pbVar6 = (byte *)0x0;
                      }
                      pbVar10 = &DAT_00b66178;
                      do {
                        bVar3 = *pbVar14;
                        bVar16 = bVar3 < *pbVar10;
                        if (bVar3 != *pbVar10) {
LAB_00990901:
                          uVar7 = -(uint)bVar16 | 1;
                          goto LAB_00990906;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar14[1];
                        bVar16 = bVar3 < pbVar10[1];
                        if (bVar3 != pbVar10[1]) goto LAB_00990901;
                        pbVar14 = pbVar14 + 2;
                        pbVar10 = pbVar10 + 2;
                      } while (bVar3 != 0);
                      uVar7 = 0;
LAB_00990906:
                      if (uVar7 == 0) {
                        pcVar15 = &DAT_00c71640;
                        if ((char *)puVar13[1] != (char *)0x0) {
                          pcVar15 = (char *)puVar13[1];
                        }
                        dVar17 = atof(pcVar15);
                        *(float *)(local_40 + 0x570) = (float)dVar17;
                      }
                      else {
                        pbVar10 = &DAT_00b69bc4;
                        pbVar14 = &DAT_00c71640;
                        if (pbVar6 != (byte *)0x0) {
                          pbVar14 = pbVar6;
                        }
                        do {
                          bVar3 = *pbVar14;
                          bVar16 = bVar3 < *pbVar10;
                          if (bVar3 != *pbVar10) {
LAB_00990960:
                            uVar7 = -(uint)bVar16 | 1;
                            goto LAB_00990965;
                          }
                          if (bVar3 == 0) break;
                          bVar3 = pbVar14[1];
                          bVar16 = bVar3 < pbVar10[1];
                          if (bVar3 != pbVar10[1]) goto LAB_00990960;
                          pbVar14 = pbVar14 + 2;
                          pbVar10 = pbVar10 + 2;
                        } while (bVar3 != 0);
                        uVar7 = 0;
LAB_00990965:
                        if (uVar7 == 0) {
                          pcVar15 = &DAT_00c71640;
                          if ((char *)puVar13[1] != (char *)0x0) {
                            pcVar15 = (char *)puVar13[1];
                          }
                          dVar17 = atof(pcVar15);
                          *(float *)(local_40 + 0x574) = (float)dVar17;
                        }
                        else {
                          pbVar10 = &DAT_00b656e8;
                          pbVar14 = &DAT_00c71640;
                          if (pbVar6 != (byte *)0x0) {
                            pbVar14 = pbVar6;
                          }
                          do {
                            bVar3 = *pbVar14;
                            bVar16 = bVar3 < *pbVar10;
                            if (bVar3 != *pbVar10) {
LAB_009909b8:
                              uVar7 = -(uint)bVar16 | 1;
                              goto LAB_009909bd;
                            }
                            if (bVar3 == 0) break;
                            bVar3 = pbVar14[1];
                            bVar16 = bVar3 < pbVar10[1];
                            if (bVar3 != pbVar10[1]) goto LAB_009909b8;
                            pbVar14 = pbVar14 + 2;
                            pbVar10 = pbVar10 + 2;
                          } while (bVar3 != 0);
                          uVar7 = 0;
LAB_009909bd:
                          if (uVar7 == 0) {
                            pcVar15 = &DAT_00c71640;
                            if ((char *)puVar13[1] != (char *)0x0) {
                              pcVar15 = (char *)puVar13[1];
                            }
                            dVar17 = atof(pcVar15);
                            *(float *)(local_40 + 0x578) = (float)dVar17;
                          }
                        }
                      }
                    }
                    puVar12 = local_3c;
                    if (puVar13[4] == 0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
    local_34 = *(int *)(local_34 + 0x2c);
  } while( true );
}

