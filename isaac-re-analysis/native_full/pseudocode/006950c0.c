/* Static decompiler output; not original source. Address 0x006950c0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_006950c0(byte *******param_1,int param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte *******pppppppbVar8;
  int iVar9;
  undefined4 *******pppppppuVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte ******ppppppbVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  byte *******pppppppbVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *pbVar21;
  int extraout_EDX;
  byte *pbVar22;
  int *piVar23;
  undefined4 *puVar24;
  byte *******pppppppbVar25;
  char *pcVar26;
  byte ******ppppppbVar27;
  bool bVar28;
  double dVar29;
  char *pcVar30;
  byte *******pppppppbVar31;
  undefined1 auStack_10298 [8];
  int iStack_10290;
  int iStack_1028c;
  char *pcStack_10280;
  int iStack_1027c;
  char *pcStack_10274;
  int iStack_10270;
  undefined4 uStack_1026c;
  char *pcStack_10268;
  int iStack_10264;
  undefined4 uStack_10260;
  int *piStack_1025c;
  int *piStack_10258;
  int iStack_10254;
  undefined4 uStack_10250;
  int iStack_1024c;
  byte *******pppppppbStack_10248;
  int *piStack_10244;
  byte *pbStack_10240;
  undefined1 uStack_10239;
  int iStack_10238;
  uint uStack_10234;
  byte *******pppppppbStack_10230;
  undefined4 *puStack_1022c;
  uint uStack_10228;
  byte bStack_10221;
  int iStack_10220;
  uint uStack_1021c;
  uint uStack_10218;
  float fStack_101fc;
  float fStack_101f8;
  char cStack_101f4;
  undefined4 uStack_101f0;
  undefined1 uStack_101ec;
  float fStack_101e8;
  float fStack_101e4;
  float fStack_101e0;
  float fStack_101dc;
  int iStack_101d8;
  float fStack_101d4;
  byte *******pppppppbStack_101d0;
  float fStack_101cc;
  undefined1 uStack_101c8;
  int iStack_101c4;
  uint uStack_101c0;
  int iStack_101bc;
  byte *******pppppppbStack_101ac;
  int iStack_101a8;
  uint uStack_101a4;
  uint uStack_101a0;
  byte *******pppppppbStack_1019c;
  float fStack_10198;
  int *piStack_10190;
  int *piStack_1018c;
  int *piStack_10184;
  int *piStack_10180;
  undefined4 *puStack_10178;
  undefined4 *puStack_10174;
  int iStack_1015c;
  char cStack_10154;
  undefined1 uStack_10153;
  undefined4 uStack_10150;
  undefined4 uStack_10148;
  undefined4 uStack_10144;
  float fStack_10140;
  undefined4 uStack_1013c;
  undefined1 uStack_10138;
  float fStack_10134;
  float fStack_10130;
  float fStack_1012c;
  byte *******pppppppbStack_10128;
  int iStack_10124;
  uint uStack_10120;
  uint uStack_1011c;
  byte *******pppppppbStack_10118;
  float fStack_10114;
  int iStack_100c8;
  int iStack_100c4;
  int iStack_100c0;
  undefined1 uStack_100bc;
  byte *******local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 *******local_60 [4];
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  byte *******local_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  byte *******pppppppbStack_2c;
  float fStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af9b90;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iStack_1024c = param_2;
  pppppppbStack_10230 = param_1;
  uStack_10234 = 0;
  uStack_10228 = 0;
  local_24 = uVar5;
  piVar6 = (int *)FUN_00a178d0(param_1,0);
  if (piVar6 == (int *)0x0) {
    uVar16 = 0;
  }
  else {
    iVar7 = (**(code **)(*piVar6 + 4))(uVar5);
    pppppppbStack_10248 = (byte *******)FUN_00a0f4e0();
    (**(code **)(*piVar6 + 0x14))(pppppppbStack_10248,1,iVar7);
    *(char *)((int)pppppppbStack_10248 + iVar7) = '\0';
    (**(code **)*piVar6)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar30 = (char *)0x6951a1;
    pppppppbVar31 = pppppppbStack_10248;
    FUN_004155d0(pppppppbStack_10248);
    iVar7 = FUN_00413c70("entities",pcVar30,pppppppbVar31);
    if (iVar7 == 0) {
      pcVar30 = "Could not find root node \'entities\' in %s\n";
      pppppppbVar31 = pppppppbStack_10230;
      FUN_00a112c0(0x10,"Could not find root node \'entities\' in %s\n",pppppppbStack_10230);
    }
    iVar7 = FUN_00413bf0("version",pcVar30,pppppppbVar31);
    pppppppbVar25 = (byte *******)&DAT_00c71640;
    if (*(byte ********)(iVar7 + 4) != (byte *******)0x0) {
      pppppppbVar25 = *(byte ********)(iVar7 + 4);
    }
    iVar7 = FUN_00413bf0("anm2root",pcVar30,pppppppbVar31);
    local_50 = 0;
    local_4c = 0xf;
    local_60[0] = (undefined4 *******)0x0;
    pppppppbVar31 = (byte *******)&DAT_00c71640;
    if (*(byte ********)(iVar7 + 4) != (byte *******)0x0) {
      pppppppbVar31 = *(byte ********)(iVar7 + 4);
    }
    pbStack_10240 = (byte *)((int)pppppppbVar31 + 1);
    pppppppbVar18 = pppppppbVar31;
    do {
      bVar3 = *(byte *)pppppppbVar18;
      pppppppbVar18 = (byte *******)((int)pppppppbVar18 + 1);
    } while (bVar3 != 0);
    pppppppbVar18 = (byte *******)((int)pppppppbVar18 - (int)pbStack_10240);
    FUN_0040ccd0(pppppppbVar31,pppppppbVar18);
    local_14._0_1_ = 1;
    pbVar19 = &DAT_00b63160;
    pppppppbVar8 = pppppppbVar25;
    do {
      bVar3 = *(byte *)pppppppbVar8;
      bVar28 = bVar3 < *pbVar19;
      if (bVar3 != *pbVar19) {
LAB_00695272:
        uVar5 = -(uint)bVar28 | 1;
        goto LAB_00695277;
      }
      if (bVar3 == 0) break;
      bVar3 = *(byte *)((int)pppppppbVar8 + 1);
      bVar28 = bVar3 < pbVar19[1];
      if (bVar3 != pbVar19[1]) goto LAB_00695272;
      pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 2);
      pbVar19 = pbVar19 + 2;
    } while (bVar3 != 0);
    uVar5 = 0;
LAB_00695277:
    if (uVar5 != 0) {
      pppppppbVar18 = pppppppbStack_10230;
      FUN_00a112c0(0x10,"Invalid version %s for %s\n",pppppppbVar25,pppppppbStack_10230);
      pppppppbVar31 = pppppppbVar25;
    }
    iVar7 = iStack_1024c;
    uStack_10239 = 0;
    if ((iStack_1024c != 0) &&
       (iVar9 = FUN_00413bf0("deathanm2",pppppppbVar31,pppppppbVar18), iVar9 != 0)) {
      puVar20 = &DAT_00c71640;
      if (*(undefined1 **)(iVar9 + 4) != (undefined1 *)0x0) {
        puVar20 = *(undefined1 **)(iVar9 + 4);
      }
      FUN_0040c340(puVar20);
      pppppppbVar18 = (byte *******)&local_3c;
      local_14._0_1_ = 2;
      pppppppbVar31 = (byte *******)0xc;
      FUN_008f9e50(0xc,pppppppbVar18);
      local_14._0_1_ = 1;
      if (0xf < (uint)fStack_28) {
        pppppppbVar18 = (byte *******)((int)fStack_28 + 1);
        pppppppbVar31 = local_3c;
        if ((byte *******)0xfff < pppppppbVar18) {
          pppppppbVar31 = (byte *******)local_3c[-1];
          pppppppbVar18 = (byte *******)((int)fStack_28 + 0x24);
          if ((byte *)0x1f < (byte *)((int)local_3c + (-4 - (int)pppppppbVar31))) goto LAB_006989c8;
        }
        FUN_00aef15c(pppppppbVar31,pppppppbVar18);
      }
      uStack_10239 = *(undefined1 *)(iVar7 + 0xef9);
    }
    iStack_10238 = FUN_00413c70("entity",pppppppbVar31,pppppppbVar18);
    piVar6 = piStack_10244;
    if (iStack_10238 != 0) {
LAB_0069533f:
      pcVar1 = atoi_exref;
      FUN_00694230();
      local_14._0_1_ = 3;
      iVar7 = extraout_EDX;
      for (puVar24 = *(undefined4 **)(extraout_EDX + 0x20); puStack_1022c = puVar24,
          puVar24 != (undefined4 *)0x0; puVar24 = (undefined4 *)puVar24[6]) {
        pbVar22 = &DAT_00b1bff0;
        pbVar19 = &DAT_00c71640;
        if ((byte *)*puVar24 != (byte *)0x0) {
          pbVar19 = (byte *)*puVar24;
        }
        do {
          bStack_10221 = *pbVar19;
          bVar28 = bStack_10221 < *pbVar22;
          pbVar21 = (byte *)*puVar24;
          if (bStack_10221 != *pbVar22) {
LAB_006953ca:
            uVar5 = -(uint)bVar28 | 1;
            goto LAB_006953cf;
          }
          if (bStack_10221 == 0) break;
          bStack_10221 = pbVar19[1];
          bVar28 = bStack_10221 < pbVar22[1];
          pbVar21 = (byte *)*puVar24;
          if (bStack_10221 != pbVar22[1]) goto LAB_006953ca;
          pbVar22 = pbVar22 + 2;
          pbVar19 = pbVar19 + 2;
        } while (bStack_10221 != 0);
        uVar5 = 0;
LAB_006953cf:
        if (uVar5 == 0) {
          pbVar19 = &DAT_00c71640;
          if ((byte *)puVar24[1] != (byte *)0x0) {
            pbVar19 = (byte *)puVar24[1];
          }
          iStack_10220 = (*pcVar1)(pbVar19);
          uVar2 = (undefined1)local_14;
        }
        else {
          pcVar30 = "variant";
          pbVar19 = &DAT_00c71640;
          if (pbVar21 != (byte *)0x0) {
            pbVar19 = pbVar21;
          }
          do {
            bStack_10221 = *pbVar19;
            bVar28 = bStack_10221 < (byte)*pcVar30;
            pbVar22 = (byte *)*puVar24;
            if (bStack_10221 != *pcVar30) {
LAB_0069543a:
              uVar5 = -(uint)bVar28 | 1;
              goto LAB_0069543f;
            }
            if (bStack_10221 == 0) break;
            bStack_10221 = pbVar19[1];
            bVar28 = bStack_10221 < (byte)pcVar30[1];
            pbVar22 = (byte *)*puVar24;
            if (bStack_10221 != pcVar30[1]) goto LAB_0069543a;
            pcVar30 = pcVar30 + 2;
            pbVar19 = pbVar19 + 2;
          } while (bStack_10221 != 0);
          uVar5 = 0;
LAB_0069543f:
          if (uVar5 == 0) {
            pbVar19 = &DAT_00c71640;
            if ((byte *)puVar24[1] != (byte *)0x0) {
              pbVar19 = (byte *)puVar24[1];
            }
            uStack_1021c = (*pcVar1)(pbVar19);
            uVar2 = (undefined1)local_14;
          }
          else {
            pcVar30 = "subtype";
            pbVar19 = &DAT_00c71640;
            if (pbVar22 != (byte *)0x0) {
              pbVar19 = pbVar22;
            }
            do {
              bStack_10221 = *pbVar19;
              bVar28 = bStack_10221 < (byte)*pcVar30;
              pbVar22 = (byte *)*puVar24;
              if (bStack_10221 != *pcVar30) {
LAB_006954aa:
                uVar5 = -(uint)bVar28 | 1;
                goto LAB_006954af;
              }
              if (bStack_10221 == 0) break;
              bStack_10221 = pbVar19[1];
              bVar28 = bStack_10221 < (byte)pcVar30[1];
              pbVar22 = (byte *)*puVar24;
              if (bStack_10221 != pcVar30[1]) goto LAB_006954aa;
              pcVar30 = pcVar30 + 2;
              pbVar19 = pbVar19 + 2;
            } while (bStack_10221 != 0);
            uVar5 = 0;
LAB_006954af:
            if (uVar5 == 0) {
              pbVar19 = &DAT_00c71640;
              if ((byte *)puVar24[1] != (byte *)0x0) {
                pbVar19 = (byte *)puVar24[1];
              }
              uStack_10218 = (*pcVar1)(pbVar19);
              uVar2 = (undefined1)local_14;
            }
            else {
              pcVar30 = "shadowSize";
              pbVar19 = &DAT_00c71640;
              if (pbVar22 != (byte *)0x0) {
                pbVar19 = pbVar22;
              }
              do {
                bStack_10221 = *pbVar19;
                bVar28 = bStack_10221 < (byte)*pcVar30;
                pbVar22 = (byte *)*puVar24;
                if (bStack_10221 != *pcVar30) {
LAB_0069551a:
                  uVar5 = -(uint)bVar28 | 1;
                  goto LAB_0069551f;
                }
                if (bStack_10221 == 0) break;
                bStack_10221 = pbVar19[1];
                bVar28 = bStack_10221 < (byte)pcVar30[1];
                pbVar22 = (byte *)*puVar24;
                if (bStack_10221 != pcVar30[1]) goto LAB_0069551a;
                pcVar30 = pcVar30 + 2;
                pbVar19 = pbVar19 + 2;
              } while (bStack_10221 != 0);
              uVar5 = 0;
LAB_0069551f:
              if (uVar5 == 0) {
                pbVar19 = &DAT_00c71640;
                if ((byte *)puVar24[1] != (byte *)0x0) {
                  pbVar19 = (byte *)puVar24[1];
                }
                iVar7 = (*pcVar1)(pbVar19);
                fStack_101fc = (float)iVar7 / 100.0;
                uVar2 = (undefined1)local_14;
              }
              else {
                pbVar21 = &DAT_00b1c13c;
                pbVar19 = &DAT_00c71640;
                if (pbVar22 != (byte *)0x0) {
                  pbVar19 = pbVar22;
                }
                do {
                  bStack_10221 = *pbVar19;
                  bVar28 = bStack_10221 < *pbVar21;
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != *pbVar21) {
LAB_0069559a:
                    uVar5 = -(uint)bVar28 | 1;
                    goto LAB_0069559f;
                  }
                  if (bStack_10221 == 0) break;
                  bStack_10221 = pbVar19[1];
                  bVar28 = bStack_10221 < pbVar21[1];
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != pbVar21[1]) goto LAB_0069559a;
                  pbVar19 = pbVar19 + 2;
                  pbVar21 = pbVar21 + 2;
                } while (bStack_10221 != 0);
                uVar5 = 0;
LAB_0069559f:
                if (uVar5 == 0) {
                  pcVar30 = &DAT_00c71640;
                  if ((char *)puVar24[1] != (char *)0x0) {
                    pcVar30 = (char *)puVar24[1];
                  }
                  pcVar26 = pcVar30;
                  do {
                    cVar4 = *pcVar26;
                    pcVar26 = pcVar26 + 1;
                  } while (cVar4 != '\0');
                  iVar7 = (int)pcVar26 - (int)(pcVar30 + 1);
                  goto LAB_006955c6;
                }
                pcVar30 = "collisionDamage";
                pbVar19 = &DAT_00c71640;
                if (pbVar22 != (byte *)0x0) {
                  pbVar19 = pbVar22;
                }
                do {
                  bStack_10221 = *pbVar19;
                  bVar28 = bStack_10221 < (byte)*pcVar30;
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != *pcVar30) {
LAB_0069566b:
                    uVar5 = -(uint)bVar28 | 1;
                    goto LAB_00695670;
                  }
                  if (bStack_10221 == 0) break;
                  bStack_10221 = pbVar19[1];
                  bVar28 = bStack_10221 < (byte)pcVar30[1];
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != pcVar30[1]) goto LAB_0069566b;
                  pbVar19 = pbVar19 + 2;
                  pcVar30 = pcVar30 + 2;
                } while (bStack_10221 != 0);
                uVar5 = 0;
LAB_00695670:
                if (uVar5 == 0) {
                  pbVar19 = &DAT_00c71640;
                  if ((byte *)puVar24[1] != (byte *)0x0) {
                    pbVar19 = (byte *)puVar24[1];
                  }
                  dVar29 = atof((char *)pbVar19);
                  fStack_101f8 = (float)dVar29;
                  uVar2 = (undefined1)local_14;
                  goto LAB_006955d1;
                }
                pbVar21 = &DAT_00b66bc8;
                pbVar19 = &DAT_00c71640;
                if (pbVar22 != (byte *)0x0) {
                  pbVar19 = pbVar22;
                }
                do {
                  bStack_10221 = *pbVar19;
                  bVar28 = bStack_10221 < *pbVar21;
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != *pbVar21) {
LAB_006956da:
                    pppppppbVar31 = (byte *******)(-(uint)bVar28 | 1);
                    goto LAB_006956df;
                  }
                  if (bStack_10221 == 0) break;
                  bStack_10221 = pbVar19[1];
                  bVar28 = bStack_10221 < pbVar21[1];
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != pbVar21[1]) goto LAB_006956da;
                  pbVar19 = pbVar19 + 2;
                  pbVar21 = pbVar21 + 2;
                } while (bStack_10221 != 0);
                pppppppbVar31 = (byte *******)0x0;
LAB_006956df:
                if (pppppppbVar31 == (byte *******)0x0) {
                  pcVar30 = &DAT_00c71640;
                  if ((char *)puVar24[1] != (char *)0x0) {
                    pcVar30 = (char *)puVar24[1];
                  }
                  fStack_28 = 2.10195e-44;
                  pcVar26 = pcVar30;
                  do {
                    cVar4 = *pcVar26;
                    pcVar26 = pcVar26 + 1;
                  } while (cVar4 != '\0');
                  local_3c = pppppppbVar31;
                  pppppppbStack_2c = pppppppbVar31;
                  FUN_0040ccd0(pcVar30,(int)pcVar26 - (int)(pcVar30 + 1));
                  if (pppppppbStack_2c == (byte *******)0x0) {
LAB_006957d8:
                    cStack_101f4 = '\0';
                  }
                  else {
                    pppppppbVar31 = (byte *******)&local_3c;
                    if (0xf < (uint)fStack_28) {
                      pppppppbVar31 = local_3c;
                    }
                    if (pppppppbStack_2c == (byte *******)&DAT_00000004) {
                      if ((*pppppppbVar31 == (byte ******)0x65757274) ||
                         (((bVar3 = (byte)*pppppppbVar31, bVar28 = bVar3 < 0x74, bVar3 == 0x74 &&
                           (bVar28 = *(byte *)((int)pppppppbVar31 + 1) < 0x72,
                           *(byte *)((int)pppppppbVar31 + 1) == 0x72)) &&
                          ((bVar28 = *(byte *)((int)pppppppbVar31 + 2) < 0x75,
                           *(byte *)((int)pppppppbVar31 + 2) == 0x75 &&
                           (bVar28 = *(byte *)((int)pppppppbVar31 + 3) < 0x65,
                           *(byte *)((int)pppppppbVar31 + 3) == 0x65)))))) {
                        uVar5 = 0;
                      }
                      else {
                        uVar5 = -(uint)bVar28 | 1;
                      }
                      if (uVar5 != 0) goto LAB_0069576f;
                    }
                    else {
LAB_0069576f:
                      pppppppbVar31 = (byte *******)&local_3c;
                      if (0xf < (uint)fStack_28) {
                        pppppppbVar31 = local_3c;
                      }
                      if (pppppppbStack_2c == (byte *******)&DAT_00000004) {
                        if ((*pppppppbVar31 == (byte ******)0x65757254) ||
                           ((((bVar3 = (byte)*pppppppbVar31, bVar28 = bVar3 < 0x54, bVar3 == 0x54 &&
                              (bVar28 = *(byte *)((int)pppppppbVar31 + 1) < 0x72,
                              *(byte *)((int)pppppppbVar31 + 1) == 0x72)) &&
                             (bVar28 = *(byte *)((int)pppppppbVar31 + 2) < 0x75,
                             *(byte *)((int)pppppppbVar31 + 2) == 0x75)) &&
                            (bVar28 = *(byte *)((int)pppppppbVar31 + 3) < 0x65,
                            *(byte *)((int)pppppppbVar31 + 3) == 0x65)))) {
                          uVar5 = 0;
                        }
                        else {
                          uVar5 = -(uint)bVar28 | 1;
                        }
                        if (uVar5 == 0) goto LAB_006957cf;
                      }
                      pppppppbVar31 = (byte *******)&local_3c;
                      if (0xf < (uint)fStack_28) {
                        pppppppbVar31 = local_3c;
                      }
                      iVar7 = atoi((char *)pppppppbVar31);
                      if (iVar7 == 0) goto LAB_006957d8;
                    }
LAB_006957cf:
                    cStack_101f4 = '\x01';
                  }
                  puVar24 = puStack_1022c;
                  uVar2 = (undefined1)local_14;
                  if (0xf < (uint)fStack_28) {
                    uVar5 = (int)fStack_28 + 1;
                    pppppppbVar31 = local_3c;
                    if (0xfff < uVar5) {
                      pppppppbVar31 = (byte *******)local_3c[-1];
                      uVar5 = (int)fStack_28 + 0x24;
                      if ((byte *)0x1f < (byte *)((int)local_3c + (-4 - (int)pppppppbVar31)))
                      goto LAB_006989c8;
                    }
                    FUN_00aef15c(pppppppbVar31,uVar5);
                    puVar24 = puStack_1022c;
                    uVar2 = (undefined1)local_14;
                  }
                }
                else {
                  pcVar30 = "bossID";
                  pbVar19 = &DAT_00c71640;
                  if (pbVar22 != (byte *)0x0) {
                    pbVar19 = pbVar22;
                  }
                  do {
                    bStack_10221 = *pbVar19;
                    bVar28 = bStack_10221 < (byte)*pcVar30;
                    pbVar22 = (byte *)*puVar24;
                    if (bStack_10221 != *pcVar30) {
LAB_0069586a:
                      uVar5 = -(uint)bVar28 | 1;
                      goto LAB_0069586f;
                    }
                    if (bStack_10221 == 0) break;
                    bStack_10221 = pbVar19[1];
                    bVar28 = bStack_10221 < (byte)pcVar30[1];
                    pbVar22 = (byte *)*puVar24;
                    if (bStack_10221 != pcVar30[1]) goto LAB_0069586a;
                    pcVar30 = pcVar30 + 2;
                    pbVar19 = pbVar19 + 2;
                  } while (bStack_10221 != 0);
                  uVar5 = 0;
LAB_0069586f:
                  if (uVar5 == 0) {
                    pbVar19 = &DAT_00c71640;
                    if ((byte *)puVar24[1] != (byte *)0x0) {
                      pbVar19 = (byte *)puVar24[1];
                    }
                    uStack_101f0 = (*pcVar1)(pbVar19);
                    uVar2 = (undefined1)local_14;
                  }
                  else {
                    pcVar30 = "champion";
                    pbVar19 = &DAT_00c71640;
                    if (pbVar22 != (byte *)0x0) {
                      pbVar19 = pbVar22;
                    }
                    do {
                      bStack_10221 = *pbVar19;
                      bVar28 = bStack_10221 < (byte)*pcVar30;
                      pbVar22 = (byte *)*puVar24;
                      if (bStack_10221 != *pcVar30) {
LAB_006958da:
                        uVar5 = -(uint)bVar28 | 1;
                        goto LAB_006958df;
                      }
                      if (bStack_10221 == 0) break;
                      bStack_10221 = pbVar19[1];
                      bVar28 = bStack_10221 < (byte)pcVar30[1];
                      pbVar22 = (byte *)*puVar24;
                      if (bStack_10221 != pcVar30[1]) goto LAB_006958da;
                      pcVar30 = pcVar30 + 2;
                      pbVar19 = pbVar19 + 2;
                    } while (bStack_10221 != 0);
                    uVar5 = 0;
LAB_006958df:
                    uVar2 = (undefined1)local_14;
                    if (uVar5 == 0) {
                      pbVar19 = &DAT_00c71640;
                      if ((byte *)puVar24[1] != (byte *)0x0) {
                        pbVar19 = (byte *)puVar24[1];
                      }
                      pbVar22 = &DAT_00b63104;
                      do {
                        bVar3 = *pbVar19;
                        bVar28 = bVar3 < *pbVar22;
                        if (bVar3 != *pbVar22) {
LAB_00695921:
                          uStack_101ec = (-(uint)bVar28 | 1) == 0;
                          goto LAB_006955d1;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar19[1];
                        bVar28 = bVar3 < pbVar22[1];
                        if (bVar3 != pbVar22[1]) goto LAB_00695921;
                        pbVar19 = pbVar19 + 2;
                        pbVar22 = pbVar22 + 2;
                      } while (bVar3 != 0);
                      uStack_101ec = 1;
                    }
                    else {
                      pcVar30 = "collisionRadius";
                      pbVar19 = &DAT_00c71640;
                      if (pbVar22 != (byte *)0x0) {
                        pbVar19 = pbVar22;
                      }
                      do {
                        bStack_10221 = *pbVar19;
                        bVar28 = bStack_10221 < (byte)*pcVar30;
                        pbVar22 = (byte *)*puVar24;
                        if (bStack_10221 != *pcVar30) {
LAB_0069597a:
                          uVar5 = -(uint)bVar28 | 1;
                          goto LAB_0069597f;
                        }
                        if (bStack_10221 == 0) break;
                        bStack_10221 = pbVar19[1];
                        bVar28 = bStack_10221 < (byte)pcVar30[1];
                        pbVar22 = (byte *)*puVar24;
                        if (bStack_10221 != pcVar30[1]) goto LAB_0069597a;
                        pbVar19 = pbVar19 + 2;
                        pcVar30 = pcVar30 + 2;
                      } while (bStack_10221 != 0);
                      uVar5 = 0;
LAB_0069597f:
                      if (uVar5 == 0) {
                        pbVar19 = &DAT_00c71640;
                        if ((byte *)puVar24[1] != (byte *)0x0) {
                          pbVar19 = (byte *)puVar24[1];
                        }
                        dVar29 = atof((char *)pbVar19);
                        fStack_101e8 = (float)dVar29;
                        uVar2 = (undefined1)local_14;
                      }
                      else {
                        pcVar30 = "collisionRadiusXMulti";
                        pbVar19 = &DAT_00c71640;
                        if (pbVar22 != (byte *)0x0) {
                          pbVar19 = pbVar22;
                        }
                        do {
                          bStack_10221 = *pbVar19;
                          bVar28 = bStack_10221 < (byte)*pcVar30;
                          pbVar22 = (byte *)*puVar24;
                          if (bStack_10221 != *pcVar30) {
LAB_006959ea:
                            uVar5 = -(uint)bVar28 | 1;
                            goto LAB_006959ef;
                          }
                          if (bStack_10221 == 0) break;
                          bStack_10221 = pbVar19[1];
                          bVar28 = bStack_10221 < (byte)pcVar30[1];
                          pbVar22 = (byte *)*puVar24;
                          if (bStack_10221 != pcVar30[1]) goto LAB_006959ea;
                          pbVar19 = pbVar19 + 2;
                          pcVar30 = pcVar30 + 2;
                        } while (bStack_10221 != 0);
                        uVar5 = 0;
LAB_006959ef:
                        if (uVar5 == 0) {
                          pbVar19 = &DAT_00c71640;
                          if ((byte *)puVar24[1] != (byte *)0x0) {
                            pbVar19 = (byte *)puVar24[1];
                          }
                          dVar29 = atof((char *)pbVar19);
                          fStack_101e4 = (float)dVar29;
                          uVar2 = (undefined1)local_14;
                        }
                        else {
                          pcVar30 = "collisionRadiusYMulti";
                          pbVar19 = &DAT_00c71640;
                          if (pbVar22 != (byte *)0x0) {
                            pbVar19 = pbVar22;
                          }
                          do {
                            bStack_10221 = *pbVar19;
                            bVar28 = bStack_10221 < (byte)*pcVar30;
                            pbVar22 = (byte *)*puVar24;
                            if (bStack_10221 != *pcVar30) {
LAB_00695a5a:
                              uVar5 = -(uint)bVar28 | 1;
                              goto LAB_00695a5f;
                            }
                            if (bStack_10221 == 0) break;
                            bStack_10221 = pbVar19[1];
                            bVar28 = bStack_10221 < (byte)pcVar30[1];
                            pbVar22 = (byte *)*puVar24;
                            if (bStack_10221 != pcVar30[1]) goto LAB_00695a5a;
                            pbVar19 = pbVar19 + 2;
                            pcVar30 = pcVar30 + 2;
                          } while (bStack_10221 != 0);
                          uVar5 = 0;
LAB_00695a5f:
                          if (uVar5 == 0) {
                            pbVar19 = &DAT_00c71640;
                            if ((byte *)puVar24[1] != (byte *)0x0) {
                              pbVar19 = (byte *)puVar24[1];
                            }
                            dVar29 = atof((char *)pbVar19);
                            fStack_101e0 = (float)dVar29;
                            uVar2 = (undefined1)local_14;
                          }
                          else {
                            pcVar30 = "collisionMass";
                            pbVar19 = &DAT_00c71640;
                            if (pbVar22 != (byte *)0x0) {
                              pbVar19 = pbVar22;
                            }
                            do {
                              bStack_10221 = *pbVar19;
                              bVar28 = bStack_10221 < (byte)*pcVar30;
                              pbVar22 = (byte *)*puVar24;
                              if (bStack_10221 != *pcVar30) {
LAB_00695aca:
                                uVar5 = -(uint)bVar28 | 1;
                                goto LAB_00695acf;
                              }
                              if (bStack_10221 == 0) break;
                              bStack_10221 = pbVar19[1];
                              bVar28 = bStack_10221 < (byte)pcVar30[1];
                              pbVar22 = (byte *)*puVar24;
                              if (bStack_10221 != pcVar30[1]) goto LAB_00695aca;
                              pbVar19 = pbVar19 + 2;
                              pcVar30 = pcVar30 + 2;
                            } while (bStack_10221 != 0);
                            uVar5 = 0;
LAB_00695acf:
                            if (uVar5 == 0) {
                              pbVar19 = &DAT_00c71640;
                              if ((byte *)puVar24[1] != (byte *)0x0) {
                                pbVar19 = (byte *)puVar24[1];
                              }
                              dVar29 = atof((char *)pbVar19);
                              fStack_101dc = (float)dVar29;
                              uVar2 = (undefined1)local_14;
                            }
                            else {
                              pcVar30 = "numGridCollisionPoints";
                              pbVar19 = &DAT_00c71640;
                              if (pbVar22 != (byte *)0x0) {
                                pbVar19 = pbVar22;
                              }
                              do {
                                bStack_10221 = *pbVar19;
                                bVar28 = bStack_10221 < (byte)*pcVar30;
                                pbVar22 = (byte *)*puVar24;
                                if (bStack_10221 != *pcVar30) {
LAB_00695b3a:
                                  uVar5 = -(uint)bVar28 | 1;
                                  goto LAB_00695b3f;
                                }
                                if (bStack_10221 == 0) break;
                                bStack_10221 = pbVar19[1];
                                bVar28 = bStack_10221 < (byte)pcVar30[1];
                                pbVar22 = (byte *)*puVar24;
                                if (bStack_10221 != pcVar30[1]) goto LAB_00695b3a;
                                pbVar19 = pbVar19 + 2;
                                pcVar30 = pcVar30 + 2;
                              } while (bStack_10221 != 0);
                              uVar5 = 0;
LAB_00695b3f:
                              if (uVar5 == 0) {
                                pbVar19 = &DAT_00c71640;
                                if ((byte *)puVar24[1] != (byte *)0x0) {
                                  pbVar19 = (byte *)puVar24[1];
                                }
                                iStack_101d8 = (*pcVar1)(pbVar19);
                                uVar2 = (undefined1)local_14;
                              }
                              else {
                                pcVar30 = "friction";
                                pbVar19 = &DAT_00c71640;
                                if (pbVar22 != (byte *)0x0) {
                                  pbVar19 = pbVar22;
                                }
                                do {
                                  bStack_10221 = *pbVar19;
                                  bVar28 = bStack_10221 < (byte)*pcVar30;
                                  pbVar22 = (byte *)*puVar24;
                                  if (bStack_10221 != *pcVar30) {
LAB_00695baa:
                                    uVar5 = -(uint)bVar28 | 1;
                                    goto LAB_00695baf;
                                  }
                                  if (bStack_10221 == 0) break;
                                  bStack_10221 = pbVar19[1];
                                  bVar28 = bStack_10221 < (byte)pcVar30[1];
                                  pbVar22 = (byte *)*puVar24;
                                  if (bStack_10221 != pcVar30[1]) goto LAB_00695baa;
                                  pcVar30 = pcVar30 + 2;
                                  pbVar19 = pbVar19 + 2;
                                } while (bStack_10221 != 0);
                                uVar5 = 0;
LAB_00695baf:
                                if (uVar5 == 0) {
                                  pbVar19 = &DAT_00c71640;
                                  if ((byte *)puVar24[1] != (byte *)0x0) {
                                    pbVar19 = (byte *)puVar24[1];
                                  }
                                  dVar29 = atof((char *)pbVar19);
                                  fStack_101d4 = (float)dVar29;
                                  uVar2 = (undefined1)local_14;
                                }
                                else {
                                  pbVar21 = &DAT_00b66c2c;
                                  pbVar19 = &DAT_00c71640;
                                  if (pbVar22 != (byte *)0x0) {
                                    pbVar19 = pbVar22;
                                  }
                                  do {
                                    bStack_10221 = *pbVar19;
                                    bVar28 = bStack_10221 < *pbVar21;
                                    pbVar22 = (byte *)*puVar24;
                                    if (bStack_10221 != *pbVar21) {
LAB_00695c1a:
                                      uVar5 = -(uint)bVar28 | 1;
                                      goto LAB_00695c1f;
                                    }
                                    if (bStack_10221 == 0) break;
                                    bStack_10221 = pbVar19[1];
                                    bVar28 = bStack_10221 < pbVar21[1];
                                    pbVar22 = (byte *)*puVar24;
                                    if (bStack_10221 != pbVar21[1]) goto LAB_00695c1a;
                                    pbVar19 = pbVar19 + 2;
                                    pbVar21 = pbVar21 + 2;
                                  } while (bStack_10221 != 0);
                                  uVar5 = 0;
LAB_00695c1f:
                                  if (uVar5 == 0) {
                                    pbVar19 = &DAT_00c71640;
                                    if ((byte *)puVar24[1] != (byte *)0x0) {
                                      pbVar19 = (byte *)puVar24[1];
                                    }
                                    dVar29 = atof((char *)pbVar19);
                                    pppppppbStack_101d0 = (byte *******)(float)dVar29;
                                    uVar2 = (undefined1)local_14;
                                  }
                                  else {
                                    pbVar21 = &DAT_00b66c34;
                                    pbVar19 = &DAT_00c71640;
                                    if (pbVar22 != (byte *)0x0) {
                                      pbVar19 = pbVar22;
                                    }
                                    do {
                                      bStack_10221 = *pbVar19;
                                      bVar28 = bStack_10221 < *pbVar21;
                                      pbVar22 = (byte *)*puVar24;
                                      if (bStack_10221 != *pbVar21) {
LAB_00695c8a:
                                        uVar5 = -(uint)bVar28 | 1;
                                        goto LAB_00695c8f;
                                      }
                                      if (bStack_10221 == 0) break;
                                      bStack_10221 = pbVar19[1];
                                      bVar28 = bStack_10221 < pbVar21[1];
                                      pbVar22 = (byte *)*puVar24;
                                      if (bStack_10221 != pbVar21[1]) goto LAB_00695c8a;
                                      pbVar19 = pbVar19 + 2;
                                      pbVar21 = pbVar21 + 2;
                                    } while (bStack_10221 != 0);
                                    uVar5 = 0;
LAB_00695c8f:
                                    if (uVar5 == 0) {
                                      pbVar19 = &DAT_00c71640;
                                      if ((byte *)puVar24[1] != (byte *)0x0) {
                                        pbVar19 = (byte *)puVar24[1];
                                      }
                                      dVar29 = atof((char *)pbVar19);
                                      fStack_101cc = (float)dVar29;
                                      uVar2 = (undefined1)local_14;
                                    }
                                    else {
                                      pbVar21 = &DAT_00b66cc8;
                                      pbVar19 = &DAT_00c71640;
                                      if (pbVar22 != (byte *)0x0) {
                                        pbVar19 = pbVar22;
                                      }
                                      do {
                                        bStack_10221 = *pbVar19;
                                        bVar28 = bStack_10221 < *pbVar21;
                                        pbVar22 = (byte *)*puVar24;
                                        if (bStack_10221 != *pbVar21) {
LAB_00695cfa:
                                          uVar5 = -(uint)bVar28 | 1;
                                          goto LAB_00695cff;
                                        }
                                        if (bStack_10221 == 0) break;
                                        bStack_10221 = pbVar19[1];
                                        bVar28 = bStack_10221 < pbVar21[1];
                                        pbVar22 = (byte *)*puVar24;
                                        if (bStack_10221 != pbVar21[1]) goto LAB_00695cfa;
                                        pbVar19 = pbVar19 + 2;
                                        pbVar21 = pbVar21 + 2;
                                      } while (bStack_10221 != 0);
                                      uVar5 = 0;
LAB_00695cff:
                                      if (uVar5 == 0) {
                                        pcVar30 = (char *)puVar24[1];
                                        pcVar26 = &DAT_00c71640;
                                        if (pcVar30 != (char *)0x0) {
                                          pcVar26 = pcVar30;
                                        }
                                        if (*pcVar26 != '\0') {
                                          pcVar26 = &DAT_00c71640;
                                          if (pcVar30 != (char *)0x0) {
                                            pcVar26 = pcVar30;
                                          }
                                          pcVar30 = pcVar26;
                                          do {
                                            cVar4 = *pcVar30;
                                            pcVar30 = pcVar30 + 1;
                                          } while (cVar4 != '\0');
                                          uVar5 = (int)pcVar30 - (int)(pcVar26 + 1);
                                          if (0x7fffffffU - local_50 < uVar5) goto LAB_00698aa1;
                                          pppppppuVar10 = local_60;
                                          if (0xf < local_4c) {
                                            pppppppuVar10 = local_60[0];
                                          }
                                          FUN_00421680(iStack_1024c,uVar5,pppppppuVar10,local_50,
                                                       pcVar26,uVar5);
                                          uStack_10234 = uStack_10234 | 1;
                                          FUN_0040d040();
                                          pppppppbStack_101ac = local_3c;
                                          iStack_101a8 = iStack_38;
                                          uStack_101a4 = uStack_34;
                                          uStack_101a0 = uStack_30;
                                          pppppppbStack_1019c = pppppppbStack_2c;
                                          fStack_10198 = fStack_28;
                                          puVar24 = puStack_1022c;
                                          uVar2 = (undefined1)local_14;
                                        }
                                      }
                                      else {
                                        pcVar30 = "portrait";
                                        pbVar19 = &DAT_00c71640;
                                        if (pbVar22 != (byte *)0x0) {
                                          pbVar19 = pbVar22;
                                        }
                                        do {
                                          bStack_10221 = *pbVar19;
                                          bVar28 = bStack_10221 < (byte)*pcVar30;
                                          pbVar22 = (byte *)*puVar24;
                                          if (bStack_10221 != *pcVar30) {
LAB_00695dea:
                                            uVar5 = -(uint)bVar28 | 1;
                                            goto LAB_00695def;
                                          }
                                          if (bStack_10221 == 0) break;
                                          bStack_10221 = pbVar19[1];
                                          bVar28 = bStack_10221 < (byte)pcVar30[1];
                                          pbVar22 = (byte *)*puVar24;
                                          if (bStack_10221 != pcVar30[1]) goto LAB_00695dea;
                                          pcVar30 = pcVar30 + 2;
                                          pbVar19 = pbVar19 + 2;
                                        } while (bStack_10221 != 0);
                                        uVar5 = 0;
LAB_00695def:
                                        if (uVar5 == 0) {
                                          pbVar19 = &DAT_00c71640;
                                          if ((byte *)puVar24[1] != (byte *)0x0) {
                                            pbVar19 = (byte *)puVar24[1];
                                          }
                                          iStack_101bc = (*pcVar1)(pbVar19);
                                          uVar2 = (undefined1)local_14;
                                          if (iStack_101bc < 0) {
                                            iStack_101bc = -iStack_101bc;
                                            uStack_100bc = 0;
                                          }
                                          else {
                                            uStack_100bc = uStack_10239;
                                          }
                                        }
                                        else {
                                          pcVar30 = "shutdoors";
                                          pbVar19 = &DAT_00c71640;
                                          if (pbVar22 != (byte *)0x0) {
                                            pbVar19 = pbVar22;
                                          }
                                          do {
                                            bStack_10221 = *pbVar19;
                                            bVar28 = bStack_10221 < (byte)*pcVar30;
                                            pbVar22 = (byte *)*puVar24;
                                            if (bStack_10221 != *pcVar30) {
LAB_00695e7a:
                                              pppppppbVar31 = (byte *******)(-(uint)bVar28 | 1);
                                              goto LAB_00695e7f;
                                            }
                                            if (bStack_10221 == 0) break;
                                            bStack_10221 = pbVar19[1];
                                            bVar28 = bStack_10221 < (byte)pcVar30[1];
                                            pbVar22 = (byte *)*puVar24;
                                            if (bStack_10221 != pcVar30[1]) goto LAB_00695e7a;
                                            pbVar19 = pbVar19 + 2;
                                            pcVar30 = pcVar30 + 2;
                                          } while (bStack_10221 != 0);
                                          pppppppbVar31 = (byte *******)0x0;
LAB_00695e7f:
                                          if (pppppppbVar31 == (byte *******)0x0) {
                                            pcVar30 = &DAT_00c71640;
                                            if ((char *)puVar24[1] != (char *)0x0) {
                                              pcVar30 = (char *)puVar24[1];
                                            }
                                            fStack_28 = 2.10195e-44;
                                            pcVar26 = pcVar30;
                                            do {
                                              cVar4 = *pcVar26;
                                              pcVar26 = pcVar26 + 1;
                                            } while (cVar4 != '\0');
                                            local_3c = pppppppbVar31;
                                            pppppppbStack_2c = pppppppbVar31;
                                            FUN_0040ccd0(pcVar30,(int)pcVar26 - (int)(pcVar30 + 1));
                                            if (pppppppbStack_2c == (byte *******)0x0) {
LAB_00695f7c:
                                              uStack_101c8 = 0;
                                            }
                                            else {
                                              pppppppbVar31 = (byte *******)&local_3c;
                                              if (0xf < (uint)fStack_28) {
                                                pppppppbVar31 = local_3c;
                                              }
                                              if (pppppppbStack_2c == (byte *******)&DAT_00000004) {
                                                if ((*pppppppbVar31 == (byte ******)0x65757274) ||
                                                   ((((bVar3 = (byte)*pppppppbVar31,
                                                      bVar28 = bVar3 < 0x74, bVar3 == 0x74 &&
                                                      (bVar28 = *(byte *)((int)pppppppbVar31 + 1) <
                                                                0x72,
                                                      *(byte *)((int)pppppppbVar31 + 1) == 0x72)) &&
                                                     (bVar28 = *(byte *)((int)pppppppbVar31 + 2) <
                                                               0x75,
                                                     *(byte *)((int)pppppppbVar31 + 2) == 0x75)) &&
                                                    (bVar28 = *(byte *)((int)pppppppbVar31 + 3) <
                                                              0x65,
                                                    *(byte *)((int)pppppppbVar31 + 3) == 0x65)))) {
                                                  uVar5 = 0;
                                                }
                                                else {
                                                  uVar5 = -(uint)bVar28 | 1;
                                                }
                                                if (uVar5 != 0) goto LAB_00695f13;
                                              }
                                              else {
LAB_00695f13:
                                                pppppppbVar31 = (byte *******)&local_3c;
                                                if (0xf < (uint)fStack_28) {
                                                  pppppppbVar31 = local_3c;
                                                }
                                                if (pppppppbStack_2c == (byte *******)&DAT_00000004)
                                                {
                                                  if ((*pppppppbVar31 == (byte ******)0x65757254) ||
                                                     (((bVar3 = (byte)*pppppppbVar31,
                                                       bVar28 = bVar3 < 0x54, bVar3 == 0x54 &&
                                                       (bVar28 = *(byte *)((int)pppppppbVar31 + 1) <
                                                                 0x72,
                                                       *(byte *)((int)pppppppbVar31 + 1) == 0x72))
                                                      && ((bVar28 = *(byte *)((int)pppppppbVar31 + 2
                                                                             ) < 0x75,
                                                          *(byte *)((int)pppppppbVar31 + 2) == 0x75
                                                          && (bVar28 = *(byte *)((int)pppppppbVar31
                                                                                + 3) < 0x65,
                                                             *(byte *)((int)pppppppbVar31 + 3) ==
                                                             0x65)))))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 == 0) goto LAB_00695f73;
                                                }
                                                pppppppbVar31 = (byte *******)&local_3c;
                                                if (0xf < (uint)fStack_28) {
                                                  pppppppbVar31 = local_3c;
                                                }
                                                iVar7 = atoi((char *)pppppppbVar31);
                                                if (iVar7 == 0) goto LAB_00695f7c;
                                              }
LAB_00695f73:
                                              uStack_101c8 = 1;
                                            }
                                            puVar24 = puStack_1022c;
                                            uVar2 = (undefined1)local_14;
                                            if (0xf < (uint)fStack_28) {
                                              uVar5 = (int)fStack_28 + 1;
                                              pppppppbVar31 = local_3c;
                                              if (0xfff < uVar5) {
                                                pppppppbVar31 = (byte *******)local_3c[-1];
                                                uVar5 = (int)fStack_28 + 0x24;
                                                if ((byte *)0x1f <
                                                    (byte *)((int)local_3c +
                                                            (-4 - (int)pppppppbVar31)))
                                                goto LAB_006989c8;
                                              }
                                              FUN_00aef15c(pppppppbVar31,uVar5);
                                              puVar24 = puStack_1022c;
                                              uVar2 = (undefined1)local_14;
                                            }
                                          }
                                          else {
                                            pcVar30 = "gridCollision";
                                            pbVar19 = &DAT_00c71640;
                                            if (pbVar22 != (byte *)0x0) {
                                              pbVar19 = pbVar22;
                                            }
                                            do {
                                              bStack_10221 = *pbVar19;
                                              bVar28 = bStack_10221 < (byte)*pcVar30;
                                              pbVar22 = (byte *)*puVar24;
                                              if (bStack_10221 != *pcVar30) {
LAB_0069600a:
                                                uVar5 = -(uint)bVar28 | 1;
                                                goto LAB_0069600f;
                                              }
                                              if (bStack_10221 == 0) break;
                                              bStack_10221 = pbVar19[1];
                                              bVar28 = bStack_10221 < (byte)pcVar30[1];
                                              pbVar22 = (byte *)*puVar24;
                                              if (bStack_10221 != pcVar30[1]) goto LAB_0069600a;
                                              pbVar19 = pbVar19 + 2;
                                              pcVar30 = pcVar30 + 2;
                                            } while (bStack_10221 != 0);
                                            uVar5 = 0;
LAB_0069600f:
                                            if (uVar5 == 0) {
                                              pcVar30 = &DAT_00c71640;
                                              if ((char *)puVar24[1] != (char *)0x0) {
                                                pcVar30 = (char *)puVar24[1];
                                              }
                                              pcVar26 = pcVar30;
                                              do {
                                                cVar4 = *pcVar26;
                                                pcVar26 = pcVar26 + 1;
                                              } while (cVar4 != '\0');
                                              iVar7 = (int)pcVar26 - (int)(pcVar30 + 1);
                                              goto LAB_006955c6;
                                            }
                                            pcVar30 = "reroll";
                                            pbVar19 = &DAT_00c71640;
                                            if (pbVar22 != (byte *)0x0) {
                                              pbVar19 = pbVar22;
                                            }
                                            do {
                                              bStack_10221 = *pbVar19;
                                              bVar28 = bStack_10221 < (byte)*pcVar30;
                                              pbVar22 = (byte *)*puVar24;
                                              if (bStack_10221 != *pcVar30) {
LAB_0069608a:
                                                pppppppbVar31 = (byte *******)(-(uint)bVar28 | 1);
                                                goto LAB_0069608f;
                                              }
                                              if (bStack_10221 == 0) break;
                                              bStack_10221 = pbVar19[1];
                                              bVar28 = bStack_10221 < (byte)pcVar30[1];
                                              pbVar22 = (byte *)*puVar24;
                                              if (bStack_10221 != pcVar30[1]) goto LAB_0069608a;
                                              pcVar30 = pcVar30 + 2;
                                              pbVar19 = pbVar19 + 2;
                                            } while (bStack_10221 != 0);
                                            pppppppbVar31 = (byte *******)0x0;
LAB_0069608f:
                                            if (pppppppbVar31 == (byte *******)0x0) {
                                              pcVar30 = &DAT_00c71640;
                                              if ((char *)puVar24[1] != (char *)0x0) {
                                                pcVar30 = (char *)puVar24[1];
                                              }
                                              fStack_28 = 2.10195e-44;
                                              pcVar26 = pcVar30;
                                              do {
                                                cVar4 = *pcVar26;
                                                pcVar26 = pcVar26 + 1;
                                              } while (cVar4 != '\0');
                                              local_3c = pppppppbVar31;
                                              pppppppbStack_2c = pppppppbVar31;
                                              FUN_0040ccd0(pcVar30,(int)pcVar26 - (int)(pcVar30 + 1)
                                                          );
                                              if (pppppppbStack_2c == (byte *******)0x0) {
LAB_0069618c:
                                                cStack_10154 = '\0';
                                              }
                                              else {
                                                pppppppbVar31 = (byte *******)&local_3c;
                                                if (0xf < (uint)fStack_28) {
                                                  pppppppbVar31 = local_3c;
                                                }
                                                if (pppppppbStack_2c == (byte *******)&DAT_00000004)
                                                {
                                                  if ((*pppppppbVar31 == (byte ******)0x65757274) ||
                                                     (((bVar3 = (byte)*pppppppbVar31,
                                                       bVar28 = bVar3 < 0x74, bVar3 == 0x74 &&
                                                       (bVar28 = *(byte *)((int)pppppppbVar31 + 1) <
                                                                 0x72,
                                                       *(byte *)((int)pppppppbVar31 + 1) == 0x72))
                                                      && ((bVar28 = *(byte *)((int)pppppppbVar31 + 2
                                                                             ) < 0x75,
                                                          *(byte *)((int)pppppppbVar31 + 2) == 0x75
                                                          && (bVar28 = *(byte *)((int)pppppppbVar31
                                                                                + 3) < 0x65,
                                                             *(byte *)((int)pppppppbVar31 + 3) ==
                                                             0x65)))))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 != 0) goto LAB_00696123;
                                                }
                                                else {
LAB_00696123:
                                                  pppppppbVar31 = (byte *******)&local_3c;
                                                  if (0xf < (uint)fStack_28) {
                                                    pppppppbVar31 = local_3c;
                                                  }
                                                  if (pppppppbStack_2c ==
                                                      (byte *******)&DAT_00000004) {
                                                    if ((*pppppppbVar31 == (byte ******)0x65757254)
                                                       || (((bVar3 = (byte)*pppppppbVar31,
                                                            bVar28 = bVar3 < 0x54, bVar3 == 0x54 &&
                                                            (bVar28 = *(byte *)((int)pppppppbVar31 +
                                                                               1) < 0x72,
                                                            *(byte *)((int)pppppppbVar31 + 1) ==
                                                            0x72)) &&
                                                           ((bVar28 = *(byte *)((int)pppppppbVar31 +
                                                                               2) < 0x75,
                                                            *(byte *)((int)pppppppbVar31 + 2) ==
                                                            0x75 && (bVar28 = *(byte *)((int)
                                                  pppppppbVar31 + 3) < 0x65,
                                                  *(byte *)((int)pppppppbVar31 + 3) == 0x65)))))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 == 0) goto LAB_00696183;
                                                  }
                                                  pppppppbVar31 = (byte *******)&local_3c;
                                                  if (0xf < (uint)fStack_28) {
                                                    pppppppbVar31 = local_3c;
                                                  }
                                                  iVar7 = atoi((char *)pppppppbVar31);
                                                  if (iVar7 == 0) goto LAB_0069618c;
                                                }
LAB_00696183:
                                                cStack_10154 = '\x01';
                                              }
                                              puVar24 = puStack_1022c;
                                              uVar2 = (undefined1)local_14;
                                              if (0xf < (uint)fStack_28) {
                                                uVar5 = (int)fStack_28 + 1;
                                                pppppppbVar31 = local_3c;
                                                if (0xfff < uVar5) {
                                                  pppppppbVar31 = (byte *******)local_3c[-1];
                                                  uVar5 = (int)fStack_28 + 0x24;
                                                  if ((byte *)0x1f <
                                                      (byte *)((int)local_3c +
                                                              (-4 - (int)pppppppbVar31)))
                                                  goto LAB_006989c8;
                                                }
                                                FUN_00aef15c(pppppppbVar31,uVar5);
                                                puVar24 = puStack_1022c;
                                                uVar2 = (undefined1)local_14;
                                              }
                                            }
                                            else {
                                              pcVar30 = "hasFloorAlts";
                                              pbVar19 = &DAT_00c71640;
                                              if (pbVar22 != (byte *)0x0) {
                                                pbVar19 = pbVar22;
                                              }
                                              do {
                                                bStack_10221 = *pbVar19;
                                                bVar28 = bStack_10221 < (byte)*pcVar30;
                                                pbVar22 = (byte *)*puVar24;
                                                if (bStack_10221 != *pcVar30) {
LAB_0069621a:
                                                  pppppppbVar31 = (byte *******)(-(uint)bVar28 | 1);
                                                  goto LAB_0069621f;
                                                }
                                                if (bStack_10221 == 0) break;
                                                bStack_10221 = pbVar19[1];
                                                bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                pbVar22 = (byte *)*puVar24;
                                                if (bStack_10221 != pcVar30[1]) goto LAB_0069621a;
                                                pbVar19 = pbVar19 + 2;
                                                pcVar30 = pcVar30 + 2;
                                              } while (bStack_10221 != 0);
                                              pppppppbVar31 = (byte *******)0x0;
LAB_0069621f:
                                              if (pppppppbVar31 == (byte *******)0x0) {
                                                pcVar30 = &DAT_00c71640;
                                                if ((char *)puVar24[1] != (char *)0x0) {
                                                  pcVar30 = (char *)puVar24[1];
                                                }
                                                fStack_28 = 2.10195e-44;
                                                pcVar26 = pcVar30;
                                                do {
                                                  cVar4 = *pcVar26;
                                                  pcVar26 = pcVar26 + 1;
                                                } while (cVar4 != '\0');
                                                local_3c = pppppppbVar31;
                                                pppppppbStack_2c = pppppppbVar31;
                                                FUN_0040ccd0(pcVar30,(int)pcVar26 -
                                                                     (int)(pcVar30 + 1));
                                                if (pppppppbStack_2c == (byte *******)0x0) {
LAB_0069631c:
                                                  uStack_10153 = 0;
                                                }
                                                else {
                                                  pppppppbVar31 = (byte *******)&local_3c;
                                                  if (0xf < (uint)fStack_28) {
                                                    pppppppbVar31 = local_3c;
                                                  }
                                                  if (pppppppbStack_2c ==
                                                      (byte *******)&DAT_00000004) {
                                                    if ((*pppppppbVar31 == (byte ******)0x65757274)
                                                       || (((bVar3 = (byte)*pppppppbVar31,
                                                            bVar28 = bVar3 < 0x74, bVar3 == 0x74 &&
                                                            (bVar28 = *(byte *)((int)pppppppbVar31 +
                                                                               1) < 0x72,
                                                            *(byte *)((int)pppppppbVar31 + 1) ==
                                                            0x72)) &&
                                                           ((bVar28 = *(byte *)((int)pppppppbVar31 +
                                                                               2) < 0x75,
                                                            *(byte *)((int)pppppppbVar31 + 2) ==
                                                            0x75 && (bVar28 = *(byte *)((int)
                                                  pppppppbVar31 + 3) < 0x65,
                                                  *(byte *)((int)pppppppbVar31 + 3) == 0x65)))))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 != 0) goto LAB_006962b3;
                                                  }
                                                  else {
LAB_006962b3:
                                                    pppppppbVar31 = (byte *******)&local_3c;
                                                    if (0xf < (uint)fStack_28) {
                                                      pppppppbVar31 = local_3c;
                                                    }
                                                    if (pppppppbStack_2c ==
                                                        (byte *******)&DAT_00000004) {
                                                      if ((*pppppppbVar31 == (byte ******)0x65757254
                                                          ) || ((((bVar3 = (byte)*pppppppbVar31,
                                                                  bVar28 = bVar3 < 0x54,
                                                                  bVar3 == 0x54 &&
                                                                  (bVar28 = *(byte *)((int)
                                                  pppppppbVar31 + 1) < 0x72,
                                                  *(byte *)((int)pppppppbVar31 + 1) == 0x72)) &&
                                                  (bVar28 = *(byte *)((int)pppppppbVar31 + 2) < 0x75
                                                  , *(byte *)((int)pppppppbVar31 + 2) == 0x75)) &&
                                                  (bVar28 = *(byte *)((int)pppppppbVar31 + 3) < 0x65
                                                  , *(byte *)((int)pppppppbVar31 + 3) == 0x65)))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 == 0) goto LAB_00696313;
                                                  }
                                                  pppppppbVar31 = (byte *******)&local_3c;
                                                  if (0xf < (uint)fStack_28) {
                                                    pppppppbVar31 = local_3c;
                                                  }
                                                  iVar7 = atoi((char *)pppppppbVar31);
                                                  if (iVar7 == 0) goto LAB_0069631c;
                                                  }
LAB_00696313:
                                                  uStack_10153 = 1;
                                                }
                                                puVar24 = puStack_1022c;
                                                uVar2 = (undefined1)local_14;
                                                if ((uint)fStack_28 < 0x10) goto LAB_006955d1;
                                                uVar5 = (int)fStack_28 + 1;
                                                pppppppbVar31 = local_3c;
                                                if (0xfff < uVar5) {
                                                  pppppppbVar31 = (byte *******)local_3c[-1];
                                                  uVar5 = (int)fStack_28 + 0x24;
                                                  if ((byte *)0x1f <
                                                      (byte *)((int)local_3c +
                                                              (-4 - (int)pppppppbVar31)))
                                                  goto LAB_006989c8;
                                                }
                                                FUN_00aef15c(pppppppbVar31,uVar5);
                                                puVar24 = puStack_1022c;
                                                uVar2 = (undefined1)local_14;
                                              }
                                              else {
                                                pcVar30 = "collisionInterval";
                                                pbVar19 = &DAT_00c71640;
                                                if (pbVar22 != (byte *)0x0) {
                                                  pbVar19 = pbVar22;
                                                }
                                                do {
                                                  bStack_10221 = *pbVar19;
                                                  bVar28 = bStack_10221 < (byte)*pcVar30;
                                                  pbVar22 = (byte *)*puVar24;
                                                  if (bStack_10221 != *pcVar30) {
LAB_006963aa:
                                                    uVar5 = -(uint)bVar28 | 1;
                                                    goto LAB_006963af;
                                                  }
                                                  if (bStack_10221 == 0) break;
                                                  bStack_10221 = pbVar19[1];
                                                  bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                  pbVar22 = (byte *)*puVar24;
                                                  if (bStack_10221 != pcVar30[1]) goto LAB_006963aa;
                                                  pbVar19 = pbVar19 + 2;
                                                  pcVar30 = pcVar30 + 2;
                                                } while (bStack_10221 != 0);
                                                uVar5 = 0;
LAB_006963af:
                                                if (uVar5 == 0) {
                                                  pbVar19 = &DAT_00c71640;
                                                  if ((byte *)puVar24[1] != (byte *)0x0) {
                                                    pbVar19 = (byte *)puVar24[1];
                                                  }
                                                  uStack_10150 = (*pcVar1)(pbVar19);
                                                  uVar2 = (undefined1)local_14;
                                                }
                                                else {
                                                  pcVar30 = "shieldStrength";
                                                  pbVar19 = &DAT_00c71640;
                                                  if (pbVar22 != (byte *)0x0) {
                                                    pbVar19 = pbVar22;
                                                  }
                                                  do {
                                                    bStack_10221 = *pbVar19;
                                                    bVar28 = bStack_10221 < (byte)*pcVar30;
                                                    pbVar22 = (byte *)*puVar24;
                                                    if (bStack_10221 != *pcVar30) {
LAB_0069641a:
                                                      uVar5 = -(uint)bVar28 | 1;
                                                      goto LAB_0069641f;
                                                    }
                                                    if (bStack_10221 == 0) break;
                                                    bStack_10221 = pbVar19[1];
                                                    bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                    pbVar22 = (byte *)*puVar24;
                                                    if (bStack_10221 != pcVar30[1])
                                                    goto LAB_0069641a;
                                                    pcVar30 = pcVar30 + 2;
                                                    pbVar19 = pbVar19 + 2;
                                                  } while (bStack_10221 != 0);
                                                  uVar5 = 0;
LAB_0069641f:
                                                  if (uVar5 == 0) {
                                                    pbVar19 = &DAT_00c71640;
                                                    if ((byte *)puVar24[1] != (byte *)0x0) {
                                                      pbVar19 = (byte *)puVar24[1];
                                                    }
                                                    dVar29 = atof((char *)pbVar19);
                                                    fStack_10140 = (float)dVar29;
                                                    uVar2 = (undefined1)local_14;
                                                  }
                                                  else {
                                                    pcVar30 = "shieldFrames";
                                                    pbVar19 = &DAT_00c71640;
                                                    if (pbVar22 != (byte *)0x0) {
                                                      pbVar19 = pbVar22;
                                                    }
                                                    do {
                                                      bStack_10221 = *pbVar19;
                                                      bVar28 = bStack_10221 < (byte)*pcVar30;
                                                      pbVar22 = (byte *)*puVar24;
                                                      if (bStack_10221 != *pcVar30) {
LAB_0069648a:
                                                        uVar5 = -(uint)bVar28 | 1;
                                                        goto LAB_0069648f;
                                                      }
                                                      if (bStack_10221 == 0) break;
                                                      bStack_10221 = pbVar19[1];
                                                      bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                      pbVar22 = (byte *)*puVar24;
                                                      if (bStack_10221 != pcVar30[1])
                                                      goto LAB_0069648a;
                                                      pbVar19 = pbVar19 + 2;
                                                      pcVar30 = pcVar30 + 2;
                                                    } while (bStack_10221 != 0);
                                                    uVar5 = 0;
LAB_0069648f:
                                                    if (uVar5 == 0) {
                                                      pbVar19 = &DAT_00c71640;
                                                      if ((byte *)puVar24[1] != (byte *)0x0) {
                                                        pbVar19 = (byte *)puVar24[1];
                                                      }
                                                      uStack_1013c = (*pcVar1)(pbVar19);
                                                      uVar2 = (undefined1)local_14;
                                                    }
                                                    else {
                                                      pbVar21 = &DAT_00b66d44;
                                                      pbVar19 = &DAT_00c71640;
                                                      if (pbVar22 != (byte *)0x0) {
                                                        pbVar19 = pbVar22;
                                                      }
                                                      do {
                                                        bStack_10221 = *pbVar19;
                                                        bVar28 = bStack_10221 < *pbVar21;
                                                        pbVar22 = (byte *)*puVar24;
                                                        if (bStack_10221 != *pbVar21) {
LAB_006964fa:
                                                          pppppppbVar31 =
                                                               (byte *******)(-(uint)bVar28 | 1);
                                                          goto LAB_006964ff;
                                                        }
                                                        if (bStack_10221 == 0) break;
                                                        bStack_10221 = pbVar19[1];
                                                        bVar28 = bStack_10221 < pbVar21[1];
                                                        pbVar22 = (byte *)*puVar24;
                                                        if (bStack_10221 != pbVar21[1])
                                                        goto LAB_006964fa;
                                                        pbVar21 = pbVar21 + 2;
                                                        pbVar19 = pbVar19 + 2;
                                                      } while (bStack_10221 != 0);
                                                      pppppppbVar31 = (byte *******)0x0;
LAB_006964ff:
                                                      if (pppppppbVar31 == (byte *******)0x0) {
                                                        pcVar30 = &DAT_00c71640;
                                                        if ((char *)puVar24[1] != (char *)0x0) {
                                                          pcVar30 = (char *)puVar24[1];
                                                        }
                                                        local_3c = (byte *******)0x0;
                                                        fStack_28 = 2.10195e-44;
                                                        pcVar26 = pcVar30;
                                                        do {
                                                          cVar4 = *pcVar26;
                                                          pcVar26 = pcVar26 + 1;
                                                        } while (cVar4 != '\0');
                                                        pppppppbStack_2c = pppppppbVar31;
                                                        FUN_0040ccd0(pcVar30,(int)pcVar26 -
                                                                             (int)(pcVar30 + 1));
                                                        local_14._0_1_ = 4;
                                                        uStack_10148 = FUN_00694680();
                                                        local_14._0_1_ = 3;
                                                        uVar2 = (undefined1)local_14;
                                                        local_14._0_1_ = 3;
                                                        uStack_10144 = 0;
                                                        puVar24 = puStack_1022c;
                                                        if (0xf < (uint)fStack_28) {
                                                          uVar5 = (int)fStack_28 + 1;
                                                          pppppppbVar31 = local_3c;
                                                          if (0xfff < uVar5) {
                                                            pppppppbVar31 =
                                                                 (byte *******)local_3c[-1];
                                                            uVar5 = (int)fStack_28 + 0x24;
                                                            if ((byte *)0x1f <
                                                                (byte *)((int)local_3c +
                                                                        (-4 - (int)pppppppbVar31)))
                                                            goto LAB_006989c8;
                                                          }
                                                          FUN_00aef15c(pppppppbVar31,uVar5);
                                                          puVar24 = puStack_1022c;
                                                          uVar2 = (undefined1)local_14;
                                                        }
                                                      }
                                                      else {
                                                        pcVar30 = "bestiary";
                                                        pbVar19 = &DAT_00c71640;
                                                        if (pbVar22 != (byte *)0x0) {
                                                          pbVar19 = pbVar22;
                                                        }
                                                        do {
                                                          bStack_10221 = *pbVar19;
                                                          bVar28 = bStack_10221 < (byte)*pcVar30;
                                                          pbVar22 = (byte *)*puVar24;
                                                          if (bStack_10221 != *pcVar30) {
LAB_006965ea:
                                                            pppppppbVar31 =
                                                                 (byte *******)(-(uint)bVar28 | 1);
                                                            goto LAB_006965ef;
                                                          }
                                                          if (bStack_10221 == 0) break;
                                                          bStack_10221 = pbVar19[1];
                                                          bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                          pbVar22 = (byte *)*puVar24;
                                                          if (bStack_10221 != pcVar30[1])
                                                          goto LAB_006965ea;
                                                          pbVar19 = pbVar19 + 2;
                                                          pcVar30 = pcVar30 + 2;
                                                        } while (bStack_10221 != 0);
                                                        pppppppbVar31 = (byte *******)0x0;
LAB_006965ef:
                                                        if (pppppppbVar31 == (byte *******)0x0) {
                                                          pcVar30 = &DAT_00c71640;
                                                          if ((char *)puVar24[1] != (char *)0x0) {
                                                            pcVar30 = (char *)puVar24[1];
                                                          }
                                                          fStack_28 = 2.10195e-44;
                                                          pcVar26 = pcVar30;
                                                          do {
                                                            cVar4 = *pcVar26;
                                                            pcVar26 = pcVar26 + 1;
                                                          } while (cVar4 != '\0');
                                                          local_3c = pppppppbVar31;
                                                          pppppppbStack_2c = pppppppbVar31;
                                                          FUN_0040ccd0(pcVar30,(int)pcVar26 -
                                                                               (int)(pcVar30 + 1));
                                                          if (pppppppbStack_2c == (byte *******)0x0)
                                                          {
LAB_006966ec:
                                                            uStack_10138 = 0;
                                                          }
                                                          else {
                                                            pppppppbVar31 = (byte *******)&local_3c;
                                                            if (0xf < (uint)fStack_28) {
                                                              pppppppbVar31 = local_3c;
                                                            }
                                                            if (pppppppbStack_2c ==
                                                                (byte *******)&DAT_00000004) {
                                                              if ((*pppppppbVar31 ==
                                                                   (byte ******)0x65757274) ||
                                                                 ((((bVar3 = (byte)*pppppppbVar31,
                                                                    bVar28 = bVar3 < 0x74,
                                                                    bVar3 == 0x74 &&
                                                                    (bVar28 = *(byte *)((int)
                                                  pppppppbVar31 + 1) < 0x72,
                                                  *(byte *)((int)pppppppbVar31 + 1) == 0x72)) &&
                                                  (bVar28 = *(byte *)((int)pppppppbVar31 + 2) < 0x75
                                                  , *(byte *)((int)pppppppbVar31 + 2) == 0x75)) &&
                                                  (bVar28 = *(byte *)((int)pppppppbVar31 + 3) < 0x65
                                                  , *(byte *)((int)pppppppbVar31 + 3) == 0x65)))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 != 0) goto LAB_00696683;
                                                  }
                                                  else {
LAB_00696683:
                                                    pppppppbVar31 = (byte *******)&local_3c;
                                                    if (0xf < (uint)fStack_28) {
                                                      pppppppbVar31 = local_3c;
                                                    }
                                                    if (pppppppbStack_2c ==
                                                        (byte *******)&DAT_00000004) {
                                                      if ((*pppppppbVar31 == (byte ******)0x65757254
                                                          ) || (((bVar3 = (byte)*pppppppbVar31,
                                                                 bVar28 = bVar3 < 0x54,
                                                                 bVar3 == 0x54 &&
                                                                 (bVar28 = *(byte *)((int)
                                                  pppppppbVar31 + 1) < 0x72,
                                                  *(byte *)((int)pppppppbVar31 + 1) == 0x72)) &&
                                                  ((bVar28 = *(byte *)((int)pppppppbVar31 + 2) <
                                                             0x75,
                                                   *(byte *)((int)pppppppbVar31 + 2) == 0x75 &&
                                                   (bVar28 = *(byte *)((int)pppppppbVar31 + 3) <
                                                             0x65,
                                                   *(byte *)((int)pppppppbVar31 + 3) == 0x65)))))) {
                                                    uVar5 = 0;
                                                  }
                                                  else {
                                                    uVar5 = -(uint)bVar28 | 1;
                                                  }
                                                  if (uVar5 == 0) goto LAB_006966e3;
                                                  }
                                                  pppppppbVar31 = (byte *******)&local_3c;
                                                  if (0xf < (uint)fStack_28) {
                                                    pppppppbVar31 = local_3c;
                                                  }
                                                  iVar7 = atoi((char *)pppppppbVar31);
                                                  if (iVar7 == 0) goto LAB_006966ec;
                                                  }
LAB_006966e3:
                                                  uStack_10138 = 1;
                                                  }
                                                  puVar24 = puStack_1022c;
                                                  uVar2 = (undefined1)local_14;
                                                  if (0xf < (uint)fStack_28) {
                                                    uVar5 = (int)fStack_28 + 1;
                                                    pppppppbVar31 = local_3c;
                                                    if (0xfff < uVar5) {
                                                      pppppppbVar31 = (byte *******)local_3c[-1];
                                                      uVar5 = (int)fStack_28 + 0x24;
                                                      if ((byte *)0x1f <
                                                          (byte *)((int)local_3c +
                                                                  (-4 - (int)pppppppbVar31)))
                                                      goto LAB_006989c8;
                                                    }
                                                    FUN_00aef15c(pppppppbVar31,uVar5);
                                                    puVar24 = puStack_1022c;
                                                    uVar2 = (undefined1)local_14;
                                                  }
                                                  }
                                                  else {
                                                    pcVar30 = "bestiaryTransform";
                                                    pbVar19 = &DAT_00c71640;
                                                    if (pbVar22 != (byte *)0x0) {
                                                      pbVar19 = pbVar22;
                                                    }
                                                    do {
                                                      bStack_10221 = *pbVar19;
                                                      bVar28 = bStack_10221 < (byte)*pcVar30;
                                                      pbVar22 = (byte *)*puVar24;
                                                      if (bStack_10221 != *pcVar30) {
LAB_0069677a:
                                                        pppppppbVar31 =
                                                             (byte *******)(-(uint)bVar28 | 1);
                                                        goto LAB_0069677f;
                                                      }
                                                      if (bStack_10221 == 0) break;
                                                      bStack_10221 = pbVar19[1];
                                                      bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                      pbVar22 = (byte *)*puVar24;
                                                      if (bStack_10221 != pcVar30[1])
                                                      goto LAB_0069677a;
                                                      pbVar19 = pbVar19 + 2;
                                                      pcVar30 = pcVar30 + 2;
                                                    } while (bStack_10221 != 0);
                                                    pppppppbVar31 = (byte *******)0x0;
LAB_0069677f:
                                                    if (pppppppbVar31 == (byte *******)0x0) {
                                                      pcVar30 = &DAT_00c71640;
                                                      if ((char *)puVar24[1] != (char *)0x0) {
                                                        pcVar30 = (char *)puVar24[1];
                                                      }
                                                      local_3c = (byte *******)0x0;
                                                      fStack_28 = 2.10195e-44;
                                                      pcVar26 = pcVar30;
                                                      do {
                                                        cVar4 = *pcVar26;
                                                        pcVar26 = pcVar26 + 1;
                                                      } while (cVar4 != '\0');
                                                      pppppppbStack_2c = pppppppbVar31;
                                                      FUN_0040ccd0(pcVar30,(int)pcVar26 -
                                                                           (int)(pcVar30 + 1));
                                                      uVar5 = uStack_10234;
                                                      local_14._0_1_ = 6;
                                                      uStack_10228 = uStack_10234 | 2;
                                                      piStack_1025c = (int *)0x0;
                                                      piStack_10258 = (int *)0x0;
                                                      iStack_10254 = 0;
                                                      FUN_0067f420(&piStack_1025c);
                                                      local_14._0_1_ = 7;
                                                      if (0xf < (uint)fStack_28) {
                                                        uVar13 = (int)fStack_28 + 1;
                                                        pppppppbVar31 = local_3c;
                                                        if (0xfff < uVar13) {
                                                          pppppppbVar31 = (byte *******)local_3c[-1]
                                                          ;
                                                          uVar13 = (int)fStack_28 + 0x24;
                                                          if ((byte *)0x1f <
                                                              (byte *)((int)local_3c +
                                                                      (-4 - (int)pppppppbVar31)))
                                                          goto LAB_006989c8;
                                                        }
                                                        FUN_00aef15c(pppppppbVar31,uVar13);
                                                      }
                                                      piVar6 = piStack_1025c;
                                                      if (((int)piStack_10258 - (int)piStack_1025c)
                                                          / 0x18 == 3) {
                                                        piVar11 = piStack_1025c;
                                                        if (0xf < (uint)piStack_1025c[5]) {
                                                          piVar11 = (int *)*piStack_1025c;
                                                        }
                                                        dVar29 = atof((char *)piVar11);
                                                        fStack_10134 = (float)dVar29;
                                                        piVar11 = piVar6 + 6;
                                                        if (0xf < (uint)piVar6[0xb]) {
                                                          piVar11 = (int *)*piVar11;
                                                        }
                                                        dVar29 = atof((char *)piVar11);
                                                        fStack_10130 = (float)dVar29;
                                                        piVar11 = piVar6 + 0xc;
                                                        if (0xf < (uint)piVar6[0x11]) {
                                                          piVar11 = (int *)*piVar11;
                                                        }
                                                        dVar29 = atof((char *)piVar11);
                                                        fStack_1012c = (float)dVar29;
                                                      }
                                                      uStack_10234 = uVar5 & 0xfffffffd;
                                                      local_14._0_1_ = 3;
                                                      puVar24 = puStack_1022c;
                                                      uVar2 = (undefined1)local_14;
                                                      if (piVar6 != (int *)0x0) {
                                                        piVar11 = piStack_10258;
                                                        piVar23 = piVar6;
                                                        if (piVar6 != piStack_10258) {
                                                          do {
                                                            uVar5 = piVar23[5];
                                                            if (0xf < uVar5) {
                                                              iVar7 = *piVar23;
                                                              uVar13 = uVar5 + 1;
                                                              iVar9 = iVar7;
                                                              if (0xfff < uVar13) {
                                                                iVar9 = *(int *)(iVar7 + -4);
                                                                uVar13 = uVar5 + 0x24;
                                                                if (0x1f < (iVar7 - iVar9) - 4U)
                                                                goto LAB_006989c8;
                                                              }
                                                              FUN_00aef15c(iVar9,uVar13);
                                                              piVar11 = piStack_10258;
                                                            }
                                                            piVar23[4] = 0;
                                                            piVar23[5] = 0xf;
                                                            *(undefined1 *)piVar23 = 0;
                                                            piVar23 = piVar23 + 6;
                                                          } while (piVar23 != piVar11);
                                                        }
                                                        uVar5 = ((iStack_10254 - (int)piVar6) / 0x18
                                                                ) * 0x18;
                                                        piVar11 = piVar6;
                                                        if (0xfff < uVar5) {
                                                          piVar11 = (int *)piVar6[-1];
                                                          uVar5 = uVar5 + 0x23;
                                                          if ((undefined1 *)0x1f <
                                                              (undefined1 *)
                                                              ((int)piVar6 + (-4 - (int)piVar11)))
                                                          goto LAB_006989c8;
                                                        }
                                                        FUN_00aef15c(piVar11,uVar5);
                                                        piStack_1025c = (int *)0x0;
                                                        piStack_10258 = (int *)0x0;
                                                        iStack_10254 = 0;
                                                        puVar24 = puStack_1022c;
                                                        uVar2 = (undefined1)local_14;
                                                      }
                                                    }
                                                    else {
                                                      pcVar30 = "bestiaryAnim";
                                                      pbVar19 = &DAT_00c71640;
                                                      if (pbVar22 != (byte *)0x0) {
                                                        pbVar19 = pbVar22;
                                                      }
                                                      do {
                                                        bStack_10221 = *pbVar19;
                                                        bVar28 = bStack_10221 < (byte)*pcVar30;
                                                        pbVar22 = (byte *)*puVar24;
                                                        if (bStack_10221 != *pcVar30) {
LAB_006969ea:
                                                          uVar5 = -(uint)bVar28 | 1;
                                                          goto LAB_006969ef;
                                                        }
                                                        if (bStack_10221 == 0) break;
                                                        bStack_10221 = pbVar19[1];
                                                        bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                        pbVar22 = (byte *)*puVar24;
                                                        if (bStack_10221 != pcVar30[1])
                                                        goto LAB_006969ea;
                                                        pcVar30 = pcVar30 + 2;
                                                        pbVar19 = pbVar19 + 2;
                                                      } while (bStack_10221 != 0);
                                                      uVar5 = 0;
LAB_006969ef:
                                                      if (uVar5 == 0) {
                                                        pcVar30 = &DAT_00c71640;
                                                        if ((char *)puVar24[1] != (char *)0x0) {
                                                          pcVar30 = (char *)puVar24[1];
                                                        }
                                                        pcVar26 = pcVar30;
                                                        do {
                                                          cVar4 = *pcVar26;
                                                          pcVar26 = pcVar26 + 1;
                                                        } while (cVar4 != '\0');
                                                        iVar7 = (int)pcVar26 - (int)(pcVar30 + 1);
                                                      }
                                                      else {
                                                        pcVar30 = "bestiaryOverlay";
                                                        pbVar19 = &DAT_00c71640;
                                                        if (pbVar22 != (byte *)0x0) {
                                                          pbVar19 = pbVar22;
                                                        }
                                                        do {
                                                          bStack_10221 = *pbVar19;
                                                          bVar28 = bStack_10221 < (byte)*pcVar30;
                                                          pbVar22 = (byte *)*puVar24;
                                                          if (bStack_10221 != *pcVar30) {
LAB_00696a6a:
                                                            uVar5 = -(uint)bVar28 | 1;
                                                            goto LAB_00696a6f;
                                                          }
                                                          if (bStack_10221 == 0) break;
                                                          bStack_10221 = pbVar19[1];
                                                          bVar28 = bStack_10221 < (byte)pcVar30[1];
                                                          pbVar22 = (byte *)*puVar24;
                                                          if (bStack_10221 != pcVar30[1])
                                                          goto LAB_00696a6a;
                                                          pcVar30 = pcVar30 + 2;
                                                          pbVar19 = pbVar19 + 2;
                                                        } while (bStack_10221 != 0);
                                                        uVar5 = 0;
LAB_00696a6f:
                                                        if (uVar5 != 0) {
                                                          pcVar30 = "gibAmount";
                                                          pbVar19 = &DAT_00c71640;
                                                          if (pbVar22 != (byte *)0x0) {
                                                            pbVar19 = pbVar22;
                                                          }
                                                          do {
                                                            bStack_10221 = *pbVar19;
                                                            bVar28 = bStack_10221 < (byte)*pcVar30;
                                                            pbVar22 = (byte *)*puVar24;
                                                            if (bStack_10221 != *pcVar30) {
LAB_00696aea:
                                                              uVar5 = -(uint)bVar28 | 1;
                                                              goto LAB_00696aef;
                                                            }
                                                            if (bStack_10221 == 0) break;
                                                            bStack_10221 = pbVar19[1];
                                                            bVar28 = bStack_10221 < (byte)pcVar30[1]
                                                            ;
                                                            pbVar22 = (byte *)*puVar24;
                                                            if (bStack_10221 != pcVar30[1])
                                                            goto LAB_00696aea;
                                                            pcVar30 = pcVar30 + 2;
                                                            pbVar19 = pbVar19 + 2;
                                                          } while (bStack_10221 != 0);
                                                          uVar5 = 0;
LAB_00696aef:
                                                          if (uVar5 == 0) {
                                                            pbVar19 = &DAT_00c71640;
                                                            if ((byte *)puVar24[1] != (byte *)0x0) {
                                                              pbVar19 = (byte *)puVar24[1];
                                                            }
                                                            iStack_101c4 = (*pcVar1)(pbVar19);
                                                            uVar2 = (undefined1)local_14;
                                                          }
                                                          else {
                                                            pbVar19 = &DAT_00c71640;
                                                            if (pbVar22 != (byte *)0x0) {
                                                              pbVar19 = pbVar22;
                                                            }
                                                            pcVar30 = "gibFlags";
                                                            do {
                                                              bVar3 = *pbVar19;
                                                              bVar28 = bVar3 < (byte)*pcVar30;
                                                              if (bVar3 != *pcVar30) {
LAB_00696b40:
                                                                uVar5 = -(uint)bVar28 | 1;
                                                                goto LAB_00696b45;
                                                              }
                                                              if (bVar3 == 0) break;
                                                              bVar3 = pbVar19[1];
                                                              bVar28 = bVar3 < (byte)pcVar30[1];
                                                              if (bVar3 != pcVar30[1])
                                                              goto LAB_00696b40;
                                                              pbVar19 = pbVar19 + 2;
                                                              pcVar30 = pcVar30 + 2;
                                                            } while (bVar3 != 0);
                                                            uVar5 = 0;
LAB_00696b45:
                                                            if (uVar5 == 0) {
                                                              if ((*(int *)(*(int *)
                                                  ThreadLocalStoragePointer + 0xc) < DAT_00c80a8c)
                                                  && (FUN_00aef29d(&DAT_00c80a8c),
                                                     DAT_00c80a8c == -1)) {
                                                    local_14._0_1_ = 8;
                                                    FUN_0069d650();
                                                    _atexit(FUN_00b156e0);
                                                    local_14._0_1_ = 3;
                                                    FUN_00aef253(&DAT_00c80a8c);
                                                  }
                                                  if (DAT_00c80a94 == 0) {
                                                    FUN_0040c340("blood");
                                                    local_14._0_1_ = 9;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 0;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66d98);
                                                    local_14._0_1_ = 10;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 1;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66da0);
                                                    local_14._0_1_ = 0xb;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 2;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66da4);
                                                    local_14._0_1_ = 0xc;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 3;
                                                    FUN_0040d040();
                                                    FUN_0040c340("large");
                                                    local_14._0_1_ = 0xd;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 4;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66afc);
                                                    local_14._0_1_ = 0xe;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 5;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66d74);
                                                    local_14._0_1_ = 0xf;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 6;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66d7c);
                                                    local_14._0_1_ = 0x10;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 7;
                                                    FUN_0040d040();
                                                    FUN_0040c340("rock_small");
                                                    local_14._0_1_ = 0x11;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 8;
                                                    FUN_0040d040();
                                                    FUN_0040c340("sound_baby");
                                                    local_14._0_1_ = 0x12;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 9;
                                                    FUN_0040d040();
                                                    FUN_0040c340("sound_bone");
                                                    local_14._0_1_ = 0x13;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 10;
                                                    FUN_0040d040();
                                                    FUN_0040c340("chain");
                                                    local_14._0_1_ = 0x14;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 0xb;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66dfc);
                                                    local_14._0_1_ = 0x15;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 0xc;
                                                    FUN_0040d040();
                                                    FUN_0040c340(&DAT_00b66da8);
                                                    local_14._0_1_ = 0x16;
                                                    puVar12 = (undefined4 *)FUN_0069d630(&local_3c);
                                                    local_14._0_1_ = 3;
                                                    *puVar12 = 0xd;
                                                    FUN_0040d040();
                                                  }
                                                  puVar20 = &DAT_00c71640;
                                                  if ((undefined1 *)puVar24[1] != (undefined1 *)0x0)
                                                  {
                                                    puVar20 = (undefined1 *)puVar24[1];
                                                  }
                                                  FUN_0040c340(puVar20);
                                                  local_14._0_1_ = 0x17;
                                                  FUN_0067f580(0x20);
                                                  local_14 = CONCAT31(local_14._1_3_,0x19);
                                                  FUN_0040d040();
                                                  pppppppbStack_10230 = (byte *******)0x0;
                                                  iVar7 = FUN_00414410();
                                                  if (iVar7 != 0) {
                                                    iVar7 = 0;
                                                    do {
                                                      puVar24 = (undefined4 *)(iStack_1028c + iVar7)
                                                      ;
                                                      puVar12 = (undefined4 *)
                                                                FUN_0069d690(&uStack_10250,puVar24);
                                                      pbStack_10240 = (byte *)*puVar12;
                                                      uVar16 = extraout_ECX;
                                                      if (pbStack_10240 == DAT_00c80a90) {
                                                        if (0xf < (uint)puVar24[5]) {
                                                          puVar24 = (undefined4 *)*puVar24;
                                                        }
                                                        FUN_00a112c0(0x10,
                                                  "invalid gibflag entry: %s\n",puVar24);
                                                  uVar16 = extraout_ECX_00;
                                                  }
                                                  FUN_0069d9d0(*(undefined4 *)(pbStack_10240 + 0x28)
                                                               ,uVar16);
                                                  pppppppbVar25 =
                                                       (byte *******)((int)pppppppbStack_10230 + 1);
                                                  iVar7 = iVar7 + 0x18;
                                                  pppppppbStack_10230 = pppppppbVar25;
                                                  pppppppbVar31 = (byte *******)FUN_00414410();
                                                  puVar24 = puStack_1022c;
                                                  } while (pppppppbVar25 < pppppppbVar31);
                                                  }
                                                  local_14._0_1_ = 3;
                                                  FUN_004147f0();
                                                  uVar2 = (undefined1)local_14;
                                                  }
                                                  }
                                                  goto LAB_006955d1;
                                                  }
                                                  pcVar30 = &DAT_00c71640;
                                                  if ((char *)puVar24[1] != (char *)0x0) {
                                                    pcVar30 = (char *)puVar24[1];
                                                  }
                                                  pcVar26 = pcVar30;
                                                  do {
                                                    cVar4 = *pcVar26;
                                                    pcVar26 = pcVar26 + 1;
                                                  } while (cVar4 != '\0');
                                                  iVar7 = (int)pcVar26 - (int)(pcVar30 + 1);
                                                  }
LAB_006955c6:
                                                  FUN_0040ccd0(pcVar30,iVar7);
                                                  puVar24 = puStack_1022c;
                                                  uVar2 = (undefined1)local_14;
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
LAB_006955d1:
        local_14._0_1_ = uVar2;
        iVar7 = iStack_10238;
        if (puVar24[4] == 0) break;
        pcVar1 = atoi_exref;
      }
      pcVar30 = "gibs";
      do {
        pcVar26 = pcVar30;
        pcVar30 = pcVar26 + 1;
      } while (*pcVar30 != '\0');
      pppppppbStack_10230 = (byte *******)(pcVar26 + -0xb66dcb);
      puVar24 = *(undefined4 **)(iVar7 + 0x18);
      for (; puVar24 != (undefined4 *)0x0; puVar24 = (undefined4 *)puVar24[0xb]) {
        pcVar30 = (char *)*puVar24;
        if (pcVar30 == (char *)0x0) {
          ppppppbVar27 = (byte ******)0x0;
          pcVar30 = &DAT_00c71640;
        }
        else {
          ppppppbVar27 = (byte ******)puVar24[2];
        }
        if ((byte *******)ppppppbVar27 == pppppppbStack_10230) {
          pcVar26 = pcVar30 + (int)ppppppbVar27;
          if (pcVar26 <= pcVar30) {
LAB_00696f40:
            puVar24 = (undefined4 *)puVar24[8];
            uVar5 = uStack_101c0;
            goto joined_r0x00696f45;
          }
          iVar7 = (int)&DAT_00b66dcc - (int)pcVar30;
          while (*pcVar30 == pcVar30[iVar7]) {
            pcVar30 = pcVar30 + 1;
            if (pcVar26 <= pcVar30) goto LAB_00696f40;
          }
        }
        iVar7 = iStack_10238;
      }
LAB_0069789c:
      pcVar30 = "bestiary";
      do {
        pcVar26 = pcVar30;
        pcVar30 = pcVar26 + 1;
      } while (*pcVar30 != '\0');
      puVar24 = *(undefined4 **)(iVar7 + 0x18);
      for (; puVar24 != (undefined4 *)0x0; puVar24 = (undefined4 *)puVar24[0xb]) {
        pcVar30 = (char *)*puVar24;
        if (pcVar30 == (char *)0x0) {
          pcVar15 = (char *)0x0;
          pcVar30 = &DAT_00c71640;
        }
        else {
          pcVar15 = (char *)puVar24[2];
        }
        if (pcVar15 == pcVar26 + -0xb66d4b) {
          pcVar15 = pcVar15 + (int)pcVar30;
          if (pcVar15 <= pcVar30) {
LAB_006978f0:
            pppppppbVar31 = (byte *******)puVar24[8];
            uStack_10138 = 1;
            goto joined_r0x00697902;
          }
          iVar7 = (int)"bestiary" - (int)pcVar30;
          while (*pcVar30 == pcVar30[iVar7]) {
            pcVar30 = pcVar30 + 1;
            if (pcVar15 <= pcVar30) goto LAB_006978f0;
          }
        }
        iVar7 = iStack_10238;
      }
      goto LAB_00697958;
    }
LAB_0069899e:
    local_14._0_1_ = 0;
    if (0xf < local_4c) {
      uVar5 = local_4c + 1;
      pppppppuVar10 = local_60[0];
      if (0xfff < uVar5) {
        pppppppuVar10 = (undefined4 *******)local_60[0][-1];
        uVar5 = local_4c + 0x24;
        if (0x1f < (uint)((int)local_60[0] + (-4 - (int)pppppppuVar10))) {
LAB_006989c8:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar10,uVar5);
    }
    local_14 = 0x22;
    FUN_00414730();
    local_14 = 0xffffffff;
    FUN_0069de80(piVar6[0x11],piVar6[0x12],uStack_10250);
    FUN_0069de80(piVar6[0xe],piVar6[0xf],uStack_10250);
    local_14 = 0x23;
    FUN_00a648b0(0,0);
    uVar16 = 1;
  }
  ExceptionList = local_1c;
  return uVar16;
joined_r0x00696f45:
  iVar7 = iStack_10238;
  if (puVar24 == (undefined4 *)0x0) goto LAB_0069789c;
  pcVar30 = "amount";
  pbVar19 = &DAT_00c71640;
  if ((byte *)*puVar24 != (byte *)0x0) {
    pbVar19 = (byte *)*puVar24;
  }
  do {
    bStack_10221 = *pbVar19;
    bVar28 = bStack_10221 < (byte)*pcVar30;
    pbVar22 = (byte *)*puVar24;
    if (bStack_10221 != *pcVar30) {
LAB_00696fb2:
      uVar13 = -(uint)bVar28 | 1;
      goto LAB_00696fb7;
    }
    if (bStack_10221 == 0) break;
    bStack_10221 = pbVar19[1];
    bVar28 = bStack_10221 < (byte)pcVar30[1];
    pbVar22 = (byte *)*puVar24;
    if (bStack_10221 != pcVar30[1]) goto LAB_00696fb2;
    pbVar19 = pbVar19 + 2;
    pcVar30 = pcVar30 + 2;
  } while (bStack_10221 != 0);
  uVar13 = 0;
LAB_00696fb7:
  if (uVar13 == 0) {
    pcVar30 = &DAT_00c71640;
    if ((char *)puVar24[1] != (char *)0x0) {
      pcVar30 = (char *)puVar24[1];
    }
    iStack_101c4 = atoi(pcVar30);
  }
  else {
    pcVar30 = "blood";
    pbVar19 = &DAT_00c71640;
    if (pbVar22 != (byte *)0x0) {
      pbVar19 = pbVar22;
    }
    do {
      bStack_10221 = *pbVar19;
      bVar28 = bStack_10221 < (byte)*pcVar30;
      pbVar22 = (byte *)*puVar24;
      if (bStack_10221 != *pcVar30) {
LAB_0069702a:
        uVar13 = -(uint)bVar28 | 1;
        goto LAB_0069702f;
      }
      if (bStack_10221 == 0) break;
      bStack_10221 = pbVar19[1];
      bVar28 = bStack_10221 < (byte)pcVar30[1];
      pbVar22 = (byte *)*puVar24;
      if (bStack_10221 != pcVar30[1]) goto LAB_0069702a;
      pbVar19 = pbVar19 + 2;
      pcVar30 = pcVar30 + 2;
    } while (bStack_10221 != 0);
    uVar13 = 0;
LAB_0069702f:
    if (uVar13 == 0) {
      pbVar19 = &DAT_00c71640;
      if ((byte *)puVar24[1] != (byte *)0x0) {
        pbVar19 = (byte *)puVar24[1];
      }
      pbVar22 = &DAT_00b63104;
      do {
        bVar3 = *pbVar19;
        bVar28 = bVar3 < *pbVar22;
        if (bVar3 != *pbVar22) {
LAB_00697065:
          uVar13 = -(uint)bVar28 | 1;
          goto LAB_0069706a;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar19[1];
        bVar28 = bVar3 < pbVar22[1];
        if (bVar3 != pbVar22[1]) goto LAB_00697065;
        pbVar19 = pbVar19 + 2;
        pbVar22 = pbVar22 + 2;
      } while (bVar3 != 0);
      uVar13 = 0;
LAB_0069706a:
      if (uVar13 == 0) {
        uVar5 = uVar5 | 1;
        uStack_101c0 = uVar5;
      }
    }
    else {
      pbVar21 = &DAT_00b66d98;
      pbVar19 = &DAT_00c71640;
      if (pbVar22 != (byte *)0x0) {
        pbVar19 = pbVar22;
      }
      do {
        bStack_10221 = *pbVar19;
        bVar28 = bStack_10221 < *pbVar21;
        pbVar22 = (byte *)*puVar24;
        if (bStack_10221 != *pbVar21) {
LAB_006970ca:
          uVar13 = -(uint)bVar28 | 1;
          goto LAB_006970cf;
        }
        if (bStack_10221 == 0) break;
        bStack_10221 = pbVar19[1];
        bVar28 = bStack_10221 < pbVar21[1];
        pbVar22 = (byte *)*puVar24;
        if (bStack_10221 != pbVar21[1]) goto LAB_006970ca;
        pbVar19 = pbVar19 + 2;
        pbVar21 = pbVar21 + 2;
      } while (bStack_10221 != 0);
      uVar13 = 0;
LAB_006970cf:
      if (uVar13 == 0) {
        pbVar19 = &DAT_00c71640;
        if ((byte *)puVar24[1] != (byte *)0x0) {
          pbVar19 = (byte *)puVar24[1];
        }
        pbVar22 = &DAT_00b63104;
        do {
          bVar3 = *pbVar19;
          bVar28 = bVar3 < *pbVar22;
          if (bVar3 != *pbVar22) {
LAB_00697105:
            uVar13 = -(uint)bVar28 | 1;
            goto LAB_0069710a;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar19[1];
          bVar28 = bVar3 < pbVar22[1];
          if (bVar3 != pbVar22[1]) goto LAB_00697105;
          pbVar19 = pbVar19 + 2;
          pbVar22 = pbVar22 + 2;
        } while (bVar3 != 0);
        uVar13 = 0;
LAB_0069710a:
        if (uVar13 == 0) {
          uVar5 = uVar5 | 2;
          uStack_101c0 = uVar5;
        }
      }
      else {
        pbVar21 = &DAT_00b66da0;
        pbVar19 = &DAT_00c71640;
        if (pbVar22 != (byte *)0x0) {
          pbVar19 = pbVar22;
        }
        do {
          bStack_10221 = *pbVar19;
          bVar28 = bStack_10221 < *pbVar21;
          pbVar22 = (byte *)*puVar24;
          if (bStack_10221 != *pbVar21) {
LAB_0069716a:
            uVar13 = -(uint)bVar28 | 1;
            goto LAB_0069716f;
          }
          if (bStack_10221 == 0) break;
          bStack_10221 = pbVar19[1];
          bVar28 = bStack_10221 < pbVar21[1];
          pbVar22 = (byte *)*puVar24;
          if (bStack_10221 != pbVar21[1]) goto LAB_0069716a;
          pbVar19 = pbVar19 + 2;
          pbVar21 = pbVar21 + 2;
        } while (bStack_10221 != 0);
        uVar13 = 0;
LAB_0069716f:
        if (uVar13 == 0) {
          pbVar19 = &DAT_00c71640;
          if ((byte *)puVar24[1] != (byte *)0x0) {
            pbVar19 = (byte *)puVar24[1];
          }
          pbVar22 = &DAT_00b63104;
          do {
            bVar3 = *pbVar19;
            bVar28 = bVar3 < *pbVar22;
            if (bVar3 != *pbVar22) {
LAB_006971a5:
              uVar13 = -(uint)bVar28 | 1;
              goto LAB_006971aa;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar19[1];
            bVar28 = bVar3 < pbVar22[1];
            if (bVar3 != pbVar22[1]) goto LAB_006971a5;
            pbVar19 = pbVar19 + 2;
            pbVar22 = pbVar22 + 2;
          } while (bVar3 != 0);
          uVar13 = 0;
LAB_006971aa:
          if (uVar13 == 0) {
            uVar5 = uVar5 | 4;
            uStack_101c0 = uVar5;
          }
        }
        else {
          pbVar21 = &DAT_00b66da4;
          pbVar19 = &DAT_00c71640;
          if (pbVar22 != (byte *)0x0) {
            pbVar19 = pbVar22;
          }
          do {
            bStack_10221 = *pbVar19;
            bVar28 = bStack_10221 < *pbVar21;
            pbVar22 = (byte *)*puVar24;
            if (bStack_10221 != *pbVar21) {
LAB_0069720a:
              uVar13 = -(uint)bVar28 | 1;
              goto LAB_0069720f;
            }
            if (bStack_10221 == 0) break;
            bStack_10221 = pbVar19[1];
            bVar28 = bStack_10221 < pbVar21[1];
            pbVar22 = (byte *)*puVar24;
            if (bStack_10221 != pbVar21[1]) goto LAB_0069720a;
            pbVar19 = pbVar19 + 2;
            pbVar21 = pbVar21 + 2;
          } while (bStack_10221 != 0);
          uVar13 = 0;
LAB_0069720f:
          if (uVar13 == 0) {
            pbVar19 = &DAT_00c71640;
            if ((byte *)puVar24[1] != (byte *)0x0) {
              pbVar19 = (byte *)puVar24[1];
            }
            pbVar22 = &DAT_00b63104;
            do {
              bVar3 = *pbVar19;
              bVar28 = bVar3 < *pbVar22;
              if (bVar3 != *pbVar22) {
LAB_00697245:
                uVar13 = -(uint)bVar28 | 1;
                goto LAB_0069724a;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar19[1];
              bVar28 = bVar3 < pbVar22[1];
              if (bVar3 != pbVar22[1]) goto LAB_00697245;
              pbVar19 = pbVar19 + 2;
              pbVar22 = pbVar22 + 2;
            } while (bVar3 != 0);
            uVar13 = 0;
LAB_0069724a:
            if (uVar13 == 0) {
              uVar5 = uVar5 | 8;
              uStack_101c0 = uVar5;
            }
          }
          else {
            pcVar30 = "large";
            pbVar19 = &DAT_00c71640;
            if (pbVar22 != (byte *)0x0) {
              pbVar19 = pbVar22;
            }
            do {
              bStack_10221 = *pbVar19;
              bVar28 = bStack_10221 < (byte)*pcVar30;
              pbVar22 = (byte *)*puVar24;
              if (bStack_10221 != *pcVar30) {
LAB_006972aa:
                uVar13 = -(uint)bVar28 | 1;
                goto LAB_006972af;
              }
              if (bStack_10221 == 0) break;
              bStack_10221 = pbVar19[1];
              bVar28 = bStack_10221 < (byte)pcVar30[1];
              pbVar22 = (byte *)*puVar24;
              if (bStack_10221 != pcVar30[1]) goto LAB_006972aa;
              pbVar19 = pbVar19 + 2;
              pcVar30 = pcVar30 + 2;
            } while (bStack_10221 != 0);
            uVar13 = 0;
LAB_006972af:
            if (uVar13 == 0) {
              pbVar19 = &DAT_00c71640;
              if ((byte *)puVar24[1] != (byte *)0x0) {
                pbVar19 = (byte *)puVar24[1];
              }
              pbVar22 = &DAT_00b63104;
              do {
                bVar3 = *pbVar19;
                bVar28 = bVar3 < *pbVar22;
                if (bVar3 != *pbVar22) {
LAB_006972e5:
                  uVar13 = -(uint)bVar28 | 1;
                  goto LAB_006972ea;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar19[1];
                bVar28 = bVar3 < pbVar22[1];
                if (bVar3 != pbVar22[1]) goto LAB_006972e5;
                pbVar19 = pbVar19 + 2;
                pbVar22 = pbVar22 + 2;
              } while (bVar3 != 0);
              uVar13 = 0;
LAB_006972ea:
              if (uVar13 == 0) {
                uVar5 = uVar5 | 0x10;
                uStack_101c0 = uVar5;
              }
            }
            else {
              pbVar21 = &DAT_00b66afc;
              pbVar19 = &DAT_00c71640;
              if (pbVar22 != (byte *)0x0) {
                pbVar19 = pbVar22;
              }
              do {
                bStack_10221 = *pbVar19;
                bVar28 = bStack_10221 < *pbVar21;
                pbVar22 = (byte *)*puVar24;
                if (bStack_10221 != *pbVar21) {
LAB_0069734a:
                  uVar13 = -(uint)bVar28 | 1;
                  goto LAB_0069734f;
                }
                if (bStack_10221 == 0) break;
                bStack_10221 = pbVar19[1];
                bVar28 = bStack_10221 < pbVar21[1];
                pbVar22 = (byte *)*puVar24;
                if (bStack_10221 != pbVar21[1]) goto LAB_0069734a;
                pbVar19 = pbVar19 + 2;
                pbVar21 = pbVar21 + 2;
              } while (bStack_10221 != 0);
              uVar13 = 0;
LAB_0069734f:
              if (uVar13 == 0) {
                pbVar19 = &DAT_00c71640;
                if ((byte *)puVar24[1] != (byte *)0x0) {
                  pbVar19 = (byte *)puVar24[1];
                }
                pbVar22 = &DAT_00b63104;
                do {
                  bVar3 = *pbVar19;
                  bVar28 = bVar3 < *pbVar22;
                  if (bVar3 != *pbVar22) {
LAB_00697385:
                    uVar13 = -(uint)bVar28 | 1;
                    goto LAB_0069738a;
                  }
                  if (bVar3 == 0) break;
                  bVar3 = pbVar19[1];
                  bVar28 = bVar3 < pbVar22[1];
                  if (bVar3 != pbVar22[1]) goto LAB_00697385;
                  pbVar19 = pbVar19 + 2;
                  pbVar22 = pbVar22 + 2;
                } while (bVar3 != 0);
                uVar13 = 0;
LAB_0069738a:
                if (uVar13 == 0) {
                  uVar5 = uVar5 | 0x20;
                  uStack_101c0 = uVar5;
                }
              }
              else {
                pbVar21 = &DAT_00b66d74;
                pbVar19 = &DAT_00c71640;
                if (pbVar22 != (byte *)0x0) {
                  pbVar19 = pbVar22;
                }
                do {
                  bStack_10221 = *pbVar19;
                  bVar28 = bStack_10221 < *pbVar21;
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != *pbVar21) {
LAB_006973ea:
                    uVar13 = -(uint)bVar28 | 1;
                    goto LAB_006973ef;
                  }
                  if (bStack_10221 == 0) break;
                  bStack_10221 = pbVar19[1];
                  bVar28 = bStack_10221 < pbVar21[1];
                  pbVar22 = (byte *)*puVar24;
                  if (bStack_10221 != pbVar21[1]) goto LAB_006973ea;
                  pbVar19 = pbVar19 + 2;
                  pbVar21 = pbVar21 + 2;
                } while (bStack_10221 != 0);
                uVar13 = 0;
LAB_006973ef:
                if (uVar13 == 0) {
                  pbVar19 = &DAT_00c71640;
                  if ((byte *)puVar24[1] != (byte *)0x0) {
                    pbVar19 = (byte *)puVar24[1];
                  }
                  pbVar22 = &DAT_00b63104;
                  do {
                    bVar3 = *pbVar19;
                    bVar28 = bVar3 < *pbVar22;
                    if (bVar3 != *pbVar22) {
LAB_00697425:
                      uVar13 = -(uint)bVar28 | 1;
                      goto LAB_0069742a;
                    }
                    if (bVar3 == 0) break;
                    bVar3 = pbVar19[1];
                    bVar28 = bVar3 < pbVar22[1];
                    if (bVar3 != pbVar22[1]) goto LAB_00697425;
                    pbVar19 = pbVar19 + 2;
                    pbVar22 = pbVar22 + 2;
                  } while (bVar3 != 0);
                  uVar13 = 0;
LAB_0069742a:
                  if (uVar13 == 0) {
                    uVar5 = uVar5 | 0x40;
                    uStack_101c0 = uVar5;
                  }
                }
                else {
                  pbVar21 = &DAT_00b66d7c;
                  pbVar19 = &DAT_00c71640;
                  if (pbVar22 != (byte *)0x0) {
                    pbVar19 = pbVar22;
                  }
                  do {
                    bStack_10221 = *pbVar19;
                    bVar28 = bStack_10221 < *pbVar21;
                    pbVar22 = (byte *)*puVar24;
                    if (bStack_10221 != *pbVar21) {
LAB_0069748a:
                      uVar13 = -(uint)bVar28 | 1;
                      goto LAB_0069748f;
                    }
                    if (bStack_10221 == 0) break;
                    bStack_10221 = pbVar19[1];
                    bVar28 = bStack_10221 < pbVar21[1];
                    pbVar22 = (byte *)*puVar24;
                    if (bStack_10221 != pbVar21[1]) goto LAB_0069748a;
                    pbVar19 = pbVar19 + 2;
                    pbVar21 = pbVar21 + 2;
                  } while (bStack_10221 != 0);
                  uVar13 = 0;
LAB_0069748f:
                  if (uVar13 == 0) {
                    pbVar19 = &DAT_00c71640;
                    if ((byte *)puVar24[1] != (byte *)0x0) {
                      pbVar19 = (byte *)puVar24[1];
                    }
                    pbVar22 = &DAT_00b63104;
                    do {
                      bVar3 = *pbVar19;
                      bVar28 = bVar3 < *pbVar22;
                      if (bVar3 != *pbVar22) {
LAB_006974c5:
                        uVar13 = -(uint)bVar28 | 1;
                        goto LAB_006974ca;
                      }
                      if (bVar3 == 0) break;
                      bVar3 = pbVar19[1];
                      bVar28 = bVar3 < pbVar22[1];
                      if (bVar3 != pbVar22[1]) goto LAB_006974c5;
                      pbVar19 = pbVar19 + 2;
                      pbVar22 = pbVar22 + 2;
                    } while (bVar3 != 0);
                    uVar13 = 0;
LAB_006974ca:
                    if (uVar13 == 0) {
                      uVar5 = uVar5 | 0x80;
                      uStack_101c0 = uVar5;
                    }
                  }
                  else {
                    pcVar30 = "rock_small";
                    pbVar19 = &DAT_00c71640;
                    if (pbVar22 != (byte *)0x0) {
                      pbVar19 = pbVar22;
                    }
                    do {
                      bStack_10221 = *pbVar19;
                      bVar28 = bStack_10221 < (byte)*pcVar30;
                      pbVar22 = (byte *)*puVar24;
                      if (bStack_10221 != *pcVar30) {
LAB_0069752a:
                        uVar13 = -(uint)bVar28 | 1;
                        goto LAB_0069752f;
                      }
                      if (bStack_10221 == 0) break;
                      bStack_10221 = pbVar19[1];
                      bVar28 = bStack_10221 < (byte)pcVar30[1];
                      pbVar22 = (byte *)*puVar24;
                      if (bStack_10221 != pcVar30[1]) goto LAB_0069752a;
                      pbVar19 = pbVar19 + 2;
                      pcVar30 = pcVar30 + 2;
                    } while (bStack_10221 != 0);
                    uVar13 = 0;
LAB_0069752f:
                    if (uVar13 == 0) {
                      pbVar19 = &DAT_00c71640;
                      if ((byte *)puVar24[1] != (byte *)0x0) {
                        pbVar19 = (byte *)puVar24[1];
                      }
                      pbVar22 = &DAT_00b63104;
                      do {
                        bVar3 = *pbVar19;
                        bVar28 = bVar3 < *pbVar22;
                        if (bVar3 != *pbVar22) {
LAB_00697565:
                          uVar13 = -(uint)bVar28 | 1;
                          goto LAB_0069756a;
                        }
                        if (bVar3 == 0) break;
                        bVar3 = pbVar19[1];
                        bVar28 = bVar3 < pbVar22[1];
                        if (bVar3 != pbVar22[1]) goto LAB_00697565;
                        pbVar19 = pbVar19 + 2;
                        pbVar22 = pbVar22 + 2;
                      } while (bVar3 != 0);
                      uVar13 = 0;
LAB_0069756a:
                      if (uVar13 == 0) {
                        uVar5 = uVar5 | 0x100;
                        uStack_101c0 = uVar5;
                      }
                    }
                    else {
                      pcVar30 = "sound_baby";
                      pbVar19 = &DAT_00c71640;
                      if (pbVar22 != (byte *)0x0) {
                        pbVar19 = pbVar22;
                      }
                      do {
                        bStack_10221 = *pbVar19;
                        bVar28 = bStack_10221 < (byte)*pcVar30;
                        pbVar22 = (byte *)*puVar24;
                        if (bStack_10221 != *pcVar30) {
LAB_006975ca:
                          uVar13 = -(uint)bVar28 | 1;
                          goto LAB_006975cf;
                        }
                        if (bStack_10221 == 0) break;
                        bStack_10221 = pbVar19[1];
                        bVar28 = bStack_10221 < (byte)pcVar30[1];
                        pbVar22 = (byte *)*puVar24;
                        if (bStack_10221 != pcVar30[1]) goto LAB_006975ca;
                        pbVar19 = pbVar19 + 2;
                        pcVar30 = pcVar30 + 2;
                      } while (bStack_10221 != 0);
                      uVar13 = 0;
LAB_006975cf:
                      if (uVar13 == 0) {
                        pbVar19 = &DAT_00c71640;
                        if ((byte *)puVar24[1] != (byte *)0x0) {
                          pbVar19 = (byte *)puVar24[1];
                        }
                        pbVar22 = &DAT_00b63104;
                        do {
                          bVar3 = *pbVar19;
                          bVar28 = bVar3 < *pbVar22;
                          if (bVar3 != *pbVar22) {
LAB_00697605:
                            uVar13 = -(uint)bVar28 | 1;
                            goto LAB_0069760a;
                          }
                          if (bVar3 == 0) break;
                          bVar3 = pbVar19[1];
                          bVar28 = bVar3 < pbVar22[1];
                          if (bVar3 != pbVar22[1]) goto LAB_00697605;
                          pbVar19 = pbVar19 + 2;
                          pbVar22 = pbVar22 + 2;
                        } while (bVar3 != 0);
                        uVar13 = 0;
LAB_0069760a:
                        if (uVar13 == 0) {
                          uVar5 = uVar5 | 0x200;
                          uStack_101c0 = uVar5;
                        }
                      }
                      else {
                        pcVar30 = "sound_bone";
                        pbVar19 = &DAT_00c71640;
                        if (pbVar22 != (byte *)0x0) {
                          pbVar19 = pbVar22;
                        }
                        do {
                          bStack_10221 = *pbVar19;
                          bVar28 = bStack_10221 < (byte)*pcVar30;
                          pbVar22 = (byte *)*puVar24;
                          if (bStack_10221 != *pcVar30) {
LAB_0069766a:
                            uVar13 = -(uint)bVar28 | 1;
                            goto LAB_0069766f;
                          }
                          if (bStack_10221 == 0) break;
                          bStack_10221 = pbVar19[1];
                          bVar28 = bStack_10221 < (byte)pcVar30[1];
                          pbVar22 = (byte *)*puVar24;
                          if (bStack_10221 != pcVar30[1]) goto LAB_0069766a;
                          pbVar19 = pbVar19 + 2;
                          pcVar30 = pcVar30 + 2;
                        } while (bStack_10221 != 0);
                        uVar13 = 0;
LAB_0069766f:
                        if (uVar13 == 0) {
                          pbVar19 = &DAT_00c71640;
                          if ((byte *)puVar24[1] != (byte *)0x0) {
                            pbVar19 = (byte *)puVar24[1];
                          }
                          pbVar22 = &DAT_00b63104;
                          do {
                            bVar3 = *pbVar19;
                            bVar28 = bVar3 < *pbVar22;
                            if (bVar3 != *pbVar22) {
LAB_006976a5:
                              uVar13 = -(uint)bVar28 | 1;
                              goto LAB_006976aa;
                            }
                            if (bVar3 == 0) break;
                            bVar3 = pbVar19[1];
                            bVar28 = bVar3 < pbVar22[1];
                            if (bVar3 != pbVar22[1]) goto LAB_006976a5;
                            pbVar19 = pbVar19 + 2;
                            pbVar22 = pbVar22 + 2;
                          } while (bVar3 != 0);
                          uVar13 = 0;
LAB_006976aa:
                          if (uVar13 == 0) {
                            uVar5 = uVar5 | 0x400;
                            uStack_101c0 = uVar5;
                          }
                        }
                        else {
                          pcVar30 = "chain";
                          pbVar19 = &DAT_00c71640;
                          if (pbVar22 != (byte *)0x0) {
                            pbVar19 = pbVar22;
                          }
                          do {
                            bStack_10221 = *pbVar19;
                            bVar28 = bStack_10221 < (byte)*pcVar30;
                            pbVar22 = (byte *)*puVar24;
                            if (bStack_10221 != *pcVar30) {
LAB_0069770a:
                              uVar13 = -(uint)bVar28 | 1;
                              goto LAB_0069770f;
                            }
                            if (bStack_10221 == 0) break;
                            bStack_10221 = pbVar19[1];
                            bVar28 = bStack_10221 < (byte)pcVar30[1];
                            pbVar22 = (byte *)*puVar24;
                            if (bStack_10221 != pcVar30[1]) goto LAB_0069770a;
                            pbVar19 = pbVar19 + 2;
                            pcVar30 = pcVar30 + 2;
                          } while (bStack_10221 != 0);
                          uVar13 = 0;
LAB_0069770f:
                          if (uVar13 == 0) {
                            pbVar19 = &DAT_00c71640;
                            if ((byte *)puVar24[1] != (byte *)0x0) {
                              pbVar19 = (byte *)puVar24[1];
                            }
                            pbVar22 = &DAT_00b63104;
                            do {
                              bVar3 = *pbVar19;
                              bVar28 = bVar3 < *pbVar22;
                              if (bVar3 != *pbVar22) {
LAB_00697745:
                                uVar13 = -(uint)bVar28 | 1;
                                goto LAB_0069774a;
                              }
                              if (bVar3 == 0) break;
                              bVar3 = pbVar19[1];
                              bVar28 = bVar3 < pbVar22[1];
                              if (bVar3 != pbVar22[1]) goto LAB_00697745;
                              pbVar19 = pbVar19 + 2;
                              pbVar22 = pbVar22 + 2;
                            } while (bVar3 != 0);
                            uVar13 = 0;
LAB_0069774a:
                            if (uVar13 == 0) {
                              uVar5 = uVar5 | 0x800;
                              uStack_101c0 = uVar5;
                            }
                          }
                          else {
                            pbVar21 = &DAT_00b66dfc;
                            pbVar19 = &DAT_00c71640;
                            if (pbVar22 != (byte *)0x0) {
                              pbVar19 = pbVar22;
                            }
                            do {
                              bStack_10221 = *pbVar19;
                              bVar28 = bStack_10221 < *pbVar21;
                              pbVar22 = (byte *)*puVar24;
                              if (bStack_10221 != *pbVar21) {
LAB_006977aa:
                                uVar13 = -(uint)bVar28 | 1;
                                goto LAB_006977af;
                              }
                              if (bStack_10221 == 0) break;
                              bStack_10221 = pbVar19[1];
                              bVar28 = bStack_10221 < pbVar21[1];
                              pbVar22 = (byte *)*puVar24;
                              if (bStack_10221 != pbVar21[1]) goto LAB_006977aa;
                              pbVar19 = pbVar19 + 2;
                              pbVar21 = pbVar21 + 2;
                            } while (bStack_10221 != 0);
                            uVar13 = 0;
LAB_006977af:
                            if (uVar13 == 0) {
                              pbVar19 = &DAT_00c71640;
                              if ((byte *)puVar24[1] != (byte *)0x0) {
                                pbVar19 = (byte *)puVar24[1];
                              }
                              pbVar22 = &DAT_00b63104;
                              do {
                                bVar3 = *pbVar19;
                                bVar28 = bVar3 < *pbVar22;
                                if (bVar3 != *pbVar22) {
LAB_006977e5:
                                  uVar13 = -(uint)bVar28 | 1;
                                  goto LAB_006977ea;
                                }
                                if (bVar3 == 0) break;
                                bVar3 = pbVar19[1];
                                bVar28 = bVar3 < pbVar22[1];
                                if (bVar3 != pbVar22[1]) goto LAB_006977e5;
                                pbVar19 = pbVar19 + 2;
                                pbVar22 = pbVar22 + 2;
                              } while (bVar3 != 0);
                              uVar13 = 0;
LAB_006977ea:
                              if (uVar13 == 0) {
                                uVar5 = uVar5 | 0x1000;
                                uStack_101c0 = uVar5;
                              }
                            }
                            else {
                              pbVar19 = &DAT_00c71640;
                              if (pbVar22 != (byte *)0x0) {
                                pbVar19 = pbVar22;
                              }
                              pbVar22 = &DAT_00b66da8;
                              do {
                                bVar3 = *pbVar19;
                                bVar28 = bVar3 < *pbVar22;
                                if (bVar3 != *pbVar22) {
LAB_00697830:
                                  uVar13 = -(uint)bVar28 | 1;
                                  goto LAB_00697835;
                                }
                                if (bVar3 == 0) break;
                                bVar3 = pbVar19[1];
                                bVar28 = bVar3 < pbVar22[1];
                                if (bVar3 != pbVar22[1]) goto LAB_00697830;
                                pbVar19 = pbVar19 + 2;
                                pbVar22 = pbVar22 + 2;
                              } while (bVar3 != 0);
                              uVar13 = 0;
LAB_00697835:
                              if (uVar13 == 0) {
                                pbVar19 = &DAT_00c71640;
                                if ((byte *)puVar24[1] != (byte *)0x0) {
                                  pbVar19 = (byte *)puVar24[1];
                                }
                                pbVar22 = &DAT_00b63104;
                                do {
                                  bVar3 = *pbVar19;
                                  bVar28 = bVar3 < *pbVar22;
                                  if (bVar3 != *pbVar22) {
LAB_00697870:
                                    uVar13 = -(uint)bVar28 | 1;
                                    goto LAB_00697875;
                                  }
                                  if (bVar3 == 0) break;
                                  bVar3 = pbVar19[1];
                                  bVar28 = bVar3 < pbVar22[1];
                                  if (bVar3 != pbVar22[1]) goto LAB_00697870;
                                  pbVar19 = pbVar19 + 2;
                                  pbVar22 = pbVar22 + 2;
                                } while (bVar3 != 0);
                                uVar13 = 0;
LAB_00697875:
                                if (uVar13 == 0) {
                                  uVar5 = uVar5 | 0x2000;
                                  uStack_101c0 = uVar5;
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
  iVar7 = iStack_10238;
  if (puVar24[4] == 0) goto LAB_0069789c;
  puVar24 = (undefined4 *)puVar24[6];
  goto joined_r0x00696f45;
joined_r0x00697902:
  if (pppppppbVar31 == (byte *******)0x0) goto LAB_00697e7d;
  ppppppbVar27 = *pppppppbVar31;
  pcVar30 = "transform";
  ppppppbVar14 = (byte ******)&DAT_00c71640;
  if (ppppppbVar27 != (byte ******)0x0) {
    ppppppbVar14 = ppppppbVar27;
  }
  do {
    bVar3 = *(byte *)ppppppbVar14;
    bVar28 = bVar3 < (byte)*pcVar30;
    if (bVar3 != *pcVar30) {
LAB_00697994:
      uVar5 = -(uint)bVar28 | 1;
      goto LAB_00697999;
    }
    if (bVar3 == 0) break;
    bVar3 = *(byte *)((int)ppppppbVar14 + 1);
    bVar28 = bVar3 < (byte)pcVar30[1];
    if (bVar3 != pcVar30[1]) goto LAB_00697994;
    ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
    pcVar30 = pcVar30 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00697999:
  pppppppbStack_10230 = pppppppbVar31;
  if (uVar5 == 0) {
    pppppppbStack_2c = (byte *******)0x0;
    ppppppbVar27 = (byte ******)&DAT_00c71640;
    if (pppppppbVar31[1] != (byte ******)0x0) {
      ppppppbVar27 = pppppppbVar31[1];
    }
    fStack_28 = 2.10195e-44;
    local_3c = (byte *******)0x0;
    ppppppbVar14 = ppppppbVar27;
    do {
      cVar4 = *(char *)ppppppbVar14;
      ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 1);
    } while (cVar4 != '\0');
    FUN_0040ccd0(ppppppbVar27,(int)ppppppbVar14 - (int)((int)ppppppbVar27 + 1));
    local_14._0_1_ = 0x1b;
    uStack_10234 = uStack_10234 | 4;
    pcStack_10268 = (char *)0x0;
    iStack_10264 = 0;
    uStack_10260 = 0;
    uStack_10228 = uStack_10234;
    FUN_0067f420(&pcStack_10268);
    local_14._0_1_ = 0x1c;
    if (0xf < (uint)fStack_28) {
      uVar5 = (int)fStack_28 + 1;
      pppppppbVar25 = local_3c;
      if (0xfff < uVar5) {
        pppppppbVar25 = (byte *******)local_3c[-1];
        uVar5 = (int)fStack_28 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_3c + (-4 - (int)pppppppbVar25))) goto LAB_006989c8;
      }
      FUN_00aef15c(pppppppbVar25,uVar5);
    }
    pcVar30 = pcStack_10268;
    if ((iStack_10264 - (int)pcStack_10268) / 0x18 == 3) {
      pcVar26 = pcStack_10268;
      if (0xf < *(uint *)(pcStack_10268 + 0x14)) {
        pcVar26 = *(char **)pcStack_10268;
      }
      dVar29 = atof(pcVar26);
      fStack_10134 = (float)dVar29;
      pcVar26 = pcVar30 + 0x18;
      if (0xf < *(uint *)(pcVar30 + 0x2c)) {
        pcVar26 = *(char **)pcVar26;
      }
      dVar29 = atof(pcVar26);
      fStack_10130 = (float)dVar29;
      pcVar26 = pcVar30 + 0x30;
      if (0xf < *(uint *)(pcVar30 + 0x44)) {
        pcVar26 = *(char **)pcVar26;
      }
      dVar29 = atof(pcVar26);
      fStack_1012c = (float)dVar29;
    }
    uStack_10234 = uStack_10234 & 0xfffffffb;
    local_14._0_1_ = 3;
    FUN_004147f0();
  }
  else {
    pcVar30 = "parent";
    ppppppbVar14 = (byte ******)&DAT_00c71640;
    if (ppppppbVar27 != (byte ******)0x0) {
      ppppppbVar14 = ppppppbVar27;
    }
    do {
      bVar3 = *(byte *)ppppppbVar14;
      bVar28 = bVar3 < (byte)*pcVar30;
      if (bVar3 != *pcVar30) {
LAB_00697b24:
        uVar5 = -(uint)bVar28 | 1;
        goto LAB_00697b29;
      }
      if (bVar3 == 0) break;
      bVar3 = *(byte *)((int)ppppppbVar14 + 1);
      bVar28 = bVar3 < (byte)pcVar30[1];
      if (bVar3 != pcVar30[1]) goto LAB_00697b24;
      ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
      pcVar30 = pcVar30 + 2;
    } while (bVar3 != 0);
    uVar5 = 0;
LAB_00697b29:
    if (uVar5 == 0) {
      pppppppbStack_2c = (byte *******)0x0;
      ppppppbVar27 = (byte ******)&DAT_00c71640;
      if (pppppppbVar31[1] != (byte ******)0x0) {
        ppppppbVar27 = pppppppbVar31[1];
      }
      fStack_28 = 2.10195e-44;
      local_3c = (byte *******)0x0;
      ppppppbVar14 = ppppppbVar27;
      do {
        cVar4 = *(char *)ppppppbVar14;
        ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 1);
      } while (cVar4 != '\0');
      FUN_0040ccd0(ppppppbVar27,(int)ppppppbVar14 - (int)((int)ppppppbVar27 + 1));
      local_14._0_1_ = 0x1e;
      uStack_10234 = uStack_10234 | 8;
      pcStack_10274 = (char *)0x0;
      iStack_10270 = 0;
      uStack_1026c = 0;
      uStack_10228 = uStack_10234;
      FUN_0067f420(&pcStack_10274);
      local_14._0_1_ = 0x1f;
      if (0xf < (uint)fStack_28) {
        uVar5 = (int)fStack_28 + 1;
        pppppppbVar31 = local_3c;
        if (0xfff < uVar5) {
          pppppppbVar31 = (byte *******)local_3c[-1];
          uVar5 = (int)fStack_28 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_3c + (-4 - (int)pppppppbVar31))) goto LAB_006989c8;
        }
        FUN_00aef15c(pppppppbVar31,uVar5);
      }
      pcVar30 = pcStack_10274;
      iVar7 = iStack_10270 - (int)pcStack_10274 >> 0x1f;
      iVar9 = (iStack_10270 - (int)pcStack_10274) / 0x18 + iVar7;
      if (iVar9 != iVar7) {
        pcVar26 = pcStack_10274;
        if (0xf < *(uint *)(pcStack_10274 + 0x14)) {
          pcVar26 = *(char **)pcStack_10274;
        }
        iStack_100c8 = atoi(pcVar26);
        if (1 < (uint)(iVar9 - iVar7)) {
          pcVar26 = pcVar30 + 0x18;
          if (0xf < *(uint *)(pcVar30 + 0x2c)) {
            pcVar26 = *(char **)pcVar26;
          }
          iStack_100c4 = atoi(pcVar26);
        }
      }
      uStack_10234 = uStack_10234 & 0xfffffff7;
      local_14._0_1_ = 3;
      FUN_004147f0();
      pppppppbVar31 = pppppppbStack_10230;
    }
    else {
      pbVar19 = &DAT_00b66cc8;
      ppppppbVar14 = (byte ******)&DAT_00c71640;
      if (ppppppbVar27 != (byte ******)0x0) {
        ppppppbVar14 = ppppppbVar27;
      }
      do {
        bVar3 = *(byte *)ppppppbVar14;
        bVar28 = bVar3 < *pbVar19;
        if (bVar3 != *pbVar19) {
LAB_00697ca4:
          uVar5 = -(uint)bVar28 | 1;
          goto LAB_00697ca9;
        }
        if (bVar3 == 0) break;
        bVar3 = *(byte *)((int)ppppppbVar14 + 1);
        bVar28 = bVar3 < pbVar19[1];
        if (bVar3 != pbVar19[1]) goto LAB_00697ca4;
        ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
        pbVar19 = pbVar19 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_00697ca9:
      if (uVar5 == 0) {
        ppppppbVar27 = (byte ******)&DAT_00c71640;
        if (pppppppbVar31[1] != (byte ******)0x0) {
          ppppppbVar27 = pppppppbVar31[1];
        }
        ppppppbVar14 = ppppppbVar27;
        do {
          cVar4 = *(char *)ppppppbVar14;
          ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 1);
        } while (cVar4 != '\0');
        uVar5 = (int)ppppppbVar14 - (int)((int)ppppppbVar27 + 1);
        if (0x7fffffffU - local_50 < uVar5) {
LAB_00698aa1:
          FUN_0040ccc0();
          pcVar1 = (code *)swi(3);
          uVar16 = (*pcVar1)();
          return uVar16;
        }
        pppppppuVar10 = local_60;
        if (0xf < local_4c) {
          pppppppuVar10 = local_60[0];
        }
        FUN_00421680(uStack_10250,uVar5,pppppppuVar10,local_50,ppppppbVar27,uVar5);
        uStack_10234 = uStack_10234 | 0x10;
        FUN_0040d040();
        pppppppbStack_10128 = local_3c;
        local_3c = (byte *******)((uint)local_3c & 0xffffff00);
        iStack_10124 = iStack_38;
        uStack_10120 = uStack_34;
        uStack_1011c = uStack_30;
        pppppppbStack_10118 = pppppppbStack_2c;
        fStack_10114 = fStack_28;
        pppppppbStack_2c = (byte *******)0x0;
        fStack_28 = 2.10195e-44;
        FUN_0040d040();
      }
      else {
        pbVar19 = &DAT_00b1bffc;
        ppppppbVar14 = (byte ******)&DAT_00c71640;
        if (ppppppbVar27 != (byte ******)0x0) {
          ppppppbVar14 = ppppppbVar27;
        }
        do {
          bVar3 = *(byte *)ppppppbVar14;
          bVar28 = bVar3 < *pbVar19;
          if (bVar3 != *pbVar19) {
LAB_00697d74:
            uVar5 = -(uint)bVar28 | 1;
            goto LAB_00697d79;
          }
          if (bVar3 == 0) break;
          bVar3 = *(byte *)((int)ppppppbVar14 + 1);
          bVar28 = bVar3 < pbVar19[1];
          if (bVar3 != pbVar19[1]) goto LAB_00697d74;
          ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
          pbVar19 = pbVar19 + 2;
        } while (bVar3 != 0);
        uVar5 = 0;
LAB_00697d79:
        if (uVar5 == 0) {
          ppppppbVar27 = (byte ******)&DAT_00c71640;
          if (pppppppbVar31[1] != (byte ******)0x0) {
            ppppppbVar27 = pppppppbVar31[1];
          }
          ppppppbVar14 = ppppppbVar27;
          do {
            cVar4 = *(char *)ppppppbVar14;
            ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 1);
          } while (cVar4 != '\0');
          iVar7 = (int)ppppppbVar14 - (int)((int)ppppppbVar27 + 1);
        }
        else {
          pcVar30 = "overlay";
          ppppppbVar14 = (byte ******)&DAT_00c71640;
          if (ppppppbVar27 != (byte ******)0x0) {
            ppppppbVar14 = ppppppbVar27;
          }
          do {
            bVar3 = *(byte *)ppppppbVar14;
            bVar28 = bVar3 < (byte)*pcVar30;
            if (bVar3 != *pcVar30) {
LAB_00697dd4:
              uVar5 = -(uint)bVar28 | 1;
              goto LAB_00697dd9;
            }
            if (bVar3 == 0) break;
            bVar3 = *(byte *)((int)ppppppbVar14 + 1);
            bVar28 = bVar3 < (byte)pcVar30[1];
            if (bVar3 != pcVar30[1]) goto LAB_00697dd4;
            ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
            pcVar30 = pcVar30 + 2;
          } while (bVar3 != 0);
          uVar5 = 0;
LAB_00697dd9:
          if (uVar5 == 0) {
            ppppppbVar27 = (byte ******)&DAT_00c71640;
            if (pppppppbVar31[1] != (byte ******)0x0) {
              ppppppbVar27 = pppppppbVar31[1];
            }
            ppppppbVar14 = ppppppbVar27;
            do {
              cVar4 = *(char *)ppppppbVar14;
              ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 1);
            } while (cVar4 != '\0');
            iVar7 = (int)ppppppbVar14 - (int)((int)ppppppbVar27 + 1);
          }
          else {
            pbVar19 = &DAT_00b66e44;
            ppppppbVar14 = (byte ******)&DAT_00c71640;
            if (ppppppbVar27 != (byte ******)0x0) {
              ppppppbVar14 = ppppppbVar27;
            }
            do {
              bVar3 = *(byte *)ppppppbVar14;
              bVar28 = bVar3 < *pbVar19;
              if (bVar3 != *pbVar19) {
LAB_00697e31:
                uVar5 = -(uint)bVar28 | 1;
                goto LAB_00697e36;
              }
              if (bVar3 == 0) break;
              bVar3 = *(byte *)((int)ppppppbVar14 + 1);
              bVar28 = bVar3 < pbVar19[1];
              if (bVar3 != pbVar19[1]) goto LAB_00697e31;
              ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 2);
              pbVar19 = pbVar19 + 2;
            } while (bVar3 != 0);
            uVar5 = 0;
LAB_00697e36:
            if (uVar5 != 0) goto LAB_00697e66;
            ppppppbVar27 = (byte ******)&DAT_00c71640;
            if (pppppppbVar31[1] != (byte ******)0x0) {
              ppppppbVar27 = pppppppbVar31[1];
            }
            ppppppbVar14 = ppppppbVar27;
            do {
              cVar4 = *(char *)ppppppbVar14;
              ppppppbVar14 = (byte ******)((int)ppppppbVar14 + 1);
            } while (cVar4 != '\0');
            iVar7 = (int)ppppppbVar14 - (int)((int)ppppppbVar27 + 1);
          }
        }
        FUN_0040ccd0(ppppppbVar27,iVar7);
      }
    }
  }
LAB_00697e66:
  if (pppppppbVar31[4] == (byte ******)0x0) goto LAB_00697e7d;
  pppppppbVar31 = (byte *******)pppppppbVar31[6];
  goto joined_r0x00697902;
LAB_00697e7d:
  iVar7 = iStack_10238;
  if (iStack_100c8 != 0) {
    uStack_10138 = 0;
  }
LAB_00697958:
  pcVar30 = "preload";
  do {
    pcVar26 = pcVar30;
    pcVar30 = pcVar26 + 1;
  } while (*pcVar30 != '\0');
  pppppppbStack_10230 = (byte *******)(pcVar26 + -0xb66e03);
  for (puStack_1022c = *(undefined4 **)(iVar7 + 0x18); puStack_1022c != (undefined4 *)0x0;
      puStack_1022c = (undefined4 *)puStack_1022c[0xb]) {
    pcVar30 = (char *)*puStack_1022c;
    if (pcVar30 == (char *)0x0) {
      pppppppbVar31 = (byte *******)0x0;
      pcVar30 = &DAT_00c71640;
    }
    else {
      pppppppbVar31 = (byte *******)puStack_1022c[2];
    }
    if (pppppppbVar31 == pppppppbStack_10230) {
      pcVar26 = (char *)((int)pppppppbVar31 + (int)pcVar30);
      if (pcVar26 <= pcVar30) goto joined_r0x00697ee4;
      iVar7 = (int)"preload" - (int)pcVar30;
      while (*pcVar30 == pcVar30[iVar7]) {
        pcVar30 = pcVar30 + 1;
        if (pcVar26 <= pcVar30) goto joined_r0x00697ee4;
      }
    }
  }
  puStack_1022c = (undefined4 *)0x0;
joined_r0x00697ee4:
  if (puStack_1022c != (undefined4 *)0x0) {
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    pppppppbStack_2c = (byte *******)0x0;
    fStack_28 = 2.10195e-44;
    local_3c = (byte *******)0x0;
    local_14 = CONCAT31(local_14._1_3_,0x20);
    for (puVar24 = (undefined4 *)puStack_1022c[8]; puVar24 != (undefined4 *)0x0;
        puVar24 = (undefined4 *)puVar24[6]) {
      pbVar19 = (byte *)*puVar24;
      pbVar21 = &DAT_00b1bff0;
      pbVar22 = &DAT_00c71640;
      if (pbVar19 != (byte *)0x0) {
        pbVar22 = pbVar19;
      }
      do {
        bVar3 = *pbVar22;
        bVar28 = bVar3 < *pbVar21;
        if (bVar3 != *pbVar21) {
LAB_00697f61:
          uVar5 = -(uint)bVar28 | 1;
          goto LAB_00697f66;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar22[1];
        bVar28 = bVar3 < pbVar21[1];
        if (bVar3 != pbVar21[1]) goto LAB_00697f61;
        pbVar22 = pbVar22 + 2;
        pbVar21 = pbVar21 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_00697f66:
      if (uVar5 == 0) {
        pcVar30 = &DAT_00c71640;
        if ((char *)puVar24[1] != (char *)0x0) {
          pcVar30 = (char *)puVar24[1];
        }
        local_48 = atoi(pcVar30);
      }
      else {
        pcVar30 = "variant";
        pbVar22 = &DAT_00c71640;
        if (pbVar19 != (byte *)0x0) {
          pbVar22 = pbVar19;
        }
        do {
          bVar3 = *pbVar22;
          bVar28 = bVar3 < (byte)*pcVar30;
          if (bVar3 != *pcVar30) {
LAB_00697fb8:
            uVar5 = -(uint)bVar28 | 1;
            goto LAB_00697fbd;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar22[1];
          bVar28 = bVar3 < (byte)pcVar30[1];
          if (bVar3 != pcVar30[1]) goto LAB_00697fb8;
          pbVar22 = pbVar22 + 2;
          pcVar30 = pcVar30 + 2;
        } while (bVar3 != 0);
        uVar5 = 0;
LAB_00697fbd:
        if (uVar5 == 0) {
          pcVar30 = &DAT_00c71640;
          if ((char *)puVar24[1] != (char *)0x0) {
            pcVar30 = (char *)puVar24[1];
          }
          local_44 = atoi(pcVar30);
        }
        else {
          pcVar30 = "subtype";
          pbVar22 = &DAT_00c71640;
          if (pbVar19 != (byte *)0x0) {
            pbVar22 = pbVar19;
          }
          do {
            bVar3 = *pbVar22;
            bVar28 = bVar3 < (byte)*pcVar30;
            if (bVar3 != *pcVar30) {
LAB_00698010:
              uVar5 = -(uint)bVar28 | 1;
              goto LAB_00698015;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar22[1];
            bVar28 = bVar3 < (byte)pcVar30[1];
            if (bVar3 != pcVar30[1]) goto LAB_00698010;
            pbVar22 = pbVar22 + 2;
            pcVar30 = pcVar30 + 2;
          } while (bVar3 != 0);
          uVar5 = 0;
LAB_00698015:
          if (uVar5 == 0) {
            pcVar30 = &DAT_00c71640;
            if ((char *)puVar24[1] != (char *)0x0) {
              pcVar30 = (char *)puVar24[1];
            }
            local_40 = atoi(pcVar30);
          }
          else {
            pbVar21 = &DAT_00b66e0c;
            pbVar22 = &DAT_00c71640;
            if (pbVar19 != (byte *)0x0) {
              pbVar22 = pbVar19;
            }
            do {
              bVar3 = *pbVar22;
              bVar28 = bVar3 < *pbVar21;
              if (bVar3 != *pbVar21) {
LAB_00698067:
                uVar5 = -(uint)bVar28 | 1;
                goto LAB_0069806c;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar22[1];
              bVar28 = bVar3 < pbVar21[1];
              if (bVar3 != pbVar21[1]) goto LAB_00698067;
              pbVar22 = pbVar22 + 2;
              pbVar21 = pbVar21 + 2;
            } while (bVar3 != 0);
            uVar5 = 0;
LAB_0069806c:
            if (uVar5 == 0) {
              pcVar30 = &DAT_00c71640;
              if ((char *)puVar24[1] != (char *)0x0) {
                pcVar30 = (char *)puVar24[1];
              }
              pcVar26 = pcVar30;
              do {
                cVar4 = *pcVar26;
                pcVar26 = pcVar26 + 1;
              } while (cVar4 != '\0');
              FUN_0040ccd0(pcVar30,(int)pcVar26 - (int)(pcVar30 + 1));
            }
          }
        }
      }
      if (puVar24[4] == 0) break;
    }
    piVar6 = piStack_10190;
    if (piStack_10190 == piStack_1018c) {
      FUN_0069f110(piStack_10190,&local_48);
    }
    else {
      *piStack_10190 = local_48;
      piStack_10190[1] = local_44;
      piStack_10190[2] = local_40;
      FUN_0040cf50(&local_3c);
      piStack_10190 = piVar6 + 9;
    }
    local_14._0_1_ = 3;
    if (0xf < (uint)fStack_28) {
      uVar5 = (int)fStack_28 + 1;
      pppppppbVar31 = local_3c;
      if (0xfff < uVar5) {
        pppppppbVar31 = (byte *******)local_3c[-1];
        uVar5 = (int)fStack_28 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_3c + (-4 - (int)pppppppbVar31))) goto LAB_006989c8;
      }
      FUN_00aef15c(pppppppbVar31,uVar5);
    }
    pcVar30 = "preload";
    do {
      pcVar26 = pcVar30;
      pcVar30 = pcVar26 + 1;
    } while (*pcVar30 != '\0');
    for (puStack_1022c = (undefined4 *)puStack_1022c[0xb]; puStack_1022c != (undefined4 *)0x0;
        puStack_1022c = (undefined4 *)puStack_1022c[0xb]) {
      pcVar30 = (char *)*puStack_1022c;
      if (pcVar30 == (char *)0x0) {
        pcVar15 = (char *)0x0;
        pcVar30 = &DAT_00c71640;
      }
      else {
        pcVar15 = (char *)puStack_1022c[2];
      }
      if (pcVar15 == pcVar26 + -0xb66e03) {
        pcVar15 = pcVar30 + (int)pcVar15;
        if (pcVar15 <= pcVar30) goto joined_r0x00697ee4;
        iVar7 = (int)"preload" - (int)pcVar30;
        while (*pcVar30 == pcVar30[iVar7]) {
          pcVar30 = pcVar30 + 1;
          if (pcVar15 <= pcVar30) goto joined_r0x00697ee4;
        }
      }
    }
    puStack_1022c = (undefined4 *)0x0;
    goto joined_r0x00697ee4;
  }
  pcVar30 = "preload-snd";
  do {
    pcVar26 = pcVar30;
    pcVar30 = pcVar26 + 1;
  } while (*pcVar30 != '\0');
  pppppppbStack_10230 = (byte *******)(pcVar26 + -0xb66e13);
  for (puVar24 = *(undefined4 **)(iStack_10238 + 0x18); puVar24 != (undefined4 *)0x0;
      puVar24 = (undefined4 *)puVar24[0xb]) {
    pcVar30 = (char *)*puVar24;
    if (pcVar30 == (char *)0x0) {
      ppppppbVar27 = (byte ******)0x0;
      pcVar30 = &DAT_00c71640;
    }
    else {
      ppppppbVar27 = (byte ******)puVar24[2];
    }
    if ((byte *******)ppppppbVar27 == pppppppbStack_10230) {
      pcVar26 = (char *)((int)ppppppbVar27 + (int)pcVar30);
      if (pcVar26 <= pcVar30) {
LAB_00698210:
        puVar12 = (undefined4 *)puVar24[8];
        puStack_1022c = (undefined4 *)0x0;
        for (; puVar12 != (undefined4 *)0x0; puVar12 = (undefined4 *)puVar12[6]) {
          pbVar19 = &DAT_00c71640;
          if ((byte *)*puVar12 != (byte *)0x0) {
            pbVar19 = (byte *)*puVar12;
          }
          pbVar22 = &DAT_00b1bff0;
          do {
            bStack_10221 = *pbVar19;
            bVar28 = bStack_10221 < *pbVar22;
            if (bStack_10221 != *pbVar22) {
LAB_0069828c:
              uVar5 = -(uint)bVar28 | 1;
              goto LAB_00698291;
            }
            if (bStack_10221 == 0) break;
            bStack_10221 = pbVar19[1];
            bVar28 = bStack_10221 < pbVar22[1];
            if (bStack_10221 != pbVar22[1]) goto LAB_0069828c;
            pbVar19 = pbVar19 + 2;
            pbVar22 = pbVar22 + 2;
          } while (bStack_10221 != 0);
          uVar5 = 0;
LAB_00698291:
          if (uVar5 == 0) {
            pcVar30 = &DAT_00c71640;
            if ((char *)puVar12[1] != (char *)0x0) {
              pcVar30 = (char *)puVar12[1];
            }
            puStack_1022c = (undefined4 *)atoi(pcVar30);
          }
          if (puVar12[4] == 0) break;
        }
        if (piStack_10184 == piStack_10180) {
          FUN_0069efc0(piStack_10184,&puStack_1022c);
        }
        else {
          *piStack_10184 = (int)puStack_1022c;
          piStack_10184 = piStack_10184 + 1;
        }
        pcVar30 = "preload-snd";
        do {
          pcVar26 = pcVar30;
          pcVar30 = pcVar26 + 1;
        } while (*pcVar30 != '\0');
        puVar24 = (undefined4 *)puVar24[0xb];
        pppppppbStack_10230 = (byte *******)(pcVar26 + -0xb66e13);
        do {
          if (puVar24 == (undefined4 *)0x0) goto LAB_0069835c;
          pcVar30 = (char *)*puVar24;
          if (pcVar30 == (char *)0x0) {
            ppppppbVar27 = (byte ******)0x0;
            pcVar30 = &DAT_00c71640;
          }
          else {
            ppppppbVar27 = (byte ******)puVar24[2];
          }
          if ((byte *******)ppppppbVar27 == pppppppbStack_10230) {
            pcVar26 = (char *)((int)ppppppbVar27 + (int)pcVar30);
            if (pcVar26 <= pcVar30) goto LAB_00698210;
            iVar7 = (int)"preload-snd" - (int)pcVar30;
            while (*pcVar30 == pcVar30[iVar7]) {
              pcVar30 = pcVar30 + 1;
              if (pcVar26 <= pcVar30) goto LAB_00698210;
            }
          }
          puVar24 = (undefined4 *)puVar24[0xb];
        } while( true );
      }
      iVar7 = (int)"preload-snd" - (int)pcVar30;
      while (*pcVar30 == pcVar30[iVar7]) {
        pcVar30 = pcVar30 + 1;
        if (pcVar26 <= pcVar30) goto LAB_00698210;
      }
    }
  }
LAB_0069835c:
  pcVar30 = "devolve";
  do {
    pcVar26 = pcVar30;
    pcVar30 = pcVar26 + 1;
  } while (*pcVar30 != '\0');
  for (puStack_1022c = *(undefined4 **)(iStack_10238 + 0x18); puStack_1022c != (undefined4 *)0x0;
      puStack_1022c = (undefined4 *)puStack_1022c[0xb]) {
    pcVar30 = (char *)*puStack_1022c;
    if (pcVar30 == (char *)0x0) {
      pcVar15 = (char *)0x0;
      pcVar30 = &DAT_00c71640;
    }
    else {
      pcVar15 = (char *)puStack_1022c[2];
    }
    if (pcVar15 == pcVar26 + -0xb66e1f) {
      pcVar15 = pcVar30 + (int)pcVar15;
      if (pcVar15 <= pcVar30) goto LAB_006983c0;
      iVar7 = (int)"devolve" - (int)pcVar30;
      while (*pcVar30 == pcVar30[iVar7]) {
        pcVar30 = pcVar30 + 1;
        if (pcVar15 <= pcVar30) goto LAB_006983c0;
      }
    }
  }
LAB_00698436:
  iStack_100c0 = iStack_1024c;
  if (iStack_1024c != 0) {
    iVar7 = *piStack_10244;
    iVar9 = iStack_10220;
    while( true ) {
      iStack_10220 = iVar9;
      ppppppbVar27 = (byte ******)((iStack_10220 << 0xc | uStack_1021c) << 8 | uStack_10218);
      pppppppbStack_10230 = (byte *******)ppppppbVar27;
      _Find_lower_bound<>(auStack_10298,&pppppppbStack_10230);
      if ((*(char *)(iStack_10290 + 0xd) != '\0') ||
         (iVar9 = iStack_10290, ppppppbVar27 < *(byte *******)(iStack_10290 + 0x10))) {
        iVar9 = *piStack_10244;
      }
      if (iVar9 == iVar7) break;
      if (((iStack_10220 == 1000) || (iStack_10220 == 0x2329)) || (iStack_10220 < 10)) {
        uStack_1021c = uStack_1021c + 1;
        iVar9 = iStack_10220;
      }
      else {
        iVar9 = iStack_10220 + 1;
        if ((iVar9 == 0x2329) || (iVar9 == 1000)) {
          iVar9 = iStack_10220 + 2;
        }
      }
    }
  }
  piVar6 = piStack_10244;
  pppppppbStack_10230 = (byte *******)((iStack_10220 << 0xc | uStack_1021c) << 8 | uStack_10218);
  piVar11 = &iStack_10220;
  FUN_0069d8f0(&pppppppbStack_10230);
  FUN_00698b40(piVar11);
  iVar7 = iStack_1015c;
  if ((cStack_101f4 == '\0') && (cStack_10154 != '\0')) {
    iStack_38 = iStack_10220;
    uStack_34 = uStack_1021c;
    pppppppbStack_2c = pppppppbStack_101d0;
    uStack_30 = uStack_10218;
    fStack_28 = fStack_101cc;
    cVar4 = FUN_0040cae0("ground",6);
    if ((cVar4 == '\0') && ((iVar7 != 0 || (iStack_101d8 < 1)))) {
      piVar11 = piVar6 + 0x11;
    }
    else {
      piVar11 = piVar6 + 0xe;
    }
    piVar23 = (int *)piVar11[1];
    if (piVar23 == (int *)piVar11[2]) {
      FUN_0069e2f0(piVar23,&iStack_38);
    }
    else {
      *piVar23 = iStack_38;
      piVar23[1] = uStack_34;
      piVar23[2] = uStack_30;
      piVar23[3] = (int)pppppppbStack_2c;
      piVar23[4] = (int)fStack_28;
      piVar11[1] = piVar11[1] + 0x14;
    }
  }
  local_14._0_1_ = 1;
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  if (0xf < (uint)fStack_10114) {
    uVar5 = (int)fStack_10114 + 1;
    pppppppbVar31 = pppppppbStack_10128;
    if (0xfff < uVar5) {
      pppppppbVar31 = (byte *******)pppppppbStack_10128[-1];
      uVar5 = (int)fStack_10114 + 0x24;
      if ((byte *)0x1f < (byte *)((int)pppppppbStack_10128 + (-4 - (int)pppppppbVar31)))
      goto LAB_006989c8;
    }
    FUN_00aef15c(pppppppbVar31,uVar5);
  }
  pppppppbStack_10118 = (byte *******)0x0;
  fStack_10114 = 2.10195e-44;
  pppppppbStack_10128 = (byte *******)((uint)pppppppbStack_10128 & 0xffffff00);
  FUN_0040d040();
  FUN_0069dac0();
  FID_conflict__Tidy();
  FUN_0069db30();
  if (0xf < (uint)fStack_10198) {
    uVar5 = (int)fStack_10198 + 1;
    pppppppbVar31 = pppppppbStack_101ac;
    if (0xfff < uVar5) {
      pppppppbVar31 = (byte *******)pppppppbStack_101ac[-1];
      uVar5 = (int)fStack_10198 + 0x24;
      if ((byte *)0x1f < (byte *)((int)pppppppbStack_101ac + (-4 - (int)pppppppbVar31)))
      goto LAB_006989c8;
    }
    FUN_00aef15c(pppppppbVar31,uVar5);
  }
  pppppppbStack_1019c = (byte *******)0x0;
  fStack_10198 = 2.10195e-44;
  pppppppbStack_101ac = (byte *******)((uint)pppppppbStack_101ac & 0xffffff00);
  FUN_0069dbc0();
  FUN_0040d040();
  iStack_10238 = *(int *)(iStack_10238 + 0x2c);
  if (iStack_10238 == 0) goto LAB_0069899e;
  goto LAB_0069533f;
LAB_006983c0:
  puVar24 = (undefined4 *)puStack_1022c[8];
  uVar17 = 0;
  pppppppbStack_10230 = (byte *******)0x0;
  pbStack_10240 = (byte *)0x0;
  uStack_10228 = 0;
  if (puVar24 != (undefined4 *)0x0) {
    do {
      pbVar19 = (byte *)*puVar24;
      pbVar21 = &DAT_00b1bff0;
      pbVar22 = &DAT_00c71640;
      if (pbVar19 != (byte *)0x0) {
        pbVar22 = pbVar19;
      }
      do {
        bVar3 = *pbVar22;
        bVar28 = bVar3 < *pbVar21;
        if (bVar3 != *pbVar21) {
LAB_006984b5:
          uVar5 = -(uint)bVar28 | 1;
          goto LAB_006984ba;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar22[1];
        bVar28 = bVar3 < pbVar21[1];
        if (bVar3 != pbVar21[1]) goto LAB_006984b5;
        pbVar22 = pbVar22 + 2;
        pbVar21 = pbVar21 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_006984ba:
      if (uVar5 == 0) {
        pppppppbStack_2c = (byte *******)0x0;
        pcVar30 = &DAT_00c71640;
        if ((char *)puVar24[1] != (char *)0x0) {
          pcVar30 = (char *)puVar24[1];
        }
        fStack_28 = 2.10195e-44;
        local_3c = (byte *******)0x0;
        pcVar26 = pcVar30;
        do {
          cVar4 = *pcVar26;
          pcVar26 = pcVar26 + 1;
        } while (cVar4 != '\0');
        FUN_0040ccd0(pcVar30,(int)pcVar26 - (int)(pcVar30 + 1));
        local_14 = CONCAT31(local_14._1_3_,0x21);
        FUN_0067f580(0x2e);
        if ((iStack_1027c - (int)pcStack_10280) / 0x18 == 3) {
          pcVar30 = pcStack_10280;
          if (0xf < *(uint *)(pcStack_10280 + 0x14)) {
            pcVar30 = *(char **)pcStack_10280;
          }
          pppppppbStack_10230 = (byte *******)atoi(pcVar30);
          pcVar30 = pcStack_10280 + 0x18;
          if (0xf < *(uint *)(pcStack_10280 + 0x2c)) {
            pcVar30 = *(char **)pcVar30;
          }
          pbStack_10240 = (byte *)atoi(pcVar30);
          pcVar30 = pcStack_10280 + 0x30;
          if (0xf < *(uint *)(pcStack_10280 + 0x44)) {
            pcVar30 = *(char **)pcVar30;
          }
          uStack_10228 = atoi(pcVar30);
        }
        FUN_004147f0();
        local_14._0_1_ = 3;
        if (0xf < (uint)fStack_28) {
          uVar5 = (int)fStack_28 + 1;
          pppppppbVar31 = local_3c;
          if (0xfff < uVar5) {
            pppppppbVar31 = (byte *******)local_3c[-1];
            uVar5 = (int)fStack_28 + 0x24;
            if ((byte *)0x1f < (byte *)((int)local_3c + (-4 - (int)pppppppbVar31)))
            goto LAB_006989c8;
          }
          FUN_00aef15c(pppppppbVar31,uVar5);
        }
      }
      else {
        pcVar30 = "weight";
        pbVar22 = &DAT_00c71640;
        if (pbVar19 != (byte *)0x0) {
          pbVar22 = pbVar19;
        }
        do {
          bVar3 = *pbVar22;
          bVar28 = bVar3 < (byte)*pcVar30;
          if (bVar3 != *pcVar30) {
LAB_00698610:
            uVar5 = -(uint)bVar28 | 1;
            goto LAB_00698615;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar22[1];
          bVar28 = bVar3 < (byte)pcVar30[1];
          if (bVar3 != pcVar30[1]) goto LAB_00698610;
          pcVar30 = pcVar30 + 2;
          pbVar22 = pbVar22 + 2;
        } while (bVar3 != 0);
        uVar5 = 0;
LAB_00698615:
        if (uVar5 == 0) {
          pcVar30 = &DAT_00c71640;
          if ((char *)puVar24[1] != (char *)0x0) {
            pcVar30 = (char *)puVar24[1];
          }
          atof(pcVar30);
        }
      }
    } while ((puVar24[4] != 0) && (puVar24 = (undefined4 *)puVar24[6], puVar24 != (undefined4 *)0x0)
            );
    uVar17 = SUB42(pbStack_10240,0);
  }
  puVar24 = puStack_1022c;
  uStack_68 = CONCAT22((short)uStack_10228,uVar17);
  local_64 = 0x3f800000;
  local_6c = pppppppbStack_10230;
  if (puStack_10178 == puStack_10174) {
    FUN_0069ee50(puStack_10178,&local_6c);
  }
  else {
    *puStack_10178 = pppppppbStack_10230;
    puStack_10178[1] = uStack_68;
    puStack_10178[2] = 0x3f800000;
    puStack_10178 = puStack_10178 + 3;
  }
  pcVar30 = "devolve";
  do {
    pcVar26 = pcVar30;
    pcVar30 = pcVar26 + 1;
  } while (*pcVar30 != '\0');
  puStack_1022c = (undefined4 *)puVar24[0xb];
  if (puStack_1022c != (undefined4 *)0x0) {
    do {
      pcVar30 = (char *)*puStack_1022c;
      if (pcVar30 == (char *)0x0) {
        pcVar15 = (char *)0x0;
        pcVar30 = &DAT_00c71640;
      }
      else {
        pcVar15 = (char *)puStack_1022c[2];
      }
      if (pcVar15 == pcVar26 + -0xb66e1f) {
        pcVar15 = pcVar15 + (int)pcVar30;
        if (pcVar15 <= pcVar30) goto LAB_006983c0;
        iVar7 = (int)"devolve" - (int)pcVar30;
        while (*pcVar30 == pcVar30[iVar7]) {
          pcVar30 = pcVar30 + 1;
          if (pcVar15 <= pcVar30) goto LAB_006983c0;
        }
      }
      puStack_1022c = (undefined4 *)puStack_1022c[0xb];
      if (puStack_1022c == (undefined4 *)0x0) break;
    } while( true );
  }
  goto LAB_00698436;
}

