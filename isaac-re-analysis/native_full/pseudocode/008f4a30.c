/* Static decompiler output; not original source. Address 0x008f4a30 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_008f4a30(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined4 *******pppppppuVar15;
  int *in_ECX;
  char *pcVar16;
  char *******pppppppcVar17;
  int *piVar18;
  char *******pppppppcVar19;
  uint uVar20;
  uint *puVar21;
  byte *pbVar22;
  int iVar23;
  bool bVar24;
  char *pcVar25;
  char *******pppppppcStack_10128;
  undefined4 uStack_10124;
  char *******pppppppcStack_10120;
  undefined4 uStack_1011c;
  int *piStack_10118;
  int iStack_10114;
  uint uStack_10110;
  char *******pppppppcStack_1010c;
  undefined8 uStack_10108;
  int *piStack_100fc;
  undefined4 *puStack_100f8;
  byte *pbStack_100f4;
  byte *pbStack_100f0;
  byte bStack_100e9;
  char *******local_a0;
  char *******pppppppcStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 *******local_84 [5];
  uint local_70;
  char *******local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined8 local_5c;
  char *******local_54 [2];
  char *******pppppppcStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  ulonglong local_3c;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0783f;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar18 = (int *)*in_ECX;
  uStack_10110 = 0;
  local_24 = uVar6;
  if (piVar18 != (int *)in_ECX[1]) {
    do {
      if (*(char *)(*piVar18 + 0xfd) != '\0') {
        local_34 = 0x6d78;
        local_28 = 0xf;
        local_2c = 0xb;
        local_3c = 0x2e73726564616873;
        local_32 = 0x6c;
        local_31 = 0;
        local_14 = 0;
        piStack_10118 = piVar18;
        FUN_008f99c0(local_84,&local_3c);
        local_14._0_1_ = 2;
        if (0xf < local_28) {
          uVar20 = local_28 + 1;
          iVar7 = (int)local_3c;
          if (0xfff < uVar20) {
            iVar7 = *(int *)((int)local_3c + -4);
            uVar20 = local_28 + 0x24;
            if (0x1f < ((int)local_3c - iVar7) - 4U) {
LAB_008f5943:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar7,uVar20,uVar6);
        }
        pppppppuVar15 = local_84;
        if (0xf < local_70) {
          pppppppuVar15 = local_84[0];
        }
        iVar7 = FUN_00a17180(pppppppuVar15);
        bStack_100e9 = iVar7 != 0;
        if (iVar7 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar21 = &DAT_00c7f618;
          }
          else {
            puVar21 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar3 = *(uint *)(iVar7 + -4);
          uVar20 = *puVar21;
          *puVar21 = *puVar21 - uVar3;
          puVar21[1] = puVar21[1] - (uint)(uVar20 < uVar3);
          free((uint *)(iVar7 + -4));
          local_14._0_1_ = 2;
        }
        if (bStack_100e9 != 0) {
          pppppppuVar15 = local_84;
          if (0xf < local_70) {
            pppppppuVar15 = local_84[0];
          }
          piStack_100fc = (int *)FUN_00a178d0(pppppppuVar15,0);
          if (piStack_100fc == (int *)0x0) {
            pppppppuVar15 = local_84;
            if (0xf < local_70) {
              pppppppuVar15 = local_84[0];
            }
            FUN_00a112c0(1,"[warn] Failed to open shader config file %s\n",pppppppuVar15);
          }
          else {
            iVar7 = (**(code **)(*piStack_100fc + 4))();
            iStack_10114 = FUN_00a0f4e0();
            (**(code **)(*piStack_100fc + 0x14))(iStack_10114,1,iVar7);
            *(undefined1 *)(iStack_10114 + iVar7) = 0;
            (**(code **)*piStack_100fc)(1);
            FUN_00413b90();
            local_14._0_1_ = 4;
            pcVar25 = (char *)0x8f4c1d;
            piVar10 = (int *)iStack_10114;
            FUN_004155d0(iStack_10114);
            iVar7 = FUN_00413c70("shaders",pcVar25,piVar10);
            if (iVar7 == 0) {
              piVar10 = (int *)*piVar18;
              if (0xf < (uint)piVar10[5]) {
                piVar10 = (int *)*piVar10;
              }
              pcVar25 = "Could not find root node \'shaders\' in mod %s\n";
              FUN_00a112c0(0x10,"Could not find root node \'shaders\' in mod %s\n",piVar10);
            }
            piStack_100fc = (int *)FUN_00413c70("shader",pcVar25,piVar10);
            pppppppcVar19 = local_a0;
            for (; local_a0 = pppppppcVar19, piStack_100fc != (int *)0x0;
                piStack_100fc = (int *)piStack_100fc[0xb]) {
              puVar8 = (undefined4 *)FUN_00a0f4c0(0x80);
              if (puVar8 == (undefined4 *)0x0) {
                puStack_100f8 = (undefined4 *)0x0;
              }
              else {
                puStack_100f8 = puVar8;
                memset(puVar8,0,0x80);
                *puVar8 = 0;
                puVar8[4] = 0;
                puVar8[5] = 0xf;
                *(undefined1 *)puVar8 = 0;
                FUN_00a245b0();
                puVar8[0x1a] = 0;
                puVar8[0x1b] = 0;
                piVar10 = puVar8 + 0x1c;
                local_14._0_1_ = 8;
                uStack_10108 = CONCAT44(piVar10,(undefined4)uStack_10108);
                *piVar10 = 0;
                puVar8[0x1d] = 0;
                iVar7 = FUN_00a0f4c0(0x2c);
                *(int *)iVar7 = iVar7;
                *(int *)(iVar7 + 4) = iVar7;
                *(int *)(iVar7 + 8) = iVar7;
                *(undefined2 *)(iVar7 + 0xc) = 0x101;
                *piVar10 = iVar7;
              }
              local_14._0_1_ = 4;
              pcVar25 = "name";
              do {
                pcVar16 = pcVar25;
                pcVar25 = pcVar16 + 1;
              } while (*pcVar25 != '\0');
              pbStack_100f4 = (byte *)(pcVar16 + -0xb1c13b);
              for (pbStack_100f0 = (byte *)piStack_100fc[8]; pbStack_100f0 != (byte *)0x0;
                  pbStack_100f0 = *(byte **)((int)pbStack_100f0 + 0x18)) {
                pcVar25 = *(char **)pbStack_100f0;
                if (pcVar25 == (char *)0x0) {
                  pcVar16 = (char *)0x0;
                  pcVar25 = &DAT_00c71640;
                }
                else {
                  pcVar16 = *(char **)((int)pbStack_100f0 + 8);
                }
                if ((byte *)pcVar16 == pbStack_100f4) {
                  pcVar16 = pcVar16 + (int)pcVar25;
                  puVar8 = (undefined4 *)pbStack_100f0;
                  if (pcVar16 <= pcVar25) goto LAB_008f4d93;
                  iVar7 = (int)&DAT_00b1c13c - (int)pcVar25;
                  while (*pcVar25 == pcVar25[iVar7]) {
                    pcVar25 = pcVar25 + 1;
                    if (pcVar16 <= pcVar25) goto LAB_008f4d93;
                  }
                }
              }
              puVar8 = (undefined4 *)0x0;
LAB_008f4d93:
              pcVar25 = &DAT_00c71640;
              if ((char *)puVar8[1] != (char *)0x0) {
                pcVar25 = (char *)puVar8[1];
              }
              pcVar16 = pcVar25;
              do {
                cVar1 = *pcVar16;
                pcVar16 = pcVar16 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar25,(int)pcVar16 - (int)(pcVar25 + 1));
              pcVar25 = "parameters";
              do {
                pcVar16 = pcVar25;
                pcVar25 = pcVar16 + 1;
              } while (*pcVar25 != '\0');
              puVar8 = (undefined4 *)piStack_100fc[6];
              if (puVar8 != (undefined4 *)0x0) {
LAB_008f4df0:
                pcVar25 = (char *)*puVar8;
                if (pcVar25 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar25 = &DAT_00c71640;
                }
                else {
                  pcVar11 = (char *)puVar8[2];
                }
                if (pcVar11 != pcVar16 + -0xb76d4b) goto LAB_008f4e81;
                pcVar11 = pcVar11 + (int)pcVar25;
                if (pcVar25 < pcVar11) {
                  iVar7 = (int)"parameters" - (int)pcVar25;
                  while (*pcVar25 == pcVar25[iVar7]) {
                    pcVar25 = pcVar25 + 1;
                    if (pcVar11 <= pcVar25) goto LAB_008f4e26;
                  }
                  goto LAB_008f4e81;
                }
LAB_008f4e26:
                puStack_100f8[0x1e] = 0;
                if (puVar8 != (undefined4 *)0x0) {
                  pcVar25 = "param";
                  do {
                    pcVar16 = pcVar25;
                    pcVar25 = pcVar16 + 1;
                  } while (*pcVar25 != '\0');
                  for (pbStack_100f4 = (byte *)puVar8[6]; pbStack_100f4 != (byte *)0x0;
                      pbStack_100f4 = *(byte **)(pbStack_100f4 + 0x2c)) {
                    pcVar25 = *(char **)pbStack_100f4;
                    if (pcVar25 == (char *)0x0) {
                      pcVar11 = (char *)0x0;
                      pcVar25 = &DAT_00c71640;
                    }
                    else {
                      pcVar11 = *(char **)(pbStack_100f4 + 8);
                    }
                    if (pcVar11 == pcVar16 + -0xb76d43) {
                      pcVar11 = pcVar11 + (int)pcVar25;
                      if (pcVar11 <= pcVar25) goto joined_r0x008f4f6b;
                      iVar7 = (int)"param" - (int)pcVar25;
                      while (*pcVar25 == pcVar25[iVar7]) {
                        pcVar25 = pcVar25 + 1;
                        if (pcVar11 <= pcVar25) goto joined_r0x008f4f6b;
                      }
                    }
                  }
                  pbStack_100f4 = (byte *)0x0;
joined_r0x008f4f6b:
                  do {
                    if (pbStack_100f4 == (byte *)0x0) break;
                    pcVar25 = "name";
                    do {
                      pcVar16 = pcVar25;
                      pcVar25 = pcVar16 + 1;
                    } while (*pcVar25 != '\0');
                    pppppppcStack_1010c = (char *******)(pcVar16 + -0xb1c13b);
                    for (pbStack_100f0 = *(byte **)(pbStack_100f4 + 0x20);
                        pbStack_100f0 != (byte *)0x0;
                        pbStack_100f0 = *(byte **)((int)pbStack_100f0 + 0x18)) {
                      pcVar25 = *(char **)pbStack_100f0;
                      if (pcVar25 == (char *)0x0) {
                        pcVar16 = (char *)0x0;
                        pcVar25 = &DAT_00c71640;
                      }
                      else {
                        pcVar16 = *(char **)((int)pbStack_100f0 + 8);
                      }
                      if ((char *******)pcVar16 == pppppppcStack_1010c) {
                        pcVar16 = pcVar16 + (int)pcVar25;
                        puVar8 = (undefined4 *)pbStack_100f0;
                        if (pcVar16 <= pcVar25) goto LAB_008f4fef;
                        iVar7 = (int)&DAT_00b1c13c - (int)pcVar25;
                        while (*pcVar25 == pcVar25[iVar7]) {
                          pcVar25 = pcVar25 + 1;
                          if (pcVar16 <= pcVar25) goto LAB_008f4fef;
                        }
                      }
                    }
                    puVar8 = (undefined4 *)0x0;
LAB_008f4fef:
                    local_2c = 0;
                    pcVar25 = &DAT_00c71640;
                    if ((char *)puVar8[1] != (char *)0x0) {
                      pcVar25 = (char *)puVar8[1];
                    }
                    local_28 = 0xf;
                    local_3c = local_3c & 0xffffffff00000000;
                    pcVar16 = pcVar25;
                    do {
                      cVar1 = *pcVar16;
                      pcVar16 = pcVar16 + 1;
                    } while (cVar1 != '\0');
                    FUN_0040ccd0(pcVar25,(int)pcVar16 - (int)(pcVar25 + 1));
                    local_14._0_1_ = 9;
                    uStack_10108 = uStack_10108 & 0xffffffff;
                    uVar5 = uStack_10108;
                    pcVar25 = "type";
                    do {
                      pcVar16 = pcVar25;
                      pcVar25 = pcVar16 + 1;
                    } while (*pcVar25 != '\0');
                    pppppppcStack_1010c = (char *******)(pcVar16 + -0xb69a0b);
                    for (puVar8 = *(undefined4 **)(pbStack_100f4 + 0x20);
                        puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[6]) {
                      pcVar25 = (char *)*puVar8;
                      if (pcVar25 == (char *)0x0) {
                        pppppppcVar17 = (char *******)0x0;
                        pcVar25 = &DAT_00c71640;
                      }
                      else {
                        pppppppcVar17 = (char *******)puVar8[2];
                      }
                      if (pppppppcVar17 == pppppppcStack_1010c) {
                        pcVar16 = pcVar25 + (int)pppppppcVar17;
                        if (pcVar16 <= pcVar25) goto LAB_008f50c3;
                        iVar7 = (int)&DAT_00b69a0c - (int)pcVar25;
                        while (*pcVar25 == pcVar25[iVar7]) {
                          pcVar25 = pcVar25 + 1;
                          if (pcVar16 <= pcVar25) goto LAB_008f50c3;
                        }
                      }
                    }
                    puVar8 = (undefined4 *)0x0;
LAB_008f50c3:
                    pbVar9 = (byte *)puVar8[1];
                    pcVar25 = "float";
                    pbVar22 = &DAT_00c71640;
                    pbStack_100f0 = &DAT_00c71640;
                    if (pbVar9 != (byte *)0x0) {
                      pbVar22 = pbVar9;
                      pbStack_100f0 = pbVar9;
                    }
                    do {
                      bStack_100e9 = *pbVar22;
                      bVar24 = bStack_100e9 < (byte)*pcVar25;
                      if (bStack_100e9 != *pcVar25) {
LAB_008f5122:
                        uVar20 = -(uint)bVar24 | 1;
                        goto LAB_008f5127;
                      }
                      if (bStack_100e9 == 0) break;
                      bStack_100e9 = pbVar22[1];
                      bVar24 = bStack_100e9 < (byte)pcVar25[1];
                      if (bStack_100e9 != pcVar25[1]) goto LAB_008f5122;
                      pcVar25 = pcVar25 + 2;
                      pbVar22 = pbVar22 + 2;
                    } while (bStack_100e9 != 0);
                    uVar20 = 0;
LAB_008f5127:
                    if (uVar20 == 0) {
                      iVar7 = 1;
                    }
                    else {
                      pbVar22 = &DAT_00b76d3c;
                      pbVar9 = pbStack_100f0;
                      do {
                        bStack_100e9 = *pbVar9;
                        bVar24 = bStack_100e9 < *pbVar22;
                        if (bStack_100e9 != *pbVar22) {
LAB_008f5182:
                          uVar20 = -(uint)bVar24 | 1;
                          goto LAB_008f5187;
                        }
                        if (bStack_100e9 == 0) break;
                        bStack_100e9 = pbVar9[1];
                        bVar24 = bStack_100e9 < pbVar22[1];
                        if (bStack_100e9 != pbVar22[1]) goto LAB_008f5182;
                        pbVar9 = pbVar9 + 2;
                        pbVar22 = pbVar22 + 2;
                      } while (bStack_100e9 != 0);
                      uVar20 = 0;
LAB_008f5187:
                      if (uVar20 == 0) {
                        iVar7 = 2;
                      }
                      else {
                        pbVar22 = &DAT_00b76d34;
                        pbVar9 = pbStack_100f0;
                        do {
                          bStack_100e9 = *pbVar9;
                          bVar24 = bStack_100e9 < *pbVar22;
                          if (bStack_100e9 != *pbVar22) {
LAB_008f51e2:
                            uVar20 = -(uint)bVar24 | 1;
                            goto LAB_008f51e7;
                          }
                          if (bStack_100e9 == 0) break;
                          bStack_100e9 = pbVar9[1];
                          bVar24 = bStack_100e9 < pbVar22[1];
                          if (bStack_100e9 != pbVar22[1]) goto LAB_008f51e2;
                          pbVar9 = pbVar9 + 2;
                          pbVar22 = pbVar22 + 2;
                        } while (bStack_100e9 != 0);
                        uVar20 = 0;
LAB_008f51e7:
                        if (uVar20 == 0) {
                          iVar7 = 3;
                        }
                        else {
                          pbVar22 = &DAT_00b76e54;
                          pbVar9 = pbStack_100f0;
                          do {
                            bVar2 = *pbVar9;
                            bVar24 = bVar2 < *pbVar22;
                            if (bVar2 != *pbVar22) {
LAB_008f5215:
                              uVar20 = -(uint)bVar24 | 1;
                              goto LAB_008f521a;
                            }
                            if (bVar2 == 0) break;
                            bVar2 = pbVar9[1];
                            bVar24 = bVar2 < pbVar22[1];
                            if (bVar2 != pbVar22[1]) goto LAB_008f5215;
                            pbVar9 = pbVar9 + 2;
                            pbVar22 = pbVar22 + 2;
                          } while (bVar2 != 0);
                          uVar20 = 0;
LAB_008f521a:
                          uStack_10108._4_4_ = 0;
                          iVar7 = uStack_10108._4_4_;
                          if (uVar20 == 0) {
                            iVar7 = 4;
                          }
                        }
                      }
                    }
                    uStack_10108 = uVar5;
                    piVar10 = (int *)FUN_008fc6e0(&local_3c);
                    *piVar10 = iVar7;
                    puStack_100f8[0x1e] = puStack_100f8[0x1e] + iVar7;
                    local_14._0_1_ = 4;
                    if (0xf < local_28) {
                      uVar20 = local_28 + 1;
                      iVar7 = (int)local_3c;
                      if (0xfff < uVar20) {
                        iVar7 = *(int *)((int)local_3c + -4);
                        uVar20 = local_28 + 0x24;
                        if (0x1f < ((int)local_3c - iVar7) - 4U) goto LAB_008f5943;
                      }
                      FUN_00aef15c(iVar7,uVar20);
                    }
                    pbStack_100f4 = *(byte **)(pbStack_100f4 + 0x2c);
                  } while( true );
                }
                goto LAB_008f4e9f;
              }
LAB_008f4e92:
              puStack_100f8[0x1e] = 0;
LAB_008f4e9f:
              uStack_10124 = 0;
              uStack_1011c = 0;
              pcVar25 = "vertex";
              do {
                pcVar16 = pcVar25;
                pcVar25 = pcVar16 + 1;
              } while (*pcVar25 != '\0');
              pbStack_100f0 = (byte *)piStack_100fc[6];
              for (pbStack_100f4 = pbStack_100f0; pbStack_100f4 != (byte *)0x0;
                  pbStack_100f4 = *(byte **)(pbStack_100f4 + 0x2c)) {
                pcVar25 = *(char **)pbStack_100f4;
                if (pcVar25 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar25 = &DAT_00c71640;
                }
                else {
                  pcVar11 = *(char **)(pbStack_100f4 + 8);
                }
                if (pcVar11 == pcVar16 + -0xb76e4b) {
                  pcVar11 = pcVar11 + (int)pcVar25;
                  pbVar9 = pbStack_100f4;
                  if (pcVar11 <= pcVar25) goto LAB_008f52e7;
                  iVar7 = (int)"vertex" - (int)pcVar25;
                  while (*pcVar25 == pcVar25[iVar7]) {
                    pcVar25 = pcVar25 + 1;
                    if (pcVar11 <= pcVar25) goto LAB_008f52e7;
                  }
                }
              }
              pbVar9 = (byte *)0x0;
LAB_008f52e7:
              pcVar25 = "fragment";
              pppppppcStack_10128 = (char *******)&DAT_00c71640;
              if (*(char ********)(*(int *)(pbVar9 + 0x18) + 4) != (char *******)0x0) {
                pppppppcStack_10128 = *(char ********)(*(int *)(pbVar9 + 0x18) + 4);
              }
              do {
                pcVar16 = pcVar25;
                pcVar25 = pcVar16 + 1;
              } while (*pcVar25 != '\0');
              pcVar16 = pcVar16 + -0xb76e3f;
              uStack_10108 = CONCAT44(pcVar16,(undefined4)uStack_10108);
              for (; pbStack_100f0 != (byte *)0x0; pbStack_100f0 = *(byte **)(pbStack_100f0 + 0x2c))
              {
                pcVar25 = *(char **)pbStack_100f0;
                if (pcVar25 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar25 = &DAT_00c71640;
                }
                else {
                  pcVar11 = *(char **)(pbStack_100f0 + 8);
                }
                if (pcVar11 == pcVar16) {
                  pcVar11 = pcVar11 + (int)pcVar25;
                  pbVar9 = pbStack_100f0;
                  if (pcVar11 <= pcVar25) goto LAB_008f5377;
                  iVar7 = (int)"fragment" - (int)pcVar25;
                  while (*pcVar25 == pcVar25[iVar7]) {
                    pcVar25 = pcVar25 + 1;
                    if (pcVar11 <= pcVar25) goto LAB_008f5377;
                  }
                }
              }
              pbVar9 = (byte *)0x0;
LAB_008f5377:
              pppppppcStack_10120 = (char *******)&DAT_00c71640;
              if (*(char ********)(*(int *)(pbVar9 + 0x18) + 4) != (char *******)0x0) {
                pppppppcStack_10120 = *(char ********)(*(int *)(pbVar9 + 0x18) + 4);
              }
              local_5c = 0xf00000000;
              local_6c = (char *******)0x0;
              local_44 = 0;
              uStack_40 = 0xf;
              local_54[0] = (char *******)0x0;
              local_14._0_1_ = 0xb;
              pppppppcStack_1010c = pppppppcStack_10128;
              if (*(char *)pppppppcStack_10128 != '#') {
                local_2c = 0;
                local_28 = 0xf;
                local_3c = local_3c & 0xffffffff00000000;
                pcVar25 = (char *)FUN_0040cf00();
                local_2c = 0x3c;
                local_28 = 0x3f;
                builtin_strncpy(pcVar25,
                                "#ifndef GL_ES\n#define lowp \n#define mediump \n#endif\n#line 1\n",
                                0x3d);
                local_3c = CONCAT44(local_3c._4_4_,pcVar25);
                local_14._0_1_ = 0xc;
                pppppppcVar17 = pppppppcStack_10128;
                do {
                  cVar1 = *(char *)pppppppcVar17;
                  pppppppcVar17 = (char *******)((int)pppppppcVar17 + 1);
                } while (cVar1 != '\0');
                puVar8 = (undefined4 *)
                         FUN_004997f0(pppppppcStack_10128,
                                      (int)pppppppcVar17 - (int)((int)pppppppcStack_10128 + 1));
                uStack_10110 = uStack_10110 | 1;
                pppppppcStack_98 = (char *******)*puVar8;
                uStack_94 = puVar8[1];
                uStack_90 = puVar8[2];
                uStack_8c = puVar8[3];
                uStack_10108 = *(ulonglong *)(puVar8 + 4);
                puVar8[4] = 0;
                puVar8[5] = 0xf;
                *(undefined1 *)puVar8 = 0;
                if (0xf < local_5c._4_4_) {
                  uVar20 = local_5c._4_4_ + 1;
                  pppppppcVar17 = local_6c;
                  if (0xfff < uVar20) {
                    pppppppcVar17 = (char *******)local_6c[-1];
                    uVar20 = local_5c._4_4_ + 0x24;
                    if ((char *)0x1f < (char *)((int)local_6c + (-4 - (int)pppppppcVar17)))
                    goto LAB_008f5943;
                  }
                  FUN_00aef15c(pppppppcVar17,uVar20);
                }
                local_14._0_1_ = 0xb;
                local_6c = pppppppcStack_98;
                uStack_68 = uStack_94;
                uStack_64 = uStack_90;
                uStack_60 = uStack_8c;
                local_5c = uStack_10108;
                if (0xf < local_28) {
                  uVar20 = local_28 + 1;
                  iVar7 = (int)local_3c;
                  if (0xfff < uVar20) {
                    iVar7 = *(int *)((int)local_3c + -4);
                    uVar20 = local_28 + 0x24;
                    if (0x1f < ((int)local_3c - iVar7) - 4U) goto LAB_008f5943;
                  }
                  FUN_00aef15c(iVar7,uVar20);
                }
                pppppppcStack_10128 = (char *******)&local_6c;
                if (0xf < local_5c._4_4_) {
                  pppppppcStack_10128 = local_6c;
                }
              }
              if (*(char *)pppppppcStack_10120 != '#') {
                local_2c = 0;
                local_28 = 0xf;
                local_3c = local_3c & 0xffffffff00000000;
                FUN_0040ccd0("#ifndef GL_ES\n#define lowp \n#define mediump \n#endif\n#line 1\n",
                             0x3c);
                local_14._0_1_ = 0xd;
                pppppppcVar17 = pppppppcStack_10120;
                do {
                  cVar1 = *(char *)pppppppcVar17;
                  pppppppcVar17 = (char *******)((int)pppppppcVar17 + 1);
                } while (cVar1 != '\0');
                uVar12 = FUN_004997f0(pppppppcStack_10120,
                                      (int)pppppppcVar17 - (int)((int)pppppppcStack_10120 + 1));
                FUN_00417100(uVar12);
                uStack_10110 = uStack_10110 | 2;
                if (0xf < uStack_40) {
                  uVar20 = uStack_40 + 1;
                  pppppppcVar17 = local_54[0];
                  if (0xfff < uVar20) {
                    pppppppcVar17 = (char *******)local_54[0][-1];
                    uVar20 = uStack_40 + 0x24;
                    if ((char *)0x1f < (char *)((int)local_54[0] + (-4 - (int)pppppppcVar17)))
                    goto LAB_008f5943;
                  }
                  FUN_00aef15c(pppppppcVar17,uVar20);
                }
                local_a0 = (char *******)((uint)pppppppcVar19 & 0xffffff00);
                pppppppcStack_4c = pppppppcStack_98;
                uStack_48 = uStack_94;
                local_44 = uStack_90;
                uStack_40 = uStack_8c;
                uStack_90 = 0;
                uStack_8c = 0xf;
                local_54[0] = pppppppcVar19;
                FUN_0040d040();
                local_14._0_1_ = 0xb;
                if (0xf < local_28) {
                  uVar20 = local_28 + 1;
                  iVar7 = (int)local_3c;
                  if (0xfff < uVar20) {
                    iVar7 = *(int *)((int)local_3c + -4);
                    uVar20 = local_28 + 0x24;
                    if (0x1f < ((int)local_3c - iVar7) - 4U) goto LAB_008f5943;
                  }
                  FUN_00aef15c(iVar7,uVar20);
                }
                pppppppcStack_10120 = (char *******)local_54;
                if (0xf < uStack_40) {
                  pppppppcStack_10120 = local_54[0];
                }
              }
              puVar8 = (undefined4 *)FUN_00a0f4e0();
              puStack_100f8[0x1f] = puVar8;
              *puVar8 = "Position";
              puVar8[1] = 5;
              iVar7 = puStack_100f8[0x1f];
              *(char **)(iVar7 + 8) = "Color";
              *(undefined4 *)(iVar7 + 0xc) = 6;
              iVar7 = puStack_100f8[0x1f];
              *(char **)(iVar7 + 0x10) = "TexCoord";
              *(undefined4 *)(iVar7 + 0x14) = 7;
              iVar7 = puStack_100f8[0x1f];
              *(char **)(iVar7 + 0x18) = "RenderData";
              *(undefined4 *)(iVar7 + 0x1c) = 4;
              iVar7 = puStack_100f8[0x1f];
              *(char **)(iVar7 + 0x20) = "Scale";
              *(undefined4 *)(iVar7 + 0x24) = 1;
              iVar7 = puStack_100f8[0x1d];
              iVar13 = puStack_100f8[0x1f];
              *(undefined1 **)(iVar13 + 0x28 + iVar7 * 8) = &DAT_00b1a4ec;
              *(undefined4 *)(iVar13 + 0x2c + iVar7 * 8) = 0;
              piVar10 = *(int **)puStack_100f8[0x1c];
              if (piVar10 != (int *)puStack_100f8[0x1c]) {
                iVar7 = 0x28;
                do {
                  iVar13 = FUN_00a0f4e0();
                  piVar18 = piVar10 + 4;
                  uStack_10108 = CONCAT44(iVar13,(undefined4)uStack_10108);
                  if (0xf < (uint)piVar10[9]) {
                    piVar18 = (int *)*piVar18;
                  }
                  iVar23 = iVar13 - (int)piVar18;
                  do {
                    iVar4 = *piVar18;
                    piVar18 = (int *)((int)piVar18 + 1);
                    *(char *)(iVar23 + -1 + (int)piVar18) = (char)iVar4;
                  } while ((char)iVar4 != '\0');
                  iVar23 = piVar10[10];
                  iVar4 = puStack_100f8[0x1f];
                  *(int *)(iVar7 + iVar4) = iVar13;
                  *(int *)(iVar7 + 4 + iVar4) = iVar23;
                  iVar7 = iVar7 + 8;
                  piVar18 = (int *)piVar10[2];
                  if (*(char *)((int)piVar18 + 0xd) == '\0') {
                    cVar1 = *(char *)(*piVar18 + 0xd);
                    piVar10 = piVar18;
                    piVar18 = (int *)*piVar18;
                    while (cVar1 == '\0') {
                      cVar1 = *(char *)(*piVar18 + 0xd);
                      piVar10 = piVar18;
                      piVar18 = (int *)*piVar18;
                    }
                  }
                  else {
                    cVar1 = *(char *)(piVar10[1] + 0xd);
                    piVar14 = (int *)piVar10[1];
                    piVar18 = piVar10;
                    while ((piVar10 = piVar14, cVar1 == '\0' && (piVar18 == (int *)piVar10[2]))) {
                      cVar1 = *(char *)(piVar10[1] + 0xd);
                      piVar14 = (int *)piVar10[1];
                      piVar18 = piVar10;
                    }
                  }
                  piVar18 = piStack_10118;
                } while (piVar10 != (int *)puStack_100f8[0x1c]);
              }
              puVar8 = puStack_100f8;
              if (0xf < (uint)puStack_100f8[5]) {
                puVar8 = (undefined4 *)*puStack_100f8;
              }
              FUN_00a14620(puVar8,puStack_100f8[0x1f],&pppppppcStack_10128);
              FUN_00709150(puStack_100f8 + 0x1a);
              iVar7 = *piVar18;
              uStack_10108 = CONCAT44(*(undefined4 *)(iVar7 + 0xe4),(undefined4)uStack_10108);
              if (*(int *)(iVar7 + 0xe8) == 0x15555555) {
                    /* WARNING: Subroutine does not return */
                std::_Xlength_error("list too long");
              }
              local_14._0_1_ = 0xe;
              piVar14 = (int *)FUN_00a0f4c0(0xc);
              piVar14[2] = (int)puStack_100f8;
              *(int *)(iVar7 + 0xe8) = *(int *)(iVar7 + 0xe8) + 1;
              piVar10 = *(int **)(uStack_10108._4_4_ + 4);
              *piVar14 = uStack_10108._4_4_;
              piVar14[1] = (int)piVar10;
              *(int **)(uStack_10108._4_4_ + 4) = piVar14;
              *piVar10 = (int)piVar14;
              local_14._0_1_ = 10;
              if (0xf < uStack_40) {
                uVar20 = uStack_40 + 1;
                pppppppcVar19 = local_54[0];
                if (0xfff < uVar20) {
                  pppppppcVar19 = (char *******)local_54[0][-1];
                  uVar20 = uStack_40 + 0x24;
                  if ((char *)0x1f < (char *)((int)local_54[0] + (-4 - (int)pppppppcVar19)))
                  goto LAB_008f5943;
                }
                FUN_00aef15c(pppppppcVar19,uVar20);
              }
              local_14._0_1_ = 4;
              local_44 = 0;
              uStack_40 = 0xf;
              local_54[0] = (char *******)((uint)local_54[0] & 0xffffff00);
              if (0xf < local_5c._4_4_) {
                uVar20 = local_5c._4_4_ + 1;
                pppppppcVar19 = local_6c;
                if (0xfff < uVar20) {
                  pppppppcVar19 = (char *******)local_6c[-1];
                  uVar20 = local_5c._4_4_ + 0x24;
                  if ((char *)0x1f < (char *)((int)local_6c + (-4 - (int)pppppppcVar19)))
                  goto LAB_008f5943;
                }
                FUN_00aef15c(pppppppcVar19,uVar20);
              }
              pppppppcVar19 = local_a0;
            }
            local_14._0_1_ = 0xf;
            FUN_00a648b0(0,0);
            local_14 = CONCAT31(local_14._1_3_,0x10);
            FUN_00414730();
          }
        }
        local_14 = 0xffffffff;
        FUN_0040d040();
      }
      piVar18 = piVar18 + 1;
    } while (piVar18 != (int *)in_ECX[1]);
  }
  ExceptionList = local_1c;
  return;
LAB_008f4e81:
  puVar8 = (undefined4 *)puVar8[0xb];
  if (puVar8 == (undefined4 *)0x0) goto LAB_008f4e92;
  goto LAB_008f4df0;
}

