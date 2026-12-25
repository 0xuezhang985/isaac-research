/* Static decompiler output; not original source. Address 0x008f61d0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x008f6bfe) */
/* WARNING: Type propagation algorithm not settling */

void FUN_008f61d0(void)

{
  byte *pbVar1;
  uint uVar2;
  code *pcVar3;
  char ******ppppppcVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  char ******ppppppcVar9;
  undefined4 *puVar10;
  char ****ppppcVar11;
  char *******pppppppcVar12;
  undefined4 *******pppppppuVar13;
  int iVar14;
  int *in_ECX;
  char *pcVar15;
  char ***pppcVar16;
  char ***pppcVar17;
  char ****ppppcVar18;
  char ******ppppppcVar19;
  char *pcVar20;
  char ******ppppppcVar21;
  char *****pppppcVar22;
  uint *puVar23;
  char *****pppppcVar24;
  char *******pppppppcVar25;
  int iVar26;
  char ******ppppppcVar27;
  void *pvVar28;
  char *pcVar29;
  int iStack_10104;
  char *******pppppppcStack_100fc;
  uint uStack_100f8;
  code *pcStack_100f4;
  char ******ppppppcStack_100f0;
  void *pvStack_100ec;
  char *****pppppcStack_100e8;
  char *****pppppcStack_100e4;
  char ******ppppppcStack_100e0;
  char ******ppppppcStack_100dc;
  char ******ppppppcStack_100d8;
  char cStack_100d1;
  undefined4 uStack_100d0;
  undefined4 uStack_100cc;
  undefined4 uStack_100c0;
  undefined4 uStack_100bc;
  undefined4 *puStack_100b8;
  undefined4 *puStack_100b4;
  undefined4 uStack_100b0;
  undefined1 *puStack_100a0;
  undefined1 *puStack_1009c;
  undefined4 *puStack_10098;
  undefined1 auStack_10094 [65536];
  undefined4 local_94;
  undefined4 local_90;
  int local_88;
  uint local_74;
  char *****local_70;
  char *****pppppcStack_6c;
  char *****pppppcStack_68;
  char *****pppppcStack_64;
  char *****local_60;
  char *****pppppcStack_5c;
  char *******local_58 [4];
  int local_48;
  uint local_44;
  undefined4 *******local_40;
  char *****pppppcStack_3c;
  char *****pppppcStack_38;
  char *****pppppcStack_34;
  char *****local_30;
  char *****pppppcStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b0790d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_100f8 = 0;
  ppppppcStack_100e0 = (char ******)0x0;
  local_24 = uVar7;
  pvStack_100ec = (void *)FUN_00a16610(&DAT_00b1a4ec,&DAT_00c72e28,&ppppppcStack_100e0);
  FUN_00a112c0(1,"begin list mods\n",uVar7);
  ppppppcVar4 = ppppppcStack_100e0;
  pcVar3 = free_exref;
  iStack_10104 = 0;
  ppppppcStack_100f0 = (char ******)0x0;
  if (ppppppcStack_100e0 != (char ******)0x0) {
    pcStack_100f4 = tolower_exref;
    pvVar28 = pvStack_100ec;
    do {
      ppppppcVar21 = ppppppcStack_100f0;
      if ((*(byte *)((int)pvVar28 + (int)ppppppcStack_100f0 * 8) & 2) != 0) {
        local_48 = 0;
        local_44 = 0xf;
        local_58[0] = (char *******)0x0;
        pcVar29 = &DAT_00c72e28;
        do {
          pcVar15 = pcVar29;
          pcVar29 = pcVar15 + 1;
        } while (*pcVar15 != '\0');
        FUN_0040ccd0(&DAT_00c72e28,pcVar15 + -0xc72e28);
        local_14 = 0;
        pcVar29 = *(char **)((int)pvVar28 + (int)ppppppcVar21 * 8 + 4);
        pcVar15 = pcVar29;
        do {
          cVar5 = *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (cVar5 != '\0');
        FUN_004997f0(pcVar29,(int)pcVar15 - (int)(pcVar29 + 1));
        pppppppcVar12 = (char *******)local_58;
        if (0xf < local_44) {
          pppppppcVar12 = local_58[0];
        }
        pppppppcStack_100fc = (char *******)((int)pppppppcVar12 + local_48);
        pppppppcVar25 = (char *******)local_58;
        if (0xf < local_44) {
          pppppppcVar25 = local_58[0];
        }
        if (pppppppcVar25 != pppppppcStack_100fc) {
          iVar26 = (int)pppppppcVar12 - (int)pppppppcVar25;
          do {
            cVar5 = (*pcStack_100f4)((int)*(char *)pppppppcVar25);
            *(char *)((int)pppppppcVar25 + iVar26) = cVar5;
            pppppppcVar25 = (char *******)((int)pppppppcVar25 + 1);
          } while (pppppppcVar25 != pppppppcStack_100fc);
        }
        iVar26 = FUN_00a5a7a0(0,0);
        piVar8 = (int *)FUN_00a178d0(iVar26,0);
        if (iVar26 != 0) {
          FUN_00aef15c(iVar26,1);
        }
        iVar26 = FUN_00a0f4c0(0xf04);
        local_14._0_1_ = 1;
        if (iVar26 == 0) {
          ppppppcStack_100dc = (char ******)0x0;
        }
        else {
          ppppppcStack_100dc = (char ******)FUN_008f2d80();
        }
        local_14._0_1_ = 0;
        pppppppcStack_100fc = (char *******)ppppppcStack_100dc;
        if (piVar8 != (int *)0x0) {
          ppppppcVar9 = (char ******)(**(code **)(*piVar8 + 4))();
          ppppppcStack_100e0 = (char ******)FUN_00a0f4e0();
          pcVar29 = (char *)0x1;
          ppppppcVar21 = ppppppcVar9;
          (**(code **)(*piVar8 + 0x14))(ppppppcStack_100e0,1,ppppppcVar9);
          *(byte *)((int)ppppppcStack_100e0 + (int)ppppppcVar9) = 0;
          (**(code **)*piVar8)(1);
          puStack_100a0 = auStack_10094;
          uStack_100d0 = 0;
          puStack_1009c = auStack_10094;
          uStack_100cc = 0;
          uStack_100c0 = 0;
          uStack_100bc = 0;
          puStack_10098 = &local_94;
          local_94 = 0;
          local_90 = 0;
          local_14._0_1_ = 2;
          puStack_100b8 = (undefined4 *)0x0;
          uStack_100b0 = 0;
          ppppppcStack_100d8 = ppppppcStack_100e0;
          if (((*(byte *)ppppppcStack_100e0 == 0xef) &&
              (*(byte *)((int)ppppppcStack_100e0 + 1) == 0xbb)) &&
             (*(byte *)((int)ppppppcStack_100e0 + 2) == 0xbf)) {
            ppppppcStack_100d8 = (char ******)((int)ppppppcStack_100e0 + 3);
          }
          while( true ) {
            cVar5 = (&DAT_00b1b060)[*(byte *)ppppppcStack_100d8];
            while (cVar5 != '\0') {
              pbVar1 = (byte *)((int)ppppppcStack_100d8 + 1);
              ppppppcStack_100d8 = (char ******)((int)ppppppcStack_100d8 + 1);
              cVar5 = (&DAT_00b1b060)[*pbVar1];
            }
            if (*(byte *)ppppppcStack_100d8 == 0) goto LAB_008f6571;
            if (*(byte *)ppppppcStack_100d8 != 0x3c) break;
            ppppppcStack_100d8 = (char ******)((int)ppppppcStack_100d8 + 1);
            ppppppcVar21 = (char ******)&ppppppcStack_100d8;
            pcVar29 = (char *)0x8f650e;
            puVar10 = (undefined4 *)FUN_00416040(ppppppcVar21);
            if (puVar10 != (undefined4 *)0x0) {
              if (puStack_100b8 == (undefined4 *)0x0) {
                puVar10[10] = 0;
                puStack_100b8 = puVar10;
              }
              else {
                puVar10[10] = puStack_100b4;
                puStack_100b4[0xb] = puVar10;
              }
              puVar10[4] = &uStack_100d0;
              puVar10[0xb] = 0;
              puStack_100b4 = puVar10;
            }
          }
          DAT_00c7de4c = "expected <";
LAB_008f6571:
          pcVar15 = "metadata";
          do {
            pcVar20 = pcVar15;
            pcVar15 = pcVar20 + 1;
          } while (*pcVar15 != '\0');
          ppppppcStack_100d8 = (char ******)(pcVar20 + -0xb76e9f);
          puVar10 = puStack_100b8;
          if (puStack_100b8 != (undefined4 *)0x0) {
LAB_008f6596:
            pcVar15 = (char *)*puVar10;
            if (pcVar15 == (char *)0x0) {
              pppppcVar24 = (char *****)0x0;
              pcVar15 = &DAT_00c71640;
            }
            else {
              pppppcVar24 = (char *****)puVar10[2];
            }
            if ((char ******)pppppcVar24 != ppppppcStack_100d8) goto LAB_008f67da;
            pcVar20 = (char *)((int)pppppcVar24 + (int)pcVar15);
            if (pcVar15 < pcVar20) {
              iVar26 = (int)"metadata" - (int)pcVar15;
              while (*pcVar15 == pcVar15[iVar26]) {
                pcVar15 = pcVar15 + 1;
                if (pcVar20 <= pcVar15) goto LAB_008f65d0;
              }
              goto LAB_008f67da;
            }
LAB_008f65d0:
            iVar26 = FUN_00413c70(&DAT_00b1c13c,pcVar29,ppppppcVar21);
            if (iVar26 != 0) {
              pcVar29 = &DAT_00c71640;
              if (*(char **)(iVar26 + 4) != (char *)0x0) {
                pcVar29 = *(char **)(iVar26 + 4);
              }
              ppppppcStack_100d8 = (char ******)(pcVar29 + 1);
              pcVar15 = pcVar29;
              do {
                cVar5 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar5 != '\0');
              ppppppcVar21 = (char ******)(pcVar15 + -(int)ppppppcStack_100d8);
              FUN_0040ccd0(pcVar29,ppppppcVar21);
            }
            iVar26 = FUN_00413c70("directory",pcVar29,ppppppcVar21);
            if (iVar26 != 0) {
              pcVar29 = &DAT_00c71640;
              if (*(char **)(iVar26 + 4) != (char *)0x0) {
                pcVar29 = *(char **)(iVar26 + 4);
              }
              pcVar15 = pcVar29;
              do {
                cVar5 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar5 != '\0');
              ppppppcVar21 = (char ******)(pcVar15 + -(int)(pcVar29 + 1));
              FUN_0040ccd0(pcVar29,ppppppcVar21);
            }
            iVar26 = FUN_00413c70("description",pcVar29,ppppppcVar21);
            if (iVar26 != 0) {
              pcVar29 = &DAT_00c71640;
              if (*(char **)(iVar26 + 4) != (char *)0x0) {
                pcVar29 = *(char **)(iVar26 + 4);
              }
              ppppppcStack_100d8 = (char ******)(pcVar29 + 1);
              pcVar15 = pcVar29;
              do {
                cVar5 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar5 != '\0');
              ppppppcVar21 = (char ******)(pcVar15 + -(int)ppppppcStack_100d8);
              FUN_0040ccd0(pcVar29,ppppppcVar21);
            }
            iVar26 = FUN_00413c70("version",pcVar29,ppppppcVar21);
            if (iVar26 != 0) {
              pcVar29 = &DAT_00c71640;
              if (*(char **)(iVar26 + 4) != (char *)0x0) {
                pcVar29 = *(char **)(iVar26 + 4);
              }
              ppppppcStack_100d8 = (char ******)(pcVar29 + 1);
              pcVar15 = pcVar29;
              do {
                cVar5 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar5 != '\0');
              ppppppcVar21 = (char ******)(pcVar15 + -(int)ppppppcStack_100d8);
              FUN_0040ccd0(pcVar29,ppppppcVar21);
            }
            iVar26 = FUN_00413c70(&DAT_00b1bff0,pcVar29,ppppppcVar21);
            if (iVar26 != 0) {
              pcVar29 = &DAT_00c71640;
              if (*(char **)(iVar26 + 4) != (char *)0x0) {
                pcVar29 = *(char **)(iVar26 + 4);
              }
              ppppppcStack_100d8 = (char ******)(pcVar29 + 1);
              pcVar15 = pcVar29;
              do {
                cVar5 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar5 != '\0');
              ppppppcVar21 = (char ******)(pcVar15 + -(int)ppppppcStack_100d8);
              FUN_0040ccd0(pcVar29,ppppppcVar21);
            }
            iVar26 = FUN_00413c70("visibility",pcVar29,ppppppcVar21);
            if (iVar26 != 0) {
              pcVar29 = &DAT_00c71640;
              if (*(char **)(iVar26 + 4) != (char *)0x0) {
                pcVar29 = *(char **)(iVar26 + 4);
              }
              ppppppcStack_100d8 = (char ******)(pcVar29 + 1);
              pcVar15 = pcVar29;
              do {
                cVar5 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar5 != '\0');
              ppppppcVar21 = (char ******)(pcVar15 + -(int)ppppppcStack_100d8);
              FUN_0040ccd0(pcVar29,ppppppcVar21);
            }
            ppppppcStack_100d8 = (char ******)FUN_00413c70(&DAT_00b6e3b4,pcVar29,ppppppcVar21);
            if (ppppppcStack_100d8 != (char ******)0x0) {
LAB_008f67a0:
              ppppppcVar21 = ppppppcStack_100dc;
              pcVar29 = "id";
              do {
                pcVar15 = pcVar29;
                pcVar29 = pcVar15 + 1;
              } while (*pcVar29 != '\0');
              pppppcStack_100e4 = (char *****)(pcVar15 + -0xb1bfef);
              for (ppppcVar11 = (char ****)ppppppcStack_100d8[8]; ppppcVar11 != (char ****)0x0;
                  ppppcVar11 = (char ****)ppppcVar11[6]) {
                pppcVar16 = *ppppcVar11;
                if (pppcVar16 == (char ***)0x0) {
                  pppppcVar24 = (char *****)0x0;
                  pppcVar16 = (char ***)&DAT_00c71640;
                }
                else {
                  pppppcVar24 = (char *****)ppppcVar11[2];
                }
                if (pppppcVar24 == pppppcStack_100e4) {
                  pppcVar17 = (char ***)((int)pppppcVar24 + (int)pppcVar16);
                  if (pppcVar17 <= pppcVar16) goto LAB_008f6921;
                  iVar26 = (int)&DAT_00b1bff0 - (int)pppcVar16;
                  while (*(char *)pppcVar16 == *(char *)((int)pppcVar16 + iVar26)) {
                    pppcVar16 = (char ***)((int)pppcVar16 + 1);
                    if (pppcVar17 <= pppcVar16) goto LAB_008f6921;
                  }
                }
              }
              ppppcVar11 = (char ****)0x0;
LAB_008f6921:
              if (ppppcVar11 != (char ****)0x0) {
                pppcVar16 = (char ***)&DAT_00c71640;
                if (ppppcVar11[1] != (char ***)0x0) {
                  pppcVar16 = ppppcVar11[1];
                }
                local_30 = (char *****)0x0;
                pppppcStack_2c = (char *****)0xf;
                local_40 = (undefined4 *******)0x0;
                pppcVar17 = pppcVar16;
                do {
                  cVar5 = *(char *)pppcVar17;
                  pppcVar17 = (char ***)((int)pppcVar17 + 1);
                } while (cVar5 != '\0');
                FUN_0040ccd0(pppcVar16,(int)pppcVar17 - (int)((int)pppcVar16 + 1));
                pppppppuVar13 = local_40;
                local_14._0_1_ = 3;
                pppppcVar24 = ppppppcVar21[0x37];
                if (pppppcVar24 == ppppppcVar21[0x38]) {
                  FUN_0042f2f0(pppppcVar24,&local_40);
                  pppppcVar24 = pppppcStack_2c;
                }
                else {
                  local_40 = (undefined4 *******)((uint)local_40 & 0xffffff00);
                  *pppppcVar24 = (char ****)pppppppuVar13;
                  pppppcVar24[1] = (char ****)pppppcStack_3c;
                  pppppcVar24[2] = (char ****)pppppcStack_38;
                  pppppcVar24[3] = (char ****)pppppcStack_34;
                  pppppcVar24[4] = (char ****)local_30;
                  pppppcVar24[5] = (char ****)pppppcStack_2c;
                  ppppppcVar21[0x37] = ppppppcVar21[0x37] + 6;
                  pppppcVar24 = (char *****)0xf;
                }
                local_14._0_1_ = 2;
                if ((char *****)0xf < pppppcVar24) {
                  pppppcVar22 = (char *****)((int)pppppcVar24 + 1);
                  pppppppuVar13 = local_40;
                  if ((char *****)0xfff < pppppcVar22) {
                    pppppppuVar13 = (undefined4 *******)local_40[-1];
                    pppppcVar22 = pppppcVar24 + 9;
                    if (0x1f < (uint)((int)local_40 + (-4 - (int)pppppppuVar13))) goto LAB_008f70a8;
                  }
                  FUN_00aef15c(pppppppuVar13,pppppcVar22);
                }
              }
              pcVar29 = "tag";
              do {
                pcVar15 = pcVar29;
                pcVar29 = pcVar15 + 1;
              } while (*pcVar29 != '\0');
              ppppppcStack_100d8 = (char ******)ppppppcStack_100d8[0xb];
              if (ppppppcStack_100d8 != (char ******)0x0) {
                do {
                  ppppcVar11 = (char ****)*ppppppcStack_100d8;
                  if (ppppcVar11 == (char ****)0x0) {
                    ppppcVar18 = (char ****)0x0;
                    ppppcVar11 = (char ****)&DAT_00c71640;
                  }
                  else {
                    ppppcVar18 = (char ****)ppppppcStack_100d8[2];
                  }
                  if (ppppcVar18 == (char ****)(pcVar15 + -0xb6e3b3)) {
                    ppppcVar18 = (char ****)((int)ppppcVar11 + (int)ppppcVar18);
                    if (ppppcVar18 <= ppppcVar11) goto LAB_008f67a0;
                    iVar26 = (int)&DAT_00b6e3b4 - (int)ppppcVar11;
                    while (*(char *)ppppcVar11 == *(char *)((int)ppppcVar11 + iVar26)) {
                      ppppcVar11 = (char ****)((int)ppppcVar11 + 1);
                      if (ppppcVar18 <= ppppcVar11) goto LAB_008f67a0;
                    }
                  }
                  ppppppcStack_100d8 = (char ******)ppppppcStack_100d8[0xb];
                  if (ppppppcStack_100d8 == (char ******)0x0) break;
                } while( true );
              }
            }
          }
LAB_008f67e5:
          local_14._0_1_ = 4;
          FUN_00a648b0(0,0);
          local_14._0_1_ = 5;
          FUN_00414730();
        }
        local_14._0_1_ = 0;
        cStack_100d1 = '\0';
        if (ppppppcStack_100dc[10] == (char *****)0x0) {
          pcVar29 = *(char **)((int)pvStack_100ec + (int)ppppppcStack_100f0 * 8 + 4);
          pcVar15 = pcVar29;
          do {
            cVar5 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar5 != '\0');
          FUN_0040ccd0(pcVar29,(int)pcVar15 - (int)(pcVar29 + 1));
          cStack_100d1 = '\x01';
        }
        if (ppppppcStack_100dc[4] == (char *****)0x0) {
          pcVar29 = *(char **)((int)pvStack_100ec + (int)ppppppcStack_100f0 * 8 + 4);
          pcVar15 = pcVar29;
          do {
            cVar5 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar5 != '\0');
          FUN_0040ccd0(pcVar29,(int)pcVar15 - (int)(pcVar29 + 1));
          cStack_100d1 = '\x01';
        }
        if (ppppppcStack_100dc[0x22] == (char *****)0x0) {
          FUN_0040ccd0(&DAT_00b76e84,3);
          cStack_100d1 = '\x01';
        }
        if (ppppppcStack_100dc[5] < (char *****)0x10) {
          ppppppcStack_100e0 = (char ******)((int)ppppppcStack_100dc + (int)ppppppcStack_100dc[4]);
          ppppppcVar21 = ppppppcStack_100dc;
          ppppppcVar9 = ppppppcStack_100dc;
          if ((char *****)0xf < ppppppcStack_100dc[5]) goto LAB_008f6a7e;
        }
        else {
          ppppppcStack_100e0 = (char ******)((int)*ppppppcStack_100dc + (int)ppppppcStack_100dc[4]);
          ppppppcVar9 = (char ******)*ppppppcStack_100dc;
LAB_008f6a7e:
          ppppppcVar21 = (char ******)*ppppppcStack_100dc;
        }
        if (ppppppcVar21 != ppppppcStack_100e0) {
          iVar26 = (int)ppppppcVar9 - (int)ppppppcVar21;
          do {
            bVar6 = (*pcStack_100f4)((int)(char)*(byte *)ppppppcVar21);
            *(byte *)((int)ppppppcVar21 + iVar26) = bVar6;
            ppppppcVar21 = (char ******)((int)ppppppcVar21 + 1);
          } while (ppppppcVar21 != ppppppcStack_100e0);
        }
        if (cStack_100d1 != '\0') {
          FUN_008f92b0();
        }
        ppppppcVar21 = ppppppcStack_100dc;
        pcVar29 = &DAT_00c73228;
        do {
          pcVar15 = pcVar29;
          pcVar29 = pcVar15 + 1;
        } while (*pcVar15 != '\0');
        pcVar15 = pcVar15 + -0xc73228;
        if ((char *)(0x7fffffff - (int)ppppppcStack_100dc[4]) < pcVar15) goto LAB_008f70e6;
        ppppppcVar9 = ppppppcStack_100dc;
        if ((char *****)0xf < ppppppcStack_100dc[5]) {
          ppppppcVar9 = (char ******)*ppppppcStack_100dc;
        }
        FUN_00421680(pppppcStack_100e4,pcVar15,&DAT_00c73228,pcVar15,ppppppcVar9,
                     ppppppcStack_100dc[4]);
        uStack_100f8 = uStack_100f8 | 1;
        local_14._0_1_ = 6;
        piVar8 = (int *)FUN_004997f0(&DAT_00b6db28,1);
        ppppppcVar9 = ppppppcVar21 + 0x18;
        local_70 = (char *****)*piVar8;
        pppppcStack_6c = (char *****)piVar8[1];
        pppppcStack_68 = (char *****)piVar8[2];
        pppppcStack_64 = (char *****)piVar8[3];
        pppppcStack_100e8 = (char *****)piVar8[4];
        pppppcStack_100e4 = (char *****)piVar8[5];
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_60 = pppppcStack_100e8;
        pppppcStack_5c = pppppcStack_100e4;
        pppppcStack_38 = local_70;
        pppppcStack_34 = pppppcStack_6c;
        local_30 = pppppcStack_68;
        pppppcStack_2c = pppppcStack_64;
        if (ppppppcVar9 == &local_70) {
          if (&DAT_0000000f < pppppcStack_100e4) {
            pppppcVar22 = (char *****)((int)pppppcStack_100e4 + 1);
            pppppcVar24 = local_70;
            if ((char *****)0xfff < pppppcVar22) {
              pppppcVar24 = (char *****)local_70[-1];
              pppppcVar22 = pppppcStack_100e4 + 9;
              if (0x1f < (uint)((int)local_70 + (-4 - (int)pppppcVar24))) goto LAB_008f70a8;
            }
            FUN_00aef15c(pppppcVar24,pppppcVar22);
          }
        }
        else {
          FUN_0040d040();
          *ppppppcVar9 = pppppcStack_38;
          ppppppcVar21[0x19] = pppppcStack_34;
          ppppppcVar21[0x1a] = local_30;
          ppppppcVar21[0x1b] = pppppcStack_2c;
          ppppppcVar21[0x1c] = pppppcStack_100e8;
          ppppppcVar21[0x1d] = pppppcStack_100e4;
        }
        local_14._0_1_ = 0;
        if (0xf < local_74) {
          uVar7 = local_74 + 1;
          iVar26 = local_88;
          if (0xfff < uVar7) {
            iVar26 = *(int *)(local_88 + -4);
            uVar7 = local_74 + 0x24;
            if (0x1f < (local_88 - iVar26) - 4U) goto LAB_008f70a8;
          }
          FUN_00aef15c(iVar26,uVar7);
        }
        pppppcStack_100e4 = ppppppcVar21[0x1d];
        if (pppppcStack_100e4 < (char *****)0x10) {
          ppppppcVar27 = (char ******)((int)ppppppcVar9 + (int)ppppppcVar21[0x1c]);
          ppppppcVar19 = ppppppcVar9;
          ppppppcVar21 = ppppppcVar9;
          if (&DAT_0000000f < pppppcStack_100e4) goto LAB_008f6c13;
        }
        else {
          ppppppcVar27 = (char ******)((int)ppppppcVar21[0x1c] + (int)*ppppppcVar9);
          ppppppcVar19 = (char ******)*ppppppcVar9;
LAB_008f6c13:
          ppppppcVar21 = (char ******)*ppppppcVar9;
          ppppppcVar9 = ppppppcVar19;
        }
        if (ppppppcVar21 != ppppppcVar27) {
          pppppcStack_100e4 = (char *****)((int)ppppppcVar9 - (int)ppppppcVar21);
          do {
            bVar6 = (*pcStack_100f4)((int)(char)*(byte *)ppppppcVar21);
            *(byte *)((int)ppppppcVar21 + (int)pppppcStack_100e4) = bVar6;
            ppppppcVar21 = (char ******)((int)ppppppcVar21 + 1);
          } while (ppppppcVar21 != ppppppcVar27);
        }
        pcVar29 = *(char **)((int)pvStack_100ec + (int)ppppppcStack_100f0 * 8 + 4);
        pcVar15 = pcVar29;
        do {
          cVar5 = *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (cVar5 != '\0');
        FUN_0040ccd0(pcVar29,(int)pcVar15 - (int)(pcVar29 + 1));
        if (ppppppcStack_100dc[5] < (char *****)0x10) {
          ppppppcStack_100e0 = (char ******)((int)ppppppcStack_100dc + (int)ppppppcStack_100dc[4]);
          ppppppcVar21 = ppppppcStack_100dc;
          ppppppcVar9 = ppppppcStack_100dc;
          if ((char *****)0xf < ppppppcStack_100dc[5]) goto LAB_008f6c95;
        }
        else {
          ppppppcStack_100e0 = (char ******)((int)*ppppppcStack_100dc + (int)ppppppcStack_100dc[4]);
          ppppppcVar9 = (char ******)*ppppppcStack_100dc;
LAB_008f6c95:
          ppppppcVar21 = (char ******)*ppppppcStack_100dc;
        }
        if (ppppppcVar21 != ppppppcStack_100e0) {
          iVar26 = (int)ppppppcVar9 - (int)ppppppcVar21;
          do {
            bVar6 = (*pcStack_100f4)((int)(char)*(byte *)ppppppcVar21);
            *(byte *)((int)ppppppcVar21 + iVar26) = bVar6;
            ppppppcVar21 = (char ******)((int)ppppppcVar21 + 1);
          } while (ppppppcVar21 != ppppppcStack_100e0);
        }
        if (0x7fffffffU - local_48 < 0xb) {
LAB_008f70e6:
          FUN_0040ccc0();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        pppppppcVar12 = (char *******)local_58;
        if (0xf < local_44) {
          pppppppcVar12 = local_58[0];
        }
        FUN_00421680(pppppcStack_100e4,local_48,pppppppcVar12,local_48,"/resources/",0xb);
        pppppppcVar12 = (char *******)ppppppcStack_100dc;
        pppppppuVar13 = (undefined4 *******)(ppppppcStack_100dc + 0xc);
        if ((undefined4 ********)pppppppuVar13 == &local_40) {
          if ((char *****)0xf < pppppcStack_2c) {
            pppppcVar24 = (char *****)((int)pppppcStack_2c + 1);
            pppppppuVar13 = local_40;
            if ((char *****)0xfff < pppppcVar24) {
              pppppppuVar13 = (undefined4 *******)local_40[-1];
              pppppcVar24 = pppppcStack_2c + 9;
              if (0x1f < (uint)((int)local_40 + (-4 - (int)pppppppuVar13))) goto LAB_008f70a8;
            }
            FUN_00aef15c(pppppppuVar13,pppppcVar24);
          }
        }
        else {
          FUN_0040d040();
          *pppppppuVar13 = local_40;
          pppppppcVar12[0xd] = (char ******)pppppcStack_3c;
          pppppppcVar12[0xe] = (char ******)pppppcStack_38;
          pppppppcVar12[0xf] = (char ******)pppppcStack_34;
          pppppppcVar12[0x10] = (char ******)local_30;
          pppppppcVar12[0x11] = (char ******)pppppcStack_2c;
        }
        if (0x7fffffffU - local_48 < 9) goto LAB_008f70e6;
        pppppppcVar25 = (char *******)local_58;
        if (0xf < local_44) {
          pppppppcVar25 = local_58[0];
        }
        FUN_00421680(pppppcStack_100e4,local_48,pppppppcVar25,local_48,"/content/",9);
        if ((undefined4 ********)(pppppppcVar12 + 0x12) == &local_40) {
          if ((char *****)0xf < pppppcStack_2c) {
            pppppcVar24 = (char *****)((int)pppppcStack_2c + 1);
            pppppppuVar13 = local_40;
            if ((char *****)0xfff < pppppcVar24) {
              pppppppuVar13 = (undefined4 *******)local_40[-1];
              pppppcVar24 = pppppcStack_2c + 9;
              if (0x1f < (uint)((int)local_40 + (-4 - (int)pppppppuVar13))) goto LAB_008f70a8;
            }
            FUN_00aef15c(pppppppuVar13,pppppcVar24);
          }
        }
        else {
          FUN_0040d040();
          pppppppcVar12[0x12] = (char ******)local_40;
          pppppppcVar12[0x13] = (char ******)pppppcStack_3c;
          pppppppcVar12[0x14] = (char ******)pppppcStack_38;
          pppppppcVar12[0x15] = (char ******)pppppcStack_34;
          pppppppcVar12[0x16] = (char ******)local_30;
          pppppppcVar12[0x17] = (char ******)pppppcStack_2c;
        }
        if (0x7fffffffU - local_48 < 0xb) goto LAB_008f70e6;
        pppppppcVar25 = (char *******)local_58;
        if (0xf < local_44) {
          pppppppcVar25 = local_58[0];
        }
        FUN_00421680(pppppcStack_100e4,local_48,pppppppcVar25,local_48,"/disable.it",0xb);
        local_14 = CONCAT31(local_14._1_3_,7);
        pppppppuVar13 = &local_40;
        if ((char *****)0xf < pppppcStack_2c) {
          pppppppuVar13 = local_40;
        }
        iVar26 = FUN_00a17180(pppppppuVar13);
        cStack_100d1 = iVar26 != 0;
        if (iVar26 != 0) {
          if (DAT_00c7de78 == 0) {
            puVar23 = &DAT_00c7f618;
          }
          else {
            puVar23 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar2 = *(uint *)(iVar26 + -4);
          uVar7 = *puVar23;
          *puVar23 = *puVar23 - uVar2;
          puVar23[1] = puVar23[1] - (uint)(uVar7 < uVar2);
          free((uint *)(iVar26 + -4));
        }
        local_14._0_1_ = 0;
        if ((char *****)0xf < pppppcStack_2c) {
          pppppcVar24 = (char *****)((int)pppppcStack_2c + 1);
          pppppppuVar13 = local_40;
          if ((char *****)0xfff < pppppcVar24) {
            pppppppuVar13 = (undefined4 *******)local_40[-1];
            pppppcVar24 = pppppcStack_2c + 9;
            if (0x1f < (uint)((int)local_40 + (-4 - (int)pppppppuVar13))) goto LAB_008f70a8;
          }
          FUN_00aef15c(pppppppuVar13,pppppcVar24);
        }
        local_30 = (char *****)0x0;
        pppppcStack_2c = (char *****)0xf;
        local_40 = (undefined4 *******)((uint)local_40 & 0xffffff00);
        if (cStack_100d1 == '\0') {
          bVar6 = *(byte *)(DAT_00c7169c + 0x2a38d);
        }
        else {
          bVar6 = 0;
        }
        *(byte *)((int)pppppppcVar12 + 0xfd) = bVar6;
        *(bool *)(pppppppcVar12 + 0x3f) = cStack_100d1 == '\0';
        if (0x7fffffffU - local_48 < 10) goto LAB_008f70e6;
        pppppppcVar25 = (char *******)local_58;
        if (0xf < local_44) {
          pppppppcVar25 = local_58[0];
        }
        FUN_00421680(pcVar3,local_48,pppppppcVar25,local_48,"/update.it",10);
        uStack_100f8 = uStack_100f8 | 0x3e;
        local_14._0_1_ = 9;
        pppppppuVar13 = &local_40;
        if ((char *****)0xf < pppppcStack_2c) {
          pppppppuVar13 = local_40;
        }
        iVar26 = FUN_00a17180(pppppppuVar13);
        cStack_100d1 = iVar26 != 0;
        if (iVar26 != 0) {
          local_14._0_1_ = 10;
          FUN_00a648b0(0,0);
        }
        local_14 = (uint)local_14._1_3_ << 8;
        FUN_0040d040();
        if (cStack_100d1 != '\0') {
          *(undefined2 *)(pppppppcVar12 + 0x3f) = 0;
          *(byte *)((int)pppppppcVar12 + 0xfe) = 1;
        }
        iVar26 = iStack_10104 + 1;
        if (*(byte *)((int)pppppppcVar12 + 0xfd) == 0) {
          iVar26 = iStack_10104;
        }
        puVar10 = (undefined4 *)in_ECX[1];
        if (puVar10 == (undefined4 *)in_ECX[2]) {
          FUN_00428590(puVar10,&pppppppcStack_100fc);
          pppppppcVar12 = pppppppcStack_100fc;
        }
        else {
          *puVar10 = pppppppcVar12;
          in_ECX[1] = in_ECX[1] + 4;
        }
        ppppppcVar21 = (char ******)(pppppppcVar12 + 0x12);
        if ((char *****)0xf < pppppppcVar12[0x17]) {
          ppppppcVar21 = (char ******)*ppppppcVar21;
        }
        FUN_00a112c0(1,"LOADED MOD %s\n",ppppppcVar21);
        local_14._0_1_ = 0xff;
        local_14._1_3_ = 0xffffff;
        pvVar28 = pvStack_100ec;
        iStack_10104 = iVar26;
        if (0xf < local_44) {
          uVar7 = local_44 + 1;
          pppppppcVar12 = local_58[0];
          if (0xfff < uVar7) {
            pppppppcVar12 = (char *******)local_58[0][-1];
            uVar7 = local_44 + 0x24;
            if ((char *)0x1f < (char *)((int)local_58[0] + (-4 - (int)pppppppcVar12))) {
LAB_008f70a8:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppppcVar12,uVar7);
          pvVar28 = pvStack_100ec;
        }
      }
      ppppppcStack_100f0 = (char ******)((int)ppppppcStack_100f0 + 1);
    } while (ppppppcStack_100f0 < ppppppcVar4);
  }
  if (pvStack_100ec != (void *)0x0) {
    puVar23 = (uint *)((int)pvStack_100ec + -4);
    local_14 = 0xb;
    _eh_vector_destructor_iterator_(pvStack_100ec,8,*puVar23,FUN_00a5a420);
    FUN_00aef15c(puVar23,*puVar23 * 8 + 4);
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
  }
  FUN_008fcc90(in_ECX[1] - *in_ECX >> 2,FUN_008f6190);
  iVar26 = in_ECX[0x8097];
  if (iVar26 != 3) {
    if (iStack_10104 == 0) {
      if ((iVar26 == 2) || (iVar14 = 1, iVar26 == 4)) {
        iVar14 = 4;
      }
      in_ECX[0x8097] = iVar14;
    }
    else {
      in_ECX[0x8097] = 2;
    }
  }
  ExceptionList = local_1c;
  return;
LAB_008f67da:
  puVar10 = (undefined4 *)puVar10[0xb];
  if (puVar10 == (undefined4 *)0x0) goto LAB_008f67e5;
  goto LAB_008f6596;
}

