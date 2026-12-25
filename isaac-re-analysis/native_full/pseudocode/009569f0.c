/* Static decompiler output; not original source. Address 0x009569f0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_009569f0(undefined4 *param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  code *pcVar18;
  int iVar19;
  undefined4 *puVar20;
  bool bVar21;
  double dVar22;
  undefined4 uVar23;
  char *pcVar24;
  int iVar25;
  undefined1 auStack_10220 [8];
  uint uStack_10218;
  int *piStack_10214;
  int *piStack_10210;
  int iStack_1020c;
  int *piStack_10208;
  int *piStack_10204;
  int iStack_10200;
  int *piStack_101fc;
  int *piStack_101f8;
  int iStack_101f4;
  int *piStack_101f0;
  int *piStack_101ec;
  int iStack_101e8;
  int *piStack_101e4;
  int *piStack_101e0;
  int iStack_101dc;
  undefined4 *puStack_101d8;
  int iStack_101d4;
  undefined4 uStack_101d0;
  int iStack_101cc;
  undefined4 *puStack_101c8;
  undefined1 local_d4 [24];
  int local_bc [3];
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined1 local_68;
  undefined4 local_64;
  undefined1 local_60;
  float local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_44;
  undefined4 *local_40;
  int *******local_2c [4];
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c24a;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puStack_101c8 = param_1;
  local_14 = uVar4;
  piVar5 = (int *)FUN_00a178d0(param_1,0);
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar6 = (**(code **)(*piVar5 + 4))(uVar4);
  puStack_101d8 = (undefined4 *)FUN_00a0f4e0();
  uVar23 = 1;
  iVar25 = iVar6;
  (**(code **)(*piVar5 + 0x14))(puStack_101d8,1,iVar6);
  *(undefined1 *)((int)puStack_101d8 + iVar6) = 0;
  (**(code **)*piVar5)(1);
  iVar6 = iStack_101d4;
  if (param_2 != '\0') goto LAB_00956b62;
  piVar5 = (int *)(iStack_101d4 + 0x2a664);
  iVar7 = *(int *)(iStack_101d4 + 0x2a668);
  iVar19 = *piVar5;
  if (iVar19 != iVar7) {
    do {
      iVar25 = 0x956aa9;
      FUN_004269f0();
      iVar19 = iVar19 + 0xa4;
    } while (iVar19 != iVar7);
    iVar19 = *piVar5;
  }
  *(int *)(iVar6 + 0x2a668) = iVar19;
  uVar4 = (iVar19 - *piVar5) / 0xa4;
  if (uVar4 < 0x2f) {
    if (uVar4 < 0x2e) {
      if (0x2d < (uint)((*(int *)(iVar6 + 0x2a66c) - *piVar5) / 0xa4)) {
        iVar25 = FUN_0095c4b0(iVar19,0x2e - uVar4,uStack_10218);
        goto LAB_00956b3b;
      }
      FUN_0095c520(uVar23,iVar25);
    }
  }
  else {
    iVar7 = *piVar5 + 0x1d78;
    iVar25 = iVar7;
    for (; iStack_101cc = iVar25, iVar7 != iVar19; iVar7 = iVar7 + 0xa4) {
      FUN_004269f0();
      iVar25 = iStack_101cc;
    }
LAB_00956b3b:
    *(int *)(iVar6 + 0x2a668) = iVar25;
  }
  uVar23 = FUN_00424310();
  FUN_009584b0(uVar23);
  FUN_004269f0();
  param_1 = puStack_101c8;
LAB_00956b62:
  FUN_00413b90();
  local_8 = 0;
  pcVar24 = (char *)0x956b85;
  puVar20 = puStack_101d8;
  FUN_004155d0(puStack_101d8);
  iVar6 = FUN_00413c70("challenges",pcVar24,puVar20);
  if (iVar6 == 0) {
    pcVar24 = "Could not find root node \'challenges\' in %s\n";
    puVar20 = param_1;
    FUN_00a112c0(0x10,"Could not find root node \'challenges\' in %s\n",param_1);
  }
  iVar6 = FUN_00413bf0("version",pcVar24,puVar20);
  pbVar13 = &DAT_00b63104;
  pbVar1 = *(byte **)(iVar6 + 4);
  pbVar8 = &DAT_00c71640;
  pbVar14 = &DAT_00c71640;
  if (pbVar1 != (byte *)0x0) {
    pbVar8 = pbVar1;
    pbVar14 = pbVar1;
  }
  do {
    bVar2 = *pbVar8;
    bVar21 = bVar2 < *pbVar13;
    if (bVar2 != *pbVar13) {
LAB_00956bf1:
      uVar4 = -(uint)bVar21 | 1;
      goto LAB_00956bf6;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar8[1];
    bVar21 = bVar2 < pbVar13[1];
    if (bVar2 != pbVar13[1]) goto LAB_00956bf1;
    pbVar13 = pbVar13 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar2 != 0);
  uVar4 = 0;
LAB_00956bf6:
  if (uVar4 != 0) {
    FUN_00a112c0(0x10,"Invalid version %s for %s\n",pbVar14,param_1);
    pcVar24 = (char *)pbVar14;
    puVar20 = param_1;
  }
  iVar6 = FUN_00413c70("challenge",pcVar24,puVar20);
  pcVar18 = atoi_exref;
  do {
    iStack_101cc = iVar6;
    if (iVar6 == 0) {
      local_8 = 0xc;
      FUN_00414730();
      local_8 = 0xd;
      FUN_00a648b0(0,0);
      ExceptionList = local_10;
      return 1;
    }
    FUN_00424310();
    local_8._0_1_ = 1;
    puVar20 = *(undefined4 **)(iVar6 + 0x20);
    local_55 = 1;
    for (; puStack_101c8 = puVar20, puVar20 != (undefined4 *)0x0; puVar20 = (undefined4 *)puVar20[6]
        ) {
      pbVar1 = (byte *)*puVar20;
      pbVar14 = &DAT_00b1bff0;
      pbVar8 = &DAT_00c71640;
      if (pbVar1 != (byte *)0x0) {
        pbVar8 = pbVar1;
      }
      do {
        bVar2 = *pbVar8;
        bVar21 = bVar2 < *pbVar14;
        if (bVar2 != *pbVar14) {
LAB_00956c85:
          uVar4 = -(uint)bVar21 | 1;
          goto LAB_00956c8a;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar8[1];
        bVar21 = bVar2 < pbVar14[1];
        if (bVar2 != pbVar14[1]) goto LAB_00956c85;
        pbVar8 = pbVar8 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_00956c8a:
      if (uVar4 == 0) {
        puVar17 = &DAT_00c71640;
        if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
          puVar17 = (undefined1 *)puVar20[1];
        }
        uStack_10218 = (*pcVar18)(puVar17);
      }
      else {
        pbVar14 = &DAT_00b1c13c;
        pbVar8 = &DAT_00c71640;
        if (pbVar1 != (byte *)0x0) {
          pbVar8 = pbVar1;
        }
        do {
          bVar2 = *pbVar8;
          bVar21 = bVar2 < *pbVar14;
          if (bVar2 != *pbVar14) {
LAB_00956ce0:
            uVar4 = -(uint)bVar21 | 1;
            goto LAB_00956ce5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar8[1];
          bVar21 = bVar2 < pbVar14[1];
          if (bVar2 != pbVar14[1]) goto LAB_00956ce0;
          pbVar14 = pbVar14 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar2 != 0);
        uVar4 = 0;
LAB_00956ce5:
        if (uVar4 == 0) {
          pcVar24 = &DAT_00c71640;
          if ((char *)puVar20[1] != (char *)0x0) {
            pcVar24 = (char *)puVar20[1];
          }
          pcVar15 = pcVar24;
          do {
            cVar3 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar3 != '\0');
          FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
        }
        else {
          pcVar24 = "startingitems";
          pbVar8 = &DAT_00c71640;
          if (pbVar1 != (byte *)0x0) {
            pbVar8 = pbVar1;
          }
          do {
            bVar2 = *pbVar8;
            bVar21 = bVar2 < (byte)*pcVar24;
            if (bVar2 != *pcVar24) {
LAB_00956d50:
              uVar4 = -(uint)bVar21 | 1;
              goto LAB_00956d55;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar8[1];
            bVar21 = bVar2 < (byte)pcVar24[1];
            if (bVar2 != pcVar24[1]) goto LAB_00956d50;
            pcVar24 = pcVar24 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar2 != 0);
          uVar4 = 0;
LAB_00956d55:
          if (uVar4 == 0) {
            local_1c = 0;
            pcVar24 = &DAT_00c71640;
            if ((char *)puVar20[1] != (char *)0x0) {
              pcVar24 = (char *)puVar20[1];
            }
            local_18 = 0xf;
            local_2c[0] = (int *******)0x0;
            pcVar15 = pcVar24;
            do {
              cVar3 = *pcVar15;
              pcVar15 = pcVar15 + 1;
            } while (cVar3 != '\0');
            FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
            local_8._0_1_ = 2;
            FUN_0067f580(0x2c);
            local_8._0_1_ = 3;
            piVar5 = piStack_101e4;
            if (piStack_101e4 != piStack_101e0) {
              do {
                if (piVar5[4] != 0) {
                  piVar9 = piVar5;
                  if (0xf < (uint)piVar5[5]) {
                    piVar9 = (int *)*piVar5;
                  }
                  uStack_101d0 = (*pcVar18)(piVar9);
                  if (local_b0 == local_ac) {
                    FUN_0042c920(local_b0,&uStack_101d0);
                  }
                  else {
                    *local_b0 = uStack_101d0;
                    local_b0 = local_b0 + 1;
                  }
                }
                piVar5 = piVar5 + 6;
              } while (piVar5 != piStack_101e0);
            }
            piVar9 = piStack_101e0;
            local_8._0_1_ = 2;
            piVar5 = piStack_101e4;
            if (piStack_101e4 != (int *)0x0) {
              for (; piVar5 != piVar9; piVar5 = piVar5 + 6) {
                uVar4 = piVar5[5];
                if (0xf < uVar4) {
                  iVar6 = *piVar5;
                  uVar16 = uVar4 + 1;
                  iVar25 = iVar6;
                  if (0xfff < uVar16) {
                    iVar25 = *(int *)(iVar6 + -4);
                    uVar16 = uVar4 + 0x24;
                    if (0x1f < (iVar6 - iVar25) - 4U) goto LAB_0095849a;
                  }
                  FUN_00aef15c(iVar25,uVar16);
                }
                piVar5[4] = 0;
                piVar5[5] = 0xf;
                *(undefined1 *)piVar5 = 0;
              }
              uVar4 = ((iStack_101dc - (int)piStack_101e4) / 0x18) * 0x18;
              piVar5 = piStack_101e4;
              if (0xfff < uVar4) {
                piVar5 = (int *)piStack_101e4[-1];
                uVar4 = uVar4 + 0x23;
                if (0x1f < (uint)((int)piStack_101e4 + (-4 - (int)piVar5))) goto LAB_0095849a;
              }
              FUN_00aef15c(piVar5,uVar4);
              piStack_101e4 = (int *)0x0;
              piStack_101e0 = (int *)0x0;
              iStack_101dc = 0;
              puVar20 = puStack_101c8;
            }
            local_8._0_1_ = 1;
            if (0xf < local_18) {
              uVar4 = local_18 + 1;
              pppppppiVar11 = local_2c[0];
              if (0xfff < uVar4) {
                pppppppiVar11 = (int *******)local_2c[0][-1];
                uVar4 = local_18 + 0x24;
                if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppiVar11))) goto LAB_0095849a;
              }
              FUN_00aef15c(pppppppiVar11,uVar4);
            }
          }
          else {
            pcVar24 = "startingitems2";
            pbVar8 = &DAT_00c71640;
            if (pbVar1 != (byte *)0x0) {
              pbVar8 = pbVar1;
            }
            do {
              bVar2 = *pbVar8;
              bVar21 = bVar2 < (byte)*pcVar24;
              if (bVar2 != *pcVar24) {
LAB_00956f60:
                uVar4 = -(uint)bVar21 | 1;
                goto LAB_00956f65;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar8[1];
              bVar21 = bVar2 < (byte)pcVar24[1];
              if (bVar2 != pcVar24[1]) goto LAB_00956f60;
              pbVar8 = pbVar8 + 2;
              pcVar24 = pcVar24 + 2;
            } while (bVar2 != 0);
            uVar4 = 0;
LAB_00956f65:
            if (uVar4 == 0) {
              local_1c = 0;
              pcVar24 = &DAT_00c71640;
              if ((char *)puVar20[1] != (char *)0x0) {
                pcVar24 = (char *)puVar20[1];
              }
              local_18 = 0xf;
              local_2c[0] = (int *******)0x0;
              pcVar15 = pcVar24;
              do {
                cVar3 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar3 != '\0');
              FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
              local_8._0_1_ = 4;
              FUN_0067f580(0x2c);
              local_8._0_1_ = 5;
              piVar5 = piStack_101f0;
              if (piStack_101f0 != piStack_101ec) {
                do {
                  if (piVar5[4] != 0) {
                    piVar9 = piVar5;
                    if (0xf < (uint)piVar5[5]) {
                      piVar9 = (int *)*piVar5;
                    }
                    uStack_101d0 = (*pcVar18)(piVar9);
                    if (local_44 == local_40) {
                      FUN_0042c920(local_44,&uStack_101d0);
                    }
                    else {
                      *local_44 = uStack_101d0;
                      local_44 = local_44 + 1;
                    }
                  }
                  piVar5 = piVar5 + 6;
                } while (piVar5 != piStack_101ec);
              }
              piVar9 = piStack_101ec;
              local_8._0_1_ = 4;
              piVar5 = piStack_101f0;
              if (piStack_101f0 != (int *)0x0) {
                for (; piVar5 != piVar9; piVar5 = piVar5 + 6) {
                  uVar4 = piVar5[5];
                  if (0xf < uVar4) {
                    iVar6 = *piVar5;
                    uVar16 = uVar4 + 1;
                    iVar25 = iVar6;
                    if (0xfff < uVar16) {
                      iVar25 = *(int *)(iVar6 + -4);
                      uVar16 = uVar4 + 0x24;
                      if (0x1f < (iVar6 - iVar25) - 4U) goto LAB_0095849a;
                    }
                    FUN_00aef15c(iVar25,uVar16);
                  }
                  piVar5[4] = 0;
                  piVar5[5] = 0xf;
                  *(undefined1 *)piVar5 = 0;
                }
                uVar4 = ((iStack_101e8 - (int)piStack_101f0) / 0x18) * 0x18;
                piVar5 = piStack_101f0;
                if (0xfff < uVar4) {
                  piVar5 = (int *)piStack_101f0[-1];
                  uVar4 = uVar4 + 0x23;
                  if (0x1f < (uint)((int)piStack_101f0 + (-4 - (int)piVar5))) goto LAB_0095849a;
                }
                FUN_00aef15c(piVar5,uVar4);
                piStack_101f0 = (int *)0x0;
                piStack_101ec = (int *)0x0;
                iStack_101e8 = 0;
                puVar20 = puStack_101c8;
              }
              local_8._0_1_ = 1;
              if (0xf < local_18) {
                uVar4 = local_18 + 1;
                pppppppiVar11 = local_2c[0];
                if (0xfff < uVar4) {
                  pppppppiVar11 = (int *******)local_2c[0][-1];
                  uVar4 = local_18 + 0x24;
                  if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppiVar11)))
                  goto LAB_0095849a;
                }
                FUN_00aef15c(pppppppiVar11,uVar4);
              }
            }
            else {
              pcVar24 = "startingtrinkets";
              pbVar8 = &DAT_00c71640;
              if (pbVar1 != (byte *)0x0) {
                pbVar8 = pbVar1;
              }
              do {
                bVar2 = *pbVar8;
                bVar21 = bVar2 < (byte)*pcVar24;
                if (bVar2 != *pcVar24) {
LAB_00957163:
                  uVar4 = -(uint)bVar21 | 1;
                  goto LAB_00957168;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar8[1];
                bVar21 = bVar2 < (byte)pcVar24[1];
                if (bVar2 != pcVar24[1]) goto LAB_00957163;
                pbVar8 = pbVar8 + 2;
                pcVar24 = pcVar24 + 2;
              } while (bVar2 != 0);
              uVar4 = 0;
LAB_00957168:
              if (uVar4 == 0) {
                local_1c = 0;
                pcVar24 = &DAT_00c71640;
                if ((char *)puVar20[1] != (char *)0x0) {
                  pcVar24 = (char *)puVar20[1];
                }
                local_18 = 0xf;
                local_2c[0] = (int *******)0x0;
                pcVar15 = pcVar24;
                do {
                  cVar3 = *pcVar15;
                  pcVar15 = pcVar15 + 1;
                } while (cVar3 != '\0');
                FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
                local_8._0_1_ = 6;
                FUN_0067f580(0x2c);
                local_8._0_1_ = 7;
                piVar5 = piStack_101fc;
                if (piStack_101fc != piStack_101f8) {
                  do {
                    if (piVar5[4] != 0) {
                      piVar9 = piVar5;
                      if (0xf < (uint)piVar5[5]) {
                        piVar9 = (int *)*piVar5;
                      }
                      uStack_101d0 = (*pcVar18)(piVar9);
                      if (local_a4 == local_a0) {
                        FUN_0042c920(local_a4,&uStack_101d0);
                      }
                      else {
                        *local_a4 = uStack_101d0;
                        local_a4 = local_a4 + 1;
                      }
                    }
                    piVar5 = piVar5 + 6;
                  } while (piVar5 != piStack_101f8);
                }
                piVar9 = piStack_101f8;
                local_8._0_1_ = 6;
                piVar5 = piStack_101fc;
                if (piStack_101fc != (int *)0x0) {
                  for (; piVar5 != piVar9; piVar5 = piVar5 + 6) {
                    uVar4 = piVar5[5];
                    if (0xf < uVar4) {
                      iVar6 = *piVar5;
                      uVar16 = uVar4 + 1;
                      iVar25 = iVar6;
                      if (0xfff < uVar16) {
                        iVar25 = *(int *)(iVar6 + -4);
                        uVar16 = uVar4 + 0x24;
                        if (0x1f < (iVar6 - iVar25) - 4U) goto LAB_0095849a;
                      }
                      FUN_00aef15c(iVar25,uVar16);
                    }
                    piVar5[4] = 0;
                    piVar5[5] = 0xf;
                    *(undefined1 *)piVar5 = 0;
                  }
                  uVar4 = ((iStack_101f4 - (int)piStack_101fc) / 0x18) * 0x18;
                  piVar5 = piStack_101fc;
                  if (0xfff < uVar4) {
                    piVar5 = (int *)piStack_101fc[-1];
                    uVar4 = uVar4 + 0x23;
                    if (0x1f < (uint)((int)piStack_101fc + (-4 - (int)piVar5))) goto LAB_0095849a;
                  }
                  FUN_00aef15c(piVar5,uVar4);
                  piStack_101fc = (int *)0x0;
                  piStack_101f8 = (int *)0x0;
                  iStack_101f4 = 0;
                  puVar20 = puStack_101c8;
                }
                local_8._0_1_ = 1;
                if (0xf < local_18) {
                  uVar4 = local_18 + 1;
                  pppppppiVar11 = local_2c[0];
                  if (0xfff < uVar4) {
                    pppppppiVar11 = (int *******)local_2c[0][-1];
                    uVar4 = local_18 + 0x24;
                    if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppiVar11)))
                    goto LAB_0095849a;
                  }
                  FUN_00aef15c(pppppppiVar11,uVar4);
                }
              }
              else {
                pcVar24 = "achievements";
                pbVar8 = &DAT_00c71640;
                if (pbVar1 != (byte *)0x0) {
                  pbVar8 = pbVar1;
                }
                do {
                  bVar2 = *pbVar8;
                  bVar21 = bVar2 < (byte)*pcVar24;
                  if (bVar2 != *pcVar24) {
LAB_00957380:
                    uVar4 = -(uint)bVar21 | 1;
                    goto LAB_00957385;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar8[1];
                  bVar21 = bVar2 < (byte)pcVar24[1];
                  if (bVar2 != pcVar24[1]) goto LAB_00957380;
                  pbVar8 = pbVar8 + 2;
                  pcVar24 = pcVar24 + 2;
                } while (bVar2 != 0);
                uVar4 = 0;
LAB_00957385:
                if (uVar4 == 0) {
                  local_1c = 0;
                  pcVar24 = &DAT_00c71640;
                  if ((char *)puVar20[1] != (char *)0x0) {
                    pcVar24 = (char *)puVar20[1];
                  }
                  local_18 = 0xf;
                  local_2c[0] = (int *******)0x0;
                  pcVar15 = pcVar24;
                  do {
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
                  local_8._0_1_ = 8;
                  FUN_0067f580(0x2c);
                  local_8._0_1_ = 9;
                  piVar5 = piStack_10208;
                  if (piStack_10208 != piStack_10204) {
                    do {
                      if (piVar5[4] != 0) {
                        piVar9 = piVar5;
                        if (0xf < (uint)piVar5[5]) {
                          piVar9 = (int *)*piVar5;
                        }
                        uStack_101d0 = (*pcVar18)(piVar9);
                        if (local_88 == local_84) {
                          FUN_00428590(local_88,&uStack_101d0);
                        }
                        else {
                          *local_88 = uStack_101d0;
                          local_88 = local_88 + 1;
                        }
                      }
                      piVar5 = piVar5 + 6;
                    } while (piVar5 != piStack_10204);
                  }
                  piVar9 = piStack_10204;
                  local_8._0_1_ = 8;
                  piVar5 = piStack_10208;
                  if (piStack_10208 != (int *)0x0) {
                    for (; piVar5 != piVar9; piVar5 = piVar5 + 6) {
                      uVar4 = piVar5[5];
                      if (0xf < uVar4) {
                        iVar6 = *piVar5;
                        uVar16 = uVar4 + 1;
                        iVar25 = iVar6;
                        if (0xfff < uVar16) {
                          iVar25 = *(int *)(iVar6 + -4);
                          uVar16 = uVar4 + 0x24;
                          if (0x1f < (iVar6 - iVar25) - 4U) goto LAB_0095849a;
                        }
                        FUN_00aef15c(iVar25,uVar16);
                      }
                      piVar5[4] = 0;
                      piVar5[5] = 0xf;
                      *(undefined1 *)piVar5 = 0;
                    }
                    uVar4 = ((iStack_10200 - (int)piStack_10208) / 0x18) * 0x18;
                    piVar5 = piStack_10208;
                    if (0xfff < uVar4) {
                      piVar5 = (int *)piStack_10208[-1];
                      uVar4 = uVar4 + 0x23;
                      if (0x1f < (uint)((int)piStack_10208 + (-4 - (int)piVar5))) goto LAB_0095849a;
                    }
                    FUN_00aef15c(piVar5,uVar4);
                    piStack_10208 = (int *)0x0;
                    piStack_10204 = (int *)0x0;
                    iStack_10200 = 0;
                    puVar20 = puStack_101c8;
                  }
                  local_8._0_1_ = 1;
                  if (0xf < local_18) {
                    uVar4 = local_18 + 1;
                    pppppppiVar11 = local_2c[0];
                    if (0xfff < uVar4) {
                      pppppppiVar11 = (int *******)local_2c[0][-1];
                      uVar4 = local_18 + 0x24;
                      if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppppiVar11)))
                      goto LAB_0095849a;
                    }
                    FUN_00aef15c(pppppppiVar11,uVar4);
                  }
                }
                else {
                  pcVar24 = "endstage";
                  pbVar8 = &DAT_00c71640;
                  if (pbVar1 != (byte *)0x0) {
                    pbVar8 = pbVar1;
                  }
                  do {
                    bVar2 = *pbVar8;
                    bVar21 = bVar2 < (byte)*pcVar24;
                    if (bVar2 != *pcVar24) {
LAB_00957590:
                      uVar4 = -(uint)bVar21 | 1;
                      goto LAB_00957595;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar8[1];
                    bVar21 = bVar2 < (byte)pcVar24[1];
                    if (bVar2 != pcVar24[1]) goto LAB_00957590;
                    pbVar8 = pbVar8 + 2;
                    pcVar24 = pcVar24 + 2;
                  } while (bVar2 != 0);
                  uVar4 = 0;
LAB_00957595:
                  if (uVar4 == 0) {
                    puVar17 = &DAT_00c71640;
                    if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                      puVar17 = (undefined1 *)puVar20[1];
                    }
                    local_94 = (*pcVar18)(puVar17);
                  }
                  else {
                    pcVar24 = "roomfilter";
                    pbVar8 = &DAT_00c71640;
                    if (pbVar1 != (byte *)0x0) {
                      pbVar8 = pbVar1;
                    }
                    do {
                      bVar2 = *pbVar8;
                      bVar21 = bVar2 < (byte)*pcVar24;
                      if (bVar2 != *pcVar24) {
LAB_009575e6:
                        uVar4 = -(uint)bVar21 | 1;
                        goto LAB_009575eb;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar8[1];
                      bVar21 = bVar2 < (byte)pcVar24[1];
                      if (bVar2 != pcVar24[1]) goto LAB_009575e6;
                      pbVar8 = pbVar8 + 2;
                      pcVar24 = pcVar24 + 2;
                    } while (bVar2 != 0);
                    uVar4 = 0;
LAB_009575eb:
                    if (uVar4 == 0) {
                      local_1c = 0;
                      pcVar24 = &DAT_00c71640;
                      if ((char *)puVar20[1] != (char *)0x0) {
                        pcVar24 = (char *)puVar20[1];
                      }
                      local_18 = 0xf;
                      local_2c[0] = (int *******)0x0;
                      pcVar15 = pcVar24;
                      do {
                        cVar3 = *pcVar15;
                        pcVar15 = pcVar15 + 1;
                      } while (cVar3 != '\0');
                      FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
                      local_8._0_1_ = 10;
                      FUN_0067f580(0x2c);
                      local_8._0_1_ = 0xb;
                      piVar5 = piStack_10214;
                      piVar9 = piStack_10210;
                      if (piStack_10214 != piStack_10210) {
                        do {
                          if (piVar5[4] != 0) {
                            piVar9 = piVar5;
                            if (0xf < (uint)piVar5[5]) {
                              piVar9 = (int *)*piVar5;
                            }
                            uStack_101d0 = (*pcVar18)(piVar9);
                            FUN_00428560(auStack_10220,&uStack_101d0);
                            piVar9 = piStack_10210;
                          }
                          piVar5 = piVar5 + 6;
                        } while (piVar5 != piVar9);
                      }
                      local_8._0_1_ = 10;
                      piVar5 = piStack_10214;
                      if (piStack_10214 != (int *)0x0) {
                        for (; piVar5 != piVar9; piVar5 = piVar5 + 6) {
                          uVar4 = piVar5[5];
                          if (0xf < uVar4) {
                            iVar6 = *piVar5;
                            uVar16 = uVar4 + 1;
                            iVar25 = iVar6;
                            if (0xfff < uVar16) {
                              iVar25 = *(int *)(iVar6 + -4);
                              uVar16 = uVar4 + 0x24;
                              if (0x1f < (iVar6 - iVar25) - 4U) goto LAB_0095849a;
                            }
                            FUN_00aef15c(iVar25,uVar16);
                          }
                          piVar5[4] = 0;
                          piVar5[5] = 0xf;
                          *(undefined1 *)piVar5 = 0;
                        }
                        uVar4 = ((iStack_1020c - (int)piStack_10214) / 0x18) * 0x18;
                        piVar5 = piStack_10214;
                        if (0xfff < uVar4) {
                          piVar5 = (int *)piStack_10214[-1];
                          uVar4 = uVar4 + 0x23;
                          if (0x1f < (uint)((int)piStack_10214 + (-4 - (int)piVar5)))
                          goto LAB_0095849a;
                        }
                        FUN_00aef15c(piVar5,uVar4);
                        piStack_10214 = (int *)0x0;
                        piStack_10210 = (int *)0x0;
                        iStack_1020c = 0;
                      }
                      local_8._0_1_ = 1;
                      puVar20 = puStack_101c8;
                      if (local_18 < 0x10) goto LAB_009577ac;
                      uVar16 = local_18 + 1;
                      pppppppiVar11 = local_2c[0];
                      if (0xfff < uVar16) {
                        pppppppiVar12 = (int *******)local_2c[0][-1];
                        uVar10 = (int)local_2c[0] + (-4 - (int)pppppppiVar12);
                        uVar4 = local_18;
joined_r0x00957c82:
                        uVar16 = uVar4 + 0x24;
                        pppppppiVar11 = pppppppiVar12;
                        if (0x1f < uVar10) {
LAB_0095849a:
                    /* WARNING: Subroutine does not return */
                          _invalid_parameter_noinfo_noreturn();
                        }
                      }
