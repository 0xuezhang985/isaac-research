/* Static decompiler output; not original source. Address 0x00728cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00728cc0(float *param_1,undefined4 param_2)

{
  char cVar1;
  byte *pbVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  void **ppvVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int ****ppppiVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 *in_ECX;
  byte *pbVar20;
  char *pcVar21;
  char *pcVar22;
  uint uVar23;
  int in_EDX;
  int *piVar24;
  int ***pppiVar25;
  int *piVar26;
  bool bVar27;
  double dVar28;
  int *local_70;
  int *local_6c;
  int local_68;
  int *local_64;
  int *local_60;
  int local_5c;
  undefined4 *local_58;
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  float *local_44;
  undefined4 *local_40;
  int ***local_3c;
  int **ppiStack_38;
  int **ppiStack_34;
  int **ppiStack_30;
  int **local_2c;
  int **ppiStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd1d7;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_48 = (int *)0x0;
  local_50 = (int *)0x0;
  local_24 = uVar9;
  ppvVar6 = &local_1c;
  local_58 = in_ECX;
  local_1c = ExceptionList;
  local_4c = param_2;
  local_44 = param_1;
  for (local_40 = *(undefined4 **)(in_EDX + 0x20); ExceptionList = ppvVar6,
      local_40 != (undefined4 *)0x0; local_40 = (undefined4 *)local_40[6]) {
    pbVar2 = (byte *)*local_40;
    pbVar20 = &DAT_00b66f08;
    pbVar10 = &DAT_00c71640;
    if (pbVar2 != (byte *)0x0) {
      pbVar10 = pbVar2;
    }
    do {
      bVar7 = *pbVar10;
      bVar27 = bVar7 < *pbVar20;
      if (bVar7 != *pbVar20) {
LAB_00728d57:
        uVar11 = -(uint)bVar27 | 1;
        goto LAB_00728d5c;
      }
      if (bVar7 == 0) break;
      bVar7 = pbVar10[1];
      bVar27 = bVar7 < pbVar20[1];
      if (bVar7 != pbVar20[1]) goto LAB_00728d57;
      pbVar10 = pbVar10 + 2;
      pbVar20 = pbVar20 + 2;
    } while (bVar7 != 0);
    uVar11 = 0;
LAB_00728d5c:
    if (uVar11 == 0) {
      pcVar21 = &DAT_00c71640;
      if ((char *)local_40[1] != (char *)0x0) {
        pcVar21 = (char *)local_40[1];
      }
      dVar28 = atof(pcVar21);
      *param_1 = (float)dVar28;
    }
    else {
      pcVar21 = "damage";
      pbVar10 = &DAT_00c71640;
      if (pbVar2 != (byte *)0x0) {
        pbVar10 = pbVar2;
      }
      do {
        bVar7 = *pbVar10;
        bVar27 = bVar7 < (byte)*pcVar21;
        if (bVar7 != *pcVar21) {
LAB_00728db0:
          uVar11 = -(uint)bVar27 | 1;
          goto LAB_00728db5;
        }
        if (bVar7 == 0) break;
        bVar7 = pbVar10[1];
        bVar27 = bVar7 < (byte)pcVar21[1];
        if (bVar7 != pcVar21[1]) goto LAB_00728db0;
        pbVar10 = pbVar10 + 2;
        pcVar21 = pcVar21 + 2;
      } while (bVar7 != 0);
      uVar11 = 0;
LAB_00728db5:
      if (uVar11 == 0) {
        pcVar21 = &DAT_00c71640;
        if ((char *)local_40[1] != (char *)0x0) {
          pcVar21 = (char *)local_40[1];
        }
        dVar28 = atof(pcVar21);
        param_1[1] = (float)dVar28;
      }
      else {
        pcVar21 = "stageDamage";
        pbVar10 = &DAT_00c71640;
        if (pbVar2 != (byte *)0x0) {
          pbVar10 = pbVar2;
        }
        do {
          bVar7 = *pbVar10;
          bVar27 = bVar7 < (byte)*pcVar21;
          if (bVar7 != *pcVar21) {
LAB_00728e10:
            uVar11 = -(uint)bVar27 | 1;
            goto LAB_00728e15;
          }
          if (bVar7 == 0) break;
          bVar7 = pbVar10[1];
          bVar27 = bVar7 < (byte)pcVar21[1];
          if (bVar7 != pcVar21[1]) goto LAB_00728e10;
          pcVar21 = pcVar21 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar7 != 0);
        uVar11 = 0;
LAB_00728e15:
        if (uVar11 == 0) {
          pcVar21 = &DAT_00c71640;
          if ((char *)local_40[1] != (char *)0x0) {
            pcVar21 = (char *)local_40[1];
          }
          dVar28 = atof(pcVar21);
          param_1[2] = (float)dVar28;
        }
        else {
          pcVar21 = "shotSpeed";
          pbVar10 = &DAT_00c71640;
          if (pbVar2 != (byte *)0x0) {
            pbVar10 = pbVar2;
          }
          do {
            bVar7 = *pbVar10;
            bVar27 = bVar7 < (byte)*pcVar21;
            if (bVar7 != *pcVar21) {
LAB_00728e70:
              uVar11 = -(uint)bVar27 | 1;
              goto LAB_00728e75;
            }
            if (bVar7 == 0) break;
            bVar7 = pbVar10[1];
            bVar27 = bVar7 < (byte)pcVar21[1];
            if (bVar7 != pcVar21[1]) goto LAB_00728e70;
            pcVar21 = pcVar21 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar7 != 0);
          uVar11 = 0;
LAB_00728e75:
          if (uVar11 == 0) {
            pcVar21 = &DAT_00c71640;
            if ((char *)local_40[1] != (char *)0x0) {
              pcVar21 = (char *)local_40[1];
            }
            dVar28 = atof(pcVar21);
            param_1[3] = (float)dVar28;
          }
          else {
            pcVar21 = "fireDelay";
            pbVar10 = &DAT_00c71640;
            if (pbVar2 != (byte *)0x0) {
              pbVar10 = pbVar2;
            }
            do {
              bVar7 = *pbVar10;
              bVar27 = bVar7 < (byte)*pcVar21;
              if (bVar7 != *pcVar21) {
LAB_00728ed0:
                uVar11 = -(uint)bVar27 | 1;
                goto LAB_00728ed5;
              }
              if (bVar7 == 0) break;
              bVar7 = pbVar10[1];
              bVar27 = bVar7 < (byte)pcVar21[1];
              if (bVar7 != pcVar21[1]) goto LAB_00728ed0;
              pcVar21 = pcVar21 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar7 != 0);
            uVar11 = 0;
LAB_00728ed5:
            if (uVar11 == 0) {
              pcVar21 = &DAT_00c71640;
              if ((char *)local_40[1] != (char *)0x0) {
                pcVar21 = (char *)local_40[1];
              }
              dVar28 = atof(pcVar21);
              param_1[4] = (float)dVar28;
            }
            else {
              pcVar21 = "procChance";
              pbVar10 = &DAT_00c71640;
              if (pbVar2 != (byte *)0x0) {
                pbVar10 = pbVar2;
              }
              do {
                bVar7 = *pbVar10;
                bVar27 = bVar7 < (byte)*pcVar21;
                if (bVar7 != *pcVar21) {
LAB_00728f30:
                  uVar11 = -(uint)bVar27 | 1;
                  goto LAB_00728f35;
                }
                if (bVar7 == 0) break;
                bVar7 = pbVar10[1];
                bVar27 = bVar7 < (byte)pcVar21[1];
                if (bVar7 != pcVar21[1]) goto LAB_00728f30;
                pcVar21 = pcVar21 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar7 != 0);
              uVar11 = 0;
LAB_00728f35:
              if (uVar11 == 0) {
                pcVar21 = &DAT_00c71640;
                if ((char *)local_40[1] != (char *)0x0) {
                  pcVar21 = (char *)local_40[1];
                }
                dVar28 = atof(pcVar21);
                param_1[0x2a] = (float)dVar28;
              }
              else {
                pcVar21 = "canShoot";
                pbVar10 = &DAT_00c71640;
                if (pbVar2 != (byte *)0x0) {
                  pbVar10 = pbVar2;
                }
                do {
                  bVar7 = *pbVar10;
                  bVar27 = bVar7 < (byte)*pcVar21;
                  if (bVar7 != *pcVar21) {
LAB_00728f90:
                    uVar11 = -(uint)bVar27 | 1;
                    goto LAB_00728f95;
                  }
                  if (bVar7 == 0) break;
                  bVar7 = pbVar10[1];
                  bVar27 = bVar7 < (byte)pcVar21[1];
                  if (bVar7 != pcVar21[1]) goto LAB_00728f90;
                  pbVar10 = pbVar10 + 2;
                  pcVar21 = pcVar21 + 2;
                } while (bVar7 != 0);
                uVar11 = 0;
LAB_00728f95:
                if (uVar11 == 0) {
                  local_3c = (int ***)0x0;
                  local_2c = (int **)0x0;
                  ppiStack_28 = (int **)0xf;
                  pcVar21 = &DAT_00c71640;
                  if ((char *)local_40[1] != (char *)0x0) {
                    pcVar21 = (char *)local_40[1];
                  }
                  pcVar22 = pcVar21;
                  do {
                    cVar1 = *pcVar22;
                    pcVar22 = pcVar22 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                  if ((int ***)local_2c == (int ***)0x0) {
LAB_00729093:
                    uVar8 = 0;
                  }
                  else {
                    ppppiVar12 = &local_3c;
                    if ((int ***)0xf < ppiStack_28) {
                      ppppiVar12 = (int ****)local_3c;
                    }
                    if ((int ***)local_2c == (int ***)0x4) {
                      if ((*ppppiVar12 == (int ***)0x65757274) ||
                         ((((bVar7 = (byte)*ppppiVar12, bVar27 = bVar7 < 0x74, bVar7 == 0x74 &&
                            (bVar27 = *(byte *)((int)ppppiVar12 + 1) < 0x72,
                            *(byte *)((int)ppppiVar12 + 1) == 0x72)) &&
                           (bVar27 = *(byte *)((int)ppppiVar12 + 2) < 0x75,
                           *(byte *)((int)ppppiVar12 + 2) == 0x75)) &&
                          (bVar27 = *(byte *)((int)ppppiVar12 + 3) < 0x65,
                          *(byte *)((int)ppppiVar12 + 3) == 0x65)))) {
                        uVar11 = 0;
                      }
                      else {
                        uVar11 = -(uint)bVar27 | 1;
                      }
                      if (uVar11 != 0) goto LAB_00729030;
                    }
                    else {
LAB_00729030:
                      ppppiVar12 = &local_3c;
                      if ((int ***)0xf < ppiStack_28) {
                        ppppiVar12 = (int ****)local_3c;
                      }
                      if ((int ***)local_2c == (int ***)0x4) {
                        if ((*ppppiVar12 == (int ***)0x65757254) ||
                           (((bVar7 = (byte)*ppppiVar12, bVar27 = bVar7 < 0x54, bVar7 == 0x54 &&
                             (bVar27 = *(byte *)((int)ppppiVar12 + 1) < 0x72,
                             *(byte *)((int)ppppiVar12 + 1) == 0x72)) &&
                            ((bVar27 = *(byte *)((int)ppppiVar12 + 2) < 0x75,
                             *(byte *)((int)ppppiVar12 + 2) == 0x75 &&
                             (bVar27 = *(byte *)((int)ppppiVar12 + 3) < 0x65,
                             *(byte *)((int)ppppiVar12 + 3) == 0x65)))))) {
                          uVar11 = 0;
                        }
                        else {
                          uVar11 = -(uint)bVar27 | 1;
                        }
                        if (uVar11 == 0) goto LAB_0072908f;
                      }
                      ppppiVar12 = &local_3c;
                      if ((int ***)0xf < ppiStack_28) {
                        ppppiVar12 = (int ****)local_3c;
                      }
                      iVar13 = atoi((char *)ppppiVar12);
                      if (iVar13 == 0) goto LAB_00729093;
                    }
LAB_0072908f:
                    uVar8 = 1;
                  }
                  *(undefined1 *)(local_44 + 5) = uVar8;
                  param_1 = local_44;
                  if (&DAT_0000000f < ppiStack_28) {
                    pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                    ppppiVar12 = (int ****)local_3c;
                    if ((int ***)0xfff < pppiVar25) {
                      ppppiVar12 = (int ****)local_3c[-1];
                      pppiVar25 = (int ***)(ppiStack_28 + 9);
                      if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12))) {
LAB_0072a19f:
                    /* WARNING: Subroutine does not return */
                        _invalid_parameter_noinfo_noreturn();
                      }
                    }
                    FUN_00aef15c(ppppiVar12,pppiVar25);
                    param_1 = local_44;
                  }
                }
                else {
                  pcVar21 = "tearFlags";
                  pbVar10 = &DAT_00c71640;
                  if (pbVar2 != (byte *)0x0) {
                    pbVar10 = pbVar2;
                  }
                  do {
                    bVar7 = *pbVar10;
                    bVar27 = bVar7 < (byte)*pcVar21;
                    if (bVar7 != *pcVar21) {
LAB_00729110:
                      uVar11 = -(uint)bVar27 | 1;
                      goto LAB_00729115;
                    }
                    if (bVar7 == 0) break;
                    bVar7 = pbVar10[1];
                    bVar27 = bVar7 < (byte)pcVar21[1];
                    if (bVar7 != pcVar21[1]) goto LAB_00729110;
                    pcVar21 = pcVar21 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar7 != 0);
                  uVar11 = 0;
LAB_00729115:
                  if (uVar11 == 0) {
                    local_2c = (int **)0x0;
                    ppiStack_28 = (int **)0xf;
                    local_3c = (int ***)0x0;
                    pcVar21 = &DAT_00c71640;
                    if ((char *)local_40[1] != (char *)0x0) {
                      pcVar21 = (char *)local_40[1];
                    }
                    pcVar22 = pcVar21;
                    do {
                      cVar1 = *pcVar22;
                      pcVar22 = pcVar22 + 1;
                    } while (cVar1 != '\0');
                    FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                    local_14 = 1;
                    local_50 = (int *)((uint)local_48 | 1);
                    local_64 = (int *)0x0;
                    local_60 = (int *)0x0;
                    local_5c = 0;
                    local_48 = local_50;
                    FUN_0067f420(&local_64);
                    local_14 = CONCAT31(local_14._1_3_,2);
                    if ((int ***)0xf < ppiStack_28) {
                      pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                      ppppiVar12 = (int ****)local_3c;
                      if ((int ***)0xfff < pppiVar25) {
                        ppppiVar12 = (int ****)local_3c[-1];
                        pppiVar25 = (int ***)(ppiStack_28 + 9);
                        if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12)))
                        goto LAB_0072a19f;
                      }
                      FUN_00aef15c(ppppiVar12,pppiVar25);
                    }
                    piVar26 = (int *)0x0;
                    local_54 = local_64;
                    local_50 = (int *)(((int)local_60 - (int)local_64) / 0x18);
                    piVar24 = local_64;
                    if (local_50 != (int *)0x0) {
                      do {
                        piVar15 = piVar24;
                        if (0xf < (uint)piVar24[5]) {
                          piVar15 = (int *)*piVar24;
                        }
                        uVar11 = atoi((char *)piVar15);
                        if (uVar11 < 0x40) {
                          uVar14 = 1 << (uVar11 & 0x1f);
                          uVar23 = 0;
                          if (0x1f < uVar11) {
                            uVar23 = uVar14;
                          }
                          uVar14 = uVar14 ^ uVar23;
                          if (0x3f < uVar11) {
                            uVar23 = uVar14;
                          }
                          local_44[0x14] = (float)((uint)local_44[0x14] | uVar14);
                          local_44[0x15] = (float)((uint)local_44[0x15] | uVar23);
                        }
                        else {
                          uVar11 = uVar11 - 0x40;
                          uVar14 = 1 << (uVar11 & 0x1f);
                          uVar23 = 0;
                          if (0x1f < uVar11) {
                            uVar23 = uVar14;
                          }
                          uVar14 = uVar14 ^ uVar23;
                          if (0x3f < uVar11) {
                            uVar23 = uVar14;
                          }
                          local_44[0x16] = (float)((uint)local_44[0x16] | uVar14);
                          local_44[0x17] = (float)((uint)local_44[0x17] | uVar23);
                        }
                        piVar26 = (int *)((int)piVar26 + 1);
                        piVar24 = piVar24 + 6;
                      } while (piVar26 < local_50);
                    }
                    piVar24 = local_54;
                    local_48 = (int *)((uint)local_48 & 0xfffffffe);
                    local_14 = 0xffffffff;
                    param_1 = local_44;
                    if (local_54 != (int *)0x0) {
                      piVar26 = local_60;
                      piVar15 = local_54;
                      if (local_54 != local_60) {
                        do {
                          uVar11 = piVar15[5];
                          if (0xf < uVar11) {
                            iVar13 = *piVar15;
                            uVar14 = uVar11 + 1;
                            iVar16 = iVar13;
                            if (0xfff < uVar14) {
                              iVar16 = *(int *)(iVar13 + -4);
                              uVar14 = uVar11 + 0x24;
                              if (0x1f < (iVar13 - iVar16) - 4U) goto LAB_0072a19f;
                            }
                            FUN_00aef15c(iVar16,uVar14);
                            piVar26 = local_60;
                          }
                          piVar15[4] = 0;
                          piVar15[5] = 0xf;
                          *(undefined1 *)piVar15 = 0;
                          piVar15 = piVar15 + 6;
                        } while (piVar15 != piVar26);
                      }
                      uVar11 = ((local_5c - (int)piVar24) / 0x18) * 0x18;
                      piVar26 = piVar24;
                      if (0xfff < uVar11) {
                        piVar26 = (int *)piVar24[-1];
                        uVar11 = uVar11 + 0x23;
                        if ((undefined1 *)0x1f < (undefined1 *)((int)piVar24 + (-4 - (int)piVar26)))
                        goto LAB_0072a19f;
                      }
                      FUN_00aef15c(piVar26,uVar11);
                      local_64 = (int *)0x0;
                      local_60 = (int *)0x0;
                      local_5c = 0;
                      param_1 = local_44;
                    }
                  }
                  else {
                    pcVar21 = "tearFlags2";
                    pbVar10 = &DAT_00c71640;
                    if (pbVar2 != (byte *)0x0) {
                      pbVar10 = pbVar2;
                    }
                    do {
                      bVar7 = *pbVar10;
                      bVar27 = bVar7 < (byte)*pcVar21;
                      if (bVar7 != *pcVar21) {
LAB_00729355:
                        uVar11 = -(uint)bVar27 | 1;
                        goto LAB_0072935a;
                      }
                      if (bVar7 == 0) break;
                      bVar7 = pbVar10[1];
                      bVar27 = bVar7 < (byte)pcVar21[1];
                      if (bVar7 != pcVar21[1]) goto LAB_00729355;
                      pbVar10 = pbVar10 + 2;
                      pcVar21 = pcVar21 + 2;
                    } while (bVar7 != 0);
                    uVar11 = 0;
LAB_0072935a:
                    if (uVar11 == 0) {
                      local_2c = (int **)0x0;
                      ppiStack_28 = (int **)0xf;
                      local_3c = (int ***)0x0;
                      pcVar21 = &DAT_00c71640;
                      if ((char *)local_40[1] != (char *)0x0) {
                        pcVar21 = (char *)local_40[1];
                      }
                      pcVar22 = pcVar21;
                      do {
                        cVar1 = *pcVar22;
                        pcVar22 = pcVar22 + 1;
                      } while (cVar1 != '\0');
                      FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                      local_14 = 4;
                      local_50 = (int *)((uint)local_48 | 2);
                      local_70 = (int *)0x0;
                      local_6c = (int *)0x0;
                      local_68 = 0;
                      local_48 = local_50;
                      FUN_0067f420(&local_70);
                      local_14 = CONCAT31(local_14._1_3_,5);
                      if ((int ***)0xf < ppiStack_28) {
                        pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                        ppppiVar12 = (int ****)local_3c;
                        if ((int ***)0xfff < pppiVar25) {
                          ppppiVar12 = (int ****)local_3c[-1];
                          pppiVar25 = (int ***)(ppiStack_28 + 9);
                          if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12)))
                          goto LAB_0072a19f;
                        }
                        FUN_00aef15c(ppppiVar12,pppiVar25);
                      }
                      piVar26 = (int *)0x0;
                      local_50 = local_70;
                      local_54 = (int *)(((int)local_6c - (int)local_70) / 0x18);
                      piVar24 = local_70;
                      if (local_54 != (int *)0x0) {
                        do {
                          piVar15 = piVar24;
                          if (0xf < (uint)piVar24[5]) {
                            piVar15 = (int *)*piVar24;
                          }
                          uVar11 = atoi((char *)piVar15);
                          if (uVar11 < 0x40) {
                            uVar14 = 1 << (uVar11 & 0x1f);
                            uVar23 = 0;
                            if (0x1f < uVar11) {
                              uVar23 = uVar14;
                            }
                            uVar14 = uVar14 ^ uVar23;
                            if (0x3f < uVar11) {
                              uVar23 = uVar14;
                            }
                            local_44[0x26] = (float)((uint)local_44[0x26] | uVar14);
                            local_44[0x27] = (float)((uint)local_44[0x27] | uVar23);
                          }
                          else {
                            uVar11 = uVar11 - 0x40;
                            uVar14 = 1 << (uVar11 & 0x1f);
                            uVar23 = 0;
                            if (0x1f < uVar11) {
                              uVar23 = uVar14;
                            }
                            uVar14 = uVar14 ^ uVar23;
                            if (0x3f < uVar11) {
                              uVar23 = uVar14;
                            }
                            local_44[0x28] = (float)((uint)local_44[0x28] | uVar14);
                            local_44[0x29] = (float)((uint)local_44[0x29] | uVar23);
                          }
                          piVar26 = (int *)((int)piVar26 + 1);
                          piVar24 = piVar24 + 6;
                        } while (piVar26 < local_54);
                      }
                      piVar24 = local_50;
                      local_48 = (int *)((uint)local_48 & 0xfffffffd);
                      local_14 = 0xffffffff;
                      param_1 = local_44;
                      if (local_50 != (int *)0x0) {
                        piVar26 = local_6c;
                        piVar15 = local_50;
                        if (local_50 != local_6c) {
                          do {
                            uVar11 = piVar15[5];
                            if (0xf < uVar11) {
                              iVar13 = *piVar15;
                              uVar14 = uVar11 + 1;
                              iVar16 = iVar13;
                              if (0xfff < uVar14) {
                                iVar16 = *(int *)(iVar13 + -4);
                                uVar14 = uVar11 + 0x24;
                                if (0x1f < (iVar13 - iVar16) - 4U) goto LAB_0072a19f;
                              }
                              FUN_00aef15c(iVar16,uVar14);
                              piVar26 = local_6c;
                            }
                            piVar15[4] = 0;
                            piVar15[5] = 0xf;
                            *(undefined1 *)piVar15 = 0;
                            piVar15 = piVar15 + 6;
                          } while (piVar15 != piVar26);
                        }
                        uVar11 = ((local_68 - (int)piVar24) / 0x18) * 0x18;
                        piVar26 = piVar24;
                        if (0xfff < uVar11) {
                          piVar26 = (int *)piVar24[-1];
                          uVar11 = uVar11 + 0x23;
                          if ((undefined1 *)0x1f <
                              (undefined1 *)((int)piVar24 + (-4 - (int)piVar26))) goto LAB_0072a19f;
                        }
                        FUN_00aef15c(piVar26,uVar11);
                        local_70 = (int *)0x0;
                        local_6c = (int *)0x0;
                        local_68 = 0;
                        param_1 = local_44;
                      }
                    }
                    else {
                      pcVar21 = "tearVariant";
                      pbVar10 = &DAT_00c71640;
                      if (pbVar2 != (byte *)0x0) {
                        pbVar10 = pbVar2;
                      }
                      do {
                        bVar7 = *pbVar10;
                        bVar27 = bVar7 < (byte)*pcVar21;
                        if (bVar7 != *pcVar21) {
LAB_007295a1:
                          uVar11 = -(uint)bVar27 | 1;
                          goto LAB_007295a6;
                        }
                        if (bVar7 == 0) break;
                        bVar7 = pbVar10[1];
                        bVar27 = bVar7 < (byte)pcVar21[1];
                        if (bVar7 != pcVar21[1]) goto LAB_007295a1;
                        pbVar10 = pbVar10 + 2;
                        pcVar21 = pcVar21 + 2;
                      } while (bVar7 != 0);
                      uVar11 = 0;
LAB_007295a6:
                      if (uVar11 == 0) {
                        pcVar21 = &DAT_00c71640;
                        if ((char *)local_40[1] != (char *)0x0) {
                          pcVar21 = (char *)local_40[1];
                        }
                        fVar17 = (float)atoi(pcVar21);
                        param_1[8] = fVar17;
                      }
                      else {
                        pcVar21 = "tearVariant2";
                        pbVar10 = &DAT_00c71640;
                        if (pbVar2 != (byte *)0x0) {
                          pbVar10 = pbVar2;
                        }
                        do {
                          bVar7 = *pbVar10;
                          bVar27 = bVar7 < (byte)*pcVar21;
                          if (bVar7 != *pcVar21) {
LAB_00729600:
                            uVar11 = -(uint)bVar27 | 1;
                            goto LAB_00729605;
                          }
                          if (bVar7 == 0) break;
                          bVar7 = pbVar10[1];
                          bVar27 = bVar7 < (byte)pcVar21[1];
                          if (bVar7 != pcVar21[1]) goto LAB_00729600;
                          pcVar21 = pcVar21 + 2;
                          pbVar10 = pbVar10 + 2;
                        } while (bVar7 != 0);
                        uVar11 = 0;
LAB_00729605:
                        if (uVar11 == 0) {
                          pcVar21 = &DAT_00c71640;
                          if ((char *)local_40[1] != (char *)0x0) {
                            pcVar21 = (char *)local_40[1];
                          }
                          fVar17 = (float)atoi(pcVar21);
                          param_1[0x1a] = fVar17;
                        }
                        else {
                          pcVar21 = "tearScale";
                          pbVar10 = &DAT_00c71640;
                          if (pbVar2 != (byte *)0x0) {
                            pbVar10 = pbVar2;
                          }
                          do {
                            bVar7 = *pbVar10;
                            bVar27 = bVar7 < (byte)*pcVar21;
                            if (bVar7 != *pcVar21) {
LAB_00729660:
                              uVar11 = -(uint)bVar27 | 1;
                              goto LAB_00729665;
                            }
                            if (bVar7 == 0) break;
                            bVar7 = pbVar10[1];
                            bVar27 = bVar7 < (byte)pcVar21[1];
                            if (bVar7 != pcVar21[1]) goto LAB_00729660;
                            pcVar21 = pcVar21 + 2;
                            pbVar10 = pbVar10 + 2;
                          } while (bVar7 != 0);
                          uVar11 = 0;
LAB_00729665:
                          if (uVar11 == 0) {
                            pcVar21 = &DAT_00c71640;
                            if ((char *)local_40[1] != (char *)0x0) {
                              pcVar21 = (char *)local_40[1];
                            }
                            dVar28 = atof(pcVar21);
                            param_1[7] = (float)dVar28;
                          }
                          else {
                            pcVar21 = "tearScale2";
                            pbVar10 = &DAT_00c71640;
                            if (pbVar2 != (byte *)0x0) {
                              pbVar10 = pbVar2;
                            }
                            do {
                              bVar7 = *pbVar10;
                              bVar27 = bVar7 < (byte)*pcVar21;
                              if (bVar7 != *pcVar21) {
LAB_007296c0:
                                uVar11 = -(uint)bVar27 | 1;
                                goto LAB_007296c5;
                              }
                              if (bVar7 == 0) break;
                              bVar7 = pbVar10[1];
                              bVar27 = bVar7 < (byte)pcVar21[1];
                              if (bVar7 != pcVar21[1]) goto LAB_007296c0;
                              pcVar21 = pcVar21 + 2;
                              pbVar10 = pbVar10 + 2;
                            } while (bVar7 != 0);
                            uVar11 = 0;
LAB_007296c5:
                            if (uVar11 == 0) {
                              pcVar21 = &DAT_00c71640;
                              if ((char *)local_40[1] != (char *)0x0) {
                                pcVar21 = (char *)local_40[1];
                              }
                              dVar28 = atof(pcVar21);
                              param_1[0x19] = (float)dVar28;
                            }
                            else {
                              pcVar21 = "damageMultiplier";
                              pbVar10 = &DAT_00c71640;
                              if (pbVar2 != (byte *)0x0) {
                                pbVar10 = pbVar2;
                              }
                              do {
                                bVar7 = *pbVar10;
                                bVar27 = bVar7 < (byte)*pcVar21;
                                if (bVar7 != *pcVar21) {
LAB_00729720:
                                  uVar11 = -(uint)bVar27 | 1;
                                  goto LAB_00729725;
                                }
                                if (bVar7 == 0) break;
                                bVar7 = pbVar10[1];
                                bVar27 = bVar7 < (byte)pcVar21[1];
                                if (bVar7 != pcVar21[1]) goto LAB_00729720;
                                pcVar21 = pcVar21 + 2;
                                pbVar10 = pbVar10 + 2;
                              } while (bVar7 != 0);
                              uVar11 = 0;
LAB_00729725:
                              if (uVar11 == 0) {
                                pcVar21 = &DAT_00c71640;
                                if ((char *)local_40[1] != (char *)0x0) {
                                  pcVar21 = (char *)local_40[1];
                                }
                                dVar28 = atof(pcVar21);
                                param_1[6] = (float)dVar28;
                              }
                              else {
                                pcVar21 = "damageMultiplier2";
                                pbVar10 = &DAT_00c71640;
                                if (pbVar2 != (byte *)0x0) {
                                  pbVar10 = pbVar2;
                                }
                                do {
                                  bVar7 = *pbVar10;
                                  bVar27 = bVar7 < (byte)*pcVar21;
                                  if (bVar7 != *pcVar21) {
LAB_00729780:
                                    uVar11 = -(uint)bVar27 | 1;
                                    goto LAB_00729785;
                                  }
                                  if (bVar7 == 0) break;
                                  bVar7 = pbVar10[1];
                                  bVar27 = bVar7 < (byte)pcVar21[1];
                                  if (bVar7 != pcVar21[1]) goto LAB_00729780;
                                  pcVar21 = pcVar21 + 2;
                                  pbVar10 = pbVar10 + 2;
                                } while (bVar7 != 0);
                                uVar11 = 0;
LAB_00729785:
                                if (uVar11 == 0) {
                                  pcVar21 = &DAT_00c71640;
                                  if ((char *)local_40[1] != (char *)0x0) {
                                    pcVar21 = (char *)local_40[1];
                                  }
                                  dVar28 = atof(pcVar21);
                                  param_1[0x18] = (float)dVar28;
                                }
                                else {
                                  pcVar21 = "tearColor";
                                  pbVar10 = &DAT_00c71640;
                                  if (pbVar2 != (byte *)0x0) {
                                    pbVar10 = pbVar2;
                                  }
                                  do {
                                    bVar7 = *pbVar10;
                                    bVar27 = bVar7 < (byte)*pcVar21;
                                    if (bVar7 != *pcVar21) {
LAB_007297e0:
                                      uVar11 = -(uint)bVar27 | 1;
                                      goto LAB_007297e5;
                                    }
                                    if (bVar7 == 0) break;
                                    bVar7 = pbVar10[1];
                                    bVar27 = bVar7 < (byte)pcVar21[1];
                                    if (bVar7 != pcVar21[1]) goto LAB_007297e0;
                                    pcVar21 = pcVar21 + 2;
                                    pbVar10 = pbVar10 + 2;
                                  } while (bVar7 != 0);
                                  uVar11 = 0;
LAB_007297e5:
                                  if (uVar11 == 0) {
                                    local_2c = (int **)0x0;
                                    ppiStack_28 = (int **)0xf;
                                    local_3c = (int ***)0x0;
                                    pcVar21 = &DAT_00c71640;
                                    if ((char *)local_40[1] != (char *)0x0) {
                                      pcVar21 = (char *)local_40[1];
                                    }
                                    pcVar22 = pcVar21;
                                    do {
                                      cVar1 = *pcVar22;
                                      pcVar22 = pcVar22 + 1;
                                    } while (cVar1 != '\0');
                                    FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                                    local_14 = 6;
                                    pfVar18 = (float *)FUN_00724790(local_4c);
                                    if (param_1 + 9 != pfVar18) {
                                      fVar17 = pfVar18[1];
                                      fVar4 = pfVar18[2];
                                      fVar5 = pfVar18[3];
                                      param_1[9] = *pfVar18;
                                      param_1[10] = fVar17;
                                      param_1[0xb] = fVar4;
                                      param_1[0xc] = fVar5;
                                      fVar17 = pfVar18[5];
                                      fVar4 = pfVar18[6];
                                      fVar5 = pfVar18[7];
                                      param_1[0xd] = pfVar18[4];
                                      param_1[0xe] = fVar17;
                                      param_1[0xf] = fVar4;
                                      param_1[0x10] = fVar5;
                                      fVar17 = pfVar18[9];
                                      param_1[0x11] = pfVar18[8];
                                      param_1[0x12] = fVar17;
                                      param_1[0x13] = pfVar18[10];
                                    }
                                    local_14 = 0xffffffff;
                                    if ((int ***)0xf < ppiStack_28) {
                                      pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                      ppppiVar12 = (int ****)local_3c;
                                      if ((int ***)0xfff < pppiVar25) {
                                        ppppiVar12 = (int ****)local_3c[-1];
                                        pppiVar25 = (int ***)(ppiStack_28 + 9);
                                        if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12)))
                                        goto LAB_0072a19f;
                                      }
                                      FUN_00aef15c(ppppiVar12,pppiVar25);
                                    }
                                  }
                                  else {
                                    pcVar21 = "tearColor2";
                                    pbVar10 = &DAT_00c71640;
                                    if (pbVar2 != (byte *)0x0) {
                                      pbVar10 = pbVar2;
                                    }
                                    do {
                                      bVar7 = *pbVar10;
                                      bVar27 = bVar7 < (byte)*pcVar21;
                                      if (bVar7 != *pcVar21) {
LAB_007298e6:
                                        uVar11 = -(uint)bVar27 | 1;
                                        goto LAB_007298eb;
                                      }
                                      if (bVar7 == 0) break;
                                      bVar7 = pbVar10[1];
                                      bVar27 = bVar7 < (byte)pcVar21[1];
                                      if (bVar7 != pcVar21[1]) goto LAB_007298e6;
                                      pbVar10 = pbVar10 + 2;
                                      pcVar21 = pcVar21 + 2;
                                    } while (bVar7 != 0);
                                    uVar11 = 0;
LAB_007298eb:
                                    if (uVar11 == 0) {
                                      local_2c = (int **)0x0;
                                      ppiStack_28 = (int **)0xf;
                                      local_3c = (int ***)0x0;
                                      pcVar21 = &DAT_00c71640;
                                      if ((char *)local_40[1] != (char *)0x0) {
                                        pcVar21 = (char *)local_40[1];
                                      }
                                      pcVar22 = pcVar21;
                                      do {
                                        cVar1 = *pcVar22;
                                        pcVar22 = pcVar22 + 1;
                                      } while (cVar1 != '\0');
                                      FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                                      local_14 = 7;
                                      pfVar18 = (float *)FUN_00724790(local_4c);
                                      if (param_1 + 0x1b != pfVar18) {
                                        fVar17 = pfVar18[1];
                                        fVar4 = pfVar18[2];
                                        fVar5 = pfVar18[3];
                                        param_1[0x1b] = *pfVar18;
                                        param_1[0x1c] = fVar17;
                                        param_1[0x1d] = fVar4;
                                        param_1[0x1e] = fVar5;
                                        fVar17 = pfVar18[5];
                                        fVar4 = pfVar18[6];
                                        fVar5 = pfVar18[7];
                                        param_1[0x1f] = pfVar18[4];
                                        param_1[0x20] = fVar17;
                                        param_1[0x21] = fVar4;
                                        param_1[0x22] = fVar5;
                                        fVar17 = pfVar18[9];
                                        param_1[0x23] = pfVar18[8];
                                        param_1[0x24] = fVar17;
                                        param_1[0x25] = pfVar18[10];
                                      }
                                      local_14 = 0xffffffff;
                                      if ((int ***)0xf < ppiStack_28) {
                                        pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                        ppppiVar12 = (int ****)local_3c;
                                        if ((int ***)0xfff < pppiVar25) {
                                          ppppiVar12 = (int ****)local_3c[-1];
                                          pppiVar25 = (int ***)(ppiStack_28 + 9);
                                          if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12)))
                                          goto LAB_0072a19f;
                                        }
                                        FUN_00aef15c(ppppiVar12,pppiVar25);
                                      }
                                    }
                                    else {
                                      pcVar21 = "flameColor";
                                      pbVar10 = &DAT_00c71640;
                                      if (pbVar2 != (byte *)0x0) {
                                        pbVar10 = pbVar2;
                                      }
                                      do {
                                        bVar7 = *pbVar10;
                                        bVar27 = bVar7 < (byte)*pcVar21;
                                        if (bVar7 != *pcVar21) {
LAB_007299e7:
                                          uVar11 = -(uint)bVar27 | 1;
                                          goto LAB_007299ec;
                                        }
                                        if (bVar7 == 0) break;
                                        bVar7 = pbVar10[1];
                                        bVar27 = bVar7 < (byte)pcVar21[1];
                                        if (bVar7 != pcVar21[1]) goto LAB_007299e7;
                                        pbVar10 = pbVar10 + 2;
                                        pcVar21 = pcVar21 + 2;
                                      } while (bVar7 != 0);
                                      uVar11 = 0;
LAB_007299ec:
                                      if (uVar11 == 0) {
                                        local_2c = (int **)0x0;
                                        ppiStack_28 = (int **)0xf;
                                        local_3c = (int ***)0x0;
                                        pcVar21 = &DAT_00c71640;
                                        if ((char *)local_40[1] != (char *)0x0) {
                                          pcVar21 = (char *)local_40[1];
                                        }
                                        pcVar22 = pcVar21;
                                        do {
                                          cVar1 = *pcVar22;
                                          pcVar22 = pcVar22 + 1;
                                        } while (cVar1 != '\0');
                                        FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                                        local_14 = 8;
                                        pfVar18 = (float *)FUN_00724790(local_4c);
                                        if (param_1 + 0x2b != pfVar18) {
                                          fVar17 = pfVar18[1];
                                          fVar4 = pfVar18[2];
                                          fVar5 = pfVar18[3];
                                          param_1[0x2b] = *pfVar18;
                                          param_1[0x2c] = fVar17;
                                          param_1[0x2d] = fVar4;
                                          param_1[0x2e] = fVar5;
                                          fVar17 = pfVar18[5];
                                          fVar4 = pfVar18[6];
                                          fVar5 = pfVar18[7];
                                          param_1[0x2f] = pfVar18[4];
                                          param_1[0x30] = fVar17;
                                          param_1[0x31] = fVar4;
                                          param_1[0x32] = fVar5;
                                          fVar17 = pfVar18[9];
                                          param_1[0x33] = pfVar18[8];
                                          param_1[0x34] = fVar17;
                                          param_1[0x35] = pfVar18[10];
                                        }
                                        local_14 = 0xffffffff;
                                        if ((int ***)0xf < ppiStack_28) {
                                          pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                          ppppiVar12 = (int ****)local_3c;
                                          if ((int ***)0xfff < pppiVar25) {
                                            ppppiVar12 = (int ****)local_3c[-1];
                                            pppiVar25 = (int ***)(ppiStack_28 + 9);
                                            if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12)
                                                             )) goto LAB_0072a19f;
                                          }
                                          FUN_00aef15c(ppppiVar12,pppiVar25);
                                        }
                                      }
                                      else {
                                        pcVar21 = "coreColor";
                                        pbVar10 = &DAT_00c71640;
                                        if (pbVar2 != (byte *)0x0) {
                                          pbVar10 = pbVar2;
                                        }
                                        do {
                                          bVar7 = *pbVar10;
                                          bVar27 = bVar7 < (byte)*pcVar21;
                                          if (bVar7 != *pcVar21) {
LAB_00729af0:
                                            uVar11 = -(uint)bVar27 | 1;
                                            goto LAB_00729af5;
                                          }
                                          if (bVar7 == 0) break;
                                          bVar7 = pbVar10[1];
                                          bVar27 = bVar7 < (byte)pcVar21[1];
                                          if (bVar7 != pcVar21[1]) goto LAB_00729af0;
                                          pcVar21 = pcVar21 + 2;
                                          pbVar10 = pbVar10 + 2;
                                        } while (bVar7 != 0);
                                        uVar11 = 0;
LAB_00729af5:
                                        if (uVar11 == 0) {
                                          local_2c = (int **)0x0;
                                          ppiStack_28 = (int **)0xf;
                                          local_3c = (int ***)0x0;
                                          pcVar21 = &DAT_00c71640;
                                          if ((char *)local_40[1] != (char *)0x0) {
                                            pcVar21 = (char *)local_40[1];
                                          }
                                          pcVar22 = pcVar21;
                                          do {
                                            cVar1 = *pcVar22;
                                            pcVar22 = pcVar22 + 1;
                                          } while (cVar1 != '\0');
                                          FUN_0040ccd0(pcVar21,(int)pcVar22 - (int)(pcVar21 + 1));
                                          local_14 = 9;
                                          pfVar18 = (float *)FUN_00724790(local_4c);
                                          if (param_1 + 0x36 != pfVar18) {
                                            fVar17 = pfVar18[1];
                                            fVar4 = pfVar18[2];
                                            fVar5 = pfVar18[3];
                                            param_1[0x36] = *pfVar18;
                                            param_1[0x37] = fVar17;
                                            param_1[0x38] = fVar4;
                                            param_1[0x39] = fVar5;
                                            fVar17 = pfVar18[5];
                                            fVar4 = pfVar18[6];
                                            fVar5 = pfVar18[7];
                                            param_1[0x3a] = pfVar18[4];
                                            param_1[0x3b] = fVar17;
                                            param_1[0x3c] = fVar4;
                                            param_1[0x3d] = fVar5;
                                            fVar17 = pfVar18[9];
                                            param_1[0x3e] = pfVar18[8];
                                            param_1[0x3f] = fVar17;
                                            param_1[0x40] = pfVar18[10];
                                          }
                                          local_14 = 0xffffffff;
                                          if ((int ***)0xf < ppiStack_28) {
                                            pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                            ppppiVar12 = (int ****)local_3c;
                                            if ((int ***)0xfff < pppiVar25) {
                                              ppppiVar12 = (int ****)local_3c[-1];
                                              pppiVar25 = (int ***)(ppiStack_28 + 9);
                                              if (0x1f < (uint)((int)local_3c +
                                                               (-4 - (int)ppppiVar12)))
                                              goto LAB_0072a19f;
                                            }
                                            FUN_00aef15c(ppppiVar12,pppiVar25);
                                          }
                                        }
                                        else {
                                          pbVar20 = &DAT_00b69b6c;
                                          pbVar10 = &DAT_00c71640;
                                          if (pbVar2 != (byte *)0x0) {
                                            pbVar10 = pbVar2;
                                          }
                                          do {
                                            bVar7 = *pbVar10;
                                            bVar27 = bVar7 < *pbVar20;
                                            if (bVar7 != *pbVar20) {
LAB_00729c00:
                                              uVar11 = -(uint)bVar27 | 1;
                                              goto LAB_00729c05;
                                            }
                                            if (bVar7 == 0) break;
                                            bVar7 = pbVar10[1];
                                            bVar27 = bVar7 < pbVar20[1];
                                            if (bVar7 != pbVar20[1]) goto LAB_00729c00;
                                            pbVar10 = pbVar10 + 2;
                                            pbVar20 = pbVar20 + 2;
                                          } while (bVar7 != 0);
                                          uVar11 = 0;
LAB_00729c05:
                                          if (uVar11 == 0) {
                                            pcVar21 = &DAT_00c71640;
                                            if ((char *)local_40[1] != (char *)0x0) {
                                              pcVar21 = (char *)local_40[1];
                                            }
                                            pcVar22 = pcVar21;
                                            do {
                                              cVar1 = *pcVar22;
                                              pcVar22 = pcVar22 + 1;
                                            } while (cVar1 != '\0');
                                            uVar11 = (int)pcVar22 - (int)(pcVar21 + 1);
                                            if (0x7fffffff - local_58[4] < uVar11) {
LAB_0072a1a5:
                                              FUN_0040ccc0(uVar9);
                                              pcVar3 = (code *)swi(3);
                                              (*pcVar3)();
                                              return;
                                            }
                                            puVar19 = local_58;
                                            if (0xf < (uint)local_58[5]) {
                                              puVar19 = (undefined4 *)*local_58;
                                            }
                                            FUN_00421680(local_54,uVar11,puVar19,local_58[4],pcVar21
                                                         ,uVar11);
                                            param_1 = local_44;
                                            local_48 = (int *)((uint)local_48 | 4);
                                            ppppiVar12 = (int ****)(local_44 + 0x57);
                                            if (ppppiVar12 == &local_3c) {
                                              if ((int ***)0xf < ppiStack_28) {
                                                pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                                ppppiVar12 = (int ****)local_3c;
                                                if ((int ***)0xfff < pppiVar25) {
                                                  ppppiVar12 = (int ****)local_3c[-1];
                                                  pppiVar25 = (int ***)(ppiStack_28 + 9);
                                                  if (0x1f < (uint)((int)local_3c +
                                                                   (-4 - (int)ppppiVar12)))
                                                  goto LAB_0072a19f;
                                                }
                                                FUN_00aef15c(ppppiVar12,pppiVar25);
                                              }
                                            }
                                            else {
LAB_00729c71:
                                              param_1 = local_44;
                                              FUN_0040d040();
                                              *ppppiVar12 = local_3c;
                                              ppppiVar12[1] = (int ***)ppiStack_38;
                                              ppppiVar12[2] = (int ***)ppiStack_34;
                                              ppppiVar12[3] = (int ***)ppiStack_30;
                                              ppppiVar12[4] = (int ***)local_2c;
                                              ppppiVar12[5] = (int ***)ppiStack_28;
                                            }
                                          }
                                          else {
                                            pbVar20 = &DAT_00b69b64;
                                            pbVar10 = &DAT_00c71640;
                                            if (pbVar2 != (byte *)0x0) {
                                              pbVar10 = pbVar2;
                                            }
                                            do {
                                              bVar7 = *pbVar10;
                                              bVar27 = bVar7 < *pbVar20;
                                              if (bVar7 != *pbVar20) {
LAB_00729d00:
                                                uVar11 = -(uint)bVar27 | 1;
                                                goto LAB_00729d05;
                                              }
                                              if (bVar7 == 0) break;
                                              bVar7 = pbVar10[1];
                                              bVar27 = bVar7 < pbVar20[1];
                                              if (bVar7 != pbVar20[1]) goto LAB_00729d00;
                                              pbVar20 = pbVar20 + 2;
                                              pbVar10 = pbVar10 + 2;
                                            } while (bVar7 != 0);
                                            uVar11 = 0;
LAB_00729d05:
                                            if (uVar11 == 0) {
                                              pcVar21 = &DAT_00c71640;
                                              if ((char *)local_40[1] != (char *)0x0) {
                                                pcVar21 = (char *)local_40[1];
                                              }
                                              pcVar22 = pcVar21;
                                              do {
                                                cVar1 = *pcVar22;
                                                pcVar22 = pcVar22 + 1;
                                              } while (cVar1 != '\0');
                                              uVar11 = (int)pcVar22 - (int)(pcVar21 + 1);
                                              if (0x7fffffff - local_58[4] < uVar11)
                                              goto LAB_0072a1a5;
                                              puVar19 = local_58;
                                              if (0xf < (uint)local_58[5]) {
                                                puVar19 = (undefined4 *)*local_58;
                                              }
                                              FUN_00421680(local_54,uVar11,puVar19,local_58[4],
                                                           pcVar21,uVar11);
                                              param_1 = local_44;
                                              local_48 = (int *)((uint)local_48 | 8);
                                              ppppiVar12 = (int ****)(local_44 + 0x5d);
                                              if (ppppiVar12 != &local_3c) goto LAB_00729c71;
                                              if ((int ***)0xf < ppiStack_28) {
                                                pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                                ppppiVar12 = (int ****)local_3c;
                                                if ((int ***)0xfff < pppiVar25) {
                                                  ppppiVar12 = (int ****)local_3c[-1];
                                                  pppiVar25 = (int ***)(ppiStack_28 + 9);
                                                  if (0x1f < (uint)((int)local_3c +
                                                                   (-4 - (int)ppppiVar12)))
                                                  goto LAB_0072a19f;
                                                }
                                                FUN_00aef15c(ppppiVar12,pppiVar25);
                                              }
                                            }
                                            else {
                                              pcVar21 = "bloodColor";
                                              pbVar10 = &DAT_00c71640;
                                              if (pbVar2 != (byte *)0x0) {
                                                pbVar10 = pbVar2;
                                              }
                                              do {
                                                bVar7 = *pbVar10;
                                                bVar27 = bVar7 < (byte)*pcVar21;
                                                if (bVar7 != *pcVar21) {
LAB_00729de1:
                                                  uVar11 = -(uint)bVar27 | 1;
                                                  goto LAB_00729de6;
                                                }
                                                if (bVar7 == 0) break;
                                                bVar7 = pbVar10[1];
                                                bVar27 = bVar7 < (byte)pcVar21[1];
                                                if (bVar7 != pcVar21[1]) goto LAB_00729de1;
                                                pbVar10 = pbVar10 + 2;
                                                pcVar21 = pcVar21 + 2;
                                              } while (bVar7 != 0);
                                              uVar11 = 0;
LAB_00729de6:
                                              if (uVar11 == 0) {
                                                local_2c = (int **)0x0;
                                                ppiStack_28 = (int **)0xf;
                                                local_3c = (int ***)0x0;
                                                pcVar21 = &DAT_00c71640;
                                                if ((char *)local_40[1] != (char *)0x0) {
                                                  pcVar21 = (char *)local_40[1];
                                                }
                                                pcVar22 = pcVar21;
                                                do {
                                                  cVar1 = *pcVar22;
                                                  pcVar22 = pcVar22 + 1;
                                                } while (cVar1 != '\0');
                                                FUN_0040ccd0(pcVar21,(int)pcVar22 -
                                                                     (int)(pcVar21 + 1));
                                                local_14 = 10;
                                                pfVar18 = (float *)FUN_00724790(local_4c);
                                                if (param_1 + 0x4c != pfVar18) {
                                                  fVar17 = pfVar18[1];
                                                  fVar4 = pfVar18[2];
                                                  fVar5 = pfVar18[3];
                                                  param_1[0x4c] = *pfVar18;
                                                  param_1[0x4d] = fVar17;
                                                  param_1[0x4e] = fVar4;
                                                  param_1[0x4f] = fVar5;
                                                  fVar17 = pfVar18[5];
                                                  fVar4 = pfVar18[6];
                                                  fVar5 = pfVar18[7];
                                                  param_1[0x50] = pfVar18[4];
                                                  param_1[0x51] = fVar17;
                                                  param_1[0x52] = fVar4;
                                                  param_1[0x53] = fVar5;
                                                  fVar17 = pfVar18[9];
                                                  param_1[0x54] = pfVar18[8];
                                                  param_1[0x55] = fVar17;
                                                  param_1[0x56] = pfVar18[10];
                                                }
                                                local_14 = 0xffffffff;
                                                if ((int ***)0xf < ppiStack_28) {
                                                  pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                                  ppppiVar12 = (int ****)local_3c;
                                                  if ((int ***)0xfff < pppiVar25) {
                                                    ppppiVar12 = (int ****)local_3c[-1];
                                                    pppiVar25 = (int ***)(ppiStack_28 + 9);
                                                    if (0x1f < (uint)((int)local_3c +
                                                                     (-4 - (int)ppppiVar12)))
                                                    goto LAB_0072a19f;
                                                  }
                                                  FUN_00aef15c(ppppiVar12,pppiVar25);
                                                }
                                              }
                                              else {
                                                pcVar21 = "poofColor";
                                                pbVar10 = &DAT_00c71640;
                                                if (pbVar2 != (byte *)0x0) {
                                                  pbVar10 = pbVar2;
                                                }
                                                do {
                                                  bVar7 = *pbVar10;
                                                  bVar27 = bVar7 < (byte)*pcVar21;
                                                  if (bVar7 != *pcVar21) {
LAB_00729ef0:
                                                    uVar11 = -(uint)bVar27 | 1;
                                                    goto LAB_00729ef5;
                                                  }
                                                  if (bVar7 == 0) break;
                                                  bVar7 = pbVar10[1];
                                                  bVar27 = bVar7 < (byte)pcVar21[1];
                                                  if (bVar7 != pcVar21[1]) goto LAB_00729ef0;
                                                  pbVar10 = pbVar10 + 2;
                                                  pcVar21 = pcVar21 + 2;
                                                } while (bVar7 != 0);
                                                uVar11 = 0;
LAB_00729ef5:
                                                if (uVar11 == 0) {
                                                  local_2c = (int **)0x0;
                                                  ppiStack_28 = (int **)0xf;
                                                  local_3c = (int ***)0x0;
                                                  pcVar21 = &DAT_00c71640;
                                                  if ((char *)local_40[1] != (char *)0x0) {
                                                    pcVar21 = (char *)local_40[1];
                                                  }
                                                  pcVar22 = pcVar21;
                                                  do {
                                                    cVar1 = *pcVar22;
                                                    pcVar22 = pcVar22 + 1;
                                                  } while (cVar1 != '\0');
                                                  FUN_0040ccd0(pcVar21,(int)pcVar22 -
                                                                       (int)(pcVar21 + 1));
                                                  local_14 = 0xb;
                                                  pfVar18 = (float *)FUN_00724790(local_4c);
                                                  if (param_1 + 0x41 != pfVar18) {
                                                    fVar17 = pfVar18[1];
                                                    fVar4 = pfVar18[2];
                                                    fVar5 = pfVar18[3];
                                                    param_1[0x41] = *pfVar18;
                                                    param_1[0x42] = fVar17;
                                                    param_1[0x43] = fVar4;
                                                    param_1[0x44] = fVar5;
                                                    fVar17 = pfVar18[5];
                                                    fVar4 = pfVar18[6];
                                                    fVar5 = pfVar18[7];
                                                    param_1[0x45] = pfVar18[4];
                                                    param_1[0x46] = fVar17;
                                                    param_1[0x47] = fVar4;
                                                    param_1[0x48] = fVar5;
                                                    fVar17 = pfVar18[9];
                                                    param_1[0x49] = pfVar18[8];
                                                    param_1[0x4a] = fVar17;
                                                    param_1[0x4b] = pfVar18[10];
                                                  }
                                                  local_14 = 0xffffffff;
                                                  if ((int ***)0xf < ppiStack_28) {
                                                    pppiVar25 = (int ***)((int)ppiStack_28 + 1);
                                                    ppppiVar12 = (int ****)local_3c;
                                                    if ((int ***)0xfff < pppiVar25) {
                                                      ppppiVar12 = (int ****)local_3c[-1];
                                                      pppiVar25 = (int ***)(ppiStack_28 + 9);
                                                      if (0x1f < (uint)((int)local_3c +
                                                                       (-4 - (int)ppppiVar12)))
                                                      goto LAB_0072a19f;
                                                    }
                                                    FUN_00aef15c(ppppiVar12,pppiVar25);
                                                  }
                                                }
                                                else {
                                                  pcVar21 = "layer";
                                                  pbVar10 = &DAT_00c71640;
                                                  if (pbVar2 != (byte *)0x0) {
                                                    pbVar10 = pbVar2;
                                                  }
                                                  do {
                                                    bVar7 = *pbVar10;
                                                    bVar27 = bVar7 < (byte)*pcVar21;
                                                    if (bVar7 != *pcVar21) {
LAB_0072a000:
                                                      uVar11 = -(uint)bVar27 | 1;
                                                      goto LAB_0072a005;
                                                    }
                                                    if (bVar7 == 0) break;
                                                    bVar7 = pbVar10[1];
                                                    bVar27 = bVar7 < (byte)pcVar21[1];
                                                    if (bVar7 != pcVar21[1]) goto LAB_0072a000;
                                                    pbVar10 = pbVar10 + 2;
                                                    pcVar21 = pcVar21 + 2;
                                                  } while (bVar7 != 0);
                                                  uVar11 = 0;
LAB_0072a005:
                                                  if (uVar11 == 0) {
                                                    pcVar21 = &DAT_00c71640;
                                                    if ((char *)local_40[1] != (char *)0x0) {
                                                      pcVar21 = (char *)local_40[1];
                                                    }
                                                    iVar13 = atoi(pcVar21);
                                                    *(short *)(param_1 + 99) = (short)iVar13;
                                                  }
                                                  else {
                                                    pcVar21 = "priority";
                                                    pbVar10 = &DAT_00c71640;
                                                    if (pbVar2 != (byte *)0x0) {
                                                      pbVar10 = pbVar2;
                                                    }
                                                    do {
                                                      bVar7 = *pbVar10;
                                                      bVar27 = bVar7 < (byte)*pcVar21;
                                                      if (bVar7 != *pcVar21) {
LAB_0072a060:
                                                        uVar11 = -(uint)bVar27 | 1;
                                                        goto LAB_0072a065;
                                                      }
                                                      if (bVar7 == 0) break;
                                                      bVar7 = pbVar10[1];
                                                      bVar27 = bVar7 < (byte)pcVar21[1];
                                                      if (bVar7 != pcVar21[1]) goto LAB_0072a060;
                                                      pbVar10 = pbVar10 + 2;
                                                      pcVar21 = pcVar21 + 2;
                                                    } while (bVar7 != 0);
                                                    uVar11 = 0;
LAB_0072a065:
                                                    if (uVar11 == 0) {
                                                      pcVar21 = &DAT_00c71640;
                                                      if ((char *)local_40[1] != (char *)0x0) {
                                                        pcVar21 = (char *)local_40[1];
                                                      }
                                                      iVar13 = atoi(pcVar21);
                                                      *(short *)((int)param_1 + 0x18e) =
                                                           (short)iVar13;
                                                    }
                                                    else {
                                                      pcVar21 = "count";
                                                      pbVar10 = &DAT_00c71640;
                                                      if (pbVar2 != (byte *)0x0) {
                                                        pbVar10 = pbVar2;
                                                      }
                                                      do {
                                                        bVar7 = *pbVar10;
                                                        bVar27 = bVar7 < (byte)*pcVar21;
                                                        if (bVar7 != *pcVar21) {
LAB_0072a0c0:
                                                          uVar11 = -(uint)bVar27 | 1;
                                                          goto LAB_0072a0c5;
                                                        }
                                                        if (bVar7 == 0) break;
                                                        bVar7 = pbVar10[1];
                                                        bVar27 = bVar7 < (byte)pcVar21[1];
                                                        if (bVar7 != pcVar21[1]) goto LAB_0072a0c0;
                                                        pcVar21 = pcVar21 + 2;
                                                        pbVar10 = pbVar10 + 2;
                                                      } while (bVar7 != 0);
                                                      uVar11 = 0;
LAB_0072a0c5:
                                                      if (uVar11 == 0) {
                                                        pcVar21 = &DAT_00c71640;
                                                        if ((char *)local_40[1] != (char *)0x0) {
                                                          pcVar21 = (char *)local_40[1];
                                                        }
                                                        iVar13 = atoi(pcVar21);
                                                        *(short *)(param_1 + 100) = (short)iVar13;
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
            }
          }
        }
      }
    }
    if (local_40[4] == 0) break;
    ppvVar6 = ExceptionList;
  }
  if (param_1[0x18] <= 0.0 && param_1[0x18] != 0.0) {
    param_1[0x18] = param_1[6];
  }
  if (param_1[0x19] <= 0.0 && param_1[0x19] != 0.0) {
    param_1[0x19] = param_1[7];
  }
  if ((int)param_1[0x1a] < 0) {
    param_1[0x1a] = param_1[8];
  }
  if (param_1[0x1e] <= 0.0 && param_1[0x1e] != 0.0) {
    if (param_1 + 0x1b != param_1 + 9) {
      param_1[0x1b] = param_1[9];
      param_1[0x1c] = param_1[10];
      param_1[0x1d] = param_1[0xb];
      param_1[0x1e] = param_1[0xc];
      param_1[0x1f] = param_1[0xd];
      param_1[0x20] = param_1[0xe];
      param_1[0x21] = param_1[0xf];
      param_1[0x22] = param_1[0x10];
      *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_1 + 0x11);
      param_1[0x25] = param_1[0x13];
    }
  }
  if ((param_1[0x26] == 0.0 && param_1[0x27] == 0.0) &&
     (param_1[0x28] == 0.0 && param_1[0x29] == 0.0)) {
    param_1[0x26] = param_1[0x14];
    param_1[0x27] = param_1[0x15];
    param_1[0x28] = param_1[0x16];
    param_1[0x29] = param_1[0x17];
  }
  ExceptionList = local_1c;
  return;
}

