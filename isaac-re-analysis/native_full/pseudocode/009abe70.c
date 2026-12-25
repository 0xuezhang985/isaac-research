/* Static decompiler output; not original source. Address 0x009abe70 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009abe70(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  code *pcVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 *****pppppuVar16;
  char *pcVar17;
  int iVar18;
  undefined4 *in_ECX;
  char *pcVar19;
  byte *pbVar20;
  uint uVar21;
  char *pcVar22;
  int iVar23;
  uint *puVar24;
  bool bVar25;
  undefined4 uVar26;
  undefined4 *puStack_1016c;
  uint uStack_10168;
  undefined4 ****ppppuStack_10164;
  undefined4 uStack_10160;
  undefined4 uStack_1015c;
  undefined4 uStack_10158;
  int iStack_10154;
  uint uStack_10150;
  undefined4 ****appppuStack_1014c [4];
  undefined4 uStack_1013c;
  uint uStack_10138;
  undefined4 ****ppppuStack_10134;
  undefined4 uStack_10130;
  undefined4 uStack_1012c;
  undefined4 uStack_10128;
  int iStack_10124;
  uint uStack_10120;
  int *piStack_1011c;
  int *piStack_10118;
  int *piStack_10114;
  undefined1 local_c8 [24];
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 ****local_54 [4];
  int local_44;
  uint local_40;
  undefined4 ****local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0e0d6;
  local_1c = ExceptionList;
  uVar11 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  in_ECX[0x467] = 0;
  local_24 = uVar11;
  piVar12 = (int *)FUN_00a178d0(param_1,0);
  if (piVar12 == (int *)0x0) {
    uVar26 = 0;
  }
  else {
    iVar13 = (**(code **)(*piVar12 + 4))(uVar11);
    iVar14 = FUN_00a0f4e0();
    (**(code **)(*piVar12 + 0x14))(iVar14,1,iVar13);
    *(undefined1 *)(iVar14 + iVar13) = 0;
    (**(code **)*piVar12)(1);
    FUN_00413b90();
    local_14 = 0;
    uVar26 = 0x9abf4f;
    iVar13 = iVar14;
    FUN_004155d0(iVar14);
    FUN_00413c70("giantbook",uVar26,iVar13);
    iVar13 = FUN_00413bf0("anm2root",uVar26,iVar13);
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 *****)0x0;
    pcVar22 = &DAT_00c71640;
    if (*(char **)(iVar13 + 4) != (char *)0x0) {
      pcVar22 = *(char **)(iVar13 + 4);
    }
    pcVar19 = pcVar22;
    do {
      cVar1 = *pcVar19;
      pcVar19 = pcVar19 + 1;
    } while (cVar1 != '\0');
    iVar13 = (int)pcVar19 - (int)(pcVar22 + 1);
    FUN_0040ccd0(pcVar22,iVar13);
    for (iVar13 = FUN_00413c70("entry",pcVar22,iVar13); iVar13 != 0;
        iVar13 = *(int *)(iVar13 + 0x2c)) {
      iStack_10154 = 0;
      uStack_10150 = 0xf;
      ppppuStack_10164 = (undefined4 *****)0x0;
      uStack_1013c = 0;
      uStack_10138 = 0xf;
      appppuStack_1014c[0] = (undefined4 *****)0x0;
      iStack_10124 = 0;
      uStack_10120 = 0xf;
      ppppuStack_10134 = (undefined4 *****)0x0;
      piStack_1011c = (int *)0x0;
      piStack_10118 = (int *)0x0;
      piStack_10114 = (int *)0x0;
      local_14._1_3_ = (undefined3)(local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,2);
      for (puVar3 = *(undefined4 **)(iVar13 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar4 = (byte *)*puVar3;
        pbVar20 = &DAT_00b1bff0;
        pbVar15 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar15 = pbVar4;
        }
        do {
          bVar2 = *pbVar15;
          bVar25 = bVar2 < *pbVar20;
          if (bVar2 != *pbVar20) {
LAB_009ac095:
            uVar11 = -(uint)bVar25 | 1;
            goto LAB_009ac09a;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar15[1];
          bVar25 = bVar2 < pbVar20[1];
          if (bVar2 != pbVar20[1]) goto LAB_009ac095;
          pbVar15 = pbVar15 + 2;
          pbVar20 = pbVar20 + 2;
        } while (bVar2 != 0);
        uVar11 = 0;
LAB_009ac09a:
        if (uVar11 == 0) {
          pcVar22 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar22 = (char *)puVar3[1];
          }
          uStack_10168 = atoi(pcVar22);
        }
        else {
          pbVar20 = &DAT_00b1bff4;
          pbVar15 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar15 = pbVar4;
          }
          do {
            bVar2 = *pbVar15;
            bVar25 = bVar2 < *pbVar20;
            if (bVar2 != *pbVar20) {
LAB_009ac0f0:
              uVar11 = -(uint)bVar25 | 1;
              goto LAB_009ac0f5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar15[1];
            bVar25 = bVar2 < pbVar20[1];
            if (bVar2 != pbVar20[1]) goto LAB_009ac0f0;
            pbVar15 = pbVar15 + 2;
            pbVar20 = pbVar20 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_009ac0f5:
          if (uVar11 == 0) {
            pcVar22 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar22 = (char *)puVar3[1];
            }
            pcVar19 = pcVar22;
            do {
              cVar1 = *pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (cVar1 != '\0');
            uVar11 = (int)pcVar19 - (int)(pcVar22 + 1);
            if (0x7fffffffU - local_44 < uVar11) {
LAB_009aca82:
              FUN_0040ccc0();
              pcVar5 = (code *)swi(3);
              uVar26 = (*pcVar5)();
              return uVar26;
            }
            pppppuVar16 = local_54;
            if (0xf < local_40) {
              pppppuVar16 = (undefined4 *****)local_54[0];
            }
            FUN_00421680(in_ECX,uVar11,pppppuVar16,local_44,pcVar22,uVar11);
            if (0xf < uStack_10150) {
              uVar11 = uStack_10150 + 1;
              pppppuVar16 = (undefined4 *****)ppppuStack_10164;
              if (0xfff < uVar11) {
                pppppuVar16 = (undefined4 *****)ppppuStack_10164[-1];
                uVar11 = uStack_10150 + 0x24;
                if (0x1f < (uint)((int)ppppuStack_10164 + (-4 - (int)pppppuVar16)))
                goto LAB_009aca0b;
              }
              FUN_00aef15c(pppppuVar16,uVar11);
            }
            ppppuStack_10164 = local_3c;
            uStack_10160 = uStack_38;
            uStack_1015c = uStack_34;
            uStack_10158 = uStack_30;
            iStack_10154 = local_2c;
            uStack_10150 = uStack_28;
          }
          else {
            pbVar20 = &DAT_00b1bffc;
            pbVar15 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar15 = pbVar4;
            }
            do {
              bVar2 = *pbVar15;
              bVar25 = bVar2 < *pbVar20;
              if (bVar2 != *pbVar20) {
LAB_009ac1d6:
                uVar11 = -(uint)bVar25 | 1;
                goto LAB_009ac1db;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar15[1];
              bVar25 = bVar2 < pbVar20[1];
              if (bVar2 != pbVar20[1]) goto LAB_009ac1d6;
              pbVar15 = pbVar15 + 2;
              pbVar20 = pbVar20 + 2;
            } while (bVar2 != 0);
            uVar11 = 0;
LAB_009ac1db:
            if (uVar11 == 0) {
              pcVar22 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar22 = (char *)puVar3[1];
              }
              pcVar19 = pcVar22;
              do {
                cVar1 = *pcVar19;
                pcVar19 = pcVar19 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar22,(int)pcVar19 - (int)(pcVar22 + 1));
            }
            else {
              pbVar20 = &DAT_00b66fec;
              pbVar15 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar15 = pbVar4;
              }
              do {
                bVar2 = *pbVar15;
                bVar25 = bVar2 < *pbVar20;
                if (bVar2 != *pbVar20) {
LAB_009ac240:
                  uVar11 = -(uint)bVar25 | 1;
                  goto LAB_009ac245;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar15[1];
                bVar25 = bVar2 < pbVar20[1];
                if (bVar2 != pbVar20[1]) goto LAB_009ac240;
                pbVar20 = pbVar20 + 2;
                pbVar15 = pbVar15 + 2;
              } while (bVar2 != 0);
              uVar11 = 0;
LAB_009ac245:
              if (uVar11 == 0) {
                pcVar22 = &DAT_00c71640;
                if ((char *)puVar3[1] != (char *)0x0) {
                  pcVar22 = (char *)puVar3[1];
                }
                pcVar19 = pcVar22;
                do {
                  cVar1 = *pcVar19;
                  pcVar19 = pcVar19 + 1;
                } while (cVar1 != '\0');
                uVar11 = (int)pcVar19 - (int)(pcVar22 + 1);
                if (0x7fffffffU - local_44 < uVar11) goto LAB_009aca82;
                pppppuVar16 = local_54;
                if (0xf < local_40) {
                  pppppuVar16 = (undefined4 *****)local_54[0];
                }
                FUN_00421680(in_ECX,uVar11,pppppuVar16,local_44,pcVar22,uVar11);
                if (0xf < uStack_10120) {
                  uVar11 = uStack_10120 + 1;
                  pppppuVar16 = (undefined4 *****)ppppuStack_10134;
                  if (0xfff < uVar11) {
                    pppppuVar16 = (undefined4 *****)ppppuStack_10134[-1];
                    uVar11 = uStack_10120 + 0x24;
                    if (0x1f < (uint)((int)ppppuStack_10134 + (-4 - (int)pppppuVar16)))
                    goto LAB_009aca0b;
                  }
                  FUN_00aef15c(pppppuVar16,uVar11);
                }
                ppppuStack_10134 = local_3c;
                uStack_10130 = uStack_38;
                uStack_1012c = uStack_34;
                uStack_10128 = uStack_30;
                iStack_10124 = local_2c;
                uStack_10120 = uStack_28;
              }
            }
          }
        }
        if (puVar3[4] == 0) break;
      }
      pcVar22 = "layer";
      do {
        pcVar19 = pcVar22;
        pcVar22 = pcVar19 + 1;
      } while (*pcVar22 != '\0');
      for (puStack_1016c = *(undefined4 **)(iVar13 + 0x18); puStack_1016c != (undefined4 *)0x0;
          puStack_1016c = (undefined4 *)puStack_1016c[0xb]) {
        pcVar22 = (char *)*puStack_1016c;
        if (pcVar22 == (char *)0x0) {
          pcVar17 = (char *)0x0;
          pcVar22 = &DAT_00c71640;
        }
        else {
          pcVar17 = (char *)puStack_1016c[2];
        }
        if (pcVar17 == pcVar19 + -0xb69bd7) {
          pcVar17 = pcVar22 + (int)pcVar17;
          if (pcVar17 <= pcVar22) goto joined_r0x009ac38e;
          iVar23 = (int)"layer" - (int)pcVar22;
          while (*pcVar22 == pcVar22[iVar23]) {
            pcVar22 = pcVar22 + 1;
            if (pcVar17 <= pcVar22) goto joined_r0x009ac38e;
          }
        }
      }
      puStack_1016c = (undefined4 *)0x0;
joined_r0x009ac38e:
      if (puStack_1016c != (undefined4 *)0x0) {
        local_2c = 0;
        uStack_28 = 0xf;
        local_3c = (undefined4 *****)0x0;
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14._0_1_ = 3;
        puVar3 = (undefined4 *)puStack_1016c[8];
        local_60 = 0;
        uStack_5c = 0;
        local_58 = 0;
        local_80 = 1.0;
        fStack_7c = 1.0;
        fStack_78 = 1.0;
        fStack_74 = 1.0;
        for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[6]) {
          pbVar4 = (byte *)*puVar3;
          pbVar20 = &DAT_00b1c13c;
          pbVar15 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar15 = pbVar4;
          }
          do {
            bVar2 = *pbVar15;
            bVar25 = bVar2 < *pbVar20;
            if (bVar2 != *pbVar20) {
LAB_009ac412:
              uVar11 = -(uint)bVar25 | 1;
              goto LAB_009ac417;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar15[1];
            bVar25 = bVar2 < pbVar20[1];
            if (bVar2 != pbVar20[1]) goto LAB_009ac412;
            pbVar15 = pbVar15 + 2;
            pbVar20 = pbVar20 + 2;
          } while (bVar2 != 0);
          uVar11 = 0;
LAB_009ac417:
          if (uVar11 == 0) {
            pcVar22 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar22 = (char *)puVar3[1];
            }
            pcVar19 = pcVar22;
            do {
              cVar1 = *pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (cVar1 != '\0');
            FUN_0040ccd0(pcVar22,(int)pcVar19 - (int)(pcVar22 + 1));
          }
          else {
            pbVar20 = &DAT_00b6617c;
            pbVar15 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar15 = pbVar4;
            }
            do {
              bVar2 = *pbVar15;
              bVar25 = bVar2 < *pbVar20;
              if (bVar2 != *pbVar20) {
LAB_009ac477:
                uVar11 = -(uint)bVar25 | 1;
                goto LAB_009ac47c;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar15[1];
              bVar25 = bVar2 < pbVar20[1];
              if (bVar2 != pbVar20[1]) goto LAB_009ac477;
              pbVar15 = pbVar15 + 2;
              pbVar20 = pbVar20 + 2;
            } while (bVar2 != 0);
            uVar11 = 0;
LAB_009ac47c:
            if (uVar11 == 0) {
              pcVar22 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar22 = (char *)puVar3[1];
              }
              iVar23 = atoi(pcVar22);
              local_80 = (float)iVar23 / 255.0;
            }
            else {
              pbVar20 = &DAT_00b66178;
              pbVar15 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar15 = pbVar4;
              }
              do {
                bVar2 = *pbVar15;
                bVar25 = bVar2 < *pbVar20;
                if (bVar2 != *pbVar20) {
LAB_009ac4e0:
                  uVar11 = -(uint)bVar25 | 1;
                  goto LAB_009ac4e5;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar15[1];
                bVar25 = bVar2 < pbVar20[1];
                if (bVar2 != pbVar20[1]) goto LAB_009ac4e0;
                pbVar15 = pbVar15 + 2;
                pbVar20 = pbVar20 + 2;
              } while (bVar2 != 0);
              uVar11 = 0;
LAB_009ac4e5:
              if (uVar11 == 0) {
                pcVar22 = &DAT_00c71640;
                if ((char *)puVar3[1] != (char *)0x0) {
                  pcVar22 = (char *)puVar3[1];
                }
                iVar23 = atoi(pcVar22);
                fStack_7c = (float)iVar23 / 255.0;
              }
              else {
                pbVar20 = &DAT_00b69bc4;
                pbVar15 = &DAT_00c71640;
                if (pbVar4 != (byte *)0x0) {
                  pbVar15 = pbVar4;
                }
                do {
                  bVar2 = *pbVar15;
                  bVar25 = bVar2 < *pbVar20;
                  if (bVar2 != *pbVar20) {
LAB_009ac545:
                    uVar11 = -(uint)bVar25 | 1;
                    goto LAB_009ac54a;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar15[1];
                  bVar25 = bVar2 < pbVar20[1];
                  if (bVar2 != pbVar20[1]) goto LAB_009ac545;
                  pbVar15 = pbVar15 + 2;
                  pbVar20 = pbVar20 + 2;
                } while (bVar2 != 0);
                uVar11 = 0;
LAB_009ac54a:
                if (uVar11 == 0) {
                  pcVar22 = &DAT_00c71640;
                  if ((char *)puVar3[1] != (char *)0x0) {
                    pcVar22 = (char *)puVar3[1];
                  }
                  iVar23 = atoi(pcVar22);
                  fStack_78 = (float)iVar23 / 255.0;
                }
                else {
                  pbVar20 = &DAT_00b656e8;
                  pbVar15 = &DAT_00c71640;
                  if (pbVar4 != (byte *)0x0) {
                    pbVar15 = pbVar4;
                  }
                  do {
                    bVar2 = *pbVar15;
                    bVar25 = bVar2 < *pbVar20;
                    if (bVar2 != *pbVar20) {
LAB_009ac5a7:
                      uVar11 = -(uint)bVar25 | 1;
                      goto LAB_009ac5ac;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar15[1];
                    bVar25 = bVar2 < pbVar20[1];
                    if (bVar2 != pbVar20[1]) goto LAB_009ac5a7;
                    pbVar15 = pbVar15 + 2;
                    pbVar20 = pbVar20 + 2;
                  } while (bVar2 != 0);
                  uVar11 = 0;
LAB_009ac5ac:
                  if (uVar11 == 0) {
                    pcVar22 = &DAT_00c71640;
                    if ((char *)puVar3[1] != (char *)0x0) {
                      pcVar22 = (char *)puVar3[1];
                    }
                    iVar23 = atoi(pcVar22);
                    fStack_74 = (float)iVar23 / 255.0;
                  }
                }
              }
            }
          }
          if (puVar3[4] == 0) break;
        }
        fVar10 = fStack_74;
        fVar9 = fStack_78;
        fVar8 = fStack_7c;
        fVar7 = local_80;
        if (local_2c != 0) {
          FUN_0040cf50(&local_3c);
          local_b0 = fVar7;
          fStack_ac = fVar8;
          fStack_a8 = fVar9;
          fStack_a4 = fVar10;
          local_88 = local_58;
          local_a0 = 0;
          uStack_9c = 0;
          uStack_98 = 0;
          uStack_94 = 0;
          local_90 = local_60;
          uStack_8c = uStack_5c;
          local_14._0_1_ = 4;
          if (piStack_10118 == piStack_10114) {
            FUN_009ad5e0(piStack_10118,local_c8);
          }
          else {
            FUN_009ad580();
            piStack_10118 = piStack_10118 + 0x11;
          }
          FUN_0040d040();
        }
        local_14 = CONCAT31(local_14._1_3_,2);
        if (0xf < uStack_28) {
          uVar11 = uStack_28 + 1;
          pppppuVar16 = (undefined4 *****)local_3c;
          if (0xfff < uVar11) {
            pppppuVar16 = (undefined4 *****)local_3c[-1];
            uVar11 = uStack_28 + 0x24;
            if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppuVar16))) goto LAB_009aca0b;
          }
          FUN_00aef15c(pppppuVar16,uVar11);
        }
        pcVar22 = "layer";
        do {
          pcVar19 = pcVar22;
          pcVar22 = pcVar19 + 1;
        } while (*pcVar22 != '\0');
        for (puStack_1016c = (undefined4 *)puStack_1016c[0xb]; puStack_1016c != (undefined4 *)0x0;
            puStack_1016c = (undefined4 *)puStack_1016c[0xb]) {
          pcVar22 = (char *)*puStack_1016c;
          if (pcVar22 == (char *)0x0) {
            pcVar17 = (char *)0x0;
            pcVar22 = &DAT_00c71640;
          }
          else {
            pcVar17 = (char *)puStack_1016c[2];
          }
          if (pcVar17 == pcVar19 + -0xb69bd7) {
            pcVar17 = pcVar17 + (int)pcVar22;
            if (pcVar17 <= pcVar22) goto joined_r0x009ac38e;
            iVar23 = (int)"layer" - (int)pcVar22;
            while (*pcVar22 == pcVar22[iVar23]) {
              pcVar22 = pcVar22 + 1;
              if (pcVar17 <= pcVar22) goto joined_r0x009ac38e;
            }
          }
        }
        puStack_1016c = (undefined4 *)0x0;
        goto joined_r0x009ac38e;
      }
      if (uStack_10168 < 0x30) {
        in_ECX[uStack_10168 * 0x16 + 0x47] = uStack_10168;
        if ((undefined4 *****)(in_ECX + uStack_10168 * 0x16 + 0x48) != &ppppuStack_10164) {
          pppppuVar16 = &ppppuStack_10164;
          if (0xf < uStack_10150) {
            pppppuVar16 = (undefined4 *****)ppppuStack_10164;
          }
          FUN_0040ccd0(pppppuVar16,iStack_10154);
        }
        if ((undefined4 *****)(in_ECX + uStack_10168 * 0x16 + 0x4e) != appppuStack_1014c) {
          pppppuVar16 = appppuStack_1014c;
          if (0xf < uStack_10138) {
            pppppuVar16 = (undefined4 *****)appppuStack_1014c[0];
          }
          FUN_0040ccd0(pppppuVar16,uStack_1013c);
        }
        if ((undefined4 *****)(in_ECX + uStack_10168 * 0x16 + 0x54) != &ppppuStack_10134) {
          pppppuVar16 = &ppppuStack_10134;
          if (0xf < uStack_10120) {
            pppppuVar16 = (undefined4 *****)ppppuStack_10134;
          }
          FUN_0040ccd0(pppppuVar16,iStack_10124);
        }
        if ((int **)(in_ECX + uStack_10168 * 0x16 + 0x5a) != &piStack_1011c) {
          FUN_009ad800(piStack_1011c,piStack_10118,in_ECX);
        }
      }
      piVar6 = piStack_10118;
      local_14 = CONCAT31(local_14._1_3_,1);
      piVar12 = piStack_1011c;
      if (piStack_1011c != (int *)0x0) {
        for (; piVar12 != piVar6; piVar12 = piVar12 + 0x11) {
          uVar11 = piVar12[5];
          if (0xf < uVar11) {
            iVar23 = *piVar12;
            uVar21 = uVar11 + 1;
            iVar18 = iVar23;
            if (0xfff < uVar21) {
              iVar18 = *(int *)(iVar23 + -4);
              uVar21 = uVar11 + 0x24;
              if (0x1f < (iVar23 - iVar18) - 4U) goto LAB_009aca0b;
            }
            FUN_00aef15c(iVar18,uVar21);
          }
          piVar12[4] = 0;
          piVar12[5] = 0xf;
          *(undefined1 *)piVar12 = 0;
        }
        uVar11 = (((int)piStack_10114 - (int)piStack_1011c) / 0x44) * 0x44;
        piVar12 = piStack_1011c;
        if (0xfff < uVar11) {
          piVar12 = (int *)piStack_1011c[-1];
          uVar11 = uVar11 + 0x23;
          if ((undefined1 *)0x1f < (undefined1 *)((int)piStack_1011c + (-4 - (int)piVar12)))
          goto LAB_009aca0b;
        }
        FUN_00aef15c(piVar12,uVar11);
        piStack_1011c = (int *)0x0;
        piStack_10118 = (int *)0x0;
        piStack_10114 = (int *)0x0;
      }
      if (0xf < uStack_10120) {
        uVar11 = uStack_10120 + 1;
        pppppuVar16 = (undefined4 *****)ppppuStack_10134;
        if (0xfff < uVar11) {
          pppppuVar16 = (undefined4 *****)ppppuStack_10134[-1];
          uVar11 = uStack_10120 + 0x24;
          if (0x1f < (uint)((int)ppppuStack_10134 + (-4 - (int)pppppuVar16))) goto LAB_009aca0b;
        }
        FUN_00aef15c(pppppuVar16,uVar11);
      }
      iStack_10124 = 0;
      uStack_10120 = 0xf;
      ppppuStack_10134 = (undefined4 ****)((uint)ppppuStack_10134 & 0xffffff00);
      if (0xf < uStack_10138) {
        uVar11 = uStack_10138 + 1;
        pppppuVar16 = (undefined4 *****)appppuStack_1014c[0];
        if (0xfff < uVar11) {
          pppppuVar16 = (undefined4 *****)appppuStack_1014c[0][-1];
          uVar11 = uStack_10138 + 0x24;
          if (0x1f < (uint)((int)appppuStack_1014c[0] + (-4 - (int)pppppuVar16))) goto LAB_009aca0b;
        }
        FUN_00aef15c(pppppuVar16,uVar11);
      }
      uStack_1013c = 0;
      uStack_10138 = 0xf;
      appppuStack_1014c[0] = (undefined4 ****)((uint)appppuStack_1014c[0] & 0xffffff00);
      if (0xf < uStack_10150) {
        uVar11 = uStack_10150 + 1;
        pppppuVar16 = (undefined4 *****)ppppuStack_10164;
        if (0xfff < uVar11) {
          pppppuVar16 = (undefined4 *****)ppppuStack_10164[-1];
          uVar11 = uStack_10150 + 0x24;
          if (0x1f < (uint)((int)ppppuStack_10164 + (-4 - (int)pppppuVar16))) goto LAB_009aca0b;
        }
        FUN_00aef15c(pppppuVar16,uVar11);
      }
    }
    local_14 = local_14 & 0xffffff00;
    if (0xf < local_40) {
      uVar11 = local_40 + 1;
      pppppuVar16 = (undefined4 *****)local_54[0];
      if (0xfff < uVar11) {
        pppppuVar16 = (undefined4 *****)local_54[0][-1];
        uVar11 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54[0] + (-4 - (int)pppppuVar16))) {
LAB_009aca0b:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar16,uVar11);
    }
    local_14 = 5;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar24 = &DAT_00c7f618;
    }
    else {
      puVar24 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar14 != 0) {
      uVar21 = *(uint *)(iVar14 + -4);
      uVar11 = *puVar24;
      *puVar24 = *puVar24 - uVar21;
      puVar24[1] = puVar24[1] - (uint)(uVar11 < uVar21);
      free((uint *)(iVar14 + -4));
    }
    uVar26 = 1;
  }
  ExceptionList = local_1c;
  return uVar26;
}

