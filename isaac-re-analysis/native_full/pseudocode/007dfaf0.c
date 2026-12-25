/* Static decompiler output; not original source. Address 0x007dfaf0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_007dfaf0(uint *param_1,char param_2)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int *******pppppppiVar12;
  undefined4 *******pppppppuVar13;
  char *pcVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int in_ECX;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  byte *pbVar21;
  int *******pppppppiVar22;
  undefined1 *puVar23;
  int ******ppppppiVar24;
  int **ppiVar25;
  uint *puVar26;
  uint *puVar27;
  int *piVar28;
  code *pcVar29;
  char *pcVar30;
  int *piVar31;
  undefined4 *puVar32;
  bool bVar33;
  double dVar34;
  undefined4 uVar35;
  uint uVar36;
  int *piStack_10238;
  int *piStack_10234;
  int *piStack_10230;
  int **ppiStack_1022c;
  int *piStack_10228;
  float fStack_10224;
  uint *puStack_10220;
  uint uStack_1021c;
  int *piStack_10218;
  uint *puStack_10214;
  int iStack_10210;
  int *******apppppppiStack_1020c [4];
  undefined4 uStack_101fc;
  uint uStack_101f8;
  int *******pppppppiStack_101f4;
  int ******ppppppiStack_101f0;
  int ******ppppppiStack_101ec;
  int ******ppppppiStack_101e8;
  int ******ppppppiStack_101e4;
  int ******ppppppiStack_101e0;
  int *******pppppppiStack_101dc;
  int ******ppppppiStack_101d8;
  int ******ppppppiStack_101d4;
  int ******ppppppiStack_101d0;
  int ******ppppppiStack_101cc;
  int ******ppppppiStack_101c8;
  undefined2 uStack_101c4;
  float fStack_101c0;
  float fStack_101bc;
  undefined4 *puStack_101b8;
  uint *puStack_101b4;
  undefined1 local_164 [24];
  undefined1 local_14c [24];
  uint local_134 [4];
  undefined4 local_124;
  uint local_120;
  uint local_11c [4];
  undefined4 local_10c;
  uint local_108;
  uint local_104 [4];
  undefined4 local_f4;
  uint local_f0;
  uint local_ec [4];
  undefined4 local_dc;
  uint local_d8;
  int local_d4 [4];
  undefined4 local_c4;
  uint local_c0;
  int local_bc;
  undefined4 local_ac;
  uint local_a8;
  undefined4 local_a4;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int local_90;
  uint uStack_8c;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  uint uStack_74;
  float local_70;
  int *******local_6c [4];
  int local_5c;
  uint local_58;
  int local_54 [5];
  uint local_40;
  undefined4 *******local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b00897;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar36 = 0;
  puStack_10214 = param_1;
  uStack_1021c = 0;
  local_24 = uVar8;
  piStack_10218 = (int *)FUN_00a178d0(param_1,0);
  if (piStack_10218 == (int *)0x0) {
    uVar35 = 0;
  }
  else {
    if (param_2 == '\0') {
      puVar27 = *(uint **)(in_ECX + 0x31c);
      ppiVar25 = (int **)(in_ECX + 0x31c);
      puStack_10220 = (uint *)0x0;
      iVar18 = *(int *)(in_ECX + 800) - (int)puVar27;
      iVar10 = iVar18 >> 0x1f;
      ppiStack_1022c = ppiVar25;
      if (iVar18 / 0x60 + iVar10 != iVar10) {
        piStack_10228 = (int *)0x0;
        do {
          pvVar2 = *(void **)((int)(puVar27 + 0x16) + (int)piStack_10228);
          if (pvVar2 != (void *)0x0) {
            param_1 = (uint *)((int)pvVar2 + -4);
            local_14 = 0;
            _eh_vector_destructor_iterator_(pvVar2,0x34,*param_1,FUN_007e1430);
            uVar36 = *param_1 * 0x34 + 4;
            FUN_00aef15c(param_1,uVar36,uVar8);
            local_14._0_1_ = 0xff;
            local_14._1_3_ = 0xffffff;
            *(undefined4 *)((int)(*ppiStack_1022c + 0x16) + (int)piStack_10228) = 0;
            ppiVar25 = ppiStack_1022c;
          }
          puVar27 = (uint *)*ppiVar25;
          piStack_10228 = piStack_10228 + 0x18;
          puStack_10220 = (uint *)((int)puStack_10220 + 1);
        } while (puStack_10220 < (uint)(((int)ppiVar25[1] - (int)puVar27) / 0x60));
      }
      if (&piStack_10238 != ppiVar25) {
        puStack_10220 = (uint *)ppiVar25[1];
        piStack_10228 = ppiVar25[2];
        *ppiVar25 = (int *)0x0;
        ppiVar25[1] = (int *)0x0;
        ppiVar25[2] = (int *)0x0;
        if (puVar27 != (uint *)0x0) {
          if (puVar27 != puStack_10220) {
            puVar26 = puVar27 + 0x12;
            do {
              uVar36 = *puVar26;
              if (0xf < uVar36) {
                uVar3 = puVar26[-5];
                uVar19 = uVar36 + 1;
                uVar9 = uVar3;
                if (0xfff < uVar19) {
                  uVar9 = *(uint *)(uVar3 - 4);
                  uVar19 = uVar36 + 0x24;
                  if (0x1f < (uVar3 - uVar9) - 4) goto LAB_007e13a8;
                }
                FUN_00aef15c(uVar9,uVar19,uVar8);
              }
              puVar26[-1] = 0;
              *puVar26 = 0xf;
              *(undefined1 *)(puVar26 + -5) = 0;
              uVar36 = puVar26[-6];
              if (0xf < uVar36) {
                uVar3 = puVar26[-0xb];
                uVar19 = uVar36 + 1;
                uVar9 = uVar3;
                if (0xfff < uVar19) {
                  uVar9 = *(uint *)(uVar3 - 4);
                  uVar19 = uVar36 + 0x24;
                  if (0x1f < (uVar3 - uVar9) - 4) goto LAB_007e13a8;
                }
                FUN_00aef15c(uVar9,uVar19,uVar8);
              }
              puVar26[-7] = 0;
              puVar26[-6] = 0xf;
              *(undefined1 *)(puVar26 + -0xb) = 0;
              uVar36 = puVar26[-0xc];
              if (0xf < uVar36) {
                uVar3 = puVar26[-0x11];
                uVar19 = uVar36 + 1;
                uVar9 = uVar3;
                if (0xfff < uVar19) {
                  uVar9 = *(uint *)(uVar3 - 4);
                  uVar19 = uVar36 + 0x24;
                  if (0x1f < (uVar3 - uVar9) - 4) goto LAB_007e13a8;
                }
                FUN_00aef15c(uVar9,uVar19);
              }
              puVar26[-0xd] = 0;
              puVar26[-0xc] = 0xf;
              *(undefined1 *)(puVar26 + -0x11) = 0;
              puVar17 = puVar26 + 6;
              ppiVar25 = ppiStack_1022c;
              puVar26 = puVar26 + 0x18;
            } while (puVar17 != puStack_10220);
          }
          uVar36 = (((int)piStack_10228 - (int)puVar27) / 0x60) * 0x60;
          param_1 = puVar27;
          if (0xfff < uVar36) {
            param_1 = (uint *)puVar27[-1];
            uVar36 = uVar36 + 0x23;
            if (0x1f < (uint)((int)puVar27 + (-4 - (int)param_1))) goto LAB_007e13a8;
          }
          FUN_00aef15c(param_1,uVar36,uVar8);
        }
      }
      puStack_10220 = (uint *)ppiVar25[1];
      uVar8 = ((int)puStack_10220 - (int)*ppiVar25) / 0x60;
      if (uVar8 < 0x79) {
        if (uVar8 < 0x78) {
          if ((uint)(((int)ppiVar25[2] - (int)*ppiVar25) / 0x60) < 0x78) {
            FUN_007e2fa0(param_1,uVar36);
          }
          else {
            piVar28 = (int *)FUN_007e2f60(ppiVar25[1],0x78 - uVar8,fStack_10224);
            ppiVar25[1] = piVar28;
          }
        }
      }
      else {
        piVar28 = *ppiVar25;
        FUN_007e2e00((int)puStack_10220 - (int)*ppiVar25);
        *(int **)(in_ECX + 800) = piVar28 + 0xb40;
      }
    }
    piVar28 = piStack_10218;
    iVar10 = (**(code **)(*piStack_10218 + 4))();
    ppiStack_1022c = (int **)FUN_00a0f4e0();
    (**(code **)(*piVar28 + 0x14))(ppiStack_1022c,1,iVar10);
    *(undefined1 *)((int)ppiStack_1022c + iVar10) = 0;
    (**(code **)*piVar28)(1);
    FUN_00413b90();
    local_14 = 1;
    uVar35 = 0x7dfea5;
    ppiVar25 = ppiStack_1022c;
    FUN_004155d0(ppiStack_1022c);
    iVar10 = FUN_00413c70("music",uVar35,ppiVar25);
    iVar18 = FUN_00413bf0(&DAT_00b66f40,uVar35,ppiVar25);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 *******)0x0;
    pcVar30 = &DAT_00c71640;
    if (*(char **)(iVar18 + 4) != (char *)0x0) {
      pcVar30 = *(char **)(iVar18 + 4);
    }
    pcVar20 = pcVar30;
    do {
      cVar1 = *pcVar20;
      pcVar20 = pcVar20 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar30,(int)pcVar20 - (int)(pcVar30 + 1));
    local_14._0_1_ = 2;
    if (iVar10 == 0) {
      FUN_00a112c0(0x10,"Could not find root node \'music\' in %s\n",puStack_10214);
    }
    for (puStack_10220 = *(uint **)(iVar10 + 0x18); puStack_10220 != (uint *)0x0;
        puStack_10220 = (uint *)puStack_10220[0xb]) {
      iStack_10210 = 0;
      uStack_101fc = 0;
      uStack_101f8 = 0xf;
      apppppppiStack_1020c[0] = (int *******)0x0;
      ppppppiStack_101e4 = (int ******)0x0;
      ppppppiStack_101e0 = (int ******)0xf;
      pppppppiStack_101f4 = (int *******)0x0;
      ppppppiStack_101cc = (int ******)0x0;
      ppppppiStack_101c8 = (int ******)0xf;
      pppppppiStack_101dc = (int *******)0x0;
      uStack_101c4 = 0x100;
      fStack_101c0 = 1.0;
      fStack_101bc = 0.02;
      puStack_101b8 = (undefined4 *)0x0;
      puStack_101b4 = (uint *)0x0;
      piStack_10218 = (int *)0x0;
      piStack_10238 = (int *)0x0;
      piStack_10234 = (int *)0x0;
      piStack_10228 = (int *)0x0;
      piStack_10230 = (int *)0x0;
      local_90 = 0;
      uStack_8c = 0xf;
      local_a0 = 0;
      local_78 = 0;
      uStack_74 = 0xf;
      local_88 = 0;
      local_70 = 1.0;
      local_14._0_1_ = 5;
      puStack_10214 = (uint *)puStack_10220[8];
      pcVar29 = atoi_exref;
      if (puStack_10214 != (uint *)0x0) {
        do {
          pbVar4 = (byte *)*puStack_10214;
          pbVar21 = &DAT_00b1bff0;
          pbVar11 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar11 = pbVar4;
          }
          do {
            bVar6 = *pbVar11;
            bVar33 = bVar6 < *pbVar21;
            if (bVar6 != *pbVar21) {
LAB_007e0078:
              uVar8 = -(uint)bVar33 | 1;
              goto LAB_007e007d;
            }
            if (bVar6 == 0) break;
            bVar6 = pbVar11[1];
            bVar33 = bVar6 < pbVar21[1];
            if (bVar6 != pbVar21[1]) goto LAB_007e0078;
            pbVar11 = pbVar11 + 2;
            pbVar21 = pbVar21 + 2;
          } while (bVar6 != 0);
          uVar8 = 0;
LAB_007e007d:
          if (uVar8 == 0) {
            puVar23 = &DAT_00c71640;
            if ((undefined1 *)puStack_10214[1] != (undefined1 *)0x0) {
              puVar23 = (undefined1 *)puStack_10214[1];
            }
            iStack_10210 = (*pcVar29)(puVar23);
          }
          else {
            pbVar21 = &DAT_00b1c13c;
            pbVar11 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar11 = pbVar4;
            }
            do {
              bVar6 = *pbVar11;
              bVar33 = bVar6 < *pbVar21;
              if (bVar6 != *pbVar21) {
LAB_007e00d4:
                uVar8 = -(uint)bVar33 | 1;
                goto LAB_007e00d9;
              }
              if (bVar6 == 0) break;
              bVar6 = pbVar11[1];
              bVar33 = bVar6 < pbVar21[1];
              if (bVar6 != pbVar21[1]) goto LAB_007e00d4;
              pbVar11 = pbVar11 + 2;
              pbVar21 = pbVar21 + 2;
            } while (bVar6 != 0);
            uVar8 = 0;
LAB_007e00d9:
            if (uVar8 == 0) {
              pcVar30 = &DAT_00c71640;
              if ((char *)puStack_10214[1] != (char *)0x0) {
                pcVar30 = (char *)puStack_10214[1];
              }
              pcVar20 = pcVar30;
              do {
                cVar1 = *pcVar20;
                pcVar20 = pcVar20 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar30,(int)pcVar20 - (int)(pcVar30 + 1));
            }
            else {
              pcVar30 = "intro";
              pbVar11 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar11 = pbVar4;
              }
              do {
                bVar6 = *pbVar11;
                bVar33 = bVar6 < (byte)*pcVar30;
                if (bVar6 != *pcVar30) {
LAB_007e0140:
                  uVar8 = -(uint)bVar33 | 1;
                  goto LAB_007e0145;
                }
                if (bVar6 == 0) break;
                bVar6 = pbVar11[1];
                bVar33 = bVar6 < (byte)pcVar30[1];
                if (bVar6 != pcVar30[1]) goto LAB_007e0140;
                pbVar11 = pbVar11 + 2;
                pcVar30 = pcVar30 + 2;
              } while (bVar6 != 0);
              uVar8 = 0;
LAB_007e0145:
              if (uVar8 == 0) {
                pcVar30 = &DAT_00c71640;
                if ((char *)puStack_10214[1] != (char *)0x0) {
                  pcVar30 = (char *)puStack_10214[1];
                }
                pcVar20 = pcVar30;
                do {
                  cVar1 = *pcVar20;
                  pcVar20 = pcVar20 + 1;
                } while (cVar1 != '\0');
                uVar8 = (int)pcVar20 - (int)(pcVar30 + 1);
                if (0x7fffffffU - local_2c < uVar8) goto LAB_007e1407;
                pppppppuVar13 = local_3c;
                if (0xf < local_28) {
                  pppppppuVar13 = local_3c[0];
                }
                FUN_00421680(fStack_10224,uVar8,pppppppuVar13,local_2c,pcVar30,uVar8);
                uStack_1021c = uStack_1021c | 1;
                local_14._0_1_ = 6;
                pppppppiVar12 = (int *******)FUN_008f5ad0(local_ec,local_54);
                if (&pppppppiStack_101f4 != (int ********)pppppppiVar12) {
                  if ((int ******)0xf < ppppppiStack_101e0) {
                    ppppppiVar24 = (int ******)((int)ppppppiStack_101e0 + 1);
                    pppppppiVar22 = pppppppiStack_101f4;
                    if ((int ******)0xfff < ppppppiVar24) {
                      pppppppiVar22 = (int *******)pppppppiStack_101f4[-1];
                      ppppppiVar24 = ppppppiStack_101e0 + 9;
                      if (0x1f < (uint)((int)pppppppiStack_101f4 + (-4 - (int)pppppppiVar22)))
                      goto LAB_007e13a8;
                    }
                    FUN_00aef15c(pppppppiVar22,ppppppiVar24);
                  }
                  pppppppiStack_101f4 = (int *******)*pppppppiVar12;
                  ppppppiStack_101f0 = pppppppiVar12[1];
                  ppppppiStack_101ec = pppppppiVar12[2];
                  ppppppiStack_101e8 = pppppppiVar12[3];
                  ppppppiStack_101e4 = pppppppiVar12[4];
                  ppppppiStack_101e0 = pppppppiVar12[5];
                  pppppppiVar12[4] = (int ******)0x0;
                  pppppppiVar12[5] = (int ******)0xf;
                  *(undefined1 *)pppppppiVar12 = 0;
                }
                if (0xf < local_d8) {
                  uVar36 = local_d8 + 1;
                  uVar8 = local_ec[0];
                  if (0xfff < uVar36) {
                    uVar8 = *(uint *)(local_ec[0] - 4);
                    uVar36 = local_d8 + 0x24;
                    if (0x1f < (local_ec[0] - uVar8) - 4) goto LAB_007e13a8;
                  }
                  FUN_00aef15c(uVar8,uVar36);
                }
                local_dc = 0;
                local_d8 = 0xf;
                local_ec[0] = local_ec[0] & 0xffffff00;
              }
              else {
                pbVar21 = &DAT_00b66e0c;
                pbVar11 = &DAT_00c71640;
                if (pbVar4 != (byte *)0x0) {
                  pbVar11 = pbVar4;
                }
                do {
                  bVar6 = *pbVar11;
                  bVar33 = bVar6 < *pbVar21;
                  if (bVar6 != *pbVar21) {
LAB_007e0385:
                    uVar8 = -(uint)bVar33 | 1;
                    goto LAB_007e038a;
                  }
                  if (bVar6 == 0) break;
                  bVar6 = pbVar11[1];
                  bVar33 = bVar6 < pbVar21[1];
                  if (bVar6 != pbVar21[1]) goto LAB_007e0385;
                  pbVar11 = pbVar11 + 2;
                  pbVar21 = pbVar21 + 2;
                } while (bVar6 != 0);
                uVar8 = 0;
LAB_007e038a:
                if (uVar8 == 0) {
                  pcVar30 = &DAT_00c71640;
                  if ((char *)puStack_10214[1] != (char *)0x0) {
                    pcVar30 = (char *)puStack_10214[1];
                  }
                  pcVar20 = pcVar30;
                  do {
                    cVar1 = *pcVar20;
                    pcVar20 = pcVar20 + 1;
                  } while (cVar1 != '\0');
                  uVar8 = (int)pcVar20 - (int)(pcVar30 + 1);
                  if (0x7fffffffU - local_2c < uVar8) goto LAB_007e1407;
                  pppppppuVar13 = local_3c;
                  if (0xf < local_28) {
                    pppppppuVar13 = local_3c[0];
                  }
                  FUN_00421680(fStack_10224,uVar8,pppppppuVar13,local_2c,pcVar30,uVar8);
                  uStack_1021c = uStack_1021c | 2;
                  local_14._0_1_ = 7;
                  pppppppiVar12 = (int *******)FUN_008f5ad0(local_104,local_54);
                  if (&pppppppiStack_101dc != (int ********)pppppppiVar12) {
                    if ((int ******)0xf < ppppppiStack_101c8) {
                      ppppppiVar24 = (int ******)((int)ppppppiStack_101c8 + 1);
                      pppppppiVar22 = pppppppiStack_101dc;
                      if ((int ******)0xfff < ppppppiVar24) {
                        pppppppiVar22 = (int *******)pppppppiStack_101dc[-1];
                        ppppppiVar24 = ppppppiStack_101c8 + 9;
                        if (0x1f < (uint)((int)pppppppiStack_101dc + (-4 - (int)pppppppiVar22)))
                        goto LAB_007e13a8;
                      }
                      FUN_00aef15c(pppppppiVar22,ppppppiVar24);
                    }
                    pppppppiStack_101dc = (int *******)*pppppppiVar12;
                    ppppppiStack_101d8 = pppppppiVar12[1];
                    ppppppiStack_101d4 = pppppppiVar12[2];
                    ppppppiStack_101d0 = pppppppiVar12[3];
                    ppppppiStack_101cc = pppppppiVar12[4];
                    ppppppiStack_101c8 = pppppppiVar12[5];
                    pppppppiVar12[4] = (int ******)0x0;
                    pppppppiVar12[5] = (int ******)0xf;
                    *(undefined1 *)pppppppiVar12 = 0;
                  }
                  if (0xf < local_f0) {
                    uVar36 = local_f0 + 1;
                    uVar8 = local_104[0];
                    if (0xfff < uVar36) {
                      uVar8 = *(uint *)(local_104[0] - 4);
                      uVar36 = local_f0 + 0x24;
                      if (0x1f < (local_104[0] - uVar8) - 4) goto LAB_007e13a8;
                    }
                    FUN_00aef15c(uVar8,uVar36);
                  }
                  local_f4 = 0;
                  local_f0 = 0xf;
                  local_104[0] = local_104[0] & 0xffffff00;
                }
                else {
                  pcVar30 = "layerintro";
                  pbVar11 = &DAT_00c71640;
                  if (pbVar4 != (byte *)0x0) {
                    pbVar11 = pbVar4;
                  }
                  do {
                    bVar6 = *pbVar11;
                    bVar33 = bVar6 < (byte)*pcVar30;
                    if (bVar6 != *pcVar30) {
LAB_007e0503:
                      uVar8 = -(uint)bVar33 | 1;
                      goto LAB_007e0508;
                    }
                    if (bVar6 == 0) break;
                    bVar6 = pbVar11[1];
                    bVar33 = bVar6 < (byte)pcVar30[1];
                    if (bVar6 != pcVar30[1]) goto LAB_007e0503;
                    pbVar11 = pbVar11 + 2;
                    pcVar30 = pcVar30 + 2;
                  } while (bVar6 != 0);
                  uVar8 = 0;
LAB_007e0508:
                  if (uVar8 == 0) {
                    pcVar30 = &DAT_00c71640;
                    if ((char *)puStack_10214[1] != (char *)0x0) {
                      pcVar30 = (char *)puStack_10214[1];
                    }
                    pcVar20 = pcVar30;
                    do {
                      cVar1 = *pcVar20;
                      pcVar20 = pcVar20 + 1;
                    } while (cVar1 != '\0');
                    uVar8 = (int)pcVar20 - (int)(pcVar30 + 1);
                    if (0x7fffffffU - local_2c < uVar8) goto LAB_007e1407;
                    pppppppuVar13 = local_3c;
                    if (0xf < local_28) {
                      pppppppuVar13 = local_3c[0];
                    }
                    FUN_00421680(fStack_10224,uVar8,pppppppuVar13,local_2c,pcVar30,uVar8);
                    uStack_1021c = uStack_1021c | 4;
                    local_14._0_1_ = 8;
                    piVar28 = (int *)FUN_008f5ad0(local_11c,local_54);
                    if (&local_a0 != piVar28) {
                      if (0xf < uStack_8c) {
                        uVar8 = uStack_8c + 1;
                        iVar10 = local_a0;
                        if (0xfff < uVar8) {
                          iVar10 = *(int *)(local_a0 + -4);
                          uVar8 = uStack_8c + 0x24;
                          if (0x1f < (local_a0 - iVar10) - 4U) goto LAB_007e13a8;
                        }
                        FUN_00aef15c(iVar10,uVar8);
                      }
                      local_a0 = *piVar28;
                      iStack_9c = piVar28[1];
                      iStack_98 = piVar28[2];
                      iStack_94 = piVar28[3];
                      local_90 = piVar28[4];
                      uStack_8c = piVar28[5];
                      piVar28[4] = 0;
                      piVar28[5] = 0xf;
                      *(undefined1 *)piVar28 = 0;
                    }
                    if (0xf < local_108) {
                      uVar36 = local_108 + 1;
                      uVar8 = local_11c[0];
                      if (0xfff < uVar36) {
                        uVar8 = *(uint *)(local_11c[0] - 4);
                        uVar36 = local_108 + 0x24;
                        if (0x1f < (local_11c[0] - uVar8) - 4) goto LAB_007e13a8;
                      }
                      FUN_00aef15c(uVar8,uVar36);
                    }
                    local_10c = 0;
                    local_108 = 0xf;
                    local_11c[0] = local_11c[0] & 0xffffff00;
                  }
                  else {
                    pcVar30 = "layer";
                    pbVar11 = &DAT_00c71640;
                    if (pbVar4 != (byte *)0x0) {
                      pbVar11 = pbVar4;
                    }
                    do {
                      bVar6 = *pbVar11;
                      bVar33 = bVar6 < (byte)*pcVar30;
                      if (bVar6 != *pcVar30) {
LAB_007e0680:
                        uVar8 = -(uint)bVar33 | 1;
                        goto LAB_007e0685;
                      }
                      if (bVar6 == 0) break;
                      bVar6 = pbVar11[1];
                      bVar33 = bVar6 < (byte)pcVar30[1];
                      if (bVar6 != pcVar30[1]) goto LAB_007e0680;
                      pbVar11 = pbVar11 + 2;
                      pcVar30 = pcVar30 + 2;
                    } while (bVar6 != 0);
                    uVar8 = 0;
LAB_007e0685:
                    if (uVar8 != 0) {
                      pbVar21 = &DAT_00b6be9c;
                      pbVar11 = &DAT_00c71640;
                      if (pbVar4 != (byte *)0x0) {
                        pbVar11 = pbVar4;
                      }
                      do {
                        bVar6 = *pbVar11;
                        bVar33 = bVar6 < *pbVar21;
                        if (bVar6 != *pbVar21) {
LAB_007e07f4:
                          uVar8 = -(uint)bVar33 | 1;
                          goto LAB_007e07f9;
                        }
                        if (bVar6 == 0) break;
                        bVar6 = pbVar11[1];
                        bVar33 = bVar6 < pbVar21[1];
                        if (bVar6 != pbVar21[1]) goto LAB_007e07f4;
                        pbVar11 = pbVar11 + 2;
                        pbVar21 = pbVar21 + 2;
                      } while (bVar6 != 0);
                      uVar8 = 0;
LAB_007e07f9:
                      if (uVar8 != 0) {
                        pcVar30 = "layermode";
                        pbVar11 = &DAT_00c71640;
                        if (pbVar4 != (byte *)0x0) {
                          pbVar11 = pbVar4;
                        }
                        do {
                          bVar6 = *pbVar11;
                          bVar33 = bVar6 < (byte)*pcVar30;
                          if (bVar6 != *pcVar30) {
LAB_007e0984:
                            uVar8 = -(uint)bVar33 | 1;
                            goto LAB_007e0989;
                          }
                          if (bVar6 == 0) break;
                          bVar6 = pbVar11[1];
                          bVar33 = bVar6 < (byte)pcVar30[1];
                          if (bVar6 != pcVar30[1]) goto LAB_007e0984;
                          pbVar11 = pbVar11 + 2;
                          pcVar30 = pcVar30 + 2;
                        } while (bVar6 != 0);
                        uVar8 = 0;
LAB_007e0989:
                        if (uVar8 == 0) {
                          puVar23 = &DAT_00c71640;
                          if ((undefined1 *)puStack_10214[1] != (undefined1 *)0x0) {
                            puVar23 = (undefined1 *)puStack_10214[1];
                          }
                          uVar7 = (*pcVar29)(puVar23);
                          uStack_101c4 = CONCAT11(uVar7,(undefined1)uStack_101c4);
                        }
                        else {
                          pbVar21 = &DAT_00b6be40;
                          pbVar11 = &DAT_00c71640;
                          if (pbVar4 != (byte *)0x0) {
                            pbVar11 = pbVar4;
                          }
                          do {
                            bVar6 = *pbVar11;
                            bVar33 = bVar6 < *pbVar21;
                            if (bVar6 != *pbVar21) {
LAB_007e09e0:
                              uVar8 = -(uint)bVar33 | 1;
                              goto LAB_007e09e5;
                            }
                            if (bVar6 == 0) break;
                            bVar6 = pbVar11[1];
                            bVar33 = bVar6 < pbVar21[1];
                            if (bVar6 != pbVar21[1]) goto LAB_007e09e0;
                            pbVar11 = pbVar11 + 2;
                            pbVar21 = pbVar21 + 2;
                          } while (bVar6 != 0);
                          uVar8 = 0;
LAB_007e09e5:
                          if (uVar8 == 0) {
                            pcVar30 = &DAT_00c71640;
                            if ((char *)puStack_10214[1] != (char *)0x0) {
                              pcVar30 = (char *)puStack_10214[1];
                            }
                            dVar34 = atof(pcVar30);
                            fStack_101c0 = (float)dVar34;
                          }
                          else {
                            pcVar30 = "layermul";
                            pbVar11 = &DAT_00c71640;
                            if (pbVar4 != (byte *)0x0) {
                              pbVar11 = pbVar4;
                            }
                            do {
                              bVar6 = *pbVar11;
                              bVar33 = bVar6 < (byte)*pcVar30;
                              if (bVar6 != *pcVar30) {
LAB_007e0a40:
                                uVar8 = -(uint)bVar33 | 1;
                                goto LAB_007e0a45;
                              }
                              if (bVar6 == 0) break;
                              bVar6 = pbVar11[1];
                              bVar33 = bVar6 < (byte)pcVar30[1];
                              if (bVar6 != pcVar30[1]) goto LAB_007e0a40;
                              pbVar11 = pbVar11 + 2;
                              pcVar30 = pcVar30 + 2;
                            } while (bVar6 != 0);
                            uVar8 = 0;
LAB_007e0a45:
                            if (uVar8 == 0) {
                              pcVar30 = &DAT_00c71640;
                              if ((char *)puStack_10214[1] != (char *)0x0) {
                                pcVar30 = (char *)puStack_10214[1];
                              }
                              dVar34 = atof(pcVar30);
                              local_70 = (float)dVar34;
                            }
                            else {
                              pcVar30 = "layerfadespeed";
                              pbVar11 = &DAT_00c71640;
                              if (pbVar4 != (byte *)0x0) {
                                pbVar11 = pbVar4;
                              }
                              do {
                                bVar6 = *pbVar11;
                                bVar33 = bVar6 < (byte)*pcVar30;
                                if (bVar6 != *pcVar30) {
LAB_007e0aa0:
                                  uVar8 = -(uint)bVar33 | 1;
                                  goto LAB_007e0aa5;
                                }
                                if (bVar6 == 0) break;
                                bVar6 = pbVar11[1];
                                bVar33 = bVar6 < (byte)pcVar30[1];
                                if (bVar6 != pcVar30[1]) goto LAB_007e0aa0;
                                pbVar11 = pbVar11 + 2;
                                pcVar30 = pcVar30 + 2;
                              } while (bVar6 != 0);
                              uVar8 = 0;
LAB_007e0aa5:
                              if (uVar8 == 0) {
                                pcVar30 = &DAT_00c71640;
                                if ((char *)puStack_10214[1] != (char *)0x0) {
                                  pcVar30 = (char *)puStack_10214[1];
                                }
                                dVar34 = atof(pcVar30);
                                fStack_101bc = (float)dVar34;
                              }
                            }
                          }
                        }
                        goto LAB_007e02cd;
                      }
                      local_6c[0] = (int *******)0x0;
                      local_5c = 0;
                      local_58 = 0xf;
                      pcVar30 = &DAT_00c71640;
                      if ((char *)puStack_10214[1] != (char *)0x0) {
                        pcVar30 = (char *)puStack_10214[1];
                      }
                      pcVar20 = pcVar30;
                      do {
                        cVar1 = *pcVar20;
                        pcVar20 = pcVar20 + 1;
                      } while (cVar1 != '\0');
                      FUN_0040ccd0(pcVar30,(int)pcVar20 - (int)(pcVar30 + 1));
                      if (local_5c == 0) {
LAB_007e0901:
                        uStack_101c4 = uStack_101c4 & 0xff00;
                      }
                      else {
                        pppppppiVar12 = (int *******)local_6c;
                        if (0xf < local_58) {
                          pppppppiVar12 = local_6c[0];
                        }
                        if (local_5c == 4) {
                          if ((*pppppppiVar12 == (int ******)0x65757274) ||
                             ((((bVar6 = (byte)*pppppppiVar12, bVar33 = bVar6 < 0x74, bVar6 == 0x74
                                && (bVar33 = *(byte *)((int)pppppppiVar12 + 1) < 0x72,
                                   *(byte *)((int)pppppppiVar12 + 1) == 0x72)) &&
                               (bVar33 = *(byte *)((int)pppppppiVar12 + 2) < 0x75,
                               *(byte *)((int)pppppppiVar12 + 2) == 0x75)) &&
                              (bVar33 = *(byte *)((int)pppppppiVar12 + 3) < 0x65,
                              *(byte *)((int)pppppppiVar12 + 3) == 0x65)))) {
                            uVar8 = 0;
                          }
                          else {
                            uVar8 = -(uint)bVar33 | 1;
                          }
                          if (uVar8 != 0) goto LAB_007e0899;
                        }
                        else {
LAB_007e0899:
                          pppppppiVar12 = (int *******)local_6c;
                          if (0xf < local_58) {
                            pppppppiVar12 = local_6c[0];
                          }
                          if (local_5c == 4) {
                            if ((*pppppppiVar12 == (int ******)0x65757254) ||
                               (((bVar6 = (byte)*pppppppiVar12, bVar33 = bVar6 < 0x54, bVar6 == 0x54
                                 && (bVar33 = *(byte *)((int)pppppppiVar12 + 1) < 0x72,
                                    *(byte *)((int)pppppppiVar12 + 1) == 0x72)) &&
                                ((bVar33 = *(byte *)((int)pppppppiVar12 + 2) < 0x75,
                                 *(byte *)((int)pppppppiVar12 + 2) == 0x75 &&
                                 (bVar33 = *(byte *)((int)pppppppiVar12 + 3) < 0x65,
                                 *(byte *)((int)pppppppiVar12 + 3) == 0x65)))))) {
                              uVar8 = 0;
                            }
                            else {
                              uVar8 = -(uint)bVar33 | 1;
                            }
                            if (uVar8 == 0) goto LAB_007e08f8;
                          }
                          pppppppiVar12 = (int *******)local_6c;
                          if (0xf < local_58) {
                            pppppppiVar12 = local_6c[0];
                          }
                          iVar10 = atoi((char *)pppppppiVar12);
                          if (iVar10 == 0) goto LAB_007e0901;
                        }
LAB_007e08f8:
                        uStack_101c4 = CONCAT11(uStack_101c4._1_1_,1);
                      }
                      if (0xf < local_58) {
                        uVar8 = local_58 + 1;
                        pppppppiVar12 = local_6c[0];
                        if (0xfff < uVar8) {
                          pppppppiVar12 = (int *******)local_6c[0][-1];
                          uVar8 = local_58 + 0x24;
                          if (0x1f < (uint)((int)local_6c[0] + (-4 - (int)pppppppiVar12)))
                          goto LAB_007e13a8;
                        }
                        FUN_00aef15c(pppppppiVar12,uVar8);
                      }
                      local_5c = 0;
                      local_58 = 0xf;
                      local_6c[0] = (int *******)((uint)local_6c[0] & 0xffffff00);
                      pcVar29 = atoi_exref;
                      goto LAB_007e02cd;
                    }
                    pcVar30 = &DAT_00c71640;
                    if ((char *)puStack_10214[1] != (char *)0x0) {
                      pcVar30 = (char *)puStack_10214[1];
                    }
                    pcVar20 = pcVar30;
                    do {
                      cVar1 = *pcVar20;
                      pcVar20 = pcVar20 + 1;
                    } while (cVar1 != '\0');
                    uVar8 = (int)pcVar20 - (int)(pcVar30 + 1);
                    if (0x7fffffffU - local_2c < uVar8) {
LAB_007e1407:
                      FUN_0040ccc0();
                      pcVar29 = (code *)swi(3);
                      uVar35 = (*pcVar29)();
                      return uVar35;
                    }
                    pppppppuVar13 = local_3c;
                    if (0xf < local_28) {
                      pppppppuVar13 = local_3c[0];
                    }
                    FUN_00421680(fStack_10224,uVar8,pppppppuVar13,local_2c,pcVar30,uVar8);
                    uStack_1021c = uStack_1021c | 8;
                    local_14._0_1_ = 9;
                    piVar28 = (int *)FUN_008f5ad0(local_134,local_54);
                    if (&local_88 != piVar28) {
                      if (0xf < uStack_74) {
                        uVar8 = uStack_74 + 1;
                        iVar10 = local_88;
                        if (0xfff < uVar8) {
                          iVar10 = *(int *)(local_88 + -4);
                          uVar8 = uStack_74 + 0x24;
                          if (0x1f < (local_88 - iVar10) - 4U) goto LAB_007e13a8;
                        }
                        FUN_00aef15c(iVar10,uVar8);
                      }
                      local_88 = *piVar28;
                      iStack_84 = piVar28[1];
                      iStack_80 = piVar28[2];
                      iStack_7c = piVar28[3];
                      local_78 = piVar28[4];
                      uStack_74 = piVar28[5];
                      piVar28[4] = 0;
                      piVar28[5] = 0xf;
                      *(undefined1 *)piVar28 = 0;
                    }
                    if (0xf < local_120) {
                      uVar36 = local_120 + 1;
                      uVar8 = local_134[0];
                      if (0xfff < uVar36) {
                        uVar8 = *(uint *)(local_134[0] - 4);
                        uVar36 = local_120 + 0x24;
                        if (0x1f < (local_134[0] - uVar8) - 4) goto LAB_007e13a8;
                      }
                      FUN_00aef15c(uVar8,uVar36);
                    }
                    local_124 = 0;
                    local_120 = 0xf;
                    local_134[0] = local_134[0] & 0xffffff00;
                  }
                }
              }
              local_14._0_1_ = 5;
              pcVar29 = atoi_exref;
              if (0xf < local_40) {
                uVar8 = local_40 + 1;
                iVar10 = local_54[0];
                if (0xfff < uVar8) {
                  iVar10 = *(int *)(local_54[0] + -4);
                  uVar8 = local_40 + 0x24;
                  if (0x1f < (local_54[0] - iVar10) - 4U) goto LAB_007e13a8;
                }
                FUN_00aef15c(iVar10,uVar8);
                pcVar29 = atoi_exref;
              }
            }
          }
LAB_007e02cd:
        } while ((puStack_10214[4] != 0) &&
                (puStack_10214 = (uint *)puStack_10214[6], puStack_10214 != (uint *)0x0));
        if (local_78 != 0) {
          FUN_007e2a30(0,&local_a0);
          piStack_10228 = piStack_10230;
          piStack_10218 = piStack_10238;
        }
      }
      pcVar30 = "layer";
      do {
        pcVar20 = pcVar30;
        pcVar30 = pcVar20 + 1;
      } while (*pcVar30 != '\0');
      for (puStack_10214 = (uint *)puStack_10220[6]; puStack_10214 != (uint *)0x0;
          puStack_10214 = (uint *)puStack_10214[0xb]) {
        pcVar30 = (char *)*puStack_10214;
        if (pcVar30 == (char *)0x0) {
          pcVar14 = (char *)0x0;
          pcVar30 = &DAT_00c71640;
        }
        else {
          pcVar14 = (char *)puStack_10214[2];
        }
        if (pcVar14 == pcVar20 + -0xb69bd7) {
          pcVar14 = pcVar14 + (int)pcVar30;
          if (pcVar14 <= pcVar30) goto LAB_007e0b23;
          iVar10 = (int)"layer" - (int)pcVar30;
          while (*pcVar30 == pcVar30[iVar10]) {
            pcVar30 = pcVar30 + 1;
            if (pcVar14 <= pcVar30) goto LAB_007e0b23;
          }
        }
      }
      puStack_10214 = (uint *)0x0;
LAB_007e0b23:
      if (puStack_10214 != (uint *)0x0) {
        do {
          piVar28 = piStack_10234;
          local_c4 = 0;
          local_c0 = 0xf;
          local_d4[0] = 0;
          local_ac = 0;
          local_a8 = 0xf;
          local_bc = 0;
          local_a4 = 0x3f800000;
          local_14 = CONCAT31(local_14._1_3_,0xb);
          if (piStack_10234 == piStack_10228) {
            FUN_007e28f0(piStack_10234,local_d4);
            piStack_10228 = piStack_10230;
          }
          else {
            FUN_007e2870();
            piStack_10234 = piVar28 + 0xd;
          }
          piVar28 = piStack_10234;
          local_14._0_1_ = 5;
          if (0xf < local_a8) {
            uVar8 = local_a8 + 1;
            iVar10 = local_bc;
            if (0xfff < uVar8) {
              iVar10 = *(int *)(local_bc + -4);
              uVar8 = local_a8 + 0x24;
              if (0x1f < (local_bc - iVar10) - 4U) goto LAB_007e13a8;
            }
            FUN_00aef15c(iVar10,uVar8);
          }
          if (0xf < local_c0) {
            uVar8 = local_c0 + 1;
            iVar10 = local_d4[0];
            if (0xfff < uVar8) {
              iVar10 = *(int *)(local_d4[0] + -4);
              uVar8 = local_c0 + 0x24;
              if (0x1f < (local_d4[0] - iVar10) - 4U) goto LAB_007e13a8;
            }
            FUN_00aef15c(iVar10,uVar8);
          }
          for (piStack_10218 = (int *)puStack_10214[8]; piStack_10218 != (int *)0x0;
              piStack_10218 = (int *)piStack_10218[6]) {
            pbVar4 = (byte *)*piStack_10218;
            pcVar30 = "intro";
            pbVar11 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar11 = pbVar4;
            }
            do {
              bVar6 = *pbVar11;
              bVar33 = bVar6 < (byte)*pcVar30;
              if (bVar6 != *pcVar30) {
LAB_007e0c98:
                uVar8 = -(uint)bVar33 | 1;
                goto LAB_007e0c9d;
              }
              if (bVar6 == 0) break;
              bVar6 = pbVar11[1];
              bVar33 = bVar6 < (byte)pcVar30[1];
              if (bVar6 != pcVar30[1]) goto LAB_007e0c98;
              pbVar11 = pbVar11 + 2;
              pcVar30 = pcVar30 + 2;
            } while (bVar6 != 0);
            uVar8 = 0;
LAB_007e0c9d:
            if (uVar8 == 0) {
              pcVar30 = &DAT_00c71640;
              if ((char *)piStack_10218[1] != (char *)0x0) {
                pcVar30 = (char *)piStack_10218[1];
              }
              pcVar20 = pcVar30;
              do {
                cVar1 = *pcVar20;
                pcVar20 = pcVar20 + 1;
              } while (cVar1 != '\0');
              uVar8 = (int)pcVar20 - (int)(pcVar30 + 1);
              if (0x7fffffffU - local_2c < uVar8) goto LAB_007e1407;
              pppppppuVar13 = local_3c;
              if (0xf < local_28) {
                pppppppuVar13 = local_3c[0];
              }
              FUN_00421680(fStack_10224,uVar8,pppppppuVar13,local_2c,pcVar30,uVar8);
              uStack_1021c = uStack_1021c | 0x10;
              local_14 = CONCAT31(local_14._1_3_,0xc);
              piVar15 = (int *)FUN_008f5ad0(local_14c,local_54);
              piVar28 = piStack_10234;
              piVar31 = piStack_10234 + -0xd;
              if (piVar31 != piVar15) {
                FUN_0040d040();
                iVar10 = piVar15[1];
                iVar18 = piVar15[2];
                iVar5 = piVar15[3];
                *piVar31 = *piVar15;
                piVar28[-0xc] = iVar10;
                piVar28[-0xb] = iVar18;
                piVar28[-10] = iVar5;
                iVar10 = piVar15[5];
                piVar28[-9] = piVar15[4];
                piVar28[-8] = iVar10;
                piVar15[4] = 0;
                piVar15[5] = 0xf;
                *(undefined1 *)piVar15 = 0;
              }
LAB_007e0e57:
              FUN_0040d040();
              local_14._0_1_ = 5;
              FUN_0040d040();
            }
            else {
              pbVar21 = &DAT_00b66e0c;
              pbVar11 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar11 = pbVar4;
              }
              do {
                bVar6 = *pbVar11;
                bVar33 = bVar6 < *pbVar21;
                if (bVar6 != *pbVar21) {
LAB_007e0d90:
                  uVar8 = -(uint)bVar33 | 1;
                  goto LAB_007e0d95;
                }
                if (bVar6 == 0) break;
                bVar6 = pbVar11[1];
                bVar33 = bVar6 < pbVar21[1];
                if (bVar6 != pbVar21[1]) goto LAB_007e0d90;
                pbVar11 = pbVar11 + 2;
                pbVar21 = pbVar21 + 2;
              } while (bVar6 != 0);
              uVar8 = 0;
LAB_007e0d95:
              if (uVar8 == 0) {
                pcVar30 = &DAT_00c71640;
                if ((char *)piStack_10218[1] != (char *)0x0) {
                  pcVar30 = (char *)piStack_10218[1];
                }
                pcVar20 = pcVar30;
                do {
                  cVar1 = *pcVar20;
                  pcVar20 = pcVar20 + 1;
                } while (cVar1 != '\0');
                uVar8 = (int)pcVar20 - (int)(pcVar30 + 1);
                if (uVar8 <= 0x7fffffffU - local_2c) {
                  pppppppuVar13 = local_3c;
                  if (0xf < local_28) {
                    pppppppuVar13 = local_3c[0];
                  }
                  FUN_00421680(fStack_10224,uVar8,pppppppuVar13,local_2c,pcVar30,uVar8);
                  uStack_1021c = uStack_1021c | 0x20;
                  local_14 = CONCAT31(local_14._1_3_,0xd);
                  piVar15 = (int *)FUN_008f5ad0(local_164,local_54);
                  piVar28 = piStack_10234;
                  piVar31 = piStack_10234 + -7;
                  if (piVar31 != piVar15) {
                    FUN_0040d040();
                    iVar10 = piVar15[1];
                    iVar18 = piVar15[2];
                    iVar5 = piVar15[3];
                    *piVar31 = *piVar15;
                    piVar28[-6] = iVar10;
                    piVar28[-5] = iVar18;
                    piVar28[-4] = iVar5;
                    iVar10 = piVar15[5];
                    piVar28[-3] = piVar15[4];
                    piVar28[-2] = iVar10;
                    piVar15[4] = 0;
                    piVar15[5] = 0xf;
                    *(undefined1 *)piVar15 = 0;
                  }
                  goto LAB_007e0e57;
                }
                goto LAB_007e1407;
              }
              pbVar21 = &DAT_00b6be40;
              pbVar11 = &DAT_00c71640;
              if (pbVar4 != (byte *)0x0) {
                pbVar11 = pbVar4;
              }
              do {
                bVar6 = *pbVar11;
                bVar33 = bVar6 < *pbVar21;
                if (bVar6 != *pbVar21) {
LAB_007e0ea0:
                  uVar8 = -(uint)bVar33 | 1;
                  goto LAB_007e0ea5;
                }
                if (bVar6 == 0) break;
                bVar6 = pbVar11[1];
                bVar33 = bVar6 < pbVar21[1];
                if (bVar6 != pbVar21[1]) goto LAB_007e0ea0;
                pbVar11 = pbVar11 + 2;
                pbVar21 = pbVar21 + 2;
              } while (bVar6 != 0);
              uVar8 = 0;
LAB_007e0ea5:
              if (uVar8 == 0) {
                pcVar30 = &DAT_00c71640;
                if ((char *)piStack_10218[1] != (char *)0x0) {
                  pcVar30 = (char *)piStack_10218[1];
                }
                dVar34 = atof(pcVar30);
                fStack_10224 = (float)dVar34;
                piVar28[-1] = (int)fStack_10224;
              }
            }
            if (piStack_10218[4] == 0) break;
            piVar28 = piStack_10234;
          }
          puStack_10214 = (uint *)puStack_10214[0xb];
        } while (puStack_10214 != (uint *)0x0);
        piStack_10218 = piStack_10238;
      }
      if (piStack_10218 != piStack_10234) {
        puVar27 = (uint *)(((int)piStack_10234 - (int)piStack_10218) / 0x34);
        fStack_10224 = 0.0;
        puStack_10214 = puVar27;
        puStack_101b4 = puVar27;
        puVar16 = (undefined4 *)FUN_00a0f4e0();
        local_14._0_1_ = 0xe;
        if (puVar16 == (undefined4 *)0x0) {
          puVar32 = (undefined4 *)0x0;
        }
        else {
          puVar32 = puVar16 + 1;
          *puVar16 = puVar27;
          _eh_vector_constructor_iterator_
                    (puVar32,0x34,(uint)puVar27,(_func_void_void_ptr *)&LAB_007df270,FUN_007e1430);
        }
        local_14._0_1_ = 5;
        puStack_101b8 = puVar32;
        if (puVar27 != (uint *)0x0) {
          puVar26 = puVar32 + 6;
          puVar27 = (uint *)(piStack_10218 + 0xb);
          do {
            if (puVar26 != puVar27 + -5) {
              puVar17 = puVar27 + -0xb;
              if (0xf < puVar27[-6]) {
                puVar17 = (uint *)*puVar17;
              }
              FUN_0040ccd0(puVar17,puVar27[-7]);
              puVar17 = puVar27 + -5;
              if (0xf < *puVar27) {
                puVar17 = (uint *)*puVar17;
              }
              FUN_0040ccd0(puVar17,puVar27[-1]);
            }
            puVar17 = puVar27 + 1;
            puVar27 = puVar27 + 0xd;
            puVar26[6] = *puVar17;
            puVar26 = puVar26 + 0xd;
            puStack_10214 = (uint *)((int)puStack_10214 + -1);
          } while (puStack_10214 != (uint *)0x0);
        }
      }
      if (param_2 == '\0') {
        if (iStack_10210 - 1U < 0x77) {
          iVar10 = iStack_10210 * 0x60;
          pvVar2 = *(void **)(*(int *)(in_ECX + 0x31c) + 0x58 + iVar10);
          if (pvVar2 != (void *)0x0) {
            puVar27 = (uint *)((int)pvVar2 + -4);
            local_14._0_1_ = 0xf;
            _eh_vector_destructor_iterator_(pvVar2,0x34,*puVar27,FUN_007e1430);
            FUN_00aef15c(puVar27,*puVar27 * 0x34 + 4);
            local_14._0_1_ = 5;
            *(undefined4 *)(*(int *)(in_ECX + 0x31c) + 0x58 + iVar10) = 0;
          }
          piVar28 = (int *)(*(int *)(in_ECX + 0x31c) + iVar10);
          *piVar28 = iStack_10210;
          if ((int ********)(piVar28 + 1) != apppppppiStack_1020c) {
            pppppppiVar12 = (int *******)apppppppiStack_1020c;
            if (0xf < uStack_101f8) {
              pppppppiVar12 = apppppppiStack_1020c[0];
            }
            FUN_0040ccd0(pppppppiVar12,uStack_101fc);
          }
          if ((int ********)(piVar28 + 7) != &pppppppiStack_101f4) {
            pppppppiVar12 = (int *******)&pppppppiStack_101f4;
            if ((int ******)0xf < ppppppiStack_101e0) {
              pppppppiVar12 = pppppppiStack_101f4;
            }
            FUN_0040ccd0(pppppppiVar12,ppppppiStack_101e4);
          }
          if ((int ********)(piVar28 + 0xd) != &pppppppiStack_101dc) {
            pppppppiVar12 = (int *******)&pppppppiStack_101dc;
            if ((int ******)0xf < ppppppiStack_101c8) {
              pppppppiVar12 = pppppppiStack_101dc;
            }
            FUN_0040ccd0(pppppppiVar12,ppppppiStack_101cc);
          }
          *(undefined1 *)(piVar28 + 0x13) = (undefined1)uStack_101c4;
          *(undefined1 *)((int)piVar28 + 0x4d) = uStack_101c4._1_1_;
          piVar28[0x14] = (int)fStack_101c0;
          piVar28[0x16] = (int)puStack_101b8;
          piVar28[0x15] = (int)fStack_101bc;
          piVar28[0x17] = (int)puStack_101b4;
        }
      }
      else {
        iVar10 = *(int *)(in_ECX + 800);
        iStack_10210 = (iVar10 - *(int *)(in_ECX + 0x31c)) / 0x60;
        if (iVar10 == *(int *)(in_ECX + 0x324)) {
          FUN_007e2c90(iVar10,&iStack_10210);
        }
        else {
          FUN_007e2bf0();
          *(int *)(in_ECX + 800) = *(int *)(in_ECX + 800) + 0x60;
        }
      }
      local_14._0_1_ = 4;
      if (0xf < uStack_74) {
        uVar8 = uStack_74 + 1;
        iVar10 = local_88;
        if (0xfff < uVar8) {
          iVar10 = *(int *)(local_88 + -4);
          uVar8 = uStack_74 + 0x24;
          if (0x1f < (local_88 - iVar10) - 4U) goto LAB_007e13a8;
        }
        FUN_00aef15c(iVar10,uVar8);
      }
      if (0xf < uStack_8c) {
        uVar8 = uStack_8c + 1;
        iVar10 = local_a0;
        if (0xfff < uVar8) {
          iVar10 = *(int *)(local_a0 + -4);
          uVar8 = uStack_8c + 0x24;
          if (0x1f < (local_a0 - iVar10) - 4U) goto LAB_007e13a8;
        }
        FUN_00aef15c(iVar10,uVar8);
      }
      piVar15 = piStack_10234;
      local_14._0_1_ = 3;
      piVar28 = piStack_10218;
      if (piStack_10218 != (int *)0x0) {
        for (; piVar28 != piVar15; piVar28 = piVar28 + 0xd) {
          FUN_0040d040();
          FUN_0040d040();
        }
        uVar8 = (((int)piStack_10228 - (int)piStack_10218) / 0x34) * 0x34;
        piVar28 = piStack_10218;
        if (0xfff < uVar8) {
          piVar28 = (int *)piStack_10218[-1];
          uVar8 = uVar8 + 0x23;
          if (0x1f < (uint)((int)piStack_10218 + (-4 - (int)piVar28))) goto LAB_007e13a8;
        }
        FUN_00aef15c(piVar28,uVar8);
        piStack_10238 = (int *)0x0;
        piStack_10234 = (int *)0x0;
        piStack_10230 = (int *)0x0;
      }
      local_14._0_1_ = 2;
      if ((int ******)0xf < ppppppiStack_101c8) {
        ppppppiVar24 = (int ******)((int)ppppppiStack_101c8 + 1);
        pppppppiVar12 = pppppppiStack_101dc;
        if ((int ******)0xfff < ppppppiVar24) {
          pppppppiVar12 = (int *******)pppppppiStack_101dc[-1];
          ppppppiVar24 = ppppppiStack_101c8 + 9;
          if (0x1f < (uint)((int)pppppppiStack_101dc + (-4 - (int)pppppppiVar12)))
          goto LAB_007e13a8;
        }
        FUN_00aef15c(pppppppiVar12,ppppppiVar24);
      }
      if ((int ******)0xf < ppppppiStack_101e0) {
        ppppppiVar24 = (int ******)((int)ppppppiStack_101e0 + 1);
        pppppppiVar12 = pppppppiStack_101f4;
        if ((int ******)0xfff < ppppppiVar24) {
          pppppppiVar12 = (int *******)pppppppiStack_101f4[-1];
          ppppppiVar24 = ppppppiStack_101e0 + 9;
          if (0x1f < (uint)((int)pppppppiStack_101f4 + (-4 - (int)pppppppiVar12)))
          goto LAB_007e13a8;
        }
        FUN_00aef15c(pppppppiVar12,ppppppiVar24);
      }
      if (0xf < uStack_101f8) {
        uVar8 = uStack_101f8 + 1;
        pppppppiVar12 = apppppppiStack_1020c[0];
        if (0xfff < uVar8) {
          pppppppiVar12 = (int *******)apppppppiStack_1020c[0][-1];
          uVar8 = uStack_101f8 + 0x24;
          if (0x1f < (uint)((int)apppppppiStack_1020c[0] + (-4 - (int)pppppppiVar12)))
          goto LAB_007e13a8;
        }
        FUN_00aef15c(pppppppiVar12,uVar8);
      }
    }
    local_14._0_1_ = 1;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      pppppppuVar13 = local_3c[0];
      if (0xfff < uVar8) {
        pppppppuVar13 = (undefined4 *******)local_3c[0][-1];
        uVar8 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppppuVar13))) {
LAB_007e13a8:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppuVar13,uVar8);
    }
    local_14 = 0x10;
    FUN_00414730();
    local_14 = 0x11;
    FUN_00a648b0(0,0);
    uVar35 = 1;
  }
  ExceptionList = local_1c;
  return uVar35;
}

