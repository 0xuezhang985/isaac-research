/* Static decompiler output; not original source. Address 0x0072ece0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0072ece0(int param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 *******pppppppuVar14;
  undefined4 uVar15;
  int in_ECX;
  char *pcVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  bool bVar23;
  char *pcVar24;
  int aiStack_101d4 [2];
  int iStack_101cc;
  undefined4 uStack_101c8;
  undefined4 uStack_101c4;
  undefined4 uStack_101c0;
  int *piStack_101b8;
  int *piStack_101b4;
  int iStack_101b0;
  int *piStack_101ac;
  int *piStack_101a8;
  int iStack_101a4;
  int *piStack_101a0;
  int iStack_1019c;
  undefined4 *puStack_10198;
  int iStack_10194;
  int iStack_10190;
  int *piStack_1018c;
  undefined4 *puStack_10188;
  int *piStack_10184;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  uint local_118;
  undefined4 local_108;
  uint uStack_104;
  uint local_100 [4];
  undefined4 local_f0;
  uint uStack_ec;
  uint local_e8;
  undefined4 local_d8;
  uint uStack_d4;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  uint uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined1 local_88 [52];
  undefined4 *******local_54 [4];
  int local_44;
  uint local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd4ee;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iStack_10194 = param_1;
  piStack_10184 = (int *)0x0;
  piStack_1018c = (int *)0x0;
  local_24 = uVar7;
  puVar5 = &stack0xfffffffc;
  if (param_2 == '\0') {
    iVar9 = *(int *)(in_ECX + 0x110);
    FUN_007317d0(in_ECX + 0x110,*(undefined4 *)(iVar9 + 4));
    *(int *)(iVar9 + 4) = iVar9;
    *(int *)iVar9 = iVar9;
    *(int *)(iVar9 + 8) = iVar9;
    *(undefined4 *)(in_ECX + 0x114) = 0;
    puVar5 = puStack_20;
  }
  puStack_20 = puVar5;
  piVar8 = (int *)FUN_00a178d0(iStack_10194,0);
  if (piVar8 == (int *)0x0) {
    uVar15 = 0;
  }
  else {
    iVar9 = (**(code **)(*piVar8 + 4))(uVar7);
    iStack_1019c = FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(iStack_1019c,1,iVar9);
    *(undefined1 *)(iStack_1019c + iVar9) = 0;
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_14._0_1_ = 0;
    local_14._1_3_ = 0;
    pcVar24 = (char *)0x72edea;
    iVar9 = iStack_1019c;
    FUN_004155d0(iStack_1019c);
    iVar10 = FUN_00413c70("bombcostumes",pcVar24,iVar9);
    if (iVar10 == 0) {
      pcVar24 = "Could not find root node \'bombcostumes\' in %s\n";
      iVar9 = iStack_10194;
      FUN_00a112c0(0x10,"Could not find root node \'bombcostumes\' in %s\n",iStack_10194);
    }
    iVar9 = FUN_00413bf0("anm2root",pcVar24,iVar9);
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 *******)0x0;
    pcVar24 = &DAT_00c71640;
    if (*(char **)(iVar9 + 4) != (char *)0x0) {
      pcVar24 = *(char **)(iVar9 + 4);
    }
    pcVar16 = pcVar24;
    do {
      cVar1 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar1 != '\0');
    iVar9 = (int)pcVar16 - (int)(pcVar24 + 1);
    FUN_0040ccd0(pcVar24,iVar9);
    for (iStack_10194 = FUN_00413c70(&DAT_00b69f24,pcVar24,iVar9); iStack_10194 != 0;
        iStack_10194 = *(int *)(iStack_10194 + 0x2c)) {
      pcVar24 = "variant";
      do {
        pcVar16 = pcVar24;
        pcVar24 = pcVar16 + 1;
      } while (*pcVar24 != '\0');
      puVar20 = *(undefined4 **)(iStack_10194 + 0x20);
      piStack_1018c = (int *)(pcVar16 + -0xb66beb);
      if (puVar20 != (undefined4 *)0x0) {
LAB_0072eeb0:
        pcVar24 = (char *)*puVar20;
        if (pcVar24 == (char *)0x0) {
          piVar8 = (int *)0x0;
          pcVar24 = &DAT_00c71640;
        }
        else {
          piVar8 = (int *)puVar20[2];
        }
        if (piVar8 != piStack_1018c) goto LAB_0072efc1;
        pcVar16 = (char *)((int)piVar8 + (int)pcVar24);
        if (pcVar24 < pcVar16) {
          iVar9 = (int)"variant" - (int)pcVar24;
          while (*pcVar24 == pcVar24[iVar9]) {
            pcVar24 = pcVar24 + 1;
            if (pcVar16 <= pcVar24) goto LAB_0072eef0;
          }
          goto LAB_0072efc1;
        }
LAB_0072eef0:
        pcVar24 = &DAT_00c71640;
        if ((char *)puVar20[1] != (char *)0x0) {
          pcVar24 = (char *)puVar20[1];
        }
        iStack_101cc = atoi(pcVar24);
        uStack_101c8 = 0;
        uStack_101c4 = 0;
        uStack_101c0 = 0;
        local_14._0_1_ = 3;
        FUN_00731dd0(aiStack_101d4,&iStack_101cc);
        FUN_00730e30();
        local_14._0_1_ = 1;
        iStack_10190 = aiStack_101d4[0] + 0x14;
        pcVar24 = "rule";
        do {
          pcVar16 = pcVar24;
          pcVar24 = pcVar16 + 1;
        } while (*pcVar24 != '\0');
        for (puVar20 = *(undefined4 **)(iStack_10194 + 0x18); puVar20 != (undefined4 *)0x0;
            puVar20 = (undefined4 *)puVar20[0xb]) {
          pcVar24 = (char *)*puVar20;
          if (pcVar24 == (char *)0x0) {
            pcVar11 = (char *)0x0;
            pcVar24 = &DAT_00c71640;
          }
          else {
            pcVar11 = (char *)puVar20[2];
          }
          if (pcVar11 == pcVar16 + -0xb69f6b) {
            pcVar11 = pcVar11 + (int)pcVar24;
            if (pcVar11 <= pcVar24) goto joined_r0x0072f021;
            iVar9 = (int)&DAT_00b69f6c - (int)pcVar24;
            while (*pcVar24 == pcVar24[iVar9]) {
              pcVar24 = pcVar24 + 1;
              if (pcVar11 <= pcVar24) goto joined_r0x0072f021;
            }
          }
        }
        puStack_10188 = (undefined4 *)0x0;
        puVar20 = puStack_10188;
joined_r0x0072f021:
        do {
          puStack_10188 = puVar20;
          if (puVar20 == (undefined4 *)0x0) break;
          local_138 = 0;
          local_130 = 0;
          local_128 = 0;
          local_120 = 0;
          local_108 = 0;
          uStack_104 = 0xf;
          local_118 = 0;
          local_14._0_1_ = 5;
          _eh_vector_constructor_iterator_(local_100,0x18,5,FUN_0040c380,thunk_FUN_0040d040);
          local_14._0_1_ = 6;
          _eh_vector_constructor_iterator_(local_88,0x18,2,FUN_0040c380,thunk_FUN_0040d040);
          local_14._0_1_ = 7;
          puVar22 = (undefined4 *)puVar20[8];
          for (; puStack_10198 = puVar22, puVar22 != (undefined4 *)0x0;
              puVar22 = (undefined4 *)puVar22[6]) {
            pbVar3 = (byte *)*puVar22;
            pcVar24 = "includeFlags";
            pbVar12 = &DAT_00c71640;
            if (pbVar3 != (byte *)0x0) {
              pbVar12 = pbVar3;
            }
            do {
              bVar2 = *pbVar12;
              bVar23 = bVar2 < (byte)*pcVar24;
              if (bVar2 != *pcVar24) {
LAB_0072f0f7:
                uVar7 = -(uint)bVar23 | 1;
                goto LAB_0072f0fc;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar12[1];
              bVar23 = bVar2 < (byte)pcVar24[1];
              if (bVar2 != pcVar24[1]) goto LAB_0072f0f7;
              pbVar12 = pbVar12 + 2;
              pcVar24 = pcVar24 + 2;
            } while (bVar2 != 0);
            uVar7 = 0;
LAB_0072f0fc:
            if (uVar7 == 0) {
              local_2c = 0;
              pcVar24 = &DAT_00c71640;
              if ((char *)puVar22[1] != (char *)0x0) {
                pcVar24 = (char *)puVar22[1];
              }
              uStack_28 = 0xf;
              local_3c = 0;
              pcVar16 = pcVar24;
              do {
                cVar1 = *pcVar16;
                pcVar16 = pcVar16 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar24,(int)pcVar16 - (int)(pcVar24 + 1));
              local_14._0_1_ = 9;
              piStack_1018c = (int *)((uint)piStack_10184 | 1);
              piStack_101ac = (int *)0x0;
              piStack_101a8 = (int *)0x0;
              iStack_101a4 = 0;
              piStack_10184 = piStack_1018c;
              FUN_0067f420(&piStack_101ac);
              local_14._0_1_ = 10;
              if (0xf < uStack_28) {
                uVar19 = uStack_28 + 1;
                uVar7 = local_3c;
                if (0xfff < uVar19) {
                  uVar7 = *(uint *)(local_3c - 4);
                  uVar19 = uStack_28 + 0x24;
                  if (0x1f < (local_3c - uVar7) - 4) goto LAB_0072fc29;
                }
                FUN_00aef15c(uVar7,uVar19);
              }
              piVar21 = (int *)0x0;
              piStack_101a0 = piStack_101ac;
              piStack_1018c = (int *)(((int)piStack_101a8 - (int)piStack_101ac) / 0x18);
              piVar8 = piStack_101ac;
              if (piStack_1018c != (int *)0x0) {
                do {
                  piVar13 = piVar8;
                  if (0xf < (uint)piVar8[5]) {
                    piVar13 = (int *)*piVar8;
                  }
                  uVar7 = atoi((char *)piVar13);
                  if (uVar7 < 0x40) {
                    uVar19 = 1 << (uVar7 & 0x1f);
                    uVar17 = 0;
                    if (0x1f < uVar7) {
                      uVar17 = uVar19;
                    }
                    uVar19 = uVar19 ^ uVar17;
                    if (0x3f < uVar7) {
                      uVar17 = uVar19;
                    }
                    local_138 = CONCAT44(local_138._4_4_ | uVar17,(uint)local_138 | uVar19);
                  }
                  else {
                    uVar7 = uVar7 - 0x40;
                    uVar19 = 1 << (uVar7 & 0x1f);
                    uVar17 = 0;
                    if (0x1f < uVar7) {
                      uVar17 = uVar19;
                    }
                    uVar19 = uVar19 ^ uVar17;
                    if (0x3f < uVar7) {
                      uVar17 = uVar19;
                    }
                    local_130 = CONCAT44(local_130._4_4_ | uVar17,(uint)local_130 | uVar19);
                  }
                  piVar21 = (int *)((int)piVar21 + 1);
                  piVar8 = piVar8 + 6;
                } while (piVar21 < piStack_1018c);
              }
              piVar8 = piStack_101a0;
              piStack_10184 = (int *)((uint)piStack_10184 & 0xfffffffe);
              local_14._0_1_ = 7;
              puVar22 = puStack_10198;
              uVar6 = (undefined1)local_14;
              if (piStack_101a0 != (int *)0x0) {
                piVar21 = piStack_101a8;
                piVar13 = piStack_101a0;
                if (piStack_101a0 != piStack_101a8) {
                  do {
                    uVar7 = piVar13[5];
                    if (0xf < uVar7) {
                      iVar9 = *piVar13;
                      uVar19 = uVar7 + 1;
                      iVar10 = iVar9;
                      if (0xfff < uVar19) {
                        iVar10 = *(int *)(iVar9 + -4);
                        uVar19 = uVar7 + 0x24;
                        if (0x1f < (iVar9 - iVar10) - 4U) goto LAB_0072fc29;
                      }
                      FUN_00aef15c(iVar10,uVar19);
                      piVar21 = piStack_101a8;
                    }
                    piVar13[4] = 0;
                    piVar13[5] = 0xf;
                    *(undefined1 *)piVar13 = 0;
                    piVar13 = piVar13 + 6;
                  } while (piVar13 != piVar21);
                }
                uVar7 = ((iStack_101a4 - (int)piVar8) / 0x18) * 0x18;
                piVar21 = piVar8;
                if (0xfff < uVar7) {
                  piVar21 = (int *)piVar8[-1];
                  uVar7 = uVar7 + 0x23;
                  if ((undefined1 *)0x1f < (undefined1 *)((int)piVar8 + (-4 - (int)piVar21)))
                  goto LAB_0072fc29;
                }
                FUN_00aef15c(piVar21,uVar7);
                piStack_101ac = (int *)0x0;
                piStack_101a8 = (int *)0x0;
                iStack_101a4 = 0;
                puVar22 = puStack_10198;
                uVar6 = (undefined1)local_14;
              }
            }
            else {
              pcVar24 = "excludeFlags";
              pbVar12 = &DAT_00c71640;
              if (pbVar3 != (byte *)0x0) {
                pbVar12 = pbVar3;
              }
              do {
                bVar2 = *pbVar12;
                bVar23 = bVar2 < (byte)*pcVar24;
                if (bVar2 != *pcVar24) {
LAB_0072f3c0:
                  uVar7 = -(uint)bVar23 | 1;
                  goto LAB_0072f3c5;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar12[1];
                bVar23 = bVar2 < (byte)pcVar24[1];
                if (bVar2 != pcVar24[1]) goto LAB_0072f3c0;
                pcVar24 = pcVar24 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar2 != 0);
              uVar7 = 0;
LAB_0072f3c5:
              if (uVar7 == 0) {
                local_2c = 0;
                pcVar24 = &DAT_00c71640;
                if ((char *)puVar22[1] != (char *)0x0) {
                  pcVar24 = (char *)puVar22[1];
                }
                uStack_28 = 0xf;
                local_3c = 0;
                pcVar16 = pcVar24;
                do {
                  cVar1 = *pcVar16;
                  pcVar16 = pcVar16 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar24,(int)pcVar16 - (int)(pcVar24 + 1));
                local_14._0_1_ = 0xc;
                piStack_1018c = (int *)((uint)piStack_10184 | 2);
                piStack_101b8 = (int *)0x0;
                piStack_101b4 = (int *)0x0;
                iStack_101b0 = 0;
                piStack_10184 = piStack_1018c;
                FUN_0067f420(&piStack_101b8);
                local_14._0_1_ = 0xd;
                if (0xf < uStack_28) {
                  uVar19 = uStack_28 + 1;
                  uVar7 = local_3c;
                  if (0xfff < uVar19) {
                    uVar7 = *(uint *)(local_3c - 4);
                    uVar19 = uStack_28 + 0x24;
                    if (0x1f < (local_3c - uVar7) - 4) goto LAB_0072fc29;
                  }
                  FUN_00aef15c(uVar7,uVar19);
                }
                piVar21 = (int *)0x0;
                piStack_1018c = piStack_101b8;
                piStack_101a0 = (int *)(((int)piStack_101b4 - (int)piStack_101b8) / 0x18);
                piVar8 = piStack_101b8;
                if (piStack_101a0 != (int *)0x0) {
                  do {
                    piVar13 = piVar8;
                    if (0xf < (uint)piVar8[5]) {
                      piVar13 = (int *)*piVar8;
                    }
                    uVar7 = atoi((char *)piVar13);
                    if (uVar7 < 0x40) {
                      uVar19 = 1 << (uVar7 & 0x1f);
                      uVar17 = 0;
                      if (0x1f < uVar7) {
                        uVar17 = uVar19;
                      }
                      uVar19 = uVar19 ^ uVar17;
                      if (0x3f < uVar7) {
                        uVar17 = uVar19;
                      }
                      local_128 = CONCAT44(local_128._4_4_ | uVar17,(uint)local_128 | uVar19);
                    }
                    else {
                      uVar7 = uVar7 - 0x40;
                      uVar19 = 1 << (uVar7 & 0x1f);
                      uVar17 = 0;
                      if (0x1f < uVar7) {
                        uVar17 = uVar19;
                      }
                      uVar19 = uVar19 ^ uVar17;
                      if (0x3f < uVar7) {
                        uVar17 = uVar19;
                      }
                      local_120 = CONCAT44(local_120._4_4_ | uVar17,(uint)local_120 | uVar19);
                    }
                    piVar21 = (int *)((int)piVar21 + 1);
                    piVar8 = piVar8 + 6;
                  } while (piVar21 < piStack_101a0);
                }
                piVar8 = piStack_1018c;
                piStack_10184 = (int *)((uint)piStack_10184 & 0xfffffffd);
                local_14._0_1_ = 7;
                uVar6 = (undefined1)local_14;
                local_14._0_1_ = 7;
                puVar22 = puStack_10198;
                if (piStack_1018c != (int *)0x0) {
                  piVar21 = piStack_101b4;
                  piVar13 = piStack_1018c;
                  if (piStack_1018c != piStack_101b4) {
                    do {
                      uVar7 = piVar13[5];
                      if (0xf < uVar7) {
                        iVar9 = *piVar13;
                        uVar19 = uVar7 + 1;
                        iVar10 = iVar9;
                        if (0xfff < uVar19) {
                          iVar10 = *(int *)(iVar9 + -4);
                          uVar19 = uVar7 + 0x24;
                          if (0x1f < (iVar9 - iVar10) - 4U) goto LAB_0072fc29;
                        }
                        FUN_00aef15c(iVar10,uVar19);
                        piVar21 = piStack_101b4;
                      }
                      piVar13[4] = 0;
                      piVar13[5] = 0xf;
                      *(char *)piVar13 = '\0';
                      piVar13 = piVar13 + 6;
                    } while (piVar13 != piVar21);
                  }
                  uVar7 = ((iStack_101b0 - (int)piVar8) / 0x18) * 0x18;
                  piVar21 = piVar8;
                  if (0xfff < uVar7) {
                    piVar21 = (int *)piVar8[-1];
                    uVar7 = uVar7 + 0x23;
                    if ((char *)0x1f < (char *)((int)piVar8 + (-4 - (int)piVar21)))
                    goto LAB_0072fc29;
                  }
                  FUN_00aef15c(piVar21,uVar7);
                  piStack_101b8 = (int *)0x0;
                  piStack_101b4 = (int *)0x0;
                  iStack_101b0 = 0;
                  puVar22 = puStack_10198;
                  uVar6 = (undefined1)local_14;
                }
              }
              else {
                pbVar18 = &DAT_00b69efc;
                pbVar12 = &DAT_00c71640;
                if (pbVar3 != (byte *)0x0) {
                  pbVar12 = pbVar3;
                }
                do {
                  bVar2 = *pbVar12;
                  bVar23 = bVar2 < *pbVar18;
                  if (bVar2 != *pbVar18) {
LAB_0072f640:
                    uVar7 = -(uint)bVar23 | 1;
                    goto LAB_0072f645;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar12[1];
                  bVar23 = bVar2 < pbVar18[1];
                  if (bVar2 != pbVar18[1]) goto LAB_0072f640;
                  pbVar18 = pbVar18 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar2 != 0);
                uVar7 = 0;
LAB_0072f645:
                if (uVar7 == 0) {
                  pcVar24 = &DAT_00c71640;
                  if ((char *)puVar22[1] != (char *)0x0) {
                    pcVar24 = (char *)puVar22[1];
                  }
                  pcVar16 = pcVar24;
                  do {
                    cVar1 = *pcVar16;
                    pcVar16 = pcVar16 + 1;
                  } while (cVar1 != '\0');
                  uVar7 = (int)pcVar16 - (int)(pcVar24 + 1);
                  if (0x7fffffffU - local_44 < uVar7) {
LAB_0072fc88:
                    FUN_0040ccc0();
                    pcVar4 = (code *)swi(3);
                    uVar15 = (*pcVar4)();
                    return uVar15;
                  }
                  pppppppuVar14 = local_54;
                  if (0xf < local_40) {
                    pppppppuVar14 = local_54[0];
                  }
                  FUN_00421680(iStack_10190,uVar7,pppppppuVar14,local_44,pcVar24,uVar7);
                  piStack_10184 = (int *)((uint)piStack_10184 | 4);
                  if (0xf < uStack_104) {
                    uVar19 = uStack_104 + 1;
                    uVar7 = local_118;
                    if (0xfff < uVar19) {
                      uVar7 = *(uint *)(local_118 - 4);
                      uVar19 = uStack_104 + 0x24;
                      if (0x1f < (local_118 - uVar7) - 4) goto LAB_0072fc29;
                    }
                    FUN_00aef15c(uVar7,uVar19);
                  }
                  local_118 = local_3c;
                  local_108 = local_2c;
                  uStack_104 = uStack_28;
                  uVar6 = (undefined1)local_14;
                }
                else {
                  pbVar18 = &DAT_00b69f1c;
                  pbVar12 = &DAT_00c71640;
                  if (pbVar3 != (byte *)0x0) {
                    pbVar12 = pbVar3;
                  }
                  do {
                    bVar2 = *pbVar12;
                    bVar23 = bVar2 < *pbVar18;
                    if (bVar2 != *pbVar18) {
LAB_0072f726:
                      uVar7 = -(uint)bVar23 | 1;
                      goto LAB_0072f72b;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar12[1];
                    bVar23 = bVar2 < pbVar18[1];
                    if (bVar2 != pbVar18[1]) goto LAB_0072f726;
                    pbVar12 = pbVar12 + 2;
                    pbVar18 = pbVar18 + 2;
                  } while (bVar2 != 0);
                  uVar7 = 0;
LAB_0072f72b:
                  if (uVar7 == 0) {
                    pcVar24 = &DAT_00c71640;
                    if ((char *)puVar22[1] != (char *)0x0) {
                      pcVar24 = (char *)puVar22[1];
                    }
                    pcVar16 = pcVar24;
                    do {
                      cVar1 = *pcVar16;
                      pcVar16 = pcVar16 + 1;
                    } while (cVar1 != '\0');
                    uVar7 = (int)pcVar16 - (int)(pcVar24 + 1);
                    if (0x7fffffffU - local_44 < uVar7) goto LAB_0072fc88;
                    pppppppuVar14 = local_54;
                    if (0xf < local_40) {
                      pppppppuVar14 = local_54[0];
                    }
                    FUN_00421680(iStack_10190,uVar7,pppppppuVar14,local_44,pcVar24,uVar7);
                    piStack_10184 = (int *)((uint)piStack_10184 | 8);
                    FUN_0040d040();
                    local_100[0] = local_3c;
                    local_f0 = local_2c;
                    uStack_ec = uStack_28;
                    uVar6 = (undefined1)local_14;
                  }
                  else {
                    pbVar18 = &DAT_00b69f14;
                    pbVar12 = &DAT_00c71640;
                    if (pbVar3 != (byte *)0x0) {
                      pbVar12 = pbVar3;
                    }
                    do {
                      bVar2 = *pbVar12;
                      bVar23 = bVar2 < *pbVar18;
                      if (bVar2 != *pbVar18) {
LAB_0072f7d8:
                        uVar7 = -(uint)bVar23 | 1;
                        goto LAB_0072f7dd;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar12[1];
                      bVar23 = bVar2 < pbVar18[1];
                      if (bVar2 != pbVar18[1]) goto LAB_0072f7d8;
                      pbVar12 = pbVar12 + 2;
                      pbVar18 = pbVar18 + 2;
                    } while (bVar2 != 0);
                    uVar7 = 0;
LAB_0072f7dd:
                    if (uVar7 == 0) {
                      pcVar24 = &DAT_00c71640;
                      if ((char *)puVar22[1] != (char *)0x0) {
                        pcVar24 = (char *)puVar22[1];
                      }
                      pcVar16 = pcVar24;
                      do {
                        cVar1 = *pcVar16;
                        pcVar16 = pcVar16 + 1;
                      } while (cVar1 != '\0');
                      uVar7 = (int)pcVar16 - (int)(pcVar24 + 1);
                      if (0x7fffffffU - local_44 < uVar7) goto LAB_0072fc88;
                      pppppppuVar14 = local_54;
                      if (0xf < local_40) {
                        pppppppuVar14 = local_54[0];
                      }
                      FUN_00421680(iStack_10190,uVar7,pppppppuVar14,local_44,pcVar24,uVar7);
                      piStack_10184 = (int *)((uint)piStack_10184 | 0x10);
                      FUN_0040d040();
                      local_e8 = local_3c;
                      local_d8 = local_2c;
                      uStack_d4 = uStack_28;
                      uVar6 = (undefined1)local_14;
                    }
                    else {
                      pcVar24 = "front";
                      pbVar12 = &DAT_00c71640;
                      if (pbVar3 != (byte *)0x0) {
                        pbVar12 = pbVar3;
                      }
                      do {
                        bVar2 = *pbVar12;
                        bVar23 = bVar2 < (byte)*pcVar24;
                        if (bVar2 != *pcVar24) {
LAB_0072f890:
                          uVar7 = -(uint)bVar23 | 1;
                          goto LAB_0072f895;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = pbVar12[1];
                        bVar23 = bVar2 < (byte)pcVar24[1];
                        if (bVar2 != pcVar24[1]) goto LAB_0072f890;
                        pcVar24 = pcVar24 + 2;
                        pbVar12 = pbVar12 + 2;
                      } while (bVar2 != 0);
                      uVar7 = 0;
LAB_0072f895:
                      if (uVar7 == 0) {
                        pcVar24 = &DAT_00c71640;
                        if ((char *)puVar22[1] != (char *)0x0) {
                          pcVar24 = (char *)puVar22[1];
                        }
                        pcVar16 = pcVar24;
                        do {
                          cVar1 = *pcVar16;
                          pcVar16 = pcVar16 + 1;
                        } while (cVar1 != '\0');
                        uVar7 = (int)pcVar16 - (int)(pcVar24 + 1);
                        if (0x7fffffffU - local_44 < uVar7) goto LAB_0072fc88;
                        pppppppuVar14 = local_54;
                        if (0xf < local_40) {
                          pppppppuVar14 = local_54[0];
                        }
                        FUN_00421680(iStack_10190,uVar7,pppppppuVar14,local_44,pcVar24,uVar7);
                        piStack_10184 = (int *)((uint)piStack_10184 | 0x20);
                        FUN_0040d040();
                        local_d0 = local_3c;
                        uStack_cc = uStack_38;
                        uStack_c8 = uStack_34;
                        uStack_c4 = uStack_30;
                        local_c0 = local_2c;
                        uStack_bc = uStack_28;
                      }
                      else {
                        pcVar24 = "front2";
                        pbVar12 = &DAT_00c71640;
                        if (pbVar3 != (byte *)0x0) {
                          pbVar12 = pbVar3;
                        }
                        do {
                          bVar2 = *pbVar12;
                          bVar23 = bVar2 < (byte)*pcVar24;
                          if (bVar2 != *pcVar24) {
LAB_0072f947:
                            uVar7 = -(uint)bVar23 | 1;
                            goto LAB_0072f94c;
                          }
                          if (bVar2 == 0) break;
                          bVar2 = pbVar12[1];
                          bVar23 = bVar2 < (byte)pcVar24[1];
                          if (bVar2 != pcVar24[1]) goto LAB_0072f947;
                          pbVar12 = pbVar12 + 2;
                          pcVar24 = pcVar24 + 2;
                        } while (bVar2 != 0);
                        uVar7 = 0;
LAB_0072f94c:
                        if (uVar7 == 0) {
                          pcVar24 = &DAT_00c71640;
                          if ((char *)puVar22[1] != (char *)0x0) {
                            pcVar24 = (char *)puVar22[1];
                          }
                          pcVar16 = pcVar24;
                          do {
                            cVar1 = *pcVar16;
                            pcVar16 = pcVar16 + 1;
                          } while (cVar1 != '\0');
                          uVar7 = (int)pcVar16 - (int)(pcVar24 + 1);
                          if (0x7fffffffU - local_44 < uVar7) goto LAB_0072fc88;
                          pppppppuVar14 = local_54;
                          if (0xf < local_40) {
                            pppppppuVar14 = local_54[0];
                          }
                          FUN_00421680(iStack_10190,uVar7,pppppppuVar14,local_44,pcVar24,uVar7);
                          piStack_10184 = (int *)((uint)piStack_10184 | 0x40);
                          FUN_0040d040();
                          local_b8 = local_3c;
                          uStack_b4 = uStack_38;
                          uStack_b0 = uStack_34;
                          uStack_ac = uStack_30;
                          local_a8 = local_2c;
                          uStack_a4 = uStack_28;
                        }
                        else {
                          pcVar24 = "overlay";
                          pbVar12 = &DAT_00c71640;
                          if (pbVar3 != (byte *)0x0) {
                            pbVar12 = pbVar3;
                          }
                          do {
                            bVar2 = *pbVar12;
                            bVar23 = bVar2 < (byte)*pcVar24;
                            if (bVar2 != *pcVar24) {
LAB_0072fa00:
                              uVar7 = -(uint)bVar23 | 1;
                              goto LAB_0072fa05;
                            }
                            if (bVar2 == 0) break;
                            bVar2 = pbVar12[1];
                            bVar23 = bVar2 < (byte)pcVar24[1];
                            if (bVar2 != pcVar24[1]) goto LAB_0072fa00;
                            pbVar12 = pbVar12 + 2;
                            pcVar24 = pcVar24 + 2;
                          } while (bVar2 != 0);
                          uVar7 = 0;
LAB_0072fa05:
                          if (uVar7 != 0) {
                            pcVar24 = "suffix";
                            pbVar12 = &DAT_00c71640;
                            if (pbVar3 != (byte *)0x0) {
                              pbVar12 = pbVar3;
                            }
                            do {
                              bVar2 = *pbVar12;
                              bVar23 = bVar2 < (byte)*pcVar24;
                              if (bVar2 != *pcVar24) {
LAB_0072fad1:
                                uVar7 = -(uint)bVar23 | 1;
                                goto LAB_0072fad6;
                              }
                              if (bVar2 == 0) break;
                              bVar2 = pbVar12[1];
                              bVar23 = bVar2 < (byte)pcVar24[1];
                              if (bVar2 != pcVar24[1]) goto LAB_0072fad1;
                              pbVar12 = pbVar12 + 2;
                              pcVar24 = pcVar24 + 2;
                            } while (bVar2 != 0);
                            uVar7 = 0;
LAB_0072fad6:
                            if (uVar7 == 0) {
                              pcVar24 = &DAT_00c71640;
                              if ((char *)puVar22[1] != (char *)0x0) {
                                pcVar24 = (char *)puVar22[1];
                              }
                              pcVar16 = pcVar24;
                              do {
                                cVar1 = *pcVar16;
                                pcVar16 = pcVar16 + 1;
                              } while (cVar1 != '\0');
                              FUN_0040ccd0(pcVar24,(int)pcVar16 - (int)(pcVar24 + 1));
                              uVar6 = (undefined1)local_14;
                            }
                            else {
                              pcVar24 = "suffix2";
                              pbVar12 = &DAT_00c71640;
                              if (pbVar3 != (byte *)0x0) {
                                pbVar12 = pbVar3;
                              }
                              do {
                                bVar2 = *pbVar12;
                                bVar23 = bVar2 < (byte)*pcVar24;
                                if (bVar2 != *pcVar24) {
LAB_0072fb37:
                                  uVar7 = -(uint)bVar23 | 1;
                                  goto LAB_0072fb3c;
                                }
                                if (bVar2 == 0) break;
                                bVar2 = pbVar12[1];
                                bVar23 = bVar2 < (byte)pcVar24[1];
                                if (bVar2 != pcVar24[1]) goto LAB_0072fb37;
                                pbVar12 = pbVar12 + 2;
                                pcVar24 = pcVar24 + 2;
                              } while (bVar2 != 0);
                              uVar7 = 0;
LAB_0072fb3c:
                              uVar6 = (undefined1)local_14;
                              if (uVar7 == 0) {
                                pcVar24 = &DAT_00c71640;
                                if ((char *)puVar22[1] != (char *)0x0) {
                                  pcVar24 = (char *)puVar22[1];
                                }
                                pcVar16 = pcVar24;
                                do {
                                  cVar1 = *pcVar16;
                                  pcVar16 = pcVar16 + 1;
                                } while (cVar1 != '\0');
                                FUN_0040ccd0(pcVar24,(int)pcVar16 - (int)(pcVar24 + 1));
                                uVar6 = (undefined1)local_14;
                              }
                            }
                            goto LAB_0072f340;
                          }
                          pcVar24 = &DAT_00c71640;
                          if ((char *)puVar22[1] != (char *)0x0) {
                            pcVar24 = (char *)puVar22[1];
                          }
                          pcVar16 = pcVar24;
                          do {
                            cVar1 = *pcVar16;
                            pcVar16 = pcVar16 + 1;
                          } while (cVar1 != '\0');
                          uVar7 = (int)pcVar16 - (int)(pcVar24 + 1);
                          if (0x7fffffffU - local_44 < uVar7) goto LAB_0072fc88;
                          pppppppuVar14 = local_54;
                          if (0xf < local_40) {
                            pppppppuVar14 = local_54[0];
                          }
                          FUN_00421680(iStack_10190,uVar7,pppppppuVar14,local_44,pcVar24,uVar7);
                          piStack_10184 = (int *)((uint)piStack_10184 | 0x80);
                          FUN_0040d040();
                          local_a0 = local_3c;
                          uStack_9c = uStack_38;
                          uStack_98 = uStack_34;
                          uStack_94 = uStack_30;
                          local_90 = local_2c;
                          uStack_8c = uStack_28;
                        }
                      }
                      local_2c = 0;
                      uStack_28 = 0xf;
                      local_3c = local_3c & 0xffffff00;
                      FUN_0040d040();
                      uVar6 = (undefined1)local_14;
                    }
                  }
                }
              }
            }
LAB_0072f340:
            local_14._0_1_ = uVar6;
            puVar20 = puStack_10188;
            if (puVar22[4] == 0) break;
          }
          iVar9 = iStack_10190;
          if (*(int *)(iStack_10190 + 4) == *(int *)(iStack_10190 + 8)) {
            FUN_00731360(*(int *)(iStack_10190 + 4),&local_138);
          }
          else {
            FUN_007312c0();
            *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 0xe0;
          }
          local_14._0_1_ = 0xe;
          _eh_vector_destructor_iterator_(local_88,0x18,2,thunk_FUN_0040d040);
          _eh_vector_destructor_iterator_(local_100,0x18,5,thunk_FUN_0040d040);
          if (0xf < uStack_104) {
            uVar19 = uStack_104 + 1;
            uVar7 = local_118;
            if (0xfff < uVar19) {
              uVar7 = *(uint *)(local_118 - 4);
              uVar19 = uStack_104 + 0x24;
              if (0x1f < (local_118 - uVar7) - 4) goto LAB_0072fc29;
            }
            FUN_00aef15c(uVar7,uVar19);
          }
          puVar20 = (undefined4 *)puVar20[0xb];
        } while( true );
      }
LAB_0072fbe8:
    }
    local_14._0_1_ = 0;
    if (0xf < local_40) {
      uVar7 = local_40 + 1;
      pppppppuVar14 = local_54[0];
      if (0xfff < uVar7) {
        pppppppuVar14 = (undefined4 *******)local_54[0][-1];
        uVar7 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppppuVar14))) {
LAB_0072fc29:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar14,uVar7);
    }
    local_14 = 0xf;
    FUN_00414730();
    local_14 = 0x10;
    FUN_00a648b0(0,0);
    uVar15 = 1;
  }
  ExceptionList = local_1c;
  return uVar15;
LAB_0072efc1:
  puVar20 = (undefined4 *)puVar20[6];
  if (puVar20 == (undefined4 *)0x0) goto LAB_0072fbe8;
  goto LAB_0072eeb0;
}