LAB_0095779e:
                      FUN_00aef15c(pppppppiVar11,uVar16);
                      puVar20 = puStack_101c8;
                    }
                    else {
                      pcVar24 = "cursefilter";
                      pbVar8 = &DAT_00c71640;
                      if (pbVar1 != (byte *)0x0) {
                        pbVar8 = pbVar1;
                      }
                      do {
                        bVar2 = *pbVar8;
                        bVar21 = bVar2 < (byte)*pcVar24;
                        if (bVar2 != *pcVar24) {
LAB_00957837:
                          uVar4 = -(uint)bVar21 | 1;
                          goto LAB_0095783c;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = pbVar8[1];
                        bVar21 = bVar2 < (byte)pcVar24[1];
                        if (bVar2 != pcVar24[1]) goto LAB_00957837;
                        pbVar8 = pbVar8 + 2;
                        pcVar24 = pcVar24 + 2;
                      } while (bVar2 != 0);
                      uVar4 = 0;
LAB_0095783c:
                      if (uVar4 == 0) {
                        puVar17 = &DAT_00c71640;
                        if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                          puVar17 = (undefined1 *)puVar20[1];
                        }
                        local_4c = (*pcVar18)(puVar17);
                      }
                      else {
                        pcVar24 = "getcurse";
                        pbVar8 = &DAT_00c71640;
                        if (pbVar1 != (byte *)0x0) {
                          pbVar8 = pbVar1;
                        }
                        do {
                          bVar2 = *pbVar8;
                          bVar21 = bVar2 < (byte)*pcVar24;
                          if (bVar2 != *pcVar24) {
LAB_00957890:
                            uVar4 = -(uint)bVar21 | 1;
                            goto LAB_00957895;
                          }
                          if (bVar2 == 0) break;
                          bVar2 = pbVar8[1];
                          bVar21 = bVar2 < (byte)pcVar24[1];
                          if (bVar2 != pcVar24[1]) goto LAB_00957890;
                          pcVar24 = pcVar24 + 2;
                          pbVar8 = pbVar8 + 2;
                        } while (bVar2 != 0);
                        uVar4 = 0;
LAB_00957895:
                        if (uVar4 == 0) {
                          puVar17 = &DAT_00c71640;
                          if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                            puVar17 = (undefined1 *)puVar20[1];
                          }
                          local_50 = (*pcVar18)(puVar17);
                        }
                        else {
                          pcVar24 = "startingpill";
                          pbVar8 = &DAT_00c71640;
                          if (pbVar1 != (byte *)0x0) {
                            pbVar8 = pbVar1;
                          }
                          do {
                            bVar2 = *pbVar8;
                            bVar21 = bVar2 < (byte)*pcVar24;
                            if (bVar2 != *pcVar24) {
LAB_009578e3:
                              uVar4 = -(uint)bVar21 | 1;
                              goto LAB_009578e8;
                            }
                            if (bVar2 == 0) break;
                            bVar2 = pbVar8[1];
                            bVar21 = bVar2 < (byte)pcVar24[1];
                            if (bVar2 != pcVar24[1]) goto LAB_009578e3;
                            pbVar8 = pbVar8 + 2;
                            pcVar24 = pcVar24 + 2;
                          } while (bVar2 != 0);
                          uVar4 = 0;
LAB_009578e8:
                          if (uVar4 == 0) {
                            puVar17 = &DAT_00c71640;
                            if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                              puVar17 = (undefined1 *)puVar20[1];
                            }
                            local_9c = (*pcVar18)(puVar17);
                          }
                          else {
                            pcVar24 = "startingcard";
                            pbVar8 = &DAT_00c71640;
                            if (pbVar1 != (byte *)0x0) {
                              pbVar8 = pbVar1;
                            }
                            do {
                              bVar2 = *pbVar8;
                              bVar21 = bVar2 < (byte)*pcVar24;
                              if (bVar2 != *pcVar24) {
LAB_00957940:
                                uVar4 = -(uint)bVar21 | 1;
                                goto LAB_00957945;
                              }
                              if (bVar2 == 0) break;
                              bVar2 = pbVar8[1];
                              bVar21 = bVar2 < (byte)pcVar24[1];
                              if (bVar2 != pcVar24[1]) goto LAB_00957940;
                              pbVar8 = pbVar8 + 2;
                              pcVar24 = pcVar24 + 2;
                            } while (bVar2 != 0);
                            uVar4 = 0;
LAB_00957945:
                            if (uVar4 == 0) {
                              puVar17 = &DAT_00c71640;
                              if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                                puVar17 = (undefined1 *)puVar20[1];
                              }
                              local_98 = (*pcVar18)(puVar17);
                            }
                            else {
                              pbVar14 = &DAT_00b7c540;
                              pbVar8 = &DAT_00c71640;
                              if (pbVar1 != (byte *)0x0) {
                                pbVar8 = pbVar1;
                              }
                              do {
                                bVar2 = *pbVar8;
                                bVar21 = bVar2 < *pbVar14;
                                if (bVar2 != *pbVar14) {
LAB_00957996:
                                  uVar4 = -(uint)bVar21 | 1;
                                  goto LAB_0095799b;
                                }
                                if (bVar2 == 0) break;
                                bVar2 = pbVar8[1];
                                bVar21 = bVar2 < pbVar14[1];
                                if (bVar2 != pbVar14[1]) goto LAB_00957996;
                                pbVar8 = pbVar8 + 2;
                                pbVar14 = pbVar14 + 2;
                              } while (bVar2 != 0);
                              uVar4 = 0;
LAB_0095799b:
                              if (uVar4 == 0) {
                                puVar17 = &DAT_00c71640;
                                if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                                  puVar17 = (undefined1 *)puVar20[1];
                                }
                                local_80 = (*pcVar18)(puVar17);
                              }
                              else {
                                pbVar14 = &DAT_00b7c548;
                                pbVar8 = &DAT_00c71640;
                                if (pbVar1 != (byte *)0x0) {
                                  pbVar8 = pbVar1;
                                }
                                do {
                                  bVar2 = *pbVar8;
                                  bVar21 = bVar2 < *pbVar14;
                                  if (bVar2 != *pbVar14) {
LAB_009579f0:
                                    uVar4 = -(uint)bVar21 | 1;
                                    goto LAB_009579f5;
                                  }
                                  if (bVar2 == 0) break;
                                  bVar2 = pbVar8[1];
                                  bVar21 = bVar2 < pbVar14[1];
                                  if (bVar2 != pbVar14[1]) goto LAB_009579f0;
                                  pbVar8 = pbVar8 + 2;
                                  pbVar14 = pbVar14 + 2;
                                } while (bVar2 != 0);
                                uVar4 = 0;
LAB_009579f5:
                                if (uVar4 == 0) {
                                  puVar17 = &DAT_00c71640;
                                  if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                                    puVar17 = (undefined1 *)puVar20[1];
                                  }
                                  local_7c = (*pcVar18)(puVar17);
                                }
                                else {
                                  pbVar14 = &DAT_00b7c550;
                                  pbVar8 = &DAT_00c71640;
                                  if (pbVar1 != (byte *)0x0) {
                                    pbVar8 = pbVar1;
                                  }
                                  do {
                                    bVar2 = *pbVar8;
                                    bVar21 = bVar2 < *pbVar14;
                                    if (bVar2 != *pbVar14) {
LAB_00957a43:
                                      uVar4 = -(uint)bVar21 | 1;
                                      goto LAB_00957a48;
                                    }
                                    if (bVar2 == 0) break;
                                    bVar2 = pbVar8[1];
                                    bVar21 = bVar2 < pbVar14[1];
                                    if (bVar2 != pbVar14[1]) goto LAB_00957a43;
                                    pbVar8 = pbVar8 + 2;
                                    pbVar14 = pbVar14 + 2;
                                  } while (bVar2 != 0);
                                  uVar4 = 0;
LAB_00957a48:
                                  if (uVar4 == 0) {
                                    puVar17 = &DAT_00c71640;
                                    if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                                      puVar17 = (undefined1 *)puVar20[1];
                                    }
                                    local_78 = (*pcVar18)(puVar17);
                                  }
                                  else {
                                    pbVar14 = &DAT_00b7c558;
                                    pbVar8 = &DAT_00c71640;
                                    if (pbVar1 != (byte *)0x0) {
                                      pbVar8 = pbVar1;
                                    }
                                    do {
                                      bVar2 = *pbVar8;
                                      bVar21 = bVar2 < *pbVar14;
                                      if (bVar2 != *pbVar14) {
LAB_00957a96:
                                        uVar4 = -(uint)bVar21 | 1;
                                        goto LAB_00957a9b;
                                      }
                                      if (bVar2 == 0) break;
                                      bVar2 = pbVar8[1];
                                      bVar21 = bVar2 < pbVar14[1];
                                      if (bVar2 != pbVar14[1]) goto LAB_00957a96;
                                      pbVar8 = pbVar8 + 2;
                                      pbVar14 = pbVar14 + 2;
                                    } while (bVar2 != 0);
                                    uVar4 = 0;
LAB_00957a9b:
                                    if (uVar4 == 0) {
                                      puVar17 = &DAT_00c71640;
                                      if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                                        puVar17 = (undefined1 *)puVar20[1];
                                      }
                                      local_74 = (*pcVar18)(puVar17);
                                    }
                                    else {
                                      pcVar24 = "coins";
                                      pbVar8 = &DAT_00c71640;
                                      if (pbVar1 != (byte *)0x0) {
                                        pbVar8 = pbVar1;
                                      }
                                      do {
                                        bVar2 = *pbVar8;
                                        bVar21 = bVar2 < (byte)*pcVar24;
                                        if (bVar2 != *pcVar24) {
LAB_00957af0:
                                          uVar4 = -(uint)bVar21 | 1;
                                          goto LAB_00957af5;
                                        }
                                        if (bVar2 == 0) break;
                                        bVar2 = pbVar8[1];
                                        bVar21 = bVar2 < (byte)pcVar24[1];
                                        if (bVar2 != pcVar24[1]) goto LAB_00957af0;
                                        pbVar8 = pbVar8 + 2;
                                        pcVar24 = pcVar24 + 2;
                                      } while (bVar2 != 0);
                                      uVar4 = 0;
LAB_00957af5:
                                      if (uVar4 == 0) {
                                        puVar17 = &DAT_00c71640;
                                        if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                                          puVar17 = (undefined1 *)puVar20[1];
                                        }
                                        local_70 = (*pcVar18)(puVar17);
                                      }
                                      else {
                                        pcVar24 = "canshoot";
                                        pbVar8 = &DAT_00c71640;
                                        if (pbVar1 != (byte *)0x0) {
                                          pbVar8 = pbVar1;
                                        }
                                        do {
                                          bVar2 = *pbVar8;
                                          bVar21 = bVar2 < (byte)*pcVar24;
                                          if (bVar2 != *pcVar24) {
LAB_00957b43:
                                            uVar4 = -(uint)bVar21 | 1;
                                            goto LAB_00957b48;
                                          }
                                          if (bVar2 == 0) break;
                                          bVar2 = pbVar8[1];
                                          bVar21 = bVar2 < (byte)pcVar24[1];
                                          if (bVar2 != pcVar24[1]) goto LAB_00957b43;
                                          pbVar8 = pbVar8 + 2;
                                          pcVar24 = pcVar24 + 2;
                                        } while (bVar2 != 0);
                                        uVar4 = 0;
LAB_00957b48:
                                        if (uVar4 == 0) {
                                          local_2c[0] = (int *******)0x0;
                                          local_1c = 0;
                                          pcVar24 = &DAT_00c71640;
                                          if ((char *)puVar20[1] != (char *)0x0) {
                                            pcVar24 = (char *)puVar20[1];
                                          }
                                          local_18 = 0xf;
                                          pcVar15 = pcVar24;
                                          do {
                                            cVar3 = *pcVar15;
                                            pcVar15 = pcVar15 + 1;
                                          } while (cVar3 != '\0');
                                          FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
                                          pcVar18 = atoi_exref;
                                          if (local_1c == 0) {
LAB_00957c56:
                                            local_68 = 0;
                                            pppppppiVar11 = local_2c[0];
                                            uVar4 = local_18;
                                          }
                                          else {
                                            pppppppiVar11 = (int *******)local_2c;
                                            if (0xf < local_18) {
                                              pppppppiVar11 = local_2c[0];
                                            }
                                            if (local_1c == 4) {
                                              if ((*pppppppiVar11 == (int ******)0x65757274) ||
                                                 (((bVar2 = (byte)*pppppppiVar11,
                                                   bVar21 = bVar2 < 0x74, bVar2 == 0x74 &&
                                                   (bVar21 = *(byte *)((int)pppppppiVar11 + 1) <
                                                             0x72,
                                                   *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                                  ((bVar21 = *(byte *)((int)pppppppiVar11 + 2) <
                                                             0x75,
                                                   *(byte *)((int)pppppppiVar11 + 2) == 0x75 &&
                                                   (bVar21 = *(byte *)((int)pppppppiVar11 + 3) <
                                                             0x65,
                                                   *(byte *)((int)pppppppiVar11 + 3) == 0x65)))))) {
                                                uVar4 = 0;
                                              }
                                              else {
                                                uVar4 = -(uint)bVar21 | 1;
                                              }
                                              if (uVar4 != 0) goto LAB_00957bdd;
LAB_00957c44:
                                              local_68 = 1;
                                              pppppppiVar11 = local_2c[0];
                                              uVar4 = local_18;
                                            }
                                            else {
LAB_00957bdd:
                                              pppppppiVar11 = (int *******)local_2c;
                                              if (0xf < local_18) {
                                                pppppppiVar11 = local_2c[0];
                                              }
                                              if (local_1c == 4) {
                                                if ((*pppppppiVar11 == (int ******)0x65757254) ||
                                                   ((((bVar2 = (byte)*pppppppiVar11,
                                                      bVar21 = bVar2 < 0x54, bVar2 == 0x54 &&
                                                      (bVar21 = *(byte *)((int)pppppppiVar11 + 1) <
                                                                0x72,
                                                      *(byte *)((int)pppppppiVar11 + 1) == 0x72)) &&
                                                     (bVar21 = *(byte *)((int)pppppppiVar11 + 2) <
                                                               0x75,
                                                     *(byte *)((int)pppppppiVar11 + 2) == 0x75)) &&
                                                    (bVar21 = *(byte *)((int)pppppppiVar11 + 3) <
                                                              0x65,
                                                    *(byte *)((int)pppppppiVar11 + 3) == 0x65)))) {
                                                  uVar4 = 0;
                                                }
                                                else {
                                                  uVar4 = -(uint)bVar21 | 1;
                                                }
                                                if (uVar4 == 0) goto LAB_00957c44;
                                              }
                                              pppppppiVar11 = (int *******)local_2c;
                                              if (0xf < local_18) {
                                                pppppppiVar11 = local_2c[0];
                                              }
                                              iVar6 = atoi((char *)pppppppiVar11);
                                              if (iVar6 == 0) goto LAB_00957c56;
                                              local_68 = 1;
                                              pppppppiVar11 = local_2c[0];
                                              uVar4 = local_18;
                                            }
                                          }
                                        }
                                        else {
                                          pcVar24 = "altpath";
                                          pbVar8 = &DAT_00c71640;
                                          if (pbVar1 != (byte *)0x0) {
                                            pbVar8 = pbVar1;
                                          }
                                          do {
                                            bVar2 = *pbVar8;
                                            bVar21 = bVar2 < (byte)*pcVar24;
                                            if (bVar2 != *pcVar24) {
LAB_00957cc0:
                                              uVar4 = -(uint)bVar21 | 1;
                                              goto LAB_00957cc5;
                                            }
                                            if (bVar2 == 0) break;
                                            bVar2 = pbVar8[1];
                                            bVar21 = bVar2 < (byte)pcVar24[1];
                                            if (bVar2 != pcVar24[1]) goto LAB_00957cc0;
                                            pbVar8 = pbVar8 + 2;
                                            pcVar24 = pcVar24 + 2;
                                          } while (bVar2 != 0);
                                          uVar4 = 0;
LAB_00957cc5:
                                          if (uVar4 == 0) {
                                            local_2c[0] = (int *******)0x0;
                                            local_1c = 0;
                                            pcVar24 = &DAT_00c71640;
                                            if ((char *)puVar20[1] != (char *)0x0) {
                                              pcVar24 = (char *)puVar20[1];
                                            }
                                            local_18 = 0xf;
                                            pcVar15 = pcVar24;
                                            do {
                                              cVar3 = *pcVar15;
                                              pcVar15 = pcVar15 + 1;
                                            } while (cVar3 != '\0');
                                            FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
                                            pcVar18 = atoi_exref;
                                            pppppppiVar11 = local_2c[0];
                                            uVar4 = local_18;
                                            if (local_1c == 0) goto LAB_00957c60;
                                            pppppppiVar12 = (int *******)local_2c;
                                            if (0xf < local_18) {
                                              pppppppiVar12 = local_2c[0];
                                            }
                                            if (local_1c == 4) {
                                              if ((*pppppppiVar12 == (int ******)0x65757274) ||
                                                 ((((bVar2 = (byte)*pppppppiVar12,
                                                    bVar21 = bVar2 < 0x74, bVar2 == 0x74 &&
                                                    (bVar21 = *(byte *)((int)pppppppiVar12 + 1) <
                                                              0x72,
                                                    *(byte *)((int)pppppppiVar12 + 1) == 0x72)) &&
                                                   (bVar21 = *(byte *)((int)pppppppiVar12 + 2) <
                                                             0x75,
                                                   *(byte *)((int)pppppppiVar12 + 2) == 0x75)) &&
                                                  (bVar21 = *(byte *)((int)pppppppiVar12 + 3) < 0x65
                                                  , *(byte *)((int)pppppppiVar12 + 3) == 0x65)))) {
                                                uVar16 = 0;
                                              }
                                              else {
                                                uVar16 = -(uint)bVar21 | 1;
                                              }
                                              if (uVar16 != 0) goto LAB_00957d5a;
LAB_00957dcb:
                                              local_54 = 1;
                                            }
                                            else {
LAB_00957d5a:
                                              pppppppiVar12 = (int *******)local_2c;
                                              if (0xf < local_18) {
                                                pppppppiVar12 = local_2c[0];
                                              }
                                              if (local_1c == 4) {
                                                if ((*pppppppiVar12 == (int ******)0x65757254) ||
                                                   (((bVar2 = (byte)*pppppppiVar12,
                                                     bVar21 = bVar2 < 0x54, bVar2 == 0x54 &&
                                                     (bVar21 = *(byte *)((int)pppppppiVar12 + 1) <
                                                               0x72,
                                                     *(byte *)((int)pppppppiVar12 + 1) == 0x72)) &&
                                                    ((bVar21 = *(byte *)((int)pppppppiVar12 + 2) <
                                                               0x75,
                                                     *(byte *)((int)pppppppiVar12 + 2) == 0x75 &&
                                                     (bVar21 = *(byte *)((int)pppppppiVar12 + 3) <
                                                               0x65,
                                                     *(byte *)((int)pppppppiVar12 + 3) == 0x65))))))
                                                {
                                                  uVar16 = 0;
                                                }
                                                else {
                                                  uVar16 = -(uint)bVar21 | 1;
                                                }
                                                if (uVar16 == 0) goto LAB_00957dcb;
                                              }
                                              pppppppiVar11 = (int *******)local_2c;
                                              if (0xf < local_18) {
                                                pppppppiVar11 = local_2c[0];
                                              }
                                              iVar6 = atoi((char *)pppppppiVar11);
                                              pppppppiVar11 = local_2c[0];
                                              uVar4 = local_18;
                                              if (iVar6 != 0) {
                                                local_54 = 1;
                                              }
                                            }
                                          }
                                          else {
                                            pcVar24 = "maxdamage";
                                            pbVar8 = &DAT_00c71640;
                                            if (pbVar1 != (byte *)0x0) {
                                              pbVar8 = pbVar1;
                                            }
                                            do {
                                              bVar2 = *pbVar8;
                                              bVar21 = bVar2 < (byte)*pcVar24;
                                              if (bVar2 != *pcVar24) {
LAB_00957e17:
                                                uVar4 = -(uint)bVar21 | 1;
                                                goto LAB_00957e1c;
                                              }
                                              if (bVar2 == 0) break;
                                              bVar2 = pbVar8[1];
                                              bVar21 = bVar2 < (byte)pcVar24[1];
                                              if (bVar2 != pcVar24[1]) goto LAB_00957e17;
                                              pbVar8 = pbVar8 + 2;
                                              pcVar24 = pcVar24 + 2;
                                            } while (bVar2 != 0);
                                            uVar4 = 0;
LAB_00957e1c:
                                            if (uVar4 != 0) {
                                              pcVar24 = "adddamage";
                                              pbVar8 = &DAT_00c71640;
                                              if (pbVar1 != (byte *)0x0) {
                                                pbVar8 = pbVar1;
                                              }
                                              do {
                                                bVar2 = *pbVar8;
                                                bVar21 = bVar2 < (byte)*pcVar24;
                                                if (bVar2 != *pcVar24) {
LAB_00957f25:
                                                  uVar4 = -(uint)bVar21 | 1;
                                                  goto LAB_00957f2a;
                                                }
                                                if (bVar2 == 0) break;
                                                bVar2 = pbVar8[1];
                                                bVar21 = bVar2 < (byte)pcVar24[1];
                                                if (bVar2 != pcVar24[1]) goto LAB_00957f25;
                                                pbVar8 = pbVar8 + 2;
                                                pcVar24 = pcVar24 + 2;
                                              } while (bVar2 != 0);
                                              uVar4 = 0;
LAB_00957f2a:
                                              if (uVar4 == 0) {
                                                pcVar24 = &DAT_00c71640;
                                                if ((char *)puVar20[1] != (char *)0x0) {
                                                  pcVar24 = (char *)puVar20[1];
                                                }
                                                dVar22 = atof(pcVar24);
                                                local_6c = (float)dVar22;
                                              }
                                              else {
                                                pcVar24 = "minfirerate";
                                                pbVar8 = &DAT_00c71640;
                                                if (pbVar1 != (byte *)0x0) {
                                                  pbVar8 = pbVar1;
                                                }
                                                do {
                                                  bVar2 = *pbVar8;
                                                  bVar21 = bVar2 < (byte)*pcVar24;
                                                  if (bVar2 != *pcVar24) {
LAB_00957f80:
                                                    uVar4 = -(uint)bVar21 | 1;
                                                    goto LAB_00957f85;
                                                  }
                                                  if (bVar2 == 0) break;
                                                  bVar2 = pbVar8[1];
                                                  bVar21 = bVar2 < (byte)pcVar24[1];
                                                  if (bVar2 != pcVar24[1]) goto LAB_00957f80;
                                                  pbVar8 = pbVar8 + 2;
                                                  pcVar24 = pcVar24 + 2;
                                                } while (bVar2 != 0);
                                                uVar4 = 0;
LAB_00957f85:
                                                if (uVar4 == 0) {
                                                  pcVar24 = &DAT_00c71640;
                                                  if ((char *)puVar20[1] != (char *)0x0) {
                                                    pcVar24 = (char *)puVar20[1];
                                                  }
                                                  dVar22 = atof(pcVar24);
                                                  local_5c = (float)dVar22;
                                                }
                                                else {
                                                  pcVar24 = "minshotspeed";
                                                  pbVar8 = &DAT_00c71640;
                                                  if (pbVar1 != (byte *)0x0) {
                                                    pbVar8 = pbVar1;
                                                  }
                                                  do {
                                                    bVar2 = *pbVar8;
                                                    bVar21 = bVar2 < (byte)*pcVar24;
                                                    if (bVar2 != *pcVar24) {
LAB_00957fd7:
                                                      uVar4 = -(uint)bVar21 | 1;
                                                      goto LAB_00957fdc;
                                                    }
                                                    if (bVar2 == 0) break;
                                                    bVar2 = pbVar8[1];
                                                    bVar21 = bVar2 < (byte)pcVar24[1];
                                                    if (bVar2 != pcVar24[1]) goto LAB_00957fd7;
                                                    pbVar8 = pbVar8 + 2;
                                                    pcVar24 = pcVar24 + 2;
                                                  } while (bVar2 != 0);
                                                  uVar4 = 0;
LAB_00957fdc:
                                                  if (uVar4 == 0) {
                                                    local_2c[0] = (int *******)0x0;
                                                    local_1c = 0;
                                                    pcVar24 = &DAT_00c71640;
                                                    if ((char *)puVar20[1] != (char *)0x0) {
                                                      pcVar24 = (char *)puVar20[1];
                                                    }
                                                    local_18 = 0xf;
                                                    pcVar15 = pcVar24;
                                                    do {
                                                      cVar3 = *pcVar15;
                                                      pcVar15 = pcVar15 + 1;
                                                    } while (cVar3 != '\0');
                                                    FUN_0040ccd0(pcVar24,(int)pcVar15 -
                                                                         (int)(pcVar24 + 1));
                                                    uVar4 = local_18;
                                                    iVar6 = local_1c;
                                                    pppppppiVar11 = local_2c[0];
                                                    pcVar18 = atoi_exref;
                                                    if (local_1c == 0) {
LAB_009580ad:
                                                      local_57 = 0;
                                                      pppppppiVar11 = local_2c[0];
                                                      uVar4 = local_18;
                                                    }
                                                    else if (((local_1c == 4) &&
                                                             (iVar25 = FUN_0040ca70(4), iVar25 == 0)
                                                             ) || ((iVar6 == 4 &&
                                                                   (iVar6 = FUN_0040ca70(4),
                                                                   iVar6 == 0)))) {
                                                      local_57 = 1;
                                                      pcVar18 = atoi_exref;
                                                    }
                                                    else {
                                                      pcVar18 = atoi_exref;
                                                      pppppppiVar12 = (int *******)local_2c;
                                                      if (0xf < uVar4) {
                                                        pppppppiVar12 = pppppppiVar11;
                                                      }
                                                      iVar6 = atoi((char *)pppppppiVar12);
                                                      if (iVar6 == 0) goto LAB_009580ad;
                                                      local_57 = 1;
                                                      pppppppiVar11 = local_2c[0];
                                                      uVar4 = local_18;
                                                    }
                                                    goto LAB_00957c60;
                                                  }
                                                  pcVar24 = "bigrange";
                                                  pbVar8 = &DAT_00c71640;
                                                  if (pbVar1 != (byte *)0x0) {
                                                    pbVar8 = pbVar1;
                                                  }
                                                  do {
                                                    bVar2 = *pbVar8;
                                                    bVar21 = bVar2 < (byte)*pcVar24;
                                                    if (bVar2 != *pcVar24) {
LAB_009580e5:
                                                      uVar4 = -(uint)bVar21 | 1;
                                                      goto LAB_009580ea;
                                                    }
                                                    if (bVar2 == 0) break;
                                                    bVar2 = pbVar8[1];
                                                    bVar21 = bVar2 < (byte)pcVar24[1];
                                                    if (bVar2 != pcVar24[1]) goto LAB_009580e5;
                                                    pbVar8 = pbVar8 + 2;
                                                    pcVar24 = pcVar24 + 2;
                                                  } while (bVar2 != 0);
                                                  uVar4 = 0;
LAB_009580ea:
                                                  if (uVar4 == 0) {
                                                    local_2c[0] = (int *******)0x0;
                                                    local_1c = 0;
                                                    pcVar24 = &DAT_00c71640;
                                                    if ((char *)puVar20[1] != (char *)0x0) {
                                                      pcVar24 = (char *)puVar20[1];
                                                    }
                                                    local_18 = 0xf;
                                                    pcVar15 = pcVar24;
                                                    do {
                                                      cVar3 = *pcVar15;
                                                      pcVar15 = pcVar15 + 1;
                                                    } while (cVar3 != '\0');
                                                    FUN_0040ccd0(pcVar24,(int)pcVar15 -
                                                                         (int)(pcVar24 + 1));
                                                    uVar4 = local_18;
                                                    iVar6 = local_1c;
                                                    pppppppiVar11 = local_2c[0];
                                                    pcVar18 = atoi_exref;
                                                    if (local_1c == 0) {
LAB_009581bd:
                                                      local_56 = 0;
                                                      pppppppiVar11 = local_2c[0];
                                                      uVar4 = local_18;
                                                    }
                                                    else if (((local_1c == 4) &&
                                                             (iVar25 = FUN_0040ca70(4), iVar25 == 0)
                                                             ) || ((iVar6 == 4 &&
                                                                   (iVar6 = FUN_0040ca70(4),
                                                                   iVar6 == 0)))) {
                                                      local_56 = 1;
                                                      pcVar18 = atoi_exref;
                                                    }
                                                    else {
                                                      pcVar18 = atoi_exref;
                                                      pppppppiVar12 = (int *******)local_2c;
                                                      if (0xf < uVar4) {
                                                        pppppppiVar12 = pppppppiVar11;
                                                      }
                                                      iVar6 = atoi((char *)pppppppiVar12);
                                                      if (iVar6 == 0) goto LAB_009581bd;
                                                      local_56 = 1;
                                                      pppppppiVar11 = local_2c[0];
                                                      uVar4 = local_18;
                                                    }
                                                    goto LAB_00957c60;
                                                  }
                                                  pcVar24 = "playertype";
                                                  pbVar8 = &DAT_00c71640;
                                                  if (pbVar1 != (byte *)0x0) {
                                                    pbVar8 = pbVar1;
                                                  }
                                                  do {
                                                    bVar2 = *pbVar8;
                                                    bVar21 = bVar2 < (byte)*pcVar24;
                                                    if (bVar2 != *pcVar24) {
LAB_009581f5:
                                                      uVar4 = -(uint)bVar21 | 1;
                                                      goto LAB_009581fa;
                                                    }
                                                    if (bVar2 == 0) break;
                                                    bVar2 = pbVar8[1];
                                                    bVar21 = bVar2 < (byte)pcVar24[1];
                                                    if (bVar2 != pcVar24[1]) goto LAB_009581f5;
                                                    pbVar8 = pbVar8 + 2;
                                                    pcVar24 = pcVar24 + 2;
                                                  } while (bVar2 != 0);
                                                  uVar4 = 0;
LAB_009581fa:
                                                  if (uVar4 == 0) {
                                                    puVar17 = &DAT_00c71640;
                                                    if ((undefined1 *)puVar20[1] !=
                                                        (undefined1 *)0x0) {
                                                      puVar17 = (undefined1 *)puVar20[1];
                                                    }
                                                    local_90 = (*pcVar18)(puVar17);
                                                  }
                                                  else {
                                                    pcVar24 = "difficulty";
                                                    pbVar8 = &DAT_00c71640;
                                                    if (pbVar1 != (byte *)0x0) {
                                                      pbVar8 = pbVar1;
                                                    }
                                                    do {
                                                      bVar2 = *pbVar8;
                                                      bVar21 = bVar2 < (byte)*pcVar24;
                                                      if (bVar2 != *pcVar24) {
LAB_00958250:
                                                        uVar4 = -(uint)bVar21 | 1;
                                                        goto LAB_00958255;
                                                      }
                                                      if (bVar2 == 0) break;
                                                      bVar2 = pbVar8[1];
                                                      bVar21 = bVar2 < (byte)pcVar24[1];
                                                      if (bVar2 != pcVar24[1]) goto LAB_00958250;
                                                      pcVar24 = pcVar24 + 2;
                                                      pbVar8 = pbVar8 + 2;
                                                    } while (bVar2 != 0);
                                                    uVar4 = 0;
LAB_00958255:
                                                    if (uVar4 == 0) {
                                                      puVar17 = &DAT_00c71640;
                                                      if ((undefined1 *)puVar20[1] !=
                                                          (undefined1 *)0x0) {
                                                        puVar17 = (undefined1 *)puVar20[1];
                                                      }
                                                      local_64 = (*pcVar18)(puVar17);
                                                    }
                                                    else {
                                                      pcVar24 = "megasatan";
                                                      pbVar8 = &DAT_00c71640;
                                                      if (pbVar1 != (byte *)0x0) {
                                                        pbVar8 = pbVar1;
                                                      }
                                                      do {
                                                        bVar2 = *pbVar8;
                                                        bVar21 = bVar2 < (byte)*pcVar24;
                                                        if (bVar2 != *pcVar24) {
LAB_009582a3:
                                                          uVar4 = -(uint)bVar21 | 1;
                                                          goto LAB_009582a8;
                                                        }
                                                        if (bVar2 == 0) break;
                                                        bVar2 = pbVar8[1];
                                                        bVar21 = bVar2 < (byte)pcVar24[1];
                                                        if (bVar2 != pcVar24[1]) goto LAB_009582a3;
                                                        pbVar8 = pbVar8 + 2;
                                                        pcVar24 = pcVar24 + 2;
                                                      } while (bVar2 != 0);
                                                      uVar4 = 0;
LAB_009582a8:
                                                      if (uVar4 == 0) {
                                                        puVar17 = &DAT_00c71640;
                                                        if ((undefined1 *)puVar20[1] !=
                                                            (undefined1 *)0x0) {
                                                          puVar17 = (undefined1 *)puVar20[1];
                                                        }
                                                        FUN_0040c340(puVar17);
                                                        local_60 = FUN_0067f600();
                                                        FUN_0040d040();
                                                      }
                                                      else {
                                                        pcVar24 = "secretpath";
                                                        pbVar8 = &DAT_00c71640;
                                                        if (pbVar1 != (byte *)0x0) {
                                                          pbVar8 = pbVar1;
                                                        }
                                                        do {
                                                          bVar2 = *pbVar8;
                                                          bVar21 = bVar2 < (byte)*pcVar24;
                                                          if (bVar2 != *pcVar24) {
LAB_00958310:
                                                            uVar4 = -(uint)bVar21 | 1;
                                                            goto LAB_00958315;
                                                          }
                                                          if (bVar2 == 0) break;
                                                          bVar2 = pbVar8[1];
                                                          bVar21 = bVar2 < (byte)pcVar24[1];
                                                          if (bVar2 != pcVar24[1])
                                                          goto LAB_00958310;
                                                          pbVar8 = pbVar8 + 2;
                                                          pcVar24 = pcVar24 + 2;
                                                        } while (bVar2 != 0);
                                                        uVar4 = 0;
LAB_00958315:
                                                        if (uVar4 == 0) {
                                                          puVar17 = &DAT_00c71640;
                                                          if ((undefined1 *)puVar20[1] !=
                                                              (undefined1 *)0x0) {
                                                            puVar17 = (undefined1 *)puVar20[1];
                                                          }
                                                          FUN_0040c340(puVar17);
                                                          cVar3 = FUN_0067f600();
                                                          FUN_0040d040();
                                                          pcVar18 = atoi_exref;
                                                          if (cVar3 != '\0') {
                                                            local_54 = 2;
                                                          }
                                                        }
                                                        else {
                                                          pbVar8 = &DAT_00c71640;
                                                          if (pbVar1 != (byte *)0x0) {
                                                            pbVar8 = pbVar1;
                                                          }
                                                          FUN_00a112c0(0x10,
                                                  "Got invald parameter %s when reading challenges!\n"
                                                  ,pbVar8);
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                              goto LAB_009577ac;
                                            }
                                            local_2c[0] = (int *******)0x0;
                                            local_1c = 0;
                                            pcVar24 = &DAT_00c71640;
                                            if ((char *)puVar20[1] != (char *)0x0) {
                                              pcVar24 = (char *)puVar20[1];
                                            }
                                            local_18 = 0xf;
                                            pcVar15 = pcVar24;
                                            do {
                                              cVar3 = *pcVar15;
                                              pcVar15 = pcVar15 + 1;
                                            } while (cVar3 != '\0');
                                            FUN_0040ccd0(pcVar24,(int)pcVar15 - (int)(pcVar24 + 1));
                                            uVar4 = local_18;
                                            iVar6 = local_1c;
                                            pppppppiVar11 = local_2c[0];
                                            pcVar18 = atoi_exref;
                                            if (local_1c == 0) {
LAB_00957eed:
                                              local_58 = 0;
                                              pppppppiVar11 = local_2c[0];
                                              uVar4 = local_18;
                                            }
                                            else if (((local_1c == 4) &&
                                                     (iVar25 = FUN_0040ca70(4), iVar25 == 0)) ||
                                                    ((iVar6 == 4 &&
                                                     (iVar6 = FUN_0040ca70(4), iVar6 == 0)))) {
                                              local_58 = 1;
                                              pcVar18 = atoi_exref;
                                            }
                                            else {
                                              pcVar18 = atoi_exref;
                                              pppppppiVar12 = (int *******)local_2c;
                                              if (0xf < uVar4) {
                                                pppppppiVar12 = pppppppiVar11;
                                              }
                                              iVar6 = atoi((char *)pppppppiVar12);
                                              if (iVar6 == 0) goto LAB_00957eed;
                                              local_58 = 1;
                                              pppppppiVar11 = local_2c[0];
                                              uVar4 = local_18;
                                            }
                                          }
                                        }
LAB_00957c60:
                                        puVar20 = puStack_101c8;
                                        if (0xf < uVar4) {
                                          uVar16 = uVar4 + 1;
                                          if (0xfff < uVar16) {
                                            pppppppiVar12 = (int *******)pppppppiVar11[-1];
                                            uVar10 = (int)pppppppiVar11 + (-4 - (int)pppppppiVar12);
                                            goto joined_r0x00957c82;
                                          }
                                          goto LAB_0095779e;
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
LAB_009577ac:
      iVar6 = iStack_101cc;
      if (puVar20[4] == 0) break;
    }
    iVar25 = iStack_101d4;
    if (param_2 == '\0') {
      if ((-1 < (int)uStack_10218) &&
         (iVar6 = iStack_101cc,
         uStack_10218 <
         (uint)((*(int *)(iStack_101d4 + 0x2a668) - *(int *)(iStack_101d4 + 0x2a664)) / 0xa4))) {
        FUN_006f6260(local_d4);
        iVar6 = iStack_101cc;
      }
    }
    else if (*(int *)(iStack_101d4 + 0x2a668) == *(int *)(iStack_101d4 + 0x2a66c)) {
      FUN_0095bed0(*(int *)(iStack_101d4 + 0x2a668),local_d4);
      iVar6 = iStack_101cc;
    }
    else {
      FUN_0095c050(local_d4);
      *(int *)(iVar25 + 0x2a668) = *(int *)(iVar25 + 0x2a668) + 0xa4;
      iVar6 = iStack_101cc;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Tidy();
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_bc,*(undefined4 *)(local_bc[0] + 4));
    FUN_00aef15c(local_bc[0],0x14);
    FUN_0040d040();
    iVar6 = *(int *)(iVar6 + 0x2c);
  } while( true );
}

