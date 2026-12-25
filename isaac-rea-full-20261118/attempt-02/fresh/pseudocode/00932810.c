/* Static decompiler output; not original source. Address 0x00932810 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00933911) */
/* WARNING: Removing unreachable block (ram,0x0093392a) */
/* WARNING: Removing unreachable block (ram,0x00933938) */
/* WARNING: Removing unreachable block (ram,0x0093394c) */

undefined4 FUN_00932810(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  code *pcVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *****pppppuVar12;
  int *****pppppiVar13;
  undefined4 uVar14;
  undefined4 in_ECX;
  char *pcVar15;
  byte *pbVar16;
  int ****ppppiVar17;
  undefined1 *puVar18;
  int ****ppppiVar19;
  bool bVar20;
  char *pcVar21;
  uint uStack_1036c;
  int iStack_10368;
  int ***pppiStack_10364;
  undefined4 uStack_10360;
  undefined4 uStack_1035c;
  undefined4 uStack_10358;
  undefined4 uStack_10354;
  uint uStack_10350;
  int ***pppiStack_1034c;
  undefined4 uStack_10348;
  undefined4 uStack_10344;
  undefined4 uStack_10340;
  undefined4 uStack_1033c;
  uint uStack_10338;
  int ***pppiStack_10334;
  undefined4 uStack_10330;
  undefined4 uStack_1032c;
  undefined4 uStack_10328;
  undefined4 uStack_10324;
  uint uStack_10320;
  int ***pppiStack_1031c;
  undefined4 uStack_10318;
  undefined4 uStack_10314;
  undefined4 uStack_10310;
  undefined4 uStack_1030c;
  uint uStack_10308;
  int iStack_10304;
  int iStack_10300;
  int iStack_102fc;
  int iStack_102f8;
  undefined1 uStack_102f4;
  int ***pppiStack_102f0;
  int ***pppiStack_102ec;
  int ***pppiStack_102e8;
  int ***pppiStack_102e4;
  int ***pppiStack_102e0;
  int ***pppiStack_102dc;
  int ***pppiStack_102d8;
  int ***pppiStack_102d4;
  int ***pppiStack_102d0;
  int ***pppiStack_102cc;
  int ***pppiStack_102c8;
  int ***pppiStack_102c4;
  int ***pppiStack_102c0;
  int ***pppiStack_102bc;
  int ***pppiStack_102b8;
  int ***pppiStack_102b4;
  int ***pppiStack_102b0;
  int ***pppiStack_102ac;
  int ***pppiStack_102a8;
  int ***pppiStack_102a4;
  int ***pppiStack_102a0;
  int ***pppiStack_1029c;
  int ***pppiStack_10298;
  int ***pppiStack_10294;
  int ***pppiStack_10290;
  int ***pppiStack_1028c;
  int ***pppiStack_10288;
  int ***pppiStack_10284;
  int ***pppiStack_10280;
  int ***pppiStack_1027c;
  int ***pppiStack_10278;
  int ***pppiStack_10274;
  int ***pppiStack_10270;
  int ***pppiStack_1026c;
  int ***pppiStack_10268;
  int ***pppiStack_10264;
  int ***pppiStack_10260;
  int ***pppiStack_1025c;
  int ***pppiStack_10258;
  int ***pppiStack_10254;
  int ***pppiStack_10250;
  int ***pppiStack_1024c;
  undefined1 uStack_10230;
  undefined1 uStack_1022f;
  int local_1e0;
  undefined1 local_1dc [24];
  undefined1 local_1c4 [24];
  undefined1 local_1ac [24];
  undefined1 local_194 [24];
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined1 local_16c;
  undefined1 local_168 [24];
  undefined1 local_150 [24];
  undefined1 local_138 [24];
  undefined1 local_120 [24];
  undefined1 local_108 [24];
  undefined1 local_f0 [24];
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8;
  undefined1 local_a7;
  int local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined4 ****local_84 [4];
  int local_74;
  uint local_70;
  undefined4 ****local_6c [4];
  int local_5c;
  uint local_58;
  int ***local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  int ****local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b036;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_1036c = 0;
  bVar5 = false;
  local_24 = uVar7;
  piVar8 = (int *)FUN_00a178d0(param_1,0);
  if (piVar8 == (int *)0x0) {
    uVar14 = 0;
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 4))(uVar7);
    iVar10 = FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(iVar10,1,iVar9);
    *(undefined1 *)(iVar10 + iVar9) = 0;
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar21 = (char *)0x9328f7;
    FUN_004155d0(iVar10);
    iVar9 = FUN_00413c70("backdrops",pcVar21,iVar10);
    if (iVar9 == 0) {
      pcVar21 = "Could not find root node \'backdrops\' in %s\n";
      FUN_00a112c0(0x10,"Could not find root node \'backdrops\' in %s\n",param_1);
      iVar10 = param_1;
    }
    iVar10 = FUN_00413bf0(&DAT_00b6987c,pcVar21,iVar10);
    local_74 = 0;
    local_70 = 0xf;
    local_84[0] = (undefined4 *****)0x0;
    pcVar21 = &DAT_00c71640;
    if (*(char **)(iVar10 + 4) != (char *)0x0) {
      pcVar21 = *(char **)(iVar10 + 4);
    }
    pcVar15 = pcVar21;
    do {
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    iVar10 = (int)pcVar15 - (int)(pcVar21 + 1);
    FUN_0040ccd0(pcVar21,iVar10);
    local_14._0_1_ = 1;
    iVar10 = FUN_00413bf0("gridgfxroot",pcVar21,iVar10);
    local_5c = 0;
    local_58 = 0xf;
    local_6c[0] = (undefined4 *****)0x0;
    pcVar21 = &DAT_00c71640;
    if (*(char **)(iVar10 + 4) != (char *)0x0) {
      pcVar21 = *(char **)(iVar10 + 4);
    }
    pcVar15 = pcVar21;
    do {
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    iVar10 = (int)pcVar15 - (int)(pcVar21 + 1);
    FUN_0040ccd0(pcVar21,iVar10);
    local_14._0_1_ = 2;
    iVar10 = FUN_00413bf0("effectsgfxroot",pcVar21,iVar10);
    local_8c = 0;
    local_88 = 0xf;
    local_9c = 0;
    pcVar21 = &DAT_00c71640;
    if (*(char **)(iVar10 + 4) != (char *)0x0) {
      pcVar21 = *(char **)(iVar10 + 4);
    }
    pcVar15 = pcVar21;
    do {
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar21,(int)pcVar15 - (int)(pcVar21 + 1));
    FUN_00931de0();
    local_14._0_1_ = 4;
    local_1e0 = 0;
    FUN_0040ccd0("gfx/grid/props_01_basement.anm2",0x1f);
    FUN_0040ccd0("gfx/grid/rocks_basement.png",0x1b);
    FUN_0040ccd0("gfx/grid/grid_pit.png",0x15);
    FUN_0040ccd0("gfx/grid/grid_pit_water.png",0x1b);
    FUN_0040ccd0("gfx/grid/grid_bridge.png",0x18);
    FUN_0040ccd0("gfx/grid/door_01_normaldoor.png",0x1f);
    FUN_0040ccd0("gfx/grid/door_08_holeinwall.png",0x1f);
    FUN_0040ccd0("gfx/grid/grid_spikes.png",0x18);
    FUN_00934430(&local_1e0);
    iVar10 = *(int *)(iVar9 + 0x18);
    iVar9 = iStack_10368;
    iStack_10368 = local_1e0;
    for (; local_1e0 = iStack_10368, iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x2c)) {
      FUN_0040cf50(local_1dc);
      local_14._0_1_ = 5;
      FUN_0040cf50(local_1c4);
      local_14._0_1_ = 6;
      FUN_0040cf50(local_1ac);
      local_14._0_1_ = 7;
      FUN_0040cf50(local_194);
      local_14._0_1_ = 8;
      iStack_10304 = local_17c;
      iStack_10300 = local_178;
      iStack_102fc = local_174;
      iStack_102f8 = local_170;
      uStack_102f4 = local_16c;
      FUN_0040cf50(local_168);
      local_14._0_1_ = 9;
      FUN_0040cf50(local_150);
      local_14._0_1_ = 10;
      FUN_0040cf50(local_138);
      local_14._0_1_ = 0xb;
      FUN_0040cf50(local_120);
      local_14._0_1_ = 0xc;
      FUN_0040cf50(local_108);
      local_14._0_1_ = 0xd;
      FUN_0040cf50(local_f0);
      local_14._0_1_ = 0xe;
      FUN_0040cf50(local_d8);
      local_14._0_1_ = 0xf;
      FUN_0040cf50(local_c0);
      local_14._0_1_ = 0x10;
      uStack_10230 = local_a8;
      uStack_1022f = local_a7;
      for (puVar2 = *(undefined4 **)(iVar10 + 0x20); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[6]) {
        pbVar3 = (byte *)*puVar2;
        pbVar16 = &DAT_00b1bff0;
        pbVar11 = &DAT_00c71640;
        if (pbVar3 != (byte *)0x0) {
          pbVar11 = pbVar3;
        }
        do {
          bVar6 = *pbVar11;
          bVar20 = bVar6 < *pbVar16;
          if (bVar6 != *pbVar16) {
LAB_00932cc1:
            uVar7 = -(uint)bVar20 | 1;
            goto LAB_00932cc6;
          }
          if (bVar6 == 0) break;
          bVar6 = pbVar11[1];
          bVar20 = bVar6 < pbVar16[1];
          if (bVar6 != pbVar16[1]) goto LAB_00932cc1;
          pbVar11 = pbVar11 + 2;
          pbVar16 = pbVar16 + 2;
        } while (bVar6 != 0);
        uVar7 = 0;
LAB_00932cc6:
        if (uVar7 == 0) {
          pcVar21 = &DAT_00c71640;
          if ((char *)puVar2[1] != (char *)0x0) {
            pcVar21 = (char *)puVar2[1];
          }
          iStack_10368 = atoi(pcVar21);
        }
        else {
          pbVar16 = &DAT_00b66fec;
          pbVar11 = &DAT_00c71640;
          if (pbVar3 != (byte *)0x0) {
            pbVar11 = pbVar3;
          }
          do {
            bVar6 = *pbVar11;
            bVar20 = bVar6 < *pbVar16;
            if (bVar6 != *pbVar16) {
LAB_00932d21:
              uVar7 = -(uint)bVar20 | 1;
              goto LAB_00932d26;
            }
            if (bVar6 == 0) break;
            bVar6 = pbVar11[1];
            bVar20 = bVar6 < pbVar16[1];
            if (bVar6 != pbVar16[1]) goto LAB_00932d21;
            pbVar11 = pbVar11 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar6 != 0);
          uVar7 = 0;
LAB_00932d26:
          if (uVar7 == 0) {
            pcVar21 = &DAT_00c71640;
            if ((char *)puVar2[1] != (char *)0x0) {
              pcVar21 = (char *)puVar2[1];
            }
            pcVar15 = pcVar21;
            do {
              cVar1 = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 != '\0');
            uVar7 = (int)pcVar15 - (int)(pcVar21 + 1);
            if (0x7fffffffU - local_74 < uVar7) {
LAB_00934421:
              FUN_0040ccc0();
              pcVar4 = (code *)swi(3);
              uVar14 = (*pcVar4)();
              return uVar14;
            }
            pppppuVar12 = local_84;
            if (0xf < local_70) {
              pppppuVar12 = (undefined4 *****)local_84[0];
            }
            FUN_00421680(in_ECX,uVar7,pppppuVar12,local_74,pcVar21,uVar7);
            FUN_0040d040();
            pppiStack_10364 = local_54;
            uStack_10360 = uStack_50;
            uStack_1035c = uStack_4c;
            uStack_10358 = uStack_48;
            uStack_10354 = local_44;
            uStack_10350 = uStack_40;
          }
          else {
            pbVar16 = &DAT_00b7b60c;
            pbVar11 = &DAT_00c71640;
            if (pbVar3 != (byte *)0x0) {
              pbVar11 = pbVar3;
            }
            do {
              bVar6 = *pbVar11;
              bVar20 = bVar6 < *pbVar16;
              if (bVar6 != *pbVar16) {
LAB_00932de2:
                uVar7 = -(uint)bVar20 | 1;
                goto LAB_00932de7;
              }
              if (bVar6 == 0) break;
              bVar6 = pbVar11[1];
              bVar20 = bVar6 < pbVar16[1];
              if (bVar6 != pbVar16[1]) goto LAB_00932de2;
              pbVar11 = pbVar11 + 2;
              pbVar16 = pbVar16 + 2;
            } while (bVar6 != 0);
            uVar7 = 0;
LAB_00932de7:
            if (uVar7 == 0) {
              pcVar21 = &DAT_00c71640;
              if ((char *)puVar2[1] != (char *)0x0) {
                pcVar21 = (char *)puVar2[1];
              }
              pcVar15 = pcVar21;
              do {
                cVar1 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar1 != '\0');
              uVar7 = (int)pcVar15 - (int)(pcVar21 + 1);
              if (0x7fffffffU - local_74 < uVar7) goto LAB_00934421;
              pppppuVar12 = local_84;
              if (0xf < local_70) {
                pppppuVar12 = (undefined4 *****)local_84[0];
              }
              FUN_00421680(in_ECX,uVar7,pppppuVar12,local_74,pcVar21,uVar7);
              FUN_0040d040();
              pppiStack_10334 = local_54;
              uStack_10330 = uStack_50;
              uStack_1032c = uStack_4c;
              uStack_10328 = uStack_48;
              uStack_10324 = local_44;
              uStack_10320 = uStack_40;
            }
            else {
              pbVar16 = &DAT_00b7b600;
              pbVar11 = &DAT_00c71640;
              if (pbVar3 != (byte *)0x0) {
                pbVar11 = pbVar3;
              }
              do {
                bVar6 = *pbVar11;
                bVar20 = bVar6 < *pbVar16;
                if (bVar6 != *pbVar16) {
LAB_00932ea3:
                  uVar7 = -(uint)bVar20 | 1;
                  goto LAB_00932ea8;
                }
                if (bVar6 == 0) break;
                bVar6 = pbVar11[1];
                bVar20 = bVar6 < pbVar16[1];
                if (bVar6 != pbVar16[1]) goto LAB_00932ea3;
                pbVar11 = pbVar11 + 2;
                pbVar16 = pbVar16 + 2;
              } while (bVar6 != 0);
              uVar7 = 0;
LAB_00932ea8:
              if (uVar7 == 0) {
                pcVar21 = &DAT_00c71640;
                if ((char *)puVar2[1] != (char *)0x0) {
                  pcVar21 = (char *)puVar2[1];
                }
                pcVar15 = pcVar21;
                do {
                  cVar1 = *pcVar15;
                  pcVar15 = pcVar15 + 1;
                } while (cVar1 != '\0');
                uVar7 = (int)pcVar15 - (int)(pcVar21 + 1);
                if (0x7fffffffU - local_74 < uVar7) goto LAB_00934421;
                pppppuVar12 = local_84;
                if (0xf < local_70) {
                  pppppuVar12 = (undefined4 *****)local_84[0];
                }
                FUN_00421680(in_ECX,uVar7,pppppuVar12,local_74,pcVar21,uVar7);
                FUN_0040d040();
                pppiStack_1031c = local_54;
                uStack_10318 = uStack_50;
                uStack_10314 = uStack_4c;
                uStack_10310 = uStack_48;
                uStack_1030c = local_44;
                uStack_10308 = uStack_40;
              }
              else {
                pcVar21 = "watergfx";
                pbVar11 = &DAT_00c71640;
                if (pbVar3 != (byte *)0x0) {
                  pbVar11 = pbVar3;
                }
                do {
                  bVar6 = *pbVar11;
                  bVar20 = bVar6 < (byte)*pcVar21;
                  if (bVar6 != *pcVar21) {
LAB_00932f64:
                    uVar7 = -(uint)bVar20 | 1;
                    goto LAB_00932f69;
                  }
                  if (bVar6 == 0) break;
                  bVar6 = pbVar11[1];
                  bVar20 = bVar6 < (byte)pcVar21[1];
                  if (bVar6 != pcVar21[1]) goto LAB_00932f64;
                  pbVar11 = pbVar11 + 2;
                  pcVar21 = pcVar21 + 2;
                } while (bVar6 != 0);
                uVar7 = 0;
LAB_00932f69:
                if (uVar7 == 0) {
                  pcVar21 = &DAT_00c71640;
                  if ((char *)puVar2[1] != (char *)0x0) {
                    pcVar21 = (char *)puVar2[1];
                  }
                  pcVar15 = pcVar21;
                  do {
                    cVar1 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar1 != '\0');
                  uVar7 = (int)pcVar15 - (int)(pcVar21 + 1);
                  if (0x7fffffffU - local_74 < uVar7) goto LAB_00934421;
                  pppppuVar12 = local_84;
                  if (0xf < local_70) {
                    pppppuVar12 = (undefined4 *****)local_84[0];
                  }
                  FUN_00421680(in_ECX,uVar7,pppppuVar12,local_74,pcVar21,uVar7);
                  FUN_0040d040();
                  pppiStack_1034c = local_54;
                  uStack_10348 = uStack_50;
                  uStack_10344 = uStack_4c;
                  uStack_10340 = uStack_48;
                  uStack_1033c = local_44;
                  uStack_10338 = uStack_40;
                }
                else {
                  pcVar21 = "walls";
                  pbVar11 = &DAT_00c71640;
                  if (pbVar3 != (byte *)0x0) {
                    pbVar11 = pbVar3;
                  }
                  do {
                    bVar6 = *pbVar11;
                    bVar20 = bVar6 < (byte)*pcVar21;
                    if (bVar6 != *pcVar21) {
LAB_00933030:
                      uVar7 = -(uint)bVar20 | 1;
                      goto LAB_00933035;
                    }
                    if (bVar6 == 0) break;
                    bVar6 = pbVar11[1];
                    bVar20 = bVar6 < (byte)pcVar21[1];
                    if (bVar6 != pcVar21[1]) goto LAB_00933030;
                    pbVar11 = pbVar11 + 2;
                    pcVar21 = pcVar21 + 2;
                  } while (bVar6 != 0);
                  uVar7 = 0;
LAB_00933035:
                  if (uVar7 == 0) {
                    pcVar21 = &DAT_00c71640;
                    if ((char *)puVar2[1] != (char *)0x0) {
                      pcVar21 = (char *)puVar2[1];
                    }
                    iStack_10304 = atoi(pcVar21);
                  }
                  else {
                    pcVar21 = "wallvariants";
                    pbVar11 = &DAT_00c71640;
                    if (pbVar3 != (byte *)0x0) {
                      pbVar11 = pbVar3;
                    }
                    do {
                      bVar6 = *pbVar11;
                      bVar20 = bVar6 < (byte)*pcVar21;
                      if (bVar6 != *pcVar21) {
LAB_00933090:
                        uVar7 = -(uint)bVar20 | 1;
                        goto LAB_00933095;
                      }
                      if (bVar6 == 0) break;
                      bVar6 = pbVar11[1];
                      bVar20 = bVar6 < (byte)pcVar21[1];
                      if (bVar6 != pcVar21[1]) goto LAB_00933090;
                      pbVar11 = pbVar11 + 2;
                      pcVar21 = pcVar21 + 2;
                    } while (bVar6 != 0);
                    uVar7 = 0;
LAB_00933095:
                    if (uVar7 == 0) {
                      pcVar21 = &DAT_00c71640;
                      if ((char *)puVar2[1] != (char *)0x0) {
                        pcVar21 = (char *)puVar2[1];
                      }
                      iStack_10300 = atoi(pcVar21);
                    }
                    else {
                      pcVar21 = "floors";
                      pbVar11 = &DAT_00c71640;
                      if (pbVar3 != (byte *)0x0) {
                        pbVar11 = pbVar3;
                      }
                      do {
                        bVar6 = *pbVar11;
                        bVar20 = bVar6 < (byte)*pcVar21;
                        if (bVar6 != *pcVar21) {
LAB_009330f0:
                          uVar7 = -(uint)bVar20 | 1;
                          goto LAB_009330f5;
                        }
                        if (bVar6 == 0) break;
                        bVar6 = pbVar11[1];
                        bVar20 = bVar6 < (byte)pcVar21[1];
                        if (bVar6 != pcVar21[1]) goto LAB_009330f0;
                        pbVar11 = pbVar11 + 2;
                        pcVar21 = pcVar21 + 2;
                      } while (bVar6 != 0);
                      uVar7 = 0;
LAB_009330f5:
                      if (uVar7 == 0) {
                        pcVar21 = &DAT_00c71640;
                        if ((char *)puVar2[1] != (char *)0x0) {
                          pcVar21 = (char *)puVar2[1];
                        }
                        iStack_102fc = atoi(pcVar21);
                      }
                      else {
                        pcVar21 = "floorvariants";
                        pbVar11 = &DAT_00c71640;
                        if (pbVar3 != (byte *)0x0) {
                          pbVar11 = pbVar3;
                        }
                        do {
                          bVar6 = *pbVar11;
                          bVar20 = bVar6 < (byte)*pcVar21;
                          if (bVar6 != *pcVar21) {
LAB_00933150:
                            uVar7 = -(uint)bVar20 | 1;
                            goto LAB_00933155;
                          }
                          if (bVar6 == 0) break;
                          bVar6 = pbVar11[1];
                          bVar20 = bVar6 < (byte)pcVar21[1];
                          if (bVar6 != pcVar21[1]) goto LAB_00933150;
                          pbVar11 = pbVar11 + 2;
                          pcVar21 = pcVar21 + 2;
                        } while (bVar6 != 0);
                        uVar7 = 0;
LAB_00933155:
                        if (uVar7 == 0) {
                          pcVar21 = &DAT_00c71640;
                          if ((char *)puVar2[1] != (char *)0x0) {
                            pcVar21 = (char *)puVar2[1];
                          }
                          iStack_102f8 = atoi(pcVar21);
                        }
                        else {
                          pcVar21 = "fullimage";
                          pbVar11 = &DAT_00c71640;
                          if (pbVar3 != (byte *)0x0) {
                            pbVar11 = pbVar3;
                          }
                          do {
                            bVar6 = *pbVar11;
                            bVar20 = bVar6 < (byte)*pcVar21;
                            if (bVar6 != *pcVar21) {
LAB_009331b0:
                              uVar7 = -(uint)bVar20 | 1;
                              goto LAB_009331b5;
                            }
                            if (bVar6 == 0) break;
                            bVar6 = pbVar11[1];
                            bVar20 = bVar6 < (byte)pcVar21[1];
                            if (bVar6 != pcVar21[1]) goto LAB_009331b0;
                            pbVar11 = pbVar11 + 2;
                            pcVar21 = pcVar21 + 2;
                          } while (bVar6 != 0);
                          uVar7 = 0;
LAB_009331b5:
                          if (uVar7 == 0) {
                            local_3c[0] = (int ****)0x0;
                            local_2c = 0;
                            local_28 = 0xf;
                            pcVar21 = &DAT_00c71640;
                            if ((char *)puVar2[1] != (char *)0x0) {
                              pcVar21 = (char *)puVar2[1];
                            }
                            pcVar15 = pcVar21;
                            do {
                              cVar1 = *pcVar15;
                              pcVar15 = pcVar15 + 1;
                            } while (cVar1 != '\0');
                            FUN_0040ccd0(pcVar21,(int)pcVar15 - (int)(pcVar21 + 1));
                            if (local_2c == 0) {
LAB_009332c2:
                              uStack_102f4 = 0;
                            }
                            else {
                              pppppiVar13 = local_3c;
                              if (0xf < local_28) {
                                pppppiVar13 = (int *****)local_3c[0];
                              }
                              if (local_2c == 4) {
                                if ((*pppppiVar13 == (int ****)0x65757274) ||
                                   ((((bVar6 = (byte)*pppppiVar13, bVar20 = bVar6 < 0x74,
                                      bVar6 == 0x74 &&
                                      (bVar20 = *(byte *)((int)pppppiVar13 + 1) < 0x72,
                                      *(byte *)((int)pppppiVar13 + 1) == 0x72)) &&
                                     (bVar20 = *(byte *)((int)pppppiVar13 + 2) < 0x75,
                                     *(byte *)((int)pppppiVar13 + 2) == 0x75)) &&
                                    (bVar20 = *(byte *)((int)pppppiVar13 + 3) < 0x65,
                                    *(byte *)((int)pppppiVar13 + 3) == 0x65)))) {
                                  uVar7 = 0;
                                }
                                else {
                                  uVar7 = -(uint)bVar20 | 1;
                                }
                                if (uVar7 != 0) goto LAB_0093325c;
                              }
                              else {
LAB_0093325c:
                                pppppiVar13 = local_3c;
                                if (0xf < local_28) {
                                  pppppiVar13 = (int *****)local_3c[0];
                                }
                                if (local_2c == 4) {
                                  if ((*pppppiVar13 == (int ****)0x65757254) ||
                                     (((bVar6 = (byte)*pppppiVar13, bVar20 = bVar6 < 0x54,
                                       bVar6 == 0x54 &&
                                       (bVar20 = *(byte *)((int)pppppiVar13 + 1) < 0x72,
                                       *(byte *)((int)pppppiVar13 + 1) == 0x72)) &&
                                      ((bVar20 = *(byte *)((int)pppppiVar13 + 2) < 0x75,
                                       *(byte *)((int)pppppiVar13 + 2) == 0x75 &&
                                       (bVar20 = *(byte *)((int)pppppiVar13 + 3) < 0x65,
                                       *(byte *)((int)pppppiVar13 + 3) == 0x65)))))) {
                                    uVar7 = 0;
                                  }
                                  else {
                                    uVar7 = -(uint)bVar20 | 1;
                                  }
                                  if (uVar7 == 0) goto LAB_009332b9;
                                }
                                pppppiVar13 = local_3c;
                                if (0xf < local_28) {
                                  pppppiVar13 = (int *****)local_3c[0];
                                }
                                iVar9 = atoi((char *)pppppiVar13);
                                if (iVar9 == 0) goto LAB_009332c2;
                              }
LAB_009332b9:
                              uStack_102f4 = 1;
                            }
                            if (0xf < local_28) {
                              uVar7 = local_28 + 1;
                              pppppiVar13 = (int *****)local_3c[0];
                              if (0xfff < uVar7) {
                                pppppiVar13 = (int *****)local_3c[0][-1];
                                uVar7 = local_28 + 0x24;
                                if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppiVar13)))
                                goto LAB_009343c2;
                              }
                              FUN_00aef15c(pppppiVar13,uVar7);
                            }
                          }
                          else {
                            pcVar21 = "props";
                            pbVar11 = &DAT_00c71640;
                            if (pbVar3 != (byte *)0x0) {
                              pbVar11 = pbVar3;
                            }
                            do {
                              bVar6 = *pbVar11;
                              bVar20 = bVar6 < (byte)*pcVar21;
                              if (bVar6 != *pcVar21) {
LAB_00933337:
                                uVar7 = -(uint)bVar20 | 1;
                                goto LAB_0093333c;
                              }
                              if (bVar6 == 0) break;
                              bVar6 = pbVar11[1];
                              bVar20 = bVar6 < (byte)pcVar21[1];
                              if (bVar6 != pcVar21[1]) goto LAB_00933337;
                              pbVar11 = pbVar11 + 2;
                              pcVar21 = pcVar21 + 2;
                            } while (bVar6 != 0);
                            uVar7 = 0;
LAB_0093333c:
                            if (uVar7 == 0) {
                              pcVar21 = (char *)puVar2[1];
                              pcVar15 = &DAT_00c71640;
                              if (pcVar21 != (char *)0x0) {
                                pcVar15 = pcVar21;
                              }
                              if (*pcVar15 == '\0') {
                                local_3c[0] = (int ****)0x0;
                                pppppiVar13 = local_3c;
                                local_28 = 0xf;
                                uStack_1036c = uStack_1036c | 2;
                                local_2c = 0;
                              }
                              else {
                                pcVar15 = &DAT_00c71640;
                                if (pcVar21 != (char *)0x0) {
                                  pcVar15 = pcVar21;
                                }
                                pcVar21 = pcVar15;
                                do {
                                  cVar1 = *pcVar21;
                                  pcVar21 = pcVar21 + 1;
                                } while (cVar1 != '\0');
                                uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                pppppuVar12 = local_6c;
                                if (0xf < local_58) {
                                  pppppuVar12 = (undefined4 *****)local_6c[0];
                                }
                                FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,uVar7);
                                pppppiVar13 = (int *****)&local_54;
                                local_14._0_1_ = 0x11;
                                bVar5 = true;
                              }
                              FUN_0040d040();
                              pppiStack_102f0 = (int ***)*pppppiVar13;
                              pppiStack_102ec = (int ***)pppppiVar13[1];
                              pppiStack_102e8 = (int ***)pppppiVar13[2];
                              pppiStack_102e4 = (int ***)pppppiVar13[3];
                              pppiStack_102e0 = (int ***)pppppiVar13[4];
                              pppiStack_102dc = (int ***)pppppiVar13[5];
                              pppppiVar13[4] = (int ****)0x0;
                              pppppiVar13[5] = (int ****)0xf;
                              *(undefined1 *)pppppiVar13 = 0;
                              if (((uStack_1036c & 2) != 0) &&
                                 (uStack_1036c = uStack_1036c & 0xfffffffd, 0xf < local_28)) {
                                uVar7 = local_28 + 1;
                                pppppiVar13 = (int *****)local_3c[0];
                                if (0xfff < uVar7) {
                                  pppppiVar13 = (int *****)local_3c[0][-1];
                                  uVar7 = local_28 + 0x24;
                                  if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppiVar13)))
                                  goto LAB_009343c2;
                                }
                                FUN_00aef15c(pppppiVar13,uVar7);
                              }
                              local_14._0_1_ = 0x10;
                              local_14._1_3_ = 0;
                              if ((bVar5) && (bVar5 = false, 0xf < uStack_40)) {
                                uVar7 = uStack_40 + 1;
                                ppppiVar17 = (int ****)local_54;
                                if (0xfff < uVar7) {
                                  ppppiVar17 = (int ****)local_54[-1];
                                  uVar7 = uStack_40 + 0x24;
                                  if (0x1f < (uint)((int)local_54 + (-4 - (int)ppppiVar17)))
                                  goto LAB_009343c2;
                                }
                                FUN_00aef15c(ppppiVar17,uVar7);
                              }
                            }
                            else {
                              pcVar21 = "rocks";
                              pbVar11 = &DAT_00c71640;
                              if (pbVar3 != (byte *)0x0) {
                                pbVar11 = pbVar3;
                              }
                              do {
                                bVar6 = *pbVar11;
                                bVar20 = bVar6 < (byte)*pcVar21;
                                if (bVar6 != *pcVar21) {
LAB_009334f4:
                                  uVar7 = -(uint)bVar20 | 1;
                                  goto LAB_009334f9;
                                }
                                if (bVar6 == 0) break;
                                bVar6 = pbVar11[1];
                                bVar20 = bVar6 < (byte)pcVar21[1];
                                if (bVar6 != pcVar21[1]) goto LAB_009334f4;
                                pbVar11 = pbVar11 + 2;
                                pcVar21 = pcVar21 + 2;
                              } while (bVar6 != 0);
                              uVar7 = 0;
LAB_009334f9:
                              if (uVar7 == 0) {
                                pcVar21 = (char *)puVar2[1];
                                pcVar15 = &DAT_00c71640;
                                if (pcVar21 != (char *)0x0) {
                                  pcVar15 = pcVar21;
                                }
                                if (*pcVar15 == '\0') {
                                  local_3c[0] = (int ****)0x0;
                                  pppppiVar13 = local_3c;
                                  local_28 = 0xf;
                                  uStack_1036c = uStack_1036c | 8;
                                  local_2c = 0;
                                }
                                else {
                                  pcVar15 = &DAT_00c71640;
                                  if (pcVar21 != (char *)0x0) {
                                    pcVar15 = pcVar21;
                                  }
                                  pcVar21 = pcVar15;
                                  do {
                                    cVar1 = *pcVar21;
                                    pcVar21 = pcVar21 + 1;
                                  } while (cVar1 != '\0');
                                  uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                  if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                  pppppuVar12 = local_6c;
                                  if (0xf < local_58) {
                                    pppppuVar12 = (undefined4 *****)local_6c[0];
                                  }
                                  FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,uVar7);
                                  pppppiVar13 = (int *****)&local_54;
                                  local_14._0_1_ = 0x12;
                                  uStack_1036c = uStack_1036c | 0x200004;
                                }
                                FUN_0040d040();
                                pppiStack_102d8 = (int ***)*pppppiVar13;
                                pppiStack_102d4 = (int ***)pppppiVar13[1];
                                pppiStack_102d0 = (int ***)pppppiVar13[2];
                                pppiStack_102cc = (int ***)pppppiVar13[3];
                                pppiStack_102c8 = (int ***)pppppiVar13[4];
                                pppiStack_102c4 = (int ***)pppppiVar13[5];
                                pppppiVar13[4] = (int ****)0x0;
                                pppppiVar13[5] = (int ****)0xf;
                                *(undefined1 *)pppppiVar13 = 0;
                                if (((uStack_1036c & 8) != 0) &&
                                   (uStack_1036c = uStack_1036c & 0xfffffff7, 0xf < local_28)) {
                                  uVar7 = local_28 + 1;
                                  pppppiVar13 = (int *****)local_3c[0];
                                  if (0xfff < uVar7) {
                                    pppppiVar13 = (int *****)local_3c[0][-1];
                                    uVar7 = local_28 + 0x24;
                                    if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppiVar13)))
                                    goto LAB_009343c2;
                                  }
                                  FUN_00aef15c(pppppiVar13,uVar7);
                                }
                                local_14._0_1_ = 0x10;
                                local_14._1_3_ = 0;
                                if (((uStack_1036c & 4) != 0) &&
                                   (uStack_1036c = uStack_1036c & 0xfffffffb, 0xf < uStack_40)) {
                                  uVar7 = uStack_40 + 1;
                                  ppppiVar17 = (int ****)local_54;
                                  if (0xfff < uVar7) {
                                    ppppiVar17 = (int ****)local_54[-1];
                                    uVar7 = uStack_40 + 0x24;
                                    if (0x1f < (uint)((int)local_54 + (-4 - (int)ppppiVar17)))
                                    goto LAB_009343c2;
                                  }
                                  FUN_00aef15c(ppppiVar17,uVar7);
                                }
                              }
                              else {
                                pbVar16 = &DAT_00b68fb8;
                                pbVar11 = &DAT_00c71640;
                                if (pbVar3 != (byte *)0x0) {
                                  pbVar11 = pbVar3;
                                }
                                do {
                                  bVar6 = *pbVar11;
                                  bVar20 = bVar6 < *pbVar16;
                                  if (bVar6 != *pbVar16) {
LAB_009336b0:
                                    uVar7 = -(uint)bVar20 | 1;
                                    goto LAB_009336b5;
                                  }
                                  if (bVar6 == 0) break;
                                  bVar6 = pbVar11[1];
                                  bVar20 = bVar6 < pbVar16[1];
                                  if (bVar6 != pbVar16[1]) goto LAB_009336b0;
                                  pbVar11 = pbVar11 + 2;
                                  pbVar16 = pbVar16 + 2;
                                } while (bVar6 != 0);
                                uVar7 = 0;
LAB_009336b5:
                                if (uVar7 == 0) {
                                  pcVar21 = (char *)puVar2[1];
                                  pcVar15 = &DAT_00c71640;
                                  if (pcVar21 != (char *)0x0) {
                                    pcVar15 = pcVar21;
                                  }
                                  if (*pcVar15 == '\0') {
                                    local_3c[0] = (int ****)0x0;
                                    pppppiVar13 = local_3c;
                                    local_28 = 0xf;
                                    uStack_1036c = uStack_1036c | 0x20;
                                    local_2c = 0;
                                  }
                                  else {
                                    pcVar15 = &DAT_00c71640;
                                    if (pcVar21 != (char *)0x0) {
                                      pcVar15 = pcVar21;
                                    }
                                    pcVar21 = pcVar15;
                                    do {
                                      cVar1 = *pcVar21;
                                      pcVar21 = pcVar21 + 1;
                                    } while (cVar1 != '\0');
                                    uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                    if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                    pppppuVar12 = local_6c;
                                    if (0xf < local_58) {
                                      pppppuVar12 = (undefined4 *****)local_6c[0];
                                    }
                                    FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,uVar7);
                                    pppppiVar13 = (int *****)&local_54;
                                    local_14._0_1_ = 0x13;
                                    uStack_1036c = uStack_1036c | 0x400010;
                                  }
                                  FUN_0040d040();
                                  pppiStack_102c0 = (int ***)*pppppiVar13;
                                  pppiStack_102bc = (int ***)pppppiVar13[1];
                                  pppiStack_102b8 = (int ***)pppppiVar13[2];
                                  pppiStack_102b4 = (int ***)pppppiVar13[3];
                                  pppiStack_102b0 = (int ***)pppppiVar13[4];
                                  pppiStack_102ac = (int ***)pppppiVar13[5];
                                  pppppiVar13[4] = (int ****)0x0;
                                  pppppiVar13[5] = (int ****)0xf;
                                  *(undefined1 *)pppppiVar13 = 0;
                                  if (((uStack_1036c & 0x20) != 0) &&
                                     (uStack_1036c = uStack_1036c & 0xffffffdf, 0xf < local_28)) {
                                    uVar7 = local_28 + 1;
                                    pppppiVar13 = (int *****)local_3c[0];
                                    if (0xfff < uVar7) {
                                      pppppiVar13 = (int *****)local_3c[0][-1];
                                      uVar7 = local_28 + 0x24;
                                      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppiVar13)))
                                      goto LAB_009343c2;
                                    }
                                    FUN_00aef15c(pppppiVar13,uVar7);
                                  }
                                  local_14._0_1_ = 0x10;
                                  local_14._1_3_ = 0;
                                  if ((uStack_1036c & 0x10) != 0) {
                                    uStack_1036c = uStack_1036c & 0xffffffef;
LAB_00933f46:
                                    local_14._1_3_ = 0;
                                    local_14._0_1_ = 0x10;
                                    FUN_0040d040();
                                  }
                                }
                                else {
                                  pcVar21 = "waterpit";
                                  pbVar11 = &DAT_00c71640;
                                  if (pbVar3 != (byte *)0x0) {
                                    pbVar11 = pbVar3;
                                  }
                                  do {
                                    bVar6 = *pbVar11;
                                    bVar20 = bVar6 < (byte)*pcVar21;
                                    if (bVar6 != *pcVar21) {
LAB_00933820:
                                      uVar7 = -(uint)bVar20 | 1;
                                      goto LAB_00933825;
                                    }
                                    if (bVar6 == 0) break;
                                    bVar6 = pbVar11[1];
                                    bVar20 = bVar6 < (byte)pcVar21[1];
                                    if (bVar6 != pcVar21[1]) goto LAB_00933820;
                                    pbVar11 = pbVar11 + 2;
                                    pcVar21 = pcVar21 + 2;
                                  } while (bVar6 != 0);
                                  uVar7 = 0;
LAB_00933825:
                                  if (uVar7 == 0) {
                                    pcVar21 = (char *)puVar2[1];
                                    pcVar15 = &DAT_00c71640;
                                    if (pcVar21 != (char *)0x0) {
                                      pcVar15 = pcVar21;
                                    }
                                    if (*pcVar15 == '\0') {
                                      local_3c[0] = (int ****)0x0;
                                      local_2c = 0;
                                      local_28 = 0xf;
                                      FUN_0040ccd0(&DAT_00b1a4ec,0);
                                      pppppiVar13 = local_3c;
                                    }
                                    else {
                                      pcVar15 = &DAT_00c71640;
                                      if (pcVar21 != (char *)0x0) {
                                        pcVar15 = pcVar21;
                                      }
                                      pcVar21 = pcVar15;
                                      do {
                                        cVar1 = *pcVar21;
                                        pcVar21 = pcVar21 + 1;
                                      } while (cVar1 != '\0');
                                      uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                      if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                      pppppuVar12 = local_6c;
                                      if (0xf < local_58) {
                                        pppppuVar12 = (undefined4 *****)local_6c[0];
                                      }
                                      FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,uVar7);
                                      pppppiVar13 = (int *****)&local_54;
                                      local_14._0_1_ = 0x14;
                                      uStack_1036c = uStack_1036c | 0x800040;
                                    }
                                    FUN_0040d040();
                                    pppiStack_102a8 = (int ***)*pppppiVar13;
                                    pppiStack_102a4 = (int ***)pppppiVar13[1];
                                    pppiStack_102a0 = (int ***)pppppiVar13[2];
                                    pppiStack_1029c = (int ***)pppppiVar13[3];
                                    pppiStack_10298 = (int ***)pppppiVar13[4];
                                    pppiStack_10294 = (int ***)pppppiVar13[5];
                                    pppppiVar13[4] = (int ****)0x0;
                                    pppppiVar13[5] = (int ****)0xf;
                                    *(undefined1 *)pppppiVar13 = 0;
                                    local_14._0_1_ = 0x10;
                                    local_14._1_3_ = 0;
                                    if ((uStack_1036c & 0x40) != 0) {
                                      uStack_1036c = uStack_1036c & 0xffffffbf;
                                      goto LAB_00933f46;
                                    }
                                  }
                                  else {
                                    pcVar21 = "bridge";
                                    pbVar11 = &DAT_00c71640;
                                    if (pbVar3 != (byte *)0x0) {
                                      pbVar11 = pbVar3;
                                    }
                                    do {
                                      bVar6 = *pbVar11;
                                      bVar20 = bVar6 < (byte)*pcVar21;
                                      if (bVar6 != *pcVar21) {
LAB_009339a2:
                                        uVar7 = -(uint)bVar20 | 1;
                                        goto LAB_009339a7;
                                      }
                                      if (bVar6 == 0) break;
                                      bVar6 = pbVar11[1];
                                      bVar20 = bVar6 < (byte)pcVar21[1];
                                      if (bVar6 != pcVar21[1]) goto LAB_009339a2;
                                      pbVar11 = pbVar11 + 2;
                                      pcVar21 = pcVar21 + 2;
                                    } while (bVar6 != 0);
                                    uVar7 = 0;
LAB_009339a7:
                                    if (uVar7 == 0) {
                                      pcVar21 = (char *)puVar2[1];
                                      pcVar15 = &DAT_00c71640;
                                      if (pcVar21 != (char *)0x0) {
                                        pcVar15 = pcVar21;
                                      }
                                      if (*pcVar15 == '\0') {
                                        local_3c[0] = (int ****)0x0;
                                        local_2c = 0;
                                        local_28 = 0xf;
                                        FUN_0040ccd0(&DAT_00b1a4ec,0);
                                        pppppiVar13 = local_3c;
                                        uStack_1036c = uStack_1036c | 0x200;
                                      }
                                      else {
                                        pcVar15 = &DAT_00c71640;
                                        if (pcVar21 != (char *)0x0) {
                                          pcVar15 = pcVar21;
                                        }
                                        pcVar21 = pcVar15;
                                        do {
                                          cVar1 = *pcVar21;
                                          pcVar21 = pcVar21 + 1;
                                        } while (cVar1 != '\0');
                                        uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                        if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                        pppppuVar12 = local_6c;
                                        if (0xf < local_58) {
                                          pppppuVar12 = (undefined4 *****)local_6c[0];
                                        }
                                        FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,uVar7
                                                    );
                                        pppppiVar13 = (int *****)&local_54;
                                        local_14._0_1_ = 0x15;
                                        uStack_1036c = uStack_1036c | 0x1000100;
                                      }
                                      FUN_0040d040();
                                      pppiStack_10290 = (int ***)*pppppiVar13;
                                      pppiStack_1028c = (int ***)pppppiVar13[1];
                                      pppiStack_10288 = (int ***)pppppiVar13[2];
                                      pppiStack_10284 = (int ***)pppppiVar13[3];
                                      pppiStack_10280 = (int ***)pppppiVar13[4];
                                      pppiStack_1027c = (int ***)pppppiVar13[5];
                                      pppppiVar13[4] = (int ****)0x0;
                                      pppppiVar13[5] = (int ****)0xf;
                                      *(undefined1 *)pppppiVar13 = 0;
                                      if (((uStack_1036c & 0x200) != 0) &&
                                         (uStack_1036c = uStack_1036c & 0xfffffdff, 0xf < local_28))
                                      {
                                        uVar7 = local_28 + 1;
                                        pppppiVar13 = (int *****)local_3c[0];
                                        if (0xfff < uVar7) {
                                          pppppiVar13 = (int *****)local_3c[0][-1];
                                          uVar7 = local_28 + 0x24;
                                          if (0x1f < (uint)((int)local_3c[0] +
                                                           (-4 - (int)pppppiVar13)))
                                          goto LAB_009343c2;
                                        }
                                        FUN_00aef15c(pppppiVar13,uVar7);
                                      }
                                      local_14._0_1_ = 0x10;
                                      local_14._1_3_ = 0;
                                      if ((uStack_1036c & 0x100) != 0) {
                                        uStack_1036c = uStack_1036c & 0xfffffeff;
                                        goto LAB_00933f46;
                                      }
                                    }
                                    else {
                                      pbVar16 = &DAT_00b6cb48;
                                      pbVar11 = &DAT_00c71640;
                                      if (pbVar3 != (byte *)0x0) {
                                        pbVar11 = pbVar3;
                                      }
                                      do {
                                        bVar6 = *pbVar11;
                                        bVar20 = bVar6 < *pbVar16;
                                        if (bVar6 != *pbVar16) {
LAB_00933b30:
                                          uVar7 = -(uint)bVar20 | 1;
                                          goto LAB_00933b35;
                                        }
                                        if (bVar6 == 0) break;
                                        bVar6 = pbVar11[1];
                                        bVar20 = bVar6 < pbVar16[1];
                                        if (bVar6 != pbVar16[1]) goto LAB_00933b30;
                                        pbVar11 = pbVar11 + 2;
                                        pbVar16 = pbVar16 + 2;
                                      } while (bVar6 != 0);
                                      uVar7 = 0;
LAB_00933b35:
                                      if (uVar7 == 0) {
                                        pcVar21 = (char *)puVar2[1];
                                        pcVar15 = &DAT_00c71640;
                                        if (pcVar21 != (char *)0x0) {
                                          pcVar15 = pcVar21;
                                        }
                                        if (*pcVar15 == '\0') {
                                          local_3c[0] = (int ****)0x0;
                                          local_2c = 0;
                                          local_28 = 0xf;
                                          FUN_0040ccd0(&DAT_00b1a4ec,0);
                                          pppppiVar13 = local_3c;
                                          uStack_1036c = uStack_1036c | 0x800;
                                        }
                                        else {
                                          pcVar15 = &DAT_00c71640;
                                          if (pcVar21 != (char *)0x0) {
                                            pcVar15 = pcVar21;
                                          }
                                          pcVar21 = pcVar15;
                                          do {
                                            cVar1 = *pcVar21;
                                            pcVar21 = pcVar21 + 1;
                                          } while (cVar1 != '\0');
                                          uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                          if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                          pppppuVar12 = local_6c;
                                          if (0xf < local_58) {
                                            pppppuVar12 = (undefined4 *****)local_6c[0];
                                          }
                                          FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,
                                                       uVar7);
                                          pppppiVar13 = (int *****)&local_54;
                                          local_14._0_1_ = 0x16;
                                          uStack_1036c = uStack_1036c | 0x2000400;
                                        }
                                        FUN_0040d040();
                                        pppiStack_10278 = (int ***)*pppppiVar13;
                                        pppiStack_10274 = (int ***)pppppiVar13[1];
                                        pppiStack_10270 = (int ***)pppppiVar13[2];
                                        pppiStack_1026c = (int ***)pppppiVar13[3];
                                        pppiStack_10268 = (int ***)pppppiVar13[4];
                                        pppiStack_10264 = (int ***)pppppiVar13[5];
                                        pppppiVar13[4] = (int ****)0x0;
                                        pppppiVar13[5] = (int ****)0xf;
                                        *(undefined1 *)pppppiVar13 = 0;
                                        if (((uStack_1036c & 0x800) != 0) &&
                                           (uStack_1036c = uStack_1036c & 0xfffff7ff, 0xf < local_28
                                           )) {
                                          uVar7 = local_28 + 1;
                                          pppppiVar13 = (int *****)local_3c[0];
                                          if (0xfff < uVar7) {
                                            pppppiVar13 = (int *****)local_3c[0][-1];
                                            uVar7 = local_28 + 0x24;
                                            if (0x1f < (uint)((int)local_3c[0] +
                                                             (-4 - (int)pppppiVar13)))
                                            goto LAB_009343c2;
                                          }
                                          FUN_00aef15c(pppppiVar13,uVar7);
                                        }
                                        local_14._0_1_ = 0x10;
                                        local_14._1_3_ = 0;
                                        if ((uStack_1036c & 0x400) != 0) {
                                          uStack_1036c = uStack_1036c & 0xfffffbff;
                                          goto LAB_00933f46;
                                        }
                                      }
                                      else {
                                        pcVar21 = "holeinwall";
                                        pbVar11 = &DAT_00c71640;
                                        if (pbVar3 != (byte *)0x0) {
                                          pbVar11 = pbVar3;
                                        }
                                        do {
                                          bVar6 = *pbVar11;
                                          bVar20 = bVar6 < (byte)*pcVar21;
                                          if (bVar6 != *pcVar21) {
LAB_00933cc0:
                                            uVar7 = -(uint)bVar20 | 1;
                                            goto LAB_00933cc5;
                                          }
                                          if (bVar6 == 0) break;
                                          bVar6 = pbVar11[1];
                                          bVar20 = bVar6 < (byte)pcVar21[1];
                                          if (bVar6 != pcVar21[1]) goto LAB_00933cc0;
                                          pbVar11 = pbVar11 + 2;
                                          pcVar21 = pcVar21 + 2;
                                        } while (bVar6 != 0);
                                        uVar7 = 0;
LAB_00933cc5:
                                        if (uVar7 == 0) {
                                          pcVar21 = (char *)puVar2[1];
                                          pcVar15 = &DAT_00c71640;
                                          if (pcVar21 != (char *)0x0) {
                                            pcVar15 = pcVar21;
                                          }
                                          if (*pcVar15 == '\0') {
                                            local_3c[0] = (int ****)0x0;
                                            local_2c = 0;
                                            local_28 = 0xf;
                                            FUN_0040ccd0(&DAT_00b1a4ec,0);
                                            pppppiVar13 = local_3c;
                                            uStack_1036c = uStack_1036c | 0x2000;
                                          }
                                          else {
                                            pcVar15 = &DAT_00c71640;
                                            if (pcVar21 != (char *)0x0) {
                                              pcVar15 = pcVar21;
                                            }
                                            pcVar21 = pcVar15;
                                            do {
                                              cVar1 = *pcVar21;
                                              pcVar21 = pcVar21 + 1;
                                            } while (cVar1 != '\0');
                                            uVar7 = (int)pcVar21 - (int)(pcVar15 + 1);
                                            if (0x7fffffffU - local_5c < uVar7) goto LAB_00934421;
                                            pppppuVar12 = local_6c;
                                            if (0xf < local_58) {
                                              pppppuVar12 = (undefined4 *****)local_6c[0];
                                            }
                                            FUN_00421680(in_ECX,uVar7,pppppuVar12,local_5c,pcVar15,
                                                         uVar7);
                                            pppppiVar13 = (int *****)&local_54;
                                            local_14._0_1_ = 0x17;
                                            uStack_1036c = uStack_1036c | 0x4001000;
                                          }
                                          FUN_0040d040();
                                          pppiStack_10260 = (int ***)*pppppiVar13;
                                          pppiStack_1025c = (int ***)pppppiVar13[1];
                                          pppiStack_10258 = (int ***)pppppiVar13[2];
                                          pppiStack_10254 = (int ***)pppppiVar13[3];
                                          pppiStack_10250 = (int ***)pppppiVar13[4];
                                          pppiStack_1024c = (int ***)pppppiVar13[5];
                                          pppppiVar13[4] = (int ****)0x0;
                                          pppppiVar13[5] = (int ****)0xf;
                                          *(undefined1 *)pppppiVar13 = 0;
                                          if (((uStack_1036c & 0x2000) != 0) &&
                                             (uStack_1036c = uStack_1036c & 0xffffdfff,
                                             0xf < local_28)) {
                                            uVar7 = local_28 + 1;
                                            pppppiVar13 = (int *****)local_3c[0];
                                            if (0xfff < uVar7) {
                                              pppppiVar13 = (int *****)local_3c[0][-1];
                                              uVar7 = local_28 + 0x24;
                                              if (0x1f < (uint)((int)local_3c[0] +
                                                               (-4 - (int)pppppiVar13)))
                                              goto LAB_009343c2;
                                            }
                                            FUN_00aef15c(pppppiVar13,uVar7);
                                          }
                                          local_14._0_1_ = 0x10;
                                          local_14._1_3_ = 0;
                                          if ((uStack_1036c & 0x1000) != 0) {
                                            uStack_1036c = uStack_1036c & 0xffffefff;
                                            goto LAB_00933f46;
                                          }
                                        }
                                        else {
                                          pcVar21 = "spikes";
                                          pbVar11 = &DAT_00c71640;
                                          if (pbVar3 != (byte *)0x0) {
                                            pbVar11 = pbVar3;
                                          }
                                          do {
                                            bVar6 = *pbVar11;
                                            bVar20 = bVar6 < (byte)*pcVar21;
                                            if (bVar6 != *pcVar21) {
LAB_00933e50:
                                              uVar7 = -(uint)bVar20 | 1;
                                              goto LAB_00933e55;
                                            }
                                            if (bVar6 == 0) break;
                                            bVar6 = pbVar11[1];
                                            bVar20 = bVar6 < (byte)pcVar21[1];
                                            if (bVar6 != pcVar21[1]) goto LAB_00933e50;
                                            pbVar11 = pbVar11 + 2;
                                            pcVar21 = pcVar21 + 2;
                                          } while (bVar6 != 0);
                                          uVar7 = 0;
LAB_00933e55:
                                          if (uVar7 == 0) {
                                            pcVar21 = (char *)puVar2[1];
                                            pcVar15 = &DAT_00c71640;
                                            if (pcVar21 != (char *)0x0) {
                                              pcVar15 = pcVar21;
                                            }
                                            if (*pcVar15 == '\0') {
                                              local_3c[0] = (int ****)0x0;
                                              local_2c = 0;
                                              local_28 = 0xf;
                                              FUN_0040ccd0(&DAT_00b1a4ec,0);
                                              pppppiVar13 = local_3c;
                                              uStack_1036c = uStack_1036c | 0x8000;
                                            }
                                            else {
                                              pcVar15 = &DAT_00c71640;
                                              if (pcVar21 != (char *)0x0) {
                                                pcVar15 = pcVar21;
                                              }
                                              pppppiVar13 = (int *****)FUN_00421620(pcVar15);
                                              local_14._0_1_ = 0x18;
                                              uStack_1036c = uStack_1036c | 0x4000;
                                            }
                                            FUN_004215a0(pppppiVar13);
                                            if (((uStack_1036c & 0x8000) != 0) &&
                                               (uStack_1036c = uStack_1036c & 0xffff7fff,
                                               0xf < local_28)) {
                                              uVar7 = local_28 + 1;
                                              pppppiVar13 = (int *****)local_3c[0];
                                              if (0xfff < uVar7) {
                                                pppppiVar13 = (int *****)local_3c[0][-1];
                                                uVar7 = local_28 + 0x24;
                                                if (0x1f < (uint)((int)local_3c[0] +
                                                                 (-4 - (int)pppppiVar13)))
                                                goto LAB_009343c2;
                                              }
                                              FUN_00aef15c(pppppiVar13,uVar7);
                                            }
                                            local_14._0_1_ = 0x10;
                                            local_14._1_3_ = 0;
                                            if ((uStack_1036c & 0x4000) != 0) {
                                              uStack_1036c = uStack_1036c & 0xffffbfff;
                                              goto LAB_00933f46;
                                            }
                                          }
                                          else {
                                            pcVar21 = "waterpitsmode";
                                            pbVar11 = &DAT_00c71640;
                                            if (pbVar3 != (byte *)0x0) {
                                              pbVar11 = pbVar3;
                                            }
                                            do {
                                              bVar6 = *pbVar11;
                                              bVar20 = bVar6 < (byte)*pcVar21;
                                              if (bVar6 != *pcVar21) {
LAB_00933f94:
                                                uVar7 = -(uint)bVar20 | 1;
                                                goto LAB_00933f99;
                                              }
                                              if (bVar6 == 0) break;
                                              bVar6 = pbVar11[1];
                                              bVar20 = bVar6 < (byte)pcVar21[1];
                                              if (bVar6 != pcVar21[1]) goto LAB_00933f94;
                                              pbVar11 = pbVar11 + 2;
                                              pcVar21 = pcVar21 + 2;
                                            } while (bVar6 != 0);
                                            uVar7 = 0;
LAB_00933f99:
                                            if (uVar7 == 0) {
                                              pcVar21 = &DAT_00c71640;
                                              if ((char *)puVar2[1] != (char *)0x0) {
                                                pcVar21 = (char *)puVar2[1];
                                              }
                                              iVar9 = atoi(pcVar21);
                                              uStack_10230 = (undefined1)iVar9;
                                            }
                                            else {
                                              pcVar21 = "reversewatergfx";
                                              pbVar11 = &DAT_00c71640;
                                              if (pbVar3 != (byte *)0x0) {
                                                pbVar11 = pbVar3;
                                              }
                                              do {
                                                bVar6 = *pbVar11;
                                                bVar20 = bVar6 < (byte)*pcVar21;
                                                if (bVar6 != *pcVar21) {
LAB_00933ff4:
                                                  uVar7 = -(uint)bVar20 | 1;
                                                  goto LAB_00933ff9;
                                                }
                                                if (bVar6 == 0) break;
                                                bVar6 = pbVar11[1];
                                                bVar20 = bVar6 < (byte)pcVar21[1];
                                                if (bVar6 != pcVar21[1]) goto LAB_00933ff4;
                                                pbVar11 = pbVar11 + 2;
                                                pcVar21 = pcVar21 + 2;
                                              } while (bVar6 != 0);
                                              uVar7 = 0;
LAB_00933ff9:
                                              if (uVar7 == 0) {
                                                puVar18 = &DAT_00c71640;
                                                if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
                                                  puVar18 = (undefined1 *)puVar2[1];
                                                }
                                                FUN_0040c340(puVar18);
                                                uStack_1022f = FUN_0067f600();
                                                FUN_0040d040();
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
        if (puVar2[4] == 0) break;
      }
      if (iStack_10368 - 1U < 0x3e) {
        FUN_00934430(&iStack_10368);
      }
      local_14._0_1_ = 4;
      FUN_0040d040();
      if ((int ****)0xf < pppiStack_1024c) {
        ppppiVar19 = (int ****)((int)pppiStack_1024c + 1);
        ppppiVar17 = (int ****)pppiStack_10260;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_10260[-1];
          ppppiVar19 = (int ****)(pppiStack_1024c + 9);
          if (0x1f < (uint)((int)pppiStack_10260 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if ((int ****)0xf < pppiStack_10264) {
        ppppiVar19 = (int ****)((int)pppiStack_10264 + 1);
        ppppiVar17 = (int ****)pppiStack_10278;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_10278[-1];
          ppppiVar19 = (int ****)(pppiStack_10264 + 9);
          if (0x1f < (uint)((int)pppiStack_10278 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if ((int ****)0xf < pppiStack_1027c) {
        ppppiVar19 = (int ****)((int)pppiStack_1027c + 1);
        ppppiVar17 = (int ****)pppiStack_10290;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_10290[-1];
          ppppiVar19 = (int ****)(pppiStack_1027c + 9);
          if (0x1f < (uint)((int)pppiStack_10290 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if ((int ****)0xf < pppiStack_10294) {
        ppppiVar19 = (int ****)((int)pppiStack_10294 + 1);
        ppppiVar17 = (int ****)pppiStack_102a8;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_102a8[-1];
          ppppiVar19 = (int ****)(pppiStack_10294 + 9);
          if (0x1f < (uint)((int)pppiStack_102a8 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if ((int ****)0xf < pppiStack_102ac) {
        ppppiVar19 = (int ****)((int)pppiStack_102ac + 1);
        ppppiVar17 = (int ****)pppiStack_102c0;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_102c0[-1];
          ppppiVar19 = (int ****)(pppiStack_102ac + 9);
          if (0x1f < (uint)((int)pppiStack_102c0 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if ((int ****)0xf < pppiStack_102c4) {
        ppppiVar19 = (int ****)((int)pppiStack_102c4 + 1);
        ppppiVar17 = (int ****)pppiStack_102d8;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_102d8[-1];
          ppppiVar19 = (int ****)(pppiStack_102c4 + 9);
          if (0x1f < (uint)((int)pppiStack_102d8 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if ((int ****)0xf < pppiStack_102dc) {
        ppppiVar19 = (int ****)((int)pppiStack_102dc + 1);
        ppppiVar17 = (int ****)pppiStack_102f0;
        if ((int ****)0xfff < ppppiVar19) {
          ppppiVar17 = (int ****)pppiStack_102f0[-1];
          ppppiVar19 = (int ****)(pppiStack_102dc + 9);
          if (0x1f < (uint)((int)pppiStack_102f0 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,ppppiVar19);
      }
      if (0xf < uStack_10308) {
        uVar7 = uStack_10308 + 1;
        ppppiVar17 = (int ****)pppiStack_1031c;
        if (0xfff < uVar7) {
          ppppiVar17 = (int ****)pppiStack_1031c[-1];
          uVar7 = uStack_10308 + 0x24;
          if (0x1f < (uint)((int)pppiStack_1031c + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,uVar7);
      }
      if (0xf < uStack_10320) {
        uVar7 = uStack_10320 + 1;
        ppppiVar17 = (int ****)pppiStack_10334;
        if (0xfff < uVar7) {
          ppppiVar17 = (int ****)pppiStack_10334[-1];
          uVar7 = uStack_10320 + 0x24;
          if (0x1f < (uint)((int)pppiStack_10334 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,uVar7);
      }
      if (0xf < uStack_10338) {
        uVar7 = uStack_10338 + 1;
        ppppiVar17 = (int ****)pppiStack_1034c;
        if (0xfff < uVar7) {
          ppppiVar17 = (int ****)pppiStack_1034c[-1];
          uVar7 = uStack_10338 + 0x24;
          if (0x1f < (uint)((int)pppiStack_1034c + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,uVar7);
      }
      if (0xf < uStack_10350) {
        uVar7 = uStack_10350 + 1;
        ppppiVar17 = (int ****)pppiStack_10364;
        if (0xfff < uVar7) {
          ppppiVar17 = (int ****)pppiStack_10364[-1];
          uVar7 = uStack_10350 + 0x24;
          if (0x1f < (uint)((int)pppiStack_10364 + (-4 - (int)ppppiVar17))) goto LAB_009343c2;
        }
        FUN_00aef15c(ppppiVar17,uVar7);
      }
      iVar9 = iStack_10368;
      iStack_10368 = local_1e0;
    }
    iStack_10368 = iVar9;
    FUN_009324f0();
    local_14._0_1_ = 2;
    if (0xf < local_88) {
      uVar7 = local_88 + 1;
      iVar10 = local_9c;
      if (0xfff < uVar7) {
        iVar10 = *(int *)(local_9c + -4);
        uVar7 = local_88 + 0x24;
        if (0x1f < (local_9c - iVar10) - 4U) goto LAB_009343c2;
      }
      FUN_00aef15c(iVar10,uVar7);
    }
    local_14._0_1_ = 1;
    if (0xf < local_58) {
      uVar7 = local_58 + 1;
      pppppuVar12 = (undefined4 *****)local_6c[0];
      if (0xfff < uVar7) {
        pppppuVar12 = (undefined4 *****)local_6c[0][-1];
        uVar7 = local_58 + 0x24;
        if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppuVar12))) goto LAB_009343c2;
      }
      FUN_00aef15c(pppppuVar12,uVar7);
    }
    local_14._0_1_ = 0;
    if (0xf < local_70) {
      uVar7 = local_70 + 1;
      pppppuVar12 = (undefined4 *****)local_84[0];
      if (0xfff < uVar7) {
        pppppuVar12 = (undefined4 *****)local_84[0][-1];
        uVar7 = local_70 + 0x24;
        if (0x1f < (uint)((int)local_84[0] + (-4 - (int)pppppuVar12))) {
LAB_009343c2:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar12,uVar7);
    }
    local_14 = 0x19;
    FUN_00414730();
    local_14 = 0x1a;
    FUN_00a648b0(0,0);
    uVar14 = 1;
  }
  ExceptionList = local_1c;
  return uVar14;
}

