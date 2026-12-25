/* Static decompiler output; not original source. Address 0x00735a30 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00735a30(int param_1,char param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  char *******pppppppcVar10;
  int iVar11;
  char *pcVar12;
  char ******ppppppcVar13;
  int *piVar14;
  char *******pppppppcVar15;
  int in_ECX;
  char *pcVar16;
  byte *pbVar17;
  char ******ppppppcVar18;
  char *pcVar19;
  int extraout_EDX;
  undefined8 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  bool bVar23;
  double dVar24;
  undefined1 auStack_10100 [8];
  int *piStack_100f8;
  undefined1 auStack_100f4 [8];
  int iStack_100ec;
  int **ppiStack_100e8;
  int **ppiStack_100e4;
  int iStack_100e0;
  uint uStack_100dc;
  float fStack_100d8;
  float fStack_100d4;
  float fStack_100d0;
  float fStack_100cc;
  undefined1 uStack_100c8;
  undefined1 uStack_100c7;
  undefined2 uStack_100c6;
  int iStack_100c4;
  int iStack_100c0;
  undefined4 uStack_100bc;
  int iStack_100b8;
  undefined4 *puStack_100b4;
  int *piStack_100b0;
  int *piStack_100ac;
  char *******pppppppcStack_100a8;
  int iStack_100a4;
  char *******local_54 [4];
  undefined4 local_44;
  uint local_40;
  int local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd721;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iStack_100b8 = param_1;
  iStack_100a4 = in_ECX;
  local_24 = uVar5;
  puVar3 = &stack0xfffffffc;
  if (param_2 == '\0') {
    puVar20 = (undefined8 *)(in_ECX + 0x18);
    iVar22 = 0x1f;
    do {
      *(undefined4 *)((int)puVar20 + -0xc) = *(undefined4 *)(puVar20 + -2);
      *(undefined4 *)((int)puVar20 + -0x14) = 0;
      uVar7 = *(uint *)(iStack_100a4 + 0x654);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
        uVar7 = *(uint *)(iStack_100a4 + 0x654);
        if (uVar7 == 0) {
          pcVar2 = (code *)swi(3);
          uVar6 = (*pcVar2)();
          return uVar6;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(iStack_100a4 + 0x658) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(iStack_100a4 + 0x65c) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(iStack_100a4 + 0x660) & 0x1f) ^ uVar7;
      *(uint *)(iStack_100a4 + 0x654) = uVar7;
      *(uint *)((int)puVar20 + -4) = uVar7;
      *puVar20 = 0x900000005;
      *(undefined4 *)(puVar20 + 1) = 7;
      uVar7 = *(uint *)(iStack_100a4 + 0x654);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
        uVar7 = *(uint *)(iStack_100a4 + 0x654);
        if (uVar7 == 0) {
          pcVar2 = (code *)swi(3);
          uVar6 = (*pcVar2)();
          return uVar6;
        }
      }
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(iStack_100a4 + 0x658) & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)*(undefined4 *)(iStack_100a4 + 0x65c) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)*(undefined4 *)(iStack_100a4 + 0x660) & 0x1f) ^ uVar7;
      *(uint *)(iStack_100a4 + 0x654) = uVar7;
      *(uint *)((int)puVar20 + 0xc) = uVar7;
      puVar20[2] = 0x900000005;
      *(undefined4 *)(puVar20 + 3) = 7;
      *(undefined4 *)((int)puVar20 + 0x1c) = 0;
      puVar20 = (undefined8 *)((int)puVar20 + 0x34);
      iVar22 = iVar22 + -1;
      puVar3 = puStack_20;
    } while (iVar22 != 0);
  }
  puStack_20 = puVar3;
  piVar8 = (int *)FUN_00a178d0(iStack_100b8,0);
  if (piVar8 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    iVar22 = (**(code **)(*piVar8 + 4))();
    iStack_100c4 = FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(iStack_100c4,1,iVar22);
    *(undefined1 *)(iStack_100c4 + iVar22) = 0;
    (**(code **)*piVar8)(1);
    FUN_00413b90();
    local_14 = 0;
    uVar6 = 0x735c38;
    iVar22 = iStack_100c4;
    FUN_004155d0(iStack_100c4);
    pppppppcStack_100a8 = (char *******)FUN_00413c70("ItemPools",uVar6,iVar22);
    if (pppppppcStack_100a8 == (char *******)0x0) {
      FUN_00a112c0(0x10,"Could not find root node \'ItemPools\' in %s\n",iStack_100b8);
    }
    iStack_100c0 = 0;
    uStack_100bc = 0;
    iStack_100c0 = FUN_00a0f4c0(0x2c);
    *(int *)iStack_100c0 = iStack_100c0;
    *(int *)(iStack_100c0 + 4) = iStack_100c0;
    *(int *)(iStack_100c0 + 8) = iStack_100c0;
    *(undefined2 *)(iStack_100c0 + 0xc) = 0x101;
    local_14._0_1_ = 1;
    uVar5 = 0;
    do {
      pcVar19 = (&PTR_s_treasure_00b1f3d0)[uVar5];
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = 0;
      pcVar16 = pcVar19;
      do {
        cVar4 = *pcVar16;
        pcVar16 = pcVar16 + 1;
      } while (cVar4 != '\0');
      FUN_0040ccd0(pcVar19,(int)pcVar16 - (int)(pcVar19 + 1));
      piVar8 = local_3c;
      local_14._0_1_ = 2;
      iVar22 = 0x735cfb;
      puVar9 = (uint *)FUN_0069d630(piVar8);
      local_14._0_1_ = 1;
      *puVar9 = uVar5;
      if (0xf < local_28) {
        piVar8 = (int *)(local_28 + 1);
        iVar22 = local_3c[0];
        if ((int *)0xfff < piVar8) {
          iVar22 = *(int *)(local_3c[0] + -4);
          piVar8 = (int *)(local_28 + 0x24);
          if (0x1f < (local_3c[0] - iVar22) - 4U) goto LAB_00735d8b;
        }
        FUN_00aef15c(iVar22,piVar8);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x1f);
    iStack_100b8 = FUN_00413c70(&DAT_00b6a1dc,iVar22,piVar8);
joined_r0x00735d58:
    if (iStack_100b8 != 0) {
      pcVar19 = "Name";
      do {
        pcVar16 = pcVar19;
        pcVar19 = pcVar16 + 1;
      } while (*pcVar19 != '\0');
      pppppppcStack_100a8 = (char *******)(pcVar16 + -0xb1b34f);
      for (puVar21 = *(undefined4 **)(iStack_100b8 + 0x20); puVar21 != (undefined4 *)0x0;
          puVar21 = (undefined4 *)puVar21[6]) {
        pcVar19 = (char *)*puVar21;
        if (pcVar19 == (char *)0x0) {
          pppppppcVar10 = (char *******)0x0;
          pcVar19 = &DAT_00c71640;
        }
        else {
          pppppppcVar10 = (char *******)puVar21[2];
        }
        if (pppppppcVar10 == pppppppcStack_100a8) {
          pcVar16 = (char *)((int)pppppppcVar10 + (int)pcVar19);
          if (pcVar16 <= pcVar19) goto LAB_00735dcd;
          iVar22 = (int)&DAT_00b1b350 - (int)pcVar19;
          while (*pcVar19 == pcVar19[iVar22]) {
            pcVar19 = pcVar19 + 1;
            if (pcVar16 <= pcVar19) goto LAB_00735dcd;
          }
        }
      }
      puVar21 = (undefined4 *)0x0;
LAB_00735dcd:
      if (puVar21 != (undefined4 *)0x0) {
        local_44 = 0;
        pcVar19 = &DAT_00c71640;
        if ((char *)puVar21[1] != (char *)0x0) {
          pcVar19 = (char *)puVar21[1];
        }
        local_40 = 0xf;
        local_54[0] = (char *******)0x0;
        pcVar16 = pcVar19;
        do {
          cVar4 = *pcVar16;
          pcVar16 = pcVar16 + 1;
        } while (cVar4 != '\0');
        FUN_0040ccd0(pcVar19,(int)pcVar16 - (int)(pcVar19 + 1));
        local_14 = CONCAT31(local_14._1_3_,3);
        FUN_00685bc0(auStack_100f4,local_54);
        pppppppcVar10 = local_54[0];
        iVar22 = iStack_100ec;
        pppppppcStack_100a8 = local_54[0];
        if (*(char *)(iStack_100ec + 0xd) == '\0') {
          piVar8 = (int *)(iStack_100ec + 0x10);
          if (0xf < *(uint *)(iStack_100ec + 0x24)) {
            piVar8 = (int *)*piVar8;
          }
          iVar11 = FUN_00423480(piVar8,*(undefined4 *)(iStack_100ec + 0x20));
          if ((-1 < iVar11) && (iVar22 != iStack_100c0)) {
            iStack_100e0 = *(int *)(iVar22 + 0x28) * 0x34;
            pcVar19 = "Item";
            do {
              pcVar16 = pcVar19;
              pcVar19 = pcVar16 + 1;
            } while (*pcVar19 != '\0');
            for (puStack_100b4 = *(undefined4 **)(iStack_100b8 + 0x18);
                pppppppcVar10 = pppppppcStack_100a8, puStack_100b4 != (undefined4 *)0x0;
                puStack_100b4 = (undefined4 *)puStack_100b4[0xb]) {
              pcVar19 = (char *)*puStack_100b4;
              if (pcVar19 == (char *)0x0) {
                pcVar12 = (char *)0x0;
                pcVar19 = &DAT_00c71640;
              }
              else {
                pcVar12 = (char *)puStack_100b4[2];
              }
              if (pcVar12 == pcVar16 + -0xb677ff) {
                pcVar12 = pcVar12 + (int)pcVar19;
                if (pcVar12 <= pcVar19) goto joined_r0x00735f05;
                iVar22 = (int)&DAT_00b67800 - (int)pcVar19;
                while (*pcVar19 == pcVar19[iVar22]) {
                  pcVar19 = pcVar19 + 1;
                  if (pcVar12 <= pcVar19) goto joined_r0x00735f05;
                }
              }
            }
            puStack_100b4 = (undefined4 *)0x0;
joined_r0x00735f05:
            do {
              if (puStack_100b4 == (undefined4 *)0x0) goto LAB_0073641a;
              pppppppcVar10 = (char *******)puStack_100b4[8];
              uStack_100dc = 0;
              uStack_100c8 = 0;
              fStack_100d8 = 1.0;
              fStack_100d4 = 1.0;
              fStack_100d0 = 0.5;
              fStack_100cc = 0.1;
              iVar22 = DAT_00c7169c;
              piVar8 = piStack_100b0;
              for (; DAT_00c7169c = iVar22, piStack_100b0 = piVar8,
                  pppppppcStack_100a8 = pppppppcVar10, pppppppcVar10 != (char *******)0x0;
                  pppppppcVar10 = (char *******)pppppppcVar10[6]) {
                ppppppcVar18 = *pppppppcVar10;
                pbVar17 = &DAT_00b1b324;
                ppppppcVar13 = (char ******)&DAT_00c71640;
                if (ppppppcVar18 != (char ******)0x0) {
                  ppppppcVar13 = ppppppcVar18;
                }
                do {
                  bVar1 = *(byte *)ppppppcVar13;
                  bVar23 = bVar1 < *pbVar17;
                  if (bVar1 != *pbVar17) {
LAB_00735f71:
                    uVar5 = -(uint)bVar23 | 1;
                    goto LAB_00735f76;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = *(byte *)((int)ppppppcVar13 + 1);
                  bVar23 = bVar1 < pbVar17[1];
                  if (bVar1 != pbVar17[1]) goto LAB_00735f71;
                  ppppppcVar13 = (char ******)((int)ppppppcVar13 + 2);
                  pbVar17 = pbVar17 + 2;
                } while (bVar1 != 0);
                uVar5 = 0;
LAB_00735f76:
                if (uVar5 == 0) {
                  ppppppcVar18 = (char ******)&DAT_00c71640;
                  if (pppppppcVar10[1] != (char ******)0x0) {
                    ppppppcVar18 = pppppppcVar10[1];
                  }
                  uStack_100dc = atoi((char *)ppppppcVar18);
                  piVar8 = piStack_100b0;
                }
                else {
                  pcVar19 = "Weight";
                  ppppppcVar13 = (char ******)&DAT_00c71640;
                  if (ppppppcVar18 != (char ******)0x0) {
                    ppppppcVar13 = ppppppcVar18;
                  }
                  do {
                    bVar1 = *(byte *)ppppppcVar13;
                    bVar23 = bVar1 < (byte)*pcVar19;
                    if (bVar1 != *pcVar19) {
LAB_00735fd0:
                      uVar5 = -(uint)bVar23 | 1;
                      goto LAB_00735fd5;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = *(byte *)((int)ppppppcVar13 + 1);
                    bVar23 = bVar1 < (byte)pcVar19[1];
                    if (bVar1 != pcVar19[1]) goto LAB_00735fd0;
                    ppppppcVar13 = (char ******)((int)ppppppcVar13 + 2);
                    pcVar19 = pcVar19 + 2;
                  } while (bVar1 != 0);
                  uVar5 = 0;
LAB_00735fd5:
                  if (uVar5 == 0) {
                    ppppppcVar18 = (char ******)&DAT_00c71640;
                    if (pppppppcVar10[1] != (char ******)0x0) {
                      ppppppcVar18 = pppppppcVar10[1];
                    }
                    dVar24 = atof((char *)ppppppcVar18);
                    fStack_100d8 = (float)dVar24;
                    fStack_100d4 = fStack_100d8;
                    piVar8 = piStack_100b0;
                  }
                  else {
                    pcVar19 = "DecreaseBy";
                    ppppppcVar13 = (char ******)&DAT_00c71640;
                    if (ppppppcVar18 != (char ******)0x0) {
                      ppppppcVar13 = ppppppcVar18;
                    }
                    do {
                      bVar1 = *(byte *)ppppppcVar13;
                      bVar23 = bVar1 < (byte)*pcVar19;
                      if (bVar1 != *pcVar19) {
LAB_00736040:
                        uVar5 = -(uint)bVar23 | 1;
                        goto LAB_00736045;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = *(byte *)((int)ppppppcVar13 + 1);
                      bVar23 = bVar1 < (byte)pcVar19[1];
                      if (bVar1 != pcVar19[1]) goto LAB_00736040;
                      pcVar19 = pcVar19 + 2;
                      ppppppcVar13 = (char ******)((int)ppppppcVar13 + 2);
                    } while (bVar1 != 0);
                    uVar5 = 0;
LAB_00736045:
                    if (uVar5 == 0) {
                      ppppppcVar18 = (char ******)&DAT_00c71640;
                      if (pppppppcVar10[1] != (char ******)0x0) {
                        ppppppcVar18 = pppppppcVar10[1];
                      }
                      dVar24 = atof((char *)ppppppcVar18);
                      fStack_100d0 = (float)dVar24;
                      piVar8 = piStack_100b0;
                    }
                    else {
                      pcVar19 = "RemoveOn";
                      ppppppcVar13 = (char ******)&DAT_00c71640;
                      if (ppppppcVar18 != (char ******)0x0) {
                        ppppppcVar13 = ppppppcVar18;
                      }
                      do {
                        bVar1 = *(byte *)ppppppcVar13;
                        bVar23 = bVar1 < (byte)*pcVar19;
                        if (bVar1 != *pcVar19) {
LAB_007360a0:
                          uVar5 = -(uint)bVar23 | 1;
                          goto LAB_007360a5;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = *(byte *)((int)ppppppcVar13 + 1);
                        bVar23 = bVar1 < (byte)pcVar19[1];
                        if (bVar1 != pcVar19[1]) goto LAB_007360a0;
                        pcVar19 = pcVar19 + 2;
                        ppppppcVar13 = (char ******)((int)ppppppcVar13 + 2);
                      } while (bVar1 != 0);
                      uVar5 = 0;
LAB_007360a5:
                      if (uVar5 == 0) {
                        ppppppcVar18 = (char ******)&DAT_00c71640;
                        if (pppppppcVar10[1] != (char ******)0x0) {
                          ppppppcVar18 = pppppppcVar10[1];
                        }
                        dVar24 = atof((char *)ppppppcVar18);
                        fStack_100cc = (float)dVar24;
                        piVar8 = piStack_100b0;
                      }
                      else {
                        pbVar17 = &DAT_00b1b350;
                        ppppppcVar13 = (char ******)&DAT_00c71640;
                        if (ppppppcVar18 != (char ******)0x0) {
                          ppppppcVar13 = ppppppcVar18;
                        }
                        do {
                          bVar1 = *(byte *)ppppppcVar13;
                          bVar23 = bVar1 < *pbVar17;
                          if (bVar1 != *pbVar17) {
LAB_00736100:
                            piStack_100b0 = (int *)(-(uint)bVar23 | 1);
                            goto LAB_00736105;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = *(byte *)((int)ppppppcVar13 + 1);
                          bVar23 = bVar1 < pbVar17[1];
                          if (bVar1 != pbVar17[1]) goto LAB_00736100;
                          pbVar17 = pbVar17 + 2;
                          ppppppcVar13 = (char ******)((int)ppppppcVar13 + 2);
                        } while (bVar1 != 0);
                        piStack_100b0 = (int *)0x0;
LAB_00736105:
                        if (piStack_100b0 == (int *)0x0) {
                          ppiStack_100e8 = &piStack_100b0;
                          ppiStack_100e4 = ppiStack_100e8;
                          piStack_100ac = piStack_100b0;
                          piStack_100b0 = (int *)FUN_00a0f4c0(0x2c);
                          *piStack_100b0 = (int)piStack_100b0;
                          piStack_100b0[1] = (int)piStack_100b0;
                          piStack_100b0[2] = (int)piStack_100b0;
                          *(undefined2 *)(piStack_100b0 + 3) = 0x101;
                          local_14._0_1_ = 4;
                          iVar11 = FUN_00738040(*(undefined4 *)(*(int *)(iVar22 + 0x2a440) + 4),
                                                piStack_100b0,iStack_100e0);
                          piStack_100b0[1] = iVar11;
                          piStack_100ac = *(int **)(iVar22 + 0x2a444);
                          piVar8 = (int *)piStack_100b0[1];
                          if (*(char *)((int)piVar8 + 0xd) == '\0') {
                            cVar4 = *(char *)(*piVar8 + 0xd);
                            piVar14 = (int *)*piVar8;
                            while (cVar4 == '\0') {
                              cVar4 = *(char *)(*piVar14 + 0xd);
                              piVar8 = piVar14;
                              piVar14 = (int *)*piVar14;
                            }
                            *piStack_100b0 = (int)piVar8;
                            iVar22 = *(int *)(piStack_100b0[1] + 8);
                            cVar4 = *(char *)(iVar22 + 0xd);
                            iVar11 = piStack_100b0[1];
                            while (cVar4 == '\0') {
                              cVar4 = *(char *)(*(int *)(iVar22 + 8) + 0xd);
                              iVar11 = iVar22;
                              iVar22 = *(int *)(iVar22 + 8);
                            }
                            piStack_100b0[2] = iVar11;
                          }
                          else {
                            *piStack_100b0 = (int)piStack_100b0;
                            piStack_100b0[2] = (int)piStack_100b0;
                          }
                          ppiStack_100e4 = (int **)0x0;
                          local_14._0_1_ = 5;
                          local_3c[0] = 0;
                          ppppppcVar18 = (char ******)&DAT_00c71640;
                          if (pppppppcVar10[1] != (char ******)0x0) {
                            ppppppcVar18 = pppppppcVar10[1];
                          }
                          local_2c = 0;
                          local_28 = 0xf;
                          ppppppcVar13 = ppppppcVar18;
                          do {
                            cVar4 = *(char *)ppppppcVar13;
                            ppppppcVar13 = (char ******)((int)ppppppcVar13 + 1);
                          } while (cVar4 != '\0');
                          FUN_0040ccd0(ppppppcVar18,(int)ppppppcVar13 - (int)((int)ppppppcVar18 + 1)
                                      );
                          FUN_00685bc0(auStack_10100,local_3c);
                          iVar22 = local_3c[0];
                          piVar8 = piStack_100f8;
                          if (*(char *)((int)piStack_100f8 + 0xd) == '\0') {
                            piVar14 = piStack_100f8 + 4;
                            if (0xf < (uint)piStack_100f8[9]) {
                              piVar14 = (int *)*piVar14;
                            }
                            iVar11 = FUN_00423480(piVar14,piStack_100f8[8]);
                            if ((-1 < iVar11) && (piVar8 != piStack_100b0)) {
                              uStack_100dc = piVar8[10];
                            }
                          }
                          if (0xf < local_28) {
                            uVar5 = local_28 + 1;
                            iVar11 = iVar22;
                            if (0xfff < uVar5) {
                              iVar11 = *(int *)(iVar22 + -4);
                              uVar5 = local_28 + 0x24;
                              if (0x1f < (iVar22 - iVar11) - 4U) goto LAB_00735d8b;
                            }
                            FUN_00aef15c(iVar11,uVar5);
                          }
                          local_14 = CONCAT31(local_14._1_3_,3);
                          FUN_004235c0(&piStack_100b0,piStack_100b0[1]);
                          FUN_00aef15c(piStack_100b0,0x2c);
                          pppppppcVar10 = pppppppcStack_100a8;
                          piVar8 = piStack_100b0;
                        }
                      }
                    }
                  }
                }
                piStack_100b0 = piVar8;
                if (pppppppcVar10[4] == (char ******)0x0) break;
                iVar22 = DAT_00c7169c;
                piVar8 = piStack_100b0;
              }
              if (DAT_00c71678 == 0) {
                if (-1 < (int)uStack_100dc) goto LAB_00736343;
LAB_00736382:
                iVar22 = 0;
LAB_00736384:
                if (iVar22 == 0) goto LAB_00736398;
LAB_00736388:
                uStack_100c7 = 1;
                if (*(char *)(iVar22 + 0xb0) == '\0') goto LAB_00736398;
              }
              else {
                if ((int)uStack_100dc < 0) {
                  if (((int)uStack_100dc < 0) &&
                     ((int)~uStack_100dc <
                      *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
                    iVar22 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uStack_100dc * 4);
                  }
                  else {
                    iVar22 = 0;
                  }
                }
                else {
LAB_00736343:
                  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                      (int)uStack_100dc) goto LAB_00736382;
                  iVar22 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uStack_100dc * 4);
                }
                if (iVar22 != 0) {
                  if ((-1 < *(int *)(iVar22 + 0x50)) &&
                     (cVar4 = FUN_00929aa0(*(int *)(iVar22 + 0x50)), iVar22 = extraout_EDX,
                     cVar4 == '\0')) goto LAB_00736384;
                  uStack_100c8 = 1;
                  goto LAB_00736388;
                }
LAB_00736398:
                uStack_100c7 = 0;
              }
              iVar11 = iStack_100a4;
              iVar22 = iStack_100e0;
              puVar9 = *(uint **)(iStack_100e0 + 0xc + iStack_100a4);
              if (puVar9 == *(uint **)(iStack_100e0 + 0x10 + iStack_100a4)) {
                FUN_00737cc0(puVar9,&uStack_100dc);
              }
              else {
                *puVar9 = uStack_100dc;
                puVar9[1] = (uint)fStack_100d8;
                puVar9[2] = (uint)fStack_100d4;
                puVar9[3] = (uint)fStack_100d0;
                *(ulonglong *)(puVar9 + 4) =
                     CONCAT26(uStack_100c6,
                              CONCAT15(uStack_100c7,CONCAT14(uStack_100c8,fStack_100cc)));
                piVar8 = (int *)(iStack_100a4 + iStack_100e0 + 0xc);
                *piVar8 = *piVar8 + 0x18;
              }
              puStack_100b4 = (undefined4 *)puStack_100b4[0xb];
              *(float *)(iVar22 + 4 + iVar11) = fStack_100d4 + *(float *)(iVar22 + 4 + iVar11);
              pppppppcVar10 = local_54[0];
            } while( true );
          }
        }
        pppppppcVar15 = (char *******)local_54;
        if (0xf < local_40) {
          pppppppcVar15 = pppppppcVar10;
        }
        FUN_00a112c0(1,"Pool %s not found, please recheck config or item pool list",pppppppcVar15);
        local_14._0_1_ = 1;
        if (local_40 < 0x10) goto LAB_0073649d;
        uVar5 = local_40 + 1;
        pppppppcVar10 = local_54[0];
        if (0xfff < uVar5) {
          pcVar19 = (char *)((int)local_54[0] + (-4 - (int)local_54[0][-1]));
          pppppppcVar10 = (char *******)local_54[0][-1];
          goto joined_r0x0073648d;
        }
        goto LAB_00736495;
      }
      goto LAB_0073649d;
    }
    FUN_004235c0(&iStack_100c0,*(undefined4 *)(iStack_100c0 + 4));
    FUN_00aef15c(iStack_100c0,0x2c);
    local_14 = 6;
    FUN_00414730();
    local_14 = 7;
    FUN_00a648b0(0,0);
    uVar6 = 1;
  }
  ExceptionList = local_1c;
  return uVar6;
LAB_0073641a:
  local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
  local_14._0_1_ = 1;
  if (0xf < local_40) {
    uVar5 = local_40 + 1;
    if (0xfff < uVar5) {
      pcVar19 = (char *)((int)pppppppcVar10 + (-4 - (int)pppppppcVar10[-1]));
      pppppppcVar10 = (char *******)pppppppcVar10[-1];
joined_r0x0073648d:
      local_14._0_1_ = 1;
      uVar5 = local_40 + 0x24;
      if ((char *)0x1f < pcVar19) {
LAB_00735d8b:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
LAB_00736495:
    local_14._0_1_ = 1;
    FUN_00aef15c(pppppppcVar10,uVar5);
  }
LAB_0073649d:
  iStack_100b8 = *(int *)(iStack_100b8 + 0x2c);
  goto joined_r0x00735d58;
}

