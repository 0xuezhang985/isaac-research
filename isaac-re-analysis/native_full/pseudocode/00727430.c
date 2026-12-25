/* Static decompiler output; not original source. Address 0x00727430 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00727430(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte ******ppppppbVar9;
  undefined4 *******pppppppuVar10;
  int *******pppppppiVar11;
  int *piVar12;
  undefined4 uVar13;
  char *pcVar14;
  byte *pbVar15;
  byte ******ppppppbVar16;
  byte *******pppppppbVar17;
  uint uVar18;
  bool bVar19;
  char *pcVar20;
  int iStack_100f8;
  uint uStack_100f4;
  int iStack_100f0;
  int *piStack_100ec;
  byte ******ppppppbStack_100e8;
  int iStack_100e4;
  int ******ppppppiStack_100e0;
  undefined4 uStack_100dc;
  undefined4 uStack_100d8;
  undefined4 uStack_100d4;
  int iStack_100d0;
  uint uStack_100cc;
  int iStack_100c8;
  undefined2 uStack_100c4;
  undefined1 uStack_100c2;
  int iStack_100c0;
  undefined2 uStack_100bc;
  undefined1 uStack_100ba;
  undefined4 ******local_6c [4];
  int local_5c;
  uint local_58;
  byte ******local_54 [4];
  uint local_44;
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
  puStack_18 = &LAB_00afd0db;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_100f4 = -(uint)(param_2 != 0) & param_2 + 0xecU;
  local_24 = uVar6;
  ppppppbStack_100e8 = (byte ******)FUN_00a178d0(param_1,0);
  if ((byte *******)ppppppbStack_100e8 == (byte *******)0x0) {
    FUN_00a112c0(1,"[warn] could not open %s.\n",param_1);
    uVar13 = 0;
  }
  else {
    iVar7 = (*(code *)(*ppppppbStack_100e8)[1])(uVar6);
    iStack_100f0 = FUN_00a0f4e0();
    (*(code *)(*ppppppbStack_100e8)[5])(iStack_100f0,1,iVar7);
    *(undefined1 *)(iStack_100f0 + iVar7) = 0;
    (*(code *)**ppppppbStack_100e8)(1);
    FUN_00413b90();
    local_14._0_1_ = 0;
    local_14._1_3_ = 0;
    pcVar20 = (char *)0x727539;
    iVar7 = iStack_100f0;
    FUN_004155d0(iStack_100f0);
    iVar8 = FUN_00413c70("costumes",pcVar20,iVar7);
    if (iVar8 == 0) {
      pcVar20 = "Could not find root node \'costumes\' in %s\n";
      FUN_00a112c0(0x10,"Could not find root node \'costumes\' in %s\n",param_1);
      iVar7 = param_1;
    }
    iVar7 = FUN_00413bf0("anm2root",pcVar20,iVar7);
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (undefined4 *******)0x0;
    pcVar20 = &DAT_00c71640;
    if (*(char **)(iVar7 + 4) != (char *)0x0) {
      pcVar20 = *(char **)(iVar7 + 4);
    }
    pcVar14 = pcVar20;
    do {
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar20,(int)pcVar14 - (int)(pcVar20 + 1));
    for (iVar7 = *(int *)(iVar8 + 0x18); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x2c)) {
      iStack_100e4 = 0;
      iStack_100d0 = 0;
      uStack_100cc = 0xf;
      ppppppiStack_100e0 = (int ******)0x0;
      iStack_100c8 = 0;
      uStack_100c4 = 0;
      uStack_100c2 = 0;
      iStack_100c0 = -1;
      uStack_100bc = 0;
      uStack_100ba = 0;
      local_44 = 0;
      local_40 = 0xf;
      local_54[0] = (byte ******)0x0;
      local_14._0_1_ = 3;
      for (ppppppbStack_100e8 = *(byte *******)(iVar7 + 0x20);
          (byte *******)ppppppbStack_100e8 != (byte *******)0x0;
          ppppppbStack_100e8 = (byte ******)ppppppbStack_100e8[6]) {
        ppppppbVar16 = (byte ******)*ppppppbStack_100e8;
        pbVar15 = &DAT_00b1bff0;
        ppppppbVar9 = (byte ******)&DAT_00c71640;
        if (ppppppbVar16 != (byte ******)0x0) {
          ppppppbVar9 = ppppppbVar16;
        }
        do {
          bVar5 = *(byte *)ppppppbVar9;
          bVar19 = bVar5 < *pbVar15;
          if (bVar5 != *pbVar15) {
LAB_00727685:
            uVar6 = -(uint)bVar19 | 1;
            goto LAB_0072768a;
          }
          if (bVar5 == 0) break;
          bVar5 = *(byte *)((int)ppppppbVar9 + 1);
          bVar19 = bVar5 < pbVar15[1];
          if (bVar5 != pbVar15[1]) goto LAB_00727685;
          ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
          pbVar15 = pbVar15 + 2;
        } while (bVar5 != 0);
        uVar6 = 0;
LAB_0072768a:
        if (uVar6 == 0) {
          ppppppbVar16 = (byte ******)&DAT_00c71640;
          if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
            ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
          }
          iStack_100e4 = atoi((char *)ppppppbVar16);
        }
        else {
          pbVar15 = &DAT_00b69a0c;
          ppppppbVar9 = (byte ******)&DAT_00c71640;
          if (ppppppbVar16 != (byte ******)0x0) {
            ppppppbVar9 = ppppppbVar16;
          }
          do {
            bVar5 = *(byte *)ppppppbVar9;
            bVar19 = bVar5 < *pbVar15;
            if (bVar5 != *pbVar15) {
LAB_007276e5:
              uVar6 = -(uint)bVar19 | 1;
              goto LAB_007276ea;
            }
            if (bVar5 == 0) break;
            bVar5 = *(byte *)((int)ppppppbVar9 + 1);
            bVar19 = bVar5 < pbVar15[1];
            if (bVar5 != pbVar15[1]) goto LAB_007276e5;
            ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
            pbVar15 = pbVar15 + 2;
          } while (bVar5 != 0);
          uVar6 = 0;
LAB_007276ea:
          if (uVar6 == 0) {
            ppppppbVar16 = (byte ******)&DAT_00c71640;
            if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
              ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
            }
            ppppppbVar9 = ppppppbVar16;
            do {
              cVar1 = *(char *)ppppppbVar9;
              ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
            } while (cVar1 != '\0');
            FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1));
          }
          else {
            pbVar15 = &DAT_00b66cc8;
            ppppppbVar9 = (byte ******)&DAT_00c71640;
            if (ppppppbVar16 != (byte ******)0x0) {
              ppppppbVar9 = ppppppbVar16;
            }
            do {
              bVar5 = *(byte *)ppppppbVar9;
              bVar19 = bVar5 < *pbVar15;
              if (bVar5 != *pbVar15) {
LAB_00727750:
                uVar6 = -(uint)bVar19 | 1;
                goto LAB_00727755;
              }
              if (bVar5 == 0) break;
              bVar5 = *(byte *)((int)ppppppbVar9 + 1);
              bVar19 = bVar5 < pbVar15[1];
              if (bVar5 != pbVar15[1]) goto LAB_00727750;
              ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
              pbVar15 = pbVar15 + 2;
            } while (bVar5 != 0);
            uVar6 = 0;
LAB_00727755:
            if (uVar6 == 0) {
              ppppppbVar16 = (byte ******)&DAT_00c71640;
              if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
              }
              ppppppbVar9 = ppppppbVar16;
              do {
                cVar1 = *(char *)ppppppbVar9;
                ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
              } while (cVar1 != '\0');
              uVar6 = (int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1);
              if (0x7fffffffU - local_5c < uVar6) {
                FUN_0040ccc0();
                pcVar3 = (code *)swi(3);
                uVar13 = (*pcVar3)();
                return uVar13;
              }
              pppppppuVar10 = local_6c;
              if (0xf < local_58) {
                pppppppuVar10 = (undefined4 *******)local_6c[0];
              }
              FUN_00421680(iStack_100f8,uVar6,pppppppuVar10,local_5c,ppppppbVar16,uVar6);
              if (0xf < uStack_100cc) {
                uVar6 = uStack_100cc + 1;
                pppppppiVar11 = (int *******)ppppppiStack_100e0;
                if (0xfff < uVar6) {
                  pppppppiVar11 = (int *******)ppppppiStack_100e0[-1];
                  uVar6 = uStack_100cc + 0x24;
                  if (0x1f < (uint)((int)ppppppiStack_100e0 + (-4 - (int)pppppppiVar11)))
                  goto LAB_007286ab;
                }
                FUN_00aef15c(pppppppiVar11,uVar6);
              }
              ppppppiStack_100e0 = local_3c;
              uStack_100dc = uStack_38;
              uStack_100d8 = uStack_34;
              uStack_100d4 = uStack_30;
              iStack_100d0 = local_2c;
              uStack_100cc = uStack_28;
            }
            else {
              pcVar20 = "priority";
              ppppppbVar9 = (byte ******)&DAT_00c71640;
              if (ppppppbVar16 != (byte ******)0x0) {
                ppppppbVar9 = ppppppbVar16;
              }
              do {
                bVar5 = *(byte *)ppppppbVar9;
                bVar19 = bVar5 < (byte)*pcVar20;
                if (bVar5 != *pcVar20) {
LAB_00727840:
                  uVar6 = -(uint)bVar19 | 1;
                  goto LAB_00727845;
                }
                if (bVar5 == 0) break;
                bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                bVar19 = bVar5 < (byte)pcVar20[1];
                if (bVar5 != pcVar20[1]) goto LAB_00727840;
                pcVar20 = pcVar20 + 2;
                ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
              } while (bVar5 != 0);
              uVar6 = 0;
LAB_00727845:
              if (uVar6 == 0) {
                ppppppbVar16 = (byte ******)&DAT_00c71640;
                if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                  ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                }
                iStack_100c8 = atoi((char *)ppppppbVar16);
              }
              else {
                pcVar20 = "hasOverlay";
                ppppppbVar9 = (byte ******)&DAT_00c71640;
                if (ppppppbVar16 != (byte ******)0x0) {
                  ppppppbVar9 = ppppppbVar16;
                }
                do {
                  bVar5 = *(byte *)ppppppbVar9;
                  bVar19 = bVar5 < (byte)*pcVar20;
                  if (bVar5 != *pcVar20) {
LAB_007278a0:
                    uVar6 = -(uint)bVar19 | 1;
                    goto LAB_007278a5;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                  bVar19 = bVar5 < (byte)pcVar20[1];
                  if (bVar5 != pcVar20[1]) goto LAB_007278a0;
                  ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                  pcVar20 = pcVar20 + 2;
                } while (bVar5 != 0);
                uVar6 = 0;
LAB_007278a5:
                if (uVar6 == 0) {
                  local_3c = (int ******)0x0;
                  local_2c = 0;
                  uStack_28 = 0xf;
                  ppppppbVar16 = (byte ******)&DAT_00c71640;
                  if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                    ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                  }
                  ppppppbVar9 = ppppppbVar16;
                  do {
                    cVar1 = *(char *)ppppppbVar9;
                    ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1));
                  if (local_2c == 0) {
LAB_007279b4:
                    uStack_100c4 = uStack_100c4 & 0xff00;
                  }
                  else {
                    pppppppiVar11 = &local_3c;
                    if (0xf < uStack_28) {
                      pppppppiVar11 = (int *******)local_3c;
                    }
                    if (local_2c == 4) {
                      if ((*pppppppiVar11 == (int ******)0x65757274) ||
                         (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x74, bVar5 == 0x74 &&
                           (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                           *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                          ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                           *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                           (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                           *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                        uVar6 = 0;
                      }
                      else {
                        uVar6 = -(uint)bVar19 | 1;
                      }
                      if (uVar6 != 0) goto LAB_00727949;
                    }
                    else {
LAB_00727949:
                      pppppppiVar11 = &local_3c;
                      if (0xf < uStack_28) {
                        pppppppiVar11 = (int *******)local_3c;
                      }
                      if (local_2c == 4) {
                        if ((*pppppppiVar11 == (int ******)0x65757254) ||
                           (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x54, bVar5 == 0x54 &&
                             (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                             *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                            ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                             *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                             (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                             *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                          uVar6 = 0;
                        }
                        else {
                          uVar6 = -(uint)bVar19 | 1;
                        }
                        if (uVar6 == 0) goto LAB_007279a8;
                      }
                      pppppppiVar11 = &local_3c;
                      if (0xf < uStack_28) {
                        pppppppiVar11 = (int *******)local_3c;
                      }
                      iVar8 = atoi((char *)pppppppiVar11);
                      if (iVar8 == 0) goto LAB_007279b4;
                    }
LAB_007279a8:
                    uStack_100c4 = CONCAT11(uStack_100c4._1_1_,1);
                  }
                }
                else {
                  pcVar20 = "hasSkinAlt";
                  ppppppbVar9 = (byte ******)&DAT_00c71640;
                  if (ppppppbVar16 != (byte ******)0x0) {
                    ppppppbVar9 = ppppppbVar16;
                  }
                  do {
                    bVar5 = *(byte *)ppppppbVar9;
                    bVar19 = bVar5 < (byte)*pcVar20;
                    if (bVar5 != *pcVar20) {
LAB_007279f0:
                      uVar6 = -(uint)bVar19 | 1;
                      goto LAB_007279f5;
                    }
                    if (bVar5 == 0) break;
                    bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                    bVar19 = bVar5 < (byte)pcVar20[1];
                    if (bVar5 != pcVar20[1]) goto LAB_007279f0;
                    ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                    pcVar20 = pcVar20 + 2;
                  } while (bVar5 != 0);
                  uVar6 = 0;
LAB_007279f5:
                  if (uVar6 == 0) {
                    local_3c = (int ******)0x0;
                    local_2c = 0;
                    uStack_28 = 0xf;
                    ppppppbVar16 = (byte ******)&DAT_00c71640;
                    if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                      ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                    }
                    ppppppbVar9 = ppppppbVar16;
                    do {
                      cVar1 = *(char *)ppppppbVar9;
                      ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
                    } while (cVar1 != '\0');
                    FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1));
                    if (local_2c == 0) {
LAB_00727b04:
                      uStack_100c2 = 0;
                    }
                    else {
                      pppppppiVar11 = &local_3c;
                      if (0xf < uStack_28) {
                        pppppppiVar11 = (int *******)local_3c;
                      }
                      if (local_2c == 4) {
                        if ((*pppppppiVar11 == (int ******)0x65757274) ||
                           (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x74, bVar5 == 0x74 &&
                             (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                             *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                            ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                             *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                             (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                             *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                          uVar6 = 0;
                        }
                        else {
                          uVar6 = -(uint)bVar19 | 1;
                        }
                        if (uVar6 != 0) goto LAB_00727a99;
                      }
                      else {
LAB_00727a99:
                        pppppppiVar11 = &local_3c;
                        if (0xf < uStack_28) {
                          pppppppiVar11 = (int *******)local_3c;
                        }
                        if (local_2c == 4) {
                          if ((*pppppppiVar11 == (int ******)0x65757254) ||
                             ((((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x54, bVar5 == 0x54
                                && (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                   *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                               (bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                               *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                              (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                              *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                            uVar6 = 0;
                          }
                          else {
                            uVar6 = -(uint)bVar19 | 1;
                          }
                          if (uVar6 == 0) goto LAB_00727af8;
                        }
                        pppppppiVar11 = &local_3c;
                        if (0xf < uStack_28) {
                          pppppppiVar11 = (int *******)local_3c;
                        }
                        iVar8 = atoi((char *)pppppppiVar11);
                        if (iVar8 == 0) goto LAB_00727b04;
                      }
LAB_00727af8:
                      uStack_100c2 = 1;
                    }
                  }
                  else {
                    pcVar20 = "skinColor";
                    ppppppbVar9 = (byte ******)&DAT_00c71640;
                    if (ppppppbVar16 != (byte ******)0x0) {
                      ppppppbVar9 = ppppppbVar16;
                    }
                    do {
                      bVar5 = *(byte *)ppppppbVar9;
                      bVar19 = bVar5 < (byte)*pcVar20;
                      if (bVar5 != *pcVar20) {
LAB_00727b40:
                        uVar6 = -(uint)bVar19 | 1;
                        goto LAB_00727b45;
                      }
                      if (bVar5 == 0) break;
                      bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                      bVar19 = bVar5 < (byte)pcVar20[1];
                      if (bVar5 != pcVar20[1]) goto LAB_00727b40;
                      ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                      pcVar20 = pcVar20 + 2;
                    } while (bVar5 != 0);
                    uVar6 = 0;
LAB_00727b45:
                    if (uVar6 == 0) {
                      ppppppbVar16 = (byte ******)&DAT_00c71640;
                      if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                        ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                      }
                      iStack_100c0 = atoi((char *)ppppppbVar16);
                      goto LAB_007280de;
                    }
                    pcVar20 = "isFlying";
                    ppppppbVar9 = (byte ******)&DAT_00c71640;
                    if (ppppppbVar16 != (byte ******)0x0) {
                      ppppppbVar9 = ppppppbVar16;
                    }
                    do {
                      bVar5 = *(byte *)ppppppbVar9;
                      bVar19 = bVar5 < (byte)*pcVar20;
                      if (bVar5 != *pcVar20) {
LAB_00727ba0:
                        uVar6 = -(uint)bVar19 | 1;
                        goto LAB_00727ba5;
                      }
                      if (bVar5 == 0) break;
                      bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                      bVar19 = bVar5 < (byte)pcVar20[1];
                      if (bVar5 != pcVar20[1]) goto LAB_00727ba0;
                      ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                      pcVar20 = pcVar20 + 2;
                    } while (bVar5 != 0);
                    uVar6 = 0;
LAB_00727ba5:
                    if (uVar6 == 0) {
                      local_3c = (int ******)0x0;
                      local_2c = 0;
                      uStack_28 = 0xf;
                      ppppppbVar16 = (byte ******)&DAT_00c71640;
                      if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                        ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                      }
                      ppppppbVar9 = ppppppbVar16;
                      do {
                        cVar1 = *(char *)ppppppbVar9;
                        ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
                      } while (cVar1 != '\0');
                      FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1));
                      if (local_2c == 0) {
LAB_00727cb4:
                        uStack_100c4 = uStack_100c4 & 0xff;
                      }
                      else {
                        pppppppiVar11 = &local_3c;
                        if (0xf < uStack_28) {
                          pppppppiVar11 = (int *******)local_3c;
                        }
                        if (local_2c == 4) {
                          if ((*pppppppiVar11 == (int ******)0x65757274) ||
                             ((((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x74, bVar5 == 0x74
                                && (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                   *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                               (bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                               *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                              (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                              *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                            uVar6 = 0;
                          }
                          else {
                            uVar6 = -(uint)bVar19 | 1;
                          }
                          if (uVar6 != 0) goto LAB_00727c49;
                        }
                        else {
LAB_00727c49:
                          pppppppiVar11 = &local_3c;
                          if (0xf < uStack_28) {
                            pppppppiVar11 = (int *******)local_3c;
                          }
                          if (local_2c == 4) {
                            if ((*pppppppiVar11 == (int ******)0x65757254) ||
                               (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x54, bVar5 == 0x54
                                 && (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                    *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                 *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                 (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                 *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                              uVar6 = 0;
                            }
                            else {
                              uVar6 = -(uint)bVar19 | 1;
                            }
                            if (uVar6 == 0) goto LAB_00727ca8;
                          }
                          pppppppiVar11 = &local_3c;
                          if (0xf < uStack_28) {
                            pppppppiVar11 = (int *******)local_3c;
                          }
                          iVar8 = atoi((char *)pppppppiVar11);
                          if (iVar8 == 0) goto LAB_00727cb4;
                        }
LAB_00727ca8:
                        uStack_100c4 = CONCAT11(1,(undefined1)uStack_100c4);
                      }
                    }
                    else {
                      pcVar20 = "overwriteColor";
                      ppppppbVar9 = (byte ******)&DAT_00c71640;
                      if (ppppppbVar16 != (byte ******)0x0) {
                        ppppppbVar9 = ppppppbVar16;
                      }
                      do {
                        bVar5 = *(byte *)ppppppbVar9;
                        bVar19 = bVar5 < (byte)*pcVar20;
                        if (bVar5 != *pcVar20) {
LAB_00727cf0:
                          uVar6 = -(uint)bVar19 | 1;
                          goto LAB_00727cf5;
                        }
                        if (bVar5 == 0) break;
                        bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                        bVar19 = bVar5 < (byte)pcVar20[1];
                        if (bVar5 != pcVar20[1]) goto LAB_00727cf0;
                        ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                        pcVar20 = pcVar20 + 2;
                      } while (bVar5 != 0);
                      uVar6 = 0;
LAB_00727cf5:
                      if (uVar6 == 0) {
                        local_3c = (int ******)0x0;
                        local_2c = 0;
                        uStack_28 = 0xf;
                        ppppppbVar16 = (byte ******)&DAT_00c71640;
                        if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                          ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                        }
                        ppppppbVar9 = ppppppbVar16;
                        do {
                          cVar1 = *(char *)ppppppbVar9;
                          ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
                        } while (cVar1 != '\0');
                        FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1));
                        if (local_2c == 0) {
LAB_00727e04:
                          uStack_100bc = uStack_100bc & 0xff00;
                        }
                        else {
                          pppppppiVar11 = &local_3c;
                          if (0xf < uStack_28) {
                            pppppppiVar11 = (int *******)local_3c;
                          }
                          if (local_2c == 4) {
                            if ((*pppppppiVar11 == (int ******)0x65757274) ||
                               (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x74, bVar5 == 0x74
                                 && (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                    *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                 *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                 (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                 *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                              uVar6 = 0;
                            }
                            else {
                              uVar6 = -(uint)bVar19 | 1;
                            }
                            if (uVar6 != 0) goto LAB_00727d99;
                          }
                          else {
LAB_00727d99:
                            pppppppiVar11 = &local_3c;
                            if (0xf < uStack_28) {
                              pppppppiVar11 = (int *******)local_3c;
                            }
                            if (local_2c == 4) {
                              if ((*pppppppiVar11 == (int ******)0x65757254) ||
                                 (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x54,
                                   bVar5 == 0x54 &&
                                   (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                   *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                  ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                   *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                   (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                   *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                                uVar6 = 0;
                              }
                              else {
                                uVar6 = -(uint)bVar19 | 1;
                              }
                              if (uVar6 == 0) goto LAB_00727df8;
                            }
                            pppppppiVar11 = &local_3c;
                            if (0xf < uStack_28) {
                              pppppppiVar11 = (int *******)local_3c;
                            }
                            iVar8 = atoi((char *)pppppppiVar11);
                            if (iVar8 == 0) goto LAB_00727e04;
                          }
LAB_00727df8:
                          uStack_100bc = CONCAT11(uStack_100bc._1_1_,1);
                        }
                      }
                      else {
                        pcVar20 = "forceHeadColor";
                        ppppppbVar9 = (byte ******)&DAT_00c71640;
                        if (ppppppbVar16 != (byte ******)0x0) {
                          ppppppbVar9 = ppppppbVar16;
                        }
                        do {
                          bVar5 = *(byte *)ppppppbVar9;
                          bVar19 = bVar5 < (byte)*pcVar20;
                          if (bVar5 != *pcVar20) {
LAB_00727e40:
                            uVar6 = -(uint)bVar19 | 1;
                            goto LAB_00727e45;
                          }
                          if (bVar5 == 0) break;
                          bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                          bVar19 = bVar5 < (byte)pcVar20[1];
                          if (bVar5 != pcVar20[1]) goto LAB_00727e40;
                          ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                          pcVar20 = pcVar20 + 2;
                        } while (bVar5 != 0);
                        uVar6 = 0;
LAB_00727e45:
                        if (uVar6 == 0) {
                          local_3c = (int ******)0x0;
                          local_2c = 0;
                          uStack_28 = 0xf;
                          ppppppbVar16 = (byte ******)&DAT_00c71640;
                          if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                            ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                          }
                          ppppppbVar9 = ppppppbVar16;
                          do {
                            cVar1 = *(char *)ppppppbVar9;
                            ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
                          } while (cVar1 != '\0');
                          FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1))
                          ;
                          if (local_2c == 0) {
LAB_00727f54:
                            uStack_100bc = uStack_100bc & 0xff;
                          }
                          else {
                            pppppppiVar11 = &local_3c;
                            if (0xf < uStack_28) {
                              pppppppiVar11 = (int *******)local_3c;
                            }
                            if (local_2c == 4) {
                              if ((*pppppppiVar11 == (int ******)0x65757274) ||
                                 (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x74,
                                   bVar5 == 0x74 &&
                                   (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                   *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                  ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                   *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                   (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                   *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                                uVar6 = 0;
                              }
                              else {
                                uVar6 = -(uint)bVar19 | 1;
                              }
                              if (uVar6 != 0) goto LAB_00727ee9;
                            }
                            else {
LAB_00727ee9:
                              pppppppiVar11 = &local_3c;
                              if (0xf < uStack_28) {
                                pppppppiVar11 = (int *******)local_3c;
                              }
                              if (local_2c == 4) {
                                if ((*pppppppiVar11 == (int ******)0x65757254) ||
                                   ((((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x54,
                                      bVar5 == 0x54 &&
                                      (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                      *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                     (bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                     *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                                    (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                    *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                                  uVar6 = 0;
                                }
                                else {
                                  uVar6 = -(uint)bVar19 | 1;
                                }
                                if (uVar6 == 0) goto LAB_00727f48;
                              }
                              pppppppiVar11 = &local_3c;
                              if (0xf < uStack_28) {
                                pppppppiVar11 = (int *******)local_3c;
                              }
                              iVar8 = atoi((char *)pppppppiVar11);
                              if (iVar8 == 0) goto LAB_00727f54;
                            }
LAB_00727f48:
                            uStack_100bc = CONCAT11(1,(undefined1)uStack_100bc);
                          }
                        }
                        else {
                          pcVar20 = "forceBodyColor";
                          ppppppbVar9 = (byte ******)&DAT_00c71640;
                          if (ppppppbVar16 != (byte ******)0x0) {
                            ppppppbVar9 = ppppppbVar16;
                          }
                          do {
                            bVar5 = *(byte *)ppppppbVar9;
                            bVar19 = bVar5 < (byte)*pcVar20;
                            if (bVar5 != *pcVar20) {
LAB_00727f90:
                              uVar6 = -(uint)bVar19 | 1;
                              goto LAB_00727f95;
                            }
                            if (bVar5 == 0) break;
                            bVar5 = *(byte *)((int)ppppppbVar9 + 1);
                            bVar19 = bVar5 < (byte)pcVar20[1];
                            if (bVar5 != pcVar20[1]) goto LAB_00727f90;
                            ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 2);
                            pcVar20 = pcVar20 + 2;
                          } while (bVar5 != 0);
                          uVar6 = 0;
LAB_00727f95:
                          if (uVar6 != 0) goto LAB_007280de;
                          local_3c = (int ******)0x0;
                          local_2c = 0;
                          uStack_28 = 0xf;
                          ppppppbVar16 = (byte ******)&DAT_00c71640;
                          if ((byte ******)ppppppbStack_100e8[1] != (byte ******)0x0) {
                            ppppppbVar16 = (byte ******)ppppppbStack_100e8[1];
                          }
                          ppppppbVar9 = ppppppbVar16;
                          do {
                            cVar1 = *(char *)ppppppbVar9;
                            ppppppbVar9 = (byte ******)((int)ppppppbVar9 + 1);
                          } while (cVar1 != '\0');
                          FUN_0040ccd0(ppppppbVar16,(int)ppppppbVar9 - (int)((int)ppppppbVar16 + 1))
                          ;
                          if (local_2c == 0) {
LAB_007280a1:
                            uStack_100ba = 0;
                          }
                          else {
                            pppppppiVar11 = &local_3c;
                            if (0xf < uStack_28) {
                              pppppppiVar11 = (int *******)local_3c;
                            }
                            if (local_2c == 4) {
                              if ((*pppppppiVar11 == (int ******)0x65757274) ||
                                 ((((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x74,
                                    bVar5 == 0x74 &&
                                    (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                    *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                   (bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                   *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                                  (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                  *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                                uVar6 = 0;
                              }
                              else {
                                uVar6 = -(uint)bVar19 | 1;
                              }
                              if (uVar6 != 0) goto LAB_00728039;
                            }
                            else {
LAB_00728039:
                              pppppppiVar11 = &local_3c;
                              if (0xf < uStack_28) {
                                pppppppiVar11 = (int *******)local_3c;
                              }
                              if (local_2c == 4) {
                                if ((*pppppppiVar11 == (int ******)0x65757254) ||
                                   (((bVar5 = (byte)*pppppppiVar11, bVar19 = bVar5 < 0x54,
                                     bVar5 == 0x54 &&
                                     (bVar19 = *(byte *)((int)pppppppiVar11 + 1) < 0x72,
                                     *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                    ((bVar19 = *(byte *)((int)pppppppiVar11 + 2) < 0x75,
                                     *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                     (bVar19 = *(byte *)((int)pppppppiVar11 + 3) < 0x65,
                                     *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                                  uVar6 = 0;
                                }
                                else {
                                  uVar6 = -(uint)bVar19 | 1;
                                }
                                if (uVar6 == 0) goto LAB_00728098;
                              }
                              pppppppiVar11 = &local_3c;
                              if (0xf < uStack_28) {
                                pppppppiVar11 = (int *******)local_3c;
                              }
                              iVar8 = atoi((char *)pppppppiVar11);
                              if (iVar8 == 0) goto LAB_007280a1;
                            }
LAB_00728098:
                            uStack_100ba = 1;
                          }
                        }
                      }
                    }
                  }
                }
                if (0xf < uStack_28) {
                  uVar6 = uStack_28 + 1;
                  pppppppiVar11 = (int *******)local_3c;
                  if (0xfff < uVar6) {
                    pppppppiVar11 = (int *******)local_3c[-1];
                    uVar6 = uStack_28 + 0x24;
                    if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppppiVar11))) goto LAB_007286ab;
                  }
                  FUN_00aef15c(pppppppiVar11,uVar6);
                }
              }
            }
          }
        }
LAB_007280de:
        if ((byte ******)ppppppbStack_100e8[4] == (byte ******)0x0) break;
      }
      piVar12 = piStack_100ec;
      pppppppbVar17 = local_54;
      if (0xf < local_40) {
        pppppppbVar17 = (byte *******)local_54[0];
      }
      ppppppbStack_100e8 = local_54[0];
      pbVar15 = (byte *)&DAT_00b671d0;
      uVar6 = local_44;
      if (4 < local_44) {
        uVar6 = 4;
      }
      while (uVar18 = uVar6 - 4, 3 < uVar6) {
        if (*pppppppbVar17 != *(byte *******)pbVar15) goto LAB_00728146;
        pppppppbVar17 = pppppppbVar17 + 1;
        pbVar15 = pbVar15 + 4;
        uVar6 = uVar18;
      }
      if (uVar18 == 0xfffffffc) {
LAB_0072817a:
        uVar6 = 0;
      }
      else {
LAB_00728146:
        bVar19 = *(byte *)pppppppbVar17 < *pbVar15;
        if ((*(byte *)pppppppbVar17 == *pbVar15) &&
           ((uVar18 == 0xfffffffd ||
            ((bVar19 = *(byte *)((int)pppppppbVar17 + 1) < pbVar15[1],
             *(byte *)((int)pppppppbVar17 + 1) == pbVar15[1] &&
             ((uVar18 == 0xfffffffe ||
              ((bVar19 = *(byte *)((int)pppppppbVar17 + 2) < pbVar15[2],
               *(byte *)((int)pppppppbVar17 + 2) == pbVar15[2] &&
               ((uVar18 == 0xffffffff ||
                (bVar19 = *(byte *)((int)pppppppbVar17 + 3) < pbVar15[3],
                *(byte *)((int)pppppppbVar17 + 3) == pbVar15[3])))))))))))) goto LAB_0072817a;
        uVar6 = -(uint)bVar19 | 1;
      }
      if (((uVar6 == 0) && (3 < local_44)) && (local_44 < 5)) {
        if (uStack_100f4 != 0) {
          iStack_100e4 = piStack_100ec[7] - piStack_100ec[6] >> 2;
          iStack_100f8 = FUN_00a0f4c0(0xe8);
          if (iStack_100f8 == 0) {
            iStack_100f8 = 0;
          }
          else {
            iStack_100f8 = FUN_00722a80();
          }
          piVar2 = (int *)piVar12[7];
          if (piVar2 == (int *)piVar12[8]) {
            FUN_0042c920(piVar2,&iStack_100f8);
          }
          else {
            *piVar2 = iStack_100f8;
            piVar12[7] = piVar12[7] + 4;
          }
          *(int *)(*(int *)(piVar12[7] + -4) + 4) = iStack_100e4;
        }
        iVar8 = *(int *)(piVar12[6] + iStack_100e4 * 4);
        *(int *)(iVar8 + 0x80) = iStack_100e4;
        if ((int *******)(iVar8 + 0x84) != &ppppppiStack_100e0) {
          pppppppiVar11 = &ppppppiStack_100e0;
          if (0xf < uStack_100cc) {
            pppppppiVar11 = (int *******)ppppppiStack_100e0;
          }
          FUN_0040ccd0(pppppppiVar11,iStack_100d0);
        }
        *(int *)(iVar8 + 0x9c) = iStack_100c8;
        *(undefined1 *)(iVar8 + 0xa0) = (undefined1)uStack_100c4;
        *(undefined1 *)(iVar8 + 0xa1) = uStack_100c4._1_1_;
        *(undefined1 *)(iVar8 + 0xa2) = uStack_100c2;
        *(int *)(iVar8 + 0xa4) = iStack_100c0;
        *(undefined1 *)(iVar8 + 0xa8) = (undefined1)uStack_100bc;
        *(undefined1 *)(iVar8 + 0xa9) = uStack_100bc._1_1_;
        *(undefined1 *)(iVar8 + 0xaa) = uStack_100ba;
      }
      else {
        pcVar20 = "passive";
        pppppppbVar17 = local_54;
        if (0xf < local_40) {
          pppppppbVar17 = (byte *******)local_54[0];
        }
        uVar6 = local_44;
        uVar18 = local_44;
        if (7 < local_44) {
          uVar6 = 7;
          uVar18 = uVar6;
        }
        while (uVar4 = uVar6 - 4, 3 < uVar6) {
          if (*pppppppbVar17 != *(byte *******)pcVar20) goto LAB_007282ce;
          pppppppbVar17 = pppppppbVar17 + 1;
          pcVar20 = pcVar20 + 4;
          uVar6 = uVar4;
        }
        if (uVar4 == 0xfffffffc) {
LAB_00728302:
          uVar6 = 0;
        }
        else {
LAB_007282ce:
          bVar19 = *(byte *)pppppppbVar17 < (byte)*pcVar20;
          if ((*(byte *)pppppppbVar17 == *pcVar20) &&
             ((uVar4 == 0xfffffffd ||
              ((bVar19 = *(byte *)((int)pppppppbVar17 + 1) < (byte)pcVar20[1],
               *(byte *)((int)pppppppbVar17 + 1) == pcVar20[1] &&
               ((uVar4 == 0xfffffffe ||
                ((bVar19 = *(byte *)((int)pppppppbVar17 + 2) < (byte)pcVar20[2],
                 *(byte *)((int)pppppppbVar17 + 2) == pcVar20[2] &&
                 ((uVar4 == 0xffffffff ||
                  (bVar19 = *(byte *)((int)pppppppbVar17 + 3) < (byte)pcVar20[3],
                  *(byte *)((int)pppppppbVar17 + 3) == pcVar20[3])))))))))))) goto LAB_00728302;
          uVar6 = -(uint)bVar19 | 1;
        }
        if (((uVar6 != 0) || (local_44 < 7)) || (7 < local_44)) {
          pcVar20 = "active";
          pppppppbVar17 = local_54;
          if (0xf < local_40) {
            pppppppbVar17 = (byte *******)local_54[0];
          }
          uVar6 = local_44;
          if (6 < local_44) {
            uVar6 = 6;
          }
          while (uVar4 = uVar6 - 4, 3 < uVar6) {
            if (*pppppppbVar17 != *(byte *******)pcVar20) goto LAB_00728356;
            pppppppbVar17 = pppppppbVar17 + 1;
            pcVar20 = pcVar20 + 4;
            uVar6 = uVar4;
          }
          if (uVar4 == 0xfffffffc) {
LAB_0072838a:
            uVar6 = 0;
          }
          else {
LAB_00728356:
            bVar19 = *(byte *)pppppppbVar17 < (byte)*pcVar20;
            if ((*(byte *)pppppppbVar17 == *pcVar20) &&
               ((uVar4 == 0xfffffffd ||
                ((bVar19 = *(byte *)((int)pppppppbVar17 + 1) < (byte)pcVar20[1],
                 *(byte *)((int)pppppppbVar17 + 1) == pcVar20[1] &&
                 ((uVar4 == 0xfffffffe ||
                  ((bVar19 = *(byte *)((int)pppppppbVar17 + 2) < (byte)pcVar20[2],
                   *(byte *)((int)pppppppbVar17 + 2) == pcVar20[2] &&
                   ((uVar4 == 0xffffffff ||
                    (bVar19 = *(byte *)((int)pppppppbVar17 + 3) < (byte)pcVar20[3],
                    *(byte *)((int)pppppppbVar17 + 3) == pcVar20[3])))))))))))) goto LAB_0072838a;
            uVar6 = -(uint)bVar19 | 1;
          }
          if (((uVar6 != 0) || (local_44 < 6)) || (6 < local_44)) {
            pcVar20 = "familiar";
            pppppppbVar17 = local_54;
            if (0xf < local_40) {
              pppppppbVar17 = (byte *******)local_54[0];
            }
            uVar6 = local_44;
            if (8 < local_44) {
              uVar6 = 8;
            }
            while (uVar4 = uVar6 - 4, 3 < uVar6) {
              if (*pppppppbVar17 != *(byte *******)pcVar20) goto LAB_007283d9;
              pppppppbVar17 = pppppppbVar17 + 1;
              pcVar20 = pcVar20 + 4;
              uVar6 = uVar4;
            }
            if (uVar4 == 0xfffffffc) {
LAB_0072840d:
              uVar6 = 0;
            }
            else {
LAB_007283d9:
              bVar19 = *(byte *)pppppppbVar17 < (byte)*pcVar20;
              if ((*(byte *)pppppppbVar17 == *pcVar20) &&
                 ((uVar4 == 0xfffffffd ||
                  ((bVar19 = *(byte *)((int)pppppppbVar17 + 1) < (byte)pcVar20[1],
                   *(byte *)((int)pppppppbVar17 + 1) == pcVar20[1] &&
                   ((uVar4 == 0xfffffffe ||
                    ((bVar19 = *(byte *)((int)pppppppbVar17 + 2) < (byte)pcVar20[2],
                     *(byte *)((int)pppppppbVar17 + 2) == pcVar20[2] &&
                     ((uVar4 == 0xffffffff ||
                      (bVar19 = *(byte *)((int)pppppppbVar17 + 3) < (byte)pcVar20[3],
                      *(byte *)((int)pppppppbVar17 + 3) == pcVar20[3])))))))))))) goto LAB_0072840d;
              uVar6 = -(uint)bVar19 | 1;
            }
            if (((uVar6 != 0) || (local_44 < 8)) || (8 < local_44)) {
              pcVar20 = "trinket";
              pppppppbVar17 = local_54;
              if (0xf < local_40) {
                pppppppbVar17 = (byte *******)local_54[0];
              }
              while (uVar6 = uVar18 - 4, 3 < uVar18) {
                if (*pppppppbVar17 != *(byte *******)pcVar20) goto LAB_0072854c;
                pcVar20 = pcVar20 + 4;
                pppppppbVar17 = pppppppbVar17 + 1;
                uVar18 = uVar6;
              }
              if (uVar6 == 0xfffffffc) {
LAB_00728580:
                uVar6 = 0;
              }
              else {
LAB_0072854c:
                bVar19 = *(byte *)pppppppbVar17 < (byte)*pcVar20;
                if ((*(byte *)pppppppbVar17 == *pcVar20) &&
                   ((uVar6 == 0xfffffffd ||
                    ((bVar19 = *(byte *)((int)pppppppbVar17 + 1) < (byte)pcVar20[1],
                     *(byte *)((int)pppppppbVar17 + 1) == pcVar20[1] &&
                     ((uVar6 == 0xfffffffe ||
                      ((bVar19 = *(byte *)((int)pppppppbVar17 + 2) < (byte)pcVar20[2],
                       *(byte *)((int)pppppppbVar17 + 2) == pcVar20[2] &&
                       ((uVar6 == 0xffffffff ||
                        (bVar19 = *(byte *)((int)pppppppbVar17 + 3) < (byte)pcVar20[3],
                        *(byte *)((int)pppppppbVar17 + 3) == pcVar20[3]))))))))))))
                goto LAB_00728580;
                uVar6 = -(uint)bVar19 | 1;
              }
              if (((uVar6 == 0) && (6 < local_44)) && (local_44 < 8)) {
                if (uStack_100f4 != 0) {
                  piVar12 = (int *)FUN_00730ed0(&iStack_100e4);
                  iStack_100e4 = *piVar12;
                }
                piVar12 = piStack_100ec;
                if (piStack_100ec[4] - piStack_100ec[3] >> 2 <= iStack_100e4) {
                  FUN_00a112c0(0x10,"Trinket ID out of bounds.\n");
                }
                if (*(int *)(piVar12[3] + iStack_100e4 * 4) != 0) {
                  FUN_00728710(&iStack_100e4);
                }
              }
              goto LAB_007285f3;
            }
          }
        }
        if (uStack_100f4 != 0) {
          piVar12 = (int *)FUN_00730ed0(&iStack_100e4);
          iStack_100e4 = *piVar12;
        }
        piVar12 = piStack_100ec;
        iVar8 = *piStack_100ec;
        if (piStack_100ec[1] - iVar8 >> 2 <= iStack_100e4) {
          FUN_00a112c0(0x10,"Costume ID out of bounds.\n");
          iVar8 = *piVar12;
        }
        iVar8 = *(int *)(iVar8 + iStack_100e4 * 4);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 0x80) = iStack_100e4;
          if ((int *******)(iVar8 + 0x84) != &ppppppiStack_100e0) {
            pppppppiVar11 = &ppppppiStack_100e0;
            if (0xf < uStack_100cc) {
              pppppppiVar11 = (int *******)ppppppiStack_100e0;
            }
            FUN_0040ccd0(pppppppiVar11,iStack_100d0);
          }
          *(int *)(iVar8 + 0x9c) = iStack_100c8;
          *(undefined1 *)(iVar8 + 0xa0) = (undefined1)uStack_100c4;
          *(undefined1 *)(iVar8 + 0xa1) = uStack_100c4._1_1_;
          *(undefined1 *)(iVar8 + 0xa2) = uStack_100c2;
          *(int *)(iVar8 + 0xa4) = iStack_100c0;
          *(undefined1 *)(iVar8 + 0xa8) = (undefined1)uStack_100bc;
          *(undefined1 *)(iVar8 + 0xa9) = uStack_100bc._1_1_;
          *(undefined1 *)(iVar8 + 0xaa) = uStack_100ba;
        }
      }
LAB_007285f3:
      local_14._0_1_ = 2;
      if (0xf < local_40) {
        uVar6 = local_40 + 1;
        pppppppbVar17 = (byte *******)ppppppbStack_100e8;
        if (0xfff < uVar6) {
          pppppppbVar17 = (byte *******)ppppppbStack_100e8[-1];
          uVar6 = local_40 + 0x24;
          if ((byte *)0x1f < (byte *)((int)ppppppbStack_100e8 + (-4 - (int)pppppppbVar17)))
          goto LAB_007286ab;
        }
        FUN_00aef15c(pppppppbVar17,uVar6);
      }
      local_14._0_1_ = 1;
      if (0xf < uStack_100cc) {
        uVar6 = uStack_100cc + 1;
        pppppppiVar11 = (int *******)ppppppiStack_100e0;
        if (0xfff < uVar6) {
          pppppppiVar11 = (int *******)ppppppiStack_100e0[-1];
          uVar6 = uStack_100cc + 0x24;
          if (0x1f < (uint)((int)ppppppiStack_100e0 + (-4 - (int)pppppppiVar11))) goto LAB_007286ab;
        }
        FUN_00aef15c(pppppppiVar11,uVar6);
      }
    }
    local_14._0_1_ = 0;
    if (0xf < local_58) {
      uVar6 = local_58 + 1;
      pppppppuVar10 = (undefined4 *******)local_6c[0];
      if (0xfff < uVar6) {
        pppppppuVar10 = (undefined4 *******)local_6c[0][-1];
        uVar6 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppppuVar10))) {
LAB_007286ab:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar10,uVar6);
    }
    local_14 = 4;
    FUN_00414730();
    local_14 = 5;
    FUN_00a648b0(0,0);
    uVar13 = 1;
  }
  ExceptionList = local_1c;
  return uVar13;
}

