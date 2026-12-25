/* Static decompiler output; not original source. Address 0x008f19f0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f19f0(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  int *****pppppiVar15;
  undefined4 *puVar16;
  int in_ECX;
  char *pcVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  uint *puVar20;
  int iVar21;
  byte *pbVar22;
  undefined4 *puVar23;
  float *pfVar24;
  undefined4 *puVar25;
  bool bVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  char *pcVar30;
  int ****local_64 [4];
  int local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  iVar11 = DAT_00c72a20;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b07590;
  local_1c = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(iVar11 + 0xf740) = 0xc3580000;
  *(undefined1 *)(iVar11 + 0xc) = 1;
  local_24 = uVar9;
  piVar10 = (int *)FUN_00a178d0("seedmenu.xml",0);
  if (piVar10 == (int *)0x0) {
    FUN_00a112c0(1,"ERROR Could not read seed menu layout\n");
  }
  else {
    iVar11 = *(int *)(in_ECX + 0x164);
    iVar21 = *(int *)(in_ECX + 0x160);
    if (iVar21 != iVar11) {
      do {
        FUN_0040d040(uVar9);
        iVar21 = iVar21 + 0x28;
      } while (iVar21 != iVar11);
      iVar21 = *(int *)(in_ECX + 0x160);
    }
    *(int *)(in_ECX + 0x164) = iVar21;
    iVar11 = (**(code **)(*piVar10 + 4))();
    iVar21 = FUN_00a0f4e0();
    (**(code **)(*piVar10 + 0x14))(iVar21,1,iVar11);
    *(undefined1 *)(iVar21 + iVar11) = 0;
    (**(code **)*piVar10)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar30 = (char *)0x8f1b22;
    iVar11 = iVar21;
    FUN_004155d0(iVar21);
    iVar12 = FUN_00413c70("entryDialog",pcVar30,iVar11);
    for (puVar2 = *(undefined4 **)(iVar12 + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[6]) {
      pbVar22 = (byte *)*puVar2;
      pcVar17 = "unlock";
      pbVar13 = &DAT_00c71640;
      if (pbVar22 != (byte *)0x0) {
        pbVar13 = pbVar22;
      }
      do {
        bVar8 = *pbVar13;
        bVar26 = bVar8 < (byte)*pcVar17;
        if (bVar8 != *pcVar17) {
LAB_008f1b71:
          uVar9 = -(uint)bVar26 | 1;
          goto LAB_008f1b76;
        }
        if (bVar8 == 0) break;
        bVar8 = pbVar13[1];
        bVar26 = bVar8 < (byte)pcVar17[1];
        if (bVar8 != pcVar17[1]) goto LAB_008f1b71;
        pbVar13 = pbVar13 + 2;
        pcVar17 = pcVar17 + 2;
      } while (bVar8 != 0);
      uVar9 = 0;
LAB_008f1b76:
      if (uVar9 == 0) {
        pcVar30 = &DAT_00c71640;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar30 = (char *)puVar2[1];
        }
        pcVar17 = pcVar30;
        do {
          cVar1 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar1 != '\0');
        iVar11 = (int)pcVar17 - (int)(pcVar30 + 1);
LAB_008f1c08:
        FUN_0040ccd0(pcVar30,iVar11);
      }
      else {
        pcVar17 = "enable";
        pbVar13 = &DAT_00c71640;
        if (pbVar22 != (byte *)0x0) {
          pbVar13 = pbVar22;
        }
        do {
          bVar8 = *pbVar13;
          bVar26 = bVar8 < (byte)*pcVar17;
          if (bVar8 != *pcVar17) {
LAB_008f1bd7:
            uVar9 = -(uint)bVar26 | 1;
            goto LAB_008f1bdc;
          }
          if (bVar8 == 0) break;
          bVar8 = pbVar13[1];
          bVar26 = bVar8 < (byte)pcVar17[1];
          if (bVar8 != pcVar17[1]) goto LAB_008f1bd7;
          pbVar13 = pbVar13 + 2;
          pcVar17 = pcVar17 + 2;
        } while (bVar8 != 0);
        uVar9 = 0;
LAB_008f1bdc:
        if (uVar9 == 0) {
          pcVar30 = &DAT_00c71640;
          if ((char *)puVar2[1] != (char *)0x0) {
            pcVar30 = (char *)puVar2[1];
          }
          pcVar17 = pcVar30;
          do {
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          iVar11 = (int)pcVar17 - (int)(pcVar30 + 1);
          goto LAB_008f1c08;
        }
      }
      if (puVar2[4] == 0) break;
    }
    iVar11 = FUN_00413c70("seedmenu",pcVar30,iVar11);
    for (puVar2 = *(undefined4 **)(iVar11 + 0x18); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[0xb]) {
      pbVar22 = (byte *)*puVar2;
      pcVar30 = "reset";
      pbVar13 = &DAT_00c71640;
      if (pbVar22 != (byte *)0x0) {
        pbVar13 = pbVar22;
      }
      do {
        bVar8 = *pbVar13;
        bVar26 = bVar8 < (byte)*pcVar30;
        if (bVar8 != *pcVar30) {
LAB_008f1c77:
          uVar9 = -(uint)bVar26 | 1;
          goto LAB_008f1c7c;
        }
        if (bVar8 == 0) break;
        bVar8 = pbVar13[1];
        bVar26 = bVar8 < (byte)pcVar30[1];
        if (bVar8 != pcVar30[1]) goto LAB_008f1c77;
        pbVar13 = pbVar13 + 2;
        pcVar30 = pcVar30 + 2;
      } while (bVar8 != 0);
      uVar9 = 0;
LAB_008f1c7c:
      if (uVar9 == 0) {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_2c = 0;
        uStack_28 = 0xf;
        local_3c = 0;
        local_14._1_3_ = (uint3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,1);
        local_4c = 1;
        pcVar30 = "name";
        do {
          pcVar17 = pcVar30;
          pcVar30 = pcVar17 + 1;
        } while (*pcVar30 != '\0');
        puVar16 = (undefined4 *)puVar2[8];
        if (puVar16 != (undefined4 *)0x0) {
LAB_008f1cd0:
          pcVar30 = (char *)*puVar16;
          if (pcVar30 == (char *)0x0) {
            pcVar14 = (char *)0x0;
            pcVar30 = &DAT_00c71640;
          }
          else {
            pcVar14 = (char *)puVar16[2];
          }
          if (pcVar14 != pcVar17 + -0xb1c13b) goto LAB_008f1d83;
          pcVar14 = pcVar14 + (int)pcVar30;
          if (pcVar30 < pcVar14) {
            iVar11 = (int)&DAT_00b1c13c - (int)pcVar30;
            while (*pcVar30 == pcVar30[iVar11]) {
              pcVar30 = pcVar30 + 1;
              if (pcVar14 <= pcVar30) goto LAB_008f1d10;
            }
            goto LAB_008f1d83;
          }
LAB_008f1d10:
          pcVar30 = &DAT_00c71640;
          if ((char *)puVar16[1] != (char *)0x0) {
            pcVar30 = (char *)puVar16[1];
          }
          pcVar17 = pcVar30;
          do {
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          FUN_0040ccd0(pcVar30,(int)pcVar17 - (int)(pcVar30 + 1));
        }
LAB_008f1d45:
        puVar16 = *(undefined4 **)(in_ECX + 0x164);
        if (puVar16 == *(undefined4 **)(in_ECX + 0x168)) {
          FUN_008f28c0(puVar16,&local_4c);
        }
        else {
          puVar16[3] = local_40;
          *puVar16 = local_4c;
          puVar16[1] = local_48;
          puVar16[2] = local_44;
          FUN_0040cf50(&local_3c);
          *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + 0x28;
        }
        local_14 = local_14 & 0xffffff00;
        if (0xf < uStack_28) {
          uVar9 = uStack_28 + 1;
          iVar11 = local_3c;
          if (0xfff < uVar9) {
            iVar11 = *(int *)(local_3c + -4);
            uVar9 = uStack_28 + 0x24;
            if (0x1f < (local_3c - iVar11) - 4U) goto LAB_008f2464;
          }
          FUN_00aef15c(iVar11,uVar9);
        }
        pbVar22 = (byte *)*puVar2;
      }
      pcVar30 = "confirm";
      pbVar13 = &DAT_00c71640;
      if (pbVar22 != (byte *)0x0) {
        pbVar13 = pbVar22;
      }
      do {
        bVar8 = *pbVar13;
        bVar26 = bVar8 < (byte)*pcVar30;
        if (bVar8 != *pcVar30) {
LAB_008f1e12:
          uVar9 = -(uint)bVar26 | 1;
          goto LAB_008f1e17;
        }
        if (bVar8 == 0) break;
        bVar8 = pbVar13[1];
        bVar26 = bVar8 < (byte)pcVar30[1];
        if (bVar8 != pcVar30[1]) goto LAB_008f1e12;
        pbVar13 = pbVar13 + 2;
        pcVar30 = pcVar30 + 2;
      } while (bVar8 != 0);
      uVar9 = 0;
LAB_008f1e17:
      if (uVar9 == 0) {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_2c = 0;
        uStack_28 = 0xf;
        local_3c = 0;
        local_14 = CONCAT31(local_14._1_3_,2);
        local_4c = 2;
        pcVar30 = "name";
        do {
          pcVar17 = pcVar30;
          pcVar30 = pcVar17 + 1;
        } while (*pcVar30 != '\0');
        puVar16 = (undefined4 *)puVar2[8];
        if (puVar16 != (undefined4 *)0x0) {
LAB_008f1e70:
          pcVar30 = (char *)*puVar16;
          if (pcVar30 == (char *)0x0) {
            pcVar14 = (char *)0x0;
            pcVar30 = &DAT_00c71640;
          }
          else {
            pcVar14 = (char *)puVar16[2];
          }
          if (pcVar14 != pcVar17 + -0xb1c13b) goto LAB_008f1f23;
          pcVar14 = pcVar14 + (int)pcVar30;
          if (pcVar30 < pcVar14) {
            iVar11 = (int)&DAT_00b1c13c - (int)pcVar30;
            while (*pcVar30 == pcVar30[iVar11]) {
              pcVar30 = pcVar30 + 1;
              if (pcVar14 <= pcVar30) goto LAB_008f1eb0;
            }
            goto LAB_008f1f23;
          }
LAB_008f1eb0:
          pcVar30 = &DAT_00c71640;
          if ((char *)puVar16[1] != (char *)0x0) {
            pcVar30 = (char *)puVar16[1];
          }
          pcVar17 = pcVar30;
          do {
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          FUN_0040ccd0(pcVar30,(int)pcVar17 - (int)(pcVar30 + 1));
        }
LAB_008f1ee5:
        puVar16 = *(undefined4 **)(in_ECX + 0x164);
        if (puVar16 == *(undefined4 **)(in_ECX + 0x168)) {
          FUN_008f28c0(puVar16,&local_4c);
        }
        else {
          puVar16[3] = local_40;
          *puVar16 = local_4c;
          puVar16[1] = local_48;
          puVar16[2] = local_44;
          FUN_0040cf50(&local_3c);
          *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + 0x28;
        }
        local_14 = local_14 & 0xffffff00;
        if (0xf < uStack_28) {
          uVar9 = uStack_28 + 1;
          iVar11 = local_3c;
          if (0xfff < uVar9) {
            iVar11 = *(int *)(local_3c + -4);
            uVar9 = uStack_28 + 0x24;
            if (0x1f < (local_3c - iVar11) - 4U) goto LAB_008f2464;
          }
          FUN_00aef15c(iVar11,uVar9);
        }
        pbVar22 = (byte *)*puVar2;
      }
      pbVar18 = &DAT_00b658e4;
      pbVar13 = &DAT_00c71640;
      if (pbVar22 != (byte *)0x0) {
        pbVar13 = pbVar22;
      }
      do {
        bVar8 = *pbVar13;
        bVar26 = bVar8 < *pbVar18;
        if (bVar8 != *pbVar18) {
LAB_008f1fb0:
          uVar9 = -(uint)bVar26 | 1;
          goto LAB_008f1fb5;
        }
        if (bVar8 == 0) break;
        bVar8 = pbVar13[1];
        bVar26 = bVar8 < pbVar18[1];
        if (bVar8 != pbVar18[1]) goto LAB_008f1fb0;
        pbVar13 = pbVar13 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar8 != 0);
      uVar9 = 0;
LAB_008f1fb5:
      if (uVar9 == 0) {
        uStack_28 = 0xf;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_2c = 0;
        local_3c = 0;
        local_14 = CONCAT31(local_14._1_3_,3);
        puVar16 = (undefined4 *)puVar2[8];
        local_4c = 3;
        bVar26 = true;
        for (; puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)puVar16[6]) {
          pbVar22 = (byte *)*puVar16;
          pbVar18 = &DAT_00b1bff0;
          pbVar13 = &DAT_00c71640;
          if (pbVar22 != (byte *)0x0) {
            pbVar13 = pbVar22;
          }
          do {
            bVar8 = *pbVar13;
            bVar27 = bVar8 < *pbVar18;
            if (bVar8 != *pbVar18) {
LAB_008f2038:
              uVar9 = -(uint)bVar27 | 1;
              goto LAB_008f203d;
            }
            if (bVar8 == 0) break;
            bVar8 = pbVar13[1];
            bVar27 = bVar8 < pbVar18[1];
            if (bVar8 != pbVar18[1]) goto LAB_008f2038;
            pbVar13 = pbVar13 + 2;
            pbVar18 = pbVar18 + 2;
          } while (bVar8 != 0);
          uVar9 = 0;
LAB_008f203d:
          if (uVar9 == 0) {
            pcVar30 = &DAT_00c71640;
            if ((char *)puVar16[1] != (char *)0x0) {
              pcVar30 = (char *)puVar16[1];
            }
            local_40 = atoi(pcVar30);
          }
          else {
            pbVar18 = &DAT_00b1c13c;
            pbVar13 = &DAT_00c71640;
            if (pbVar22 != (byte *)0x0) {
              pbVar13 = pbVar22;
            }
            do {
              bVar8 = *pbVar13;
              bVar27 = bVar8 < *pbVar18;
              if (bVar8 != *pbVar18) {
LAB_008f2091:
                uVar9 = -(uint)bVar27 | 1;
                goto LAB_008f2096;
              }
              if (bVar8 == 0) break;
              bVar8 = pbVar13[1];
              bVar27 = bVar8 < pbVar18[1];
              if (bVar8 != pbVar18[1]) goto LAB_008f2091;
              pbVar13 = pbVar13 + 2;
              pbVar18 = pbVar18 + 2;
            } while (bVar8 != 0);
            uVar9 = 0;
LAB_008f2096:
            if (uVar9 == 0) {
              pcVar30 = &DAT_00c71640;
              if ((char *)puVar16[1] != (char *)0x0) {
                pcVar30 = (char *)puVar16[1];
              }
              pcVar17 = pcVar30;
              do {
                cVar1 = *pcVar17;
                pcVar17 = pcVar17 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar30,(int)pcVar17 - (int)(pcVar30 + 1));
            }
            else {
              pcVar30 = "implemented";
              pbVar13 = &DAT_00c71640;
              if (pbVar22 != (byte *)0x0) {
                pbVar13 = pbVar22;
              }
              do {
                bVar8 = *pbVar13;
                bVar27 = bVar8 < (byte)*pcVar30;
                if (bVar8 != *pcVar30) {
LAB_008f20f7:
                  uVar9 = -(uint)bVar27 | 1;
                  goto LAB_008f20fc;
                }
                if (bVar8 == 0) break;
                bVar8 = pbVar13[1];
                bVar27 = bVar8 < (byte)pcVar30[1];
                if (bVar8 != pcVar30[1]) goto LAB_008f20f7;
                pbVar13 = pbVar13 + 2;
                pcVar30 = pcVar30 + 2;
              } while (bVar8 != 0);
              uVar9 = 0;
LAB_008f20fc:
              if (uVar9 == 0) {
                local_64[0] = (int ****)0x0;
                local_54 = 0;
                pcVar30 = &DAT_00c71640;
                if ((char *)puVar16[1] != (char *)0x0) {
                  pcVar30 = (char *)puVar16[1];
                }
                local_50 = 0xf;
                pcVar17 = pcVar30;
                do {
                  cVar1 = *pcVar17;
                  pcVar17 = pcVar17 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar30,(int)pcVar17 - (int)(pcVar30 + 1));
                if (local_54 == 0) {
LAB_008f2201:
                  bVar26 = false;
                }
                else {
                  pppppiVar15 = local_64;
                  if (0xf < local_50) {
                    pppppiVar15 = (int *****)local_64[0];
                  }
                  if (local_54 == 4) {
                    if ((*pppppiVar15 == (int ****)0x65757274) ||
                       ((((bVar8 = (byte)*pppppiVar15, bVar26 = bVar8 < 0x74, bVar8 == 0x74 &&
                          (bVar26 = *(byte *)((int)pppppiVar15 + 1) < 0x72,
                          *(byte *)((int)pppppiVar15 + 1) == 0x72)) &&
                         (bVar26 = *(byte *)((int)pppppiVar15 + 2) < 0x75,
                         *(byte *)((int)pppppiVar15 + 2) == 0x75)) &&
                        (bVar26 = *(byte *)((int)pppppiVar15 + 3) < 0x65,
                        *(byte *)((int)pppppiVar15 + 3) == 0x65)))) {
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = -(uint)bVar26 | 1;
                    }
                    if (uVar9 != 0) goto LAB_008f2199;
                  }
                  else {
LAB_008f2199:
                    pppppiVar15 = local_64;
                    if (0xf < local_50) {
                      pppppiVar15 = (int *****)local_64[0];
                    }
                    if (local_54 == 4) {
                      if ((*pppppiVar15 == (int ****)0x65757254) ||
                         (((bVar8 = (byte)*pppppiVar15, bVar26 = bVar8 < 0x54, bVar8 == 0x54 &&
                           (bVar26 = *(byte *)((int)pppppiVar15 + 1) < 0x72,
                           *(byte *)((int)pppppiVar15 + 1) == 0x72)) &&
                          ((bVar26 = *(byte *)((int)pppppiVar15 + 2) < 0x75,
                           *(byte *)((int)pppppiVar15 + 2) == 0x75 &&
                           (bVar26 = *(byte *)((int)pppppiVar15 + 3) < 0x65,
                           *(byte *)((int)pppppiVar15 + 3) == 0x65)))))) {
                        uVar9 = 0;
                      }
                      else {
                        uVar9 = -(uint)bVar26 | 1;
                      }
                      if (uVar9 == 0) goto LAB_008f21f8;
                    }
                    pppppiVar15 = local_64;
                    if (0xf < local_50) {
                      pppppiVar15 = (int *****)local_64[0];
                    }
                    iVar11 = atoi((char *)pppppiVar15);
                    if (iVar11 == 0) goto LAB_008f2201;
                  }
LAB_008f21f8:
                  bVar26 = true;
                }
                if (0xf < local_50) {
                  uVar9 = local_50 + 1;
                  pppppiVar15 = (int *****)local_64[0];
                  if (0xfff < uVar9) {
                    pppppiVar15 = (int *****)local_64[0][-1];
                    uVar9 = local_50 + 0x24;
                    if (0x1f < (uint)((int)local_64[0] + (-4 - (int)pppppiVar15)))
                    goto LAB_008f2464;
                  }
                  FUN_00aef15c(pppppiVar15,uVar9);
                }
                local_54 = 0;
                local_50 = 0xf;
                local_64[0] = (int ****)((uint)local_64[0] & 0xffffff00);
              }
            }
          }
          if (puVar16[4] == 0) break;
        }
        iVar11 = DAT_00c7169c;
        if (bVar26) {
          if (*(char *)(DAT_00c7169c + 0xf28 + local_40) != '\0') {
            puVar16 = *(undefined4 **)(in_ECX + 0x164);
            if (puVar16 == *(undefined4 **)(in_ECX + 0x168)) {
              FUN_008f28c0(puVar16,&local_4c);
            }
            else {
              *puVar16 = local_4c;
              puVar16[1] = local_48;
              puVar16[2] = local_44;
              puVar16[3] = local_40;
              FUN_0040cf50(&local_3c);
              *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + 0x28;
            }
          }
        }
        else if (*(char *)(DAT_00c7169c + 0x15) == '\0') {
          *(undefined1 *)(DAT_00c7169c + 0xf28 + local_40) = 0;
          *(undefined1 *)(iVar11 + 0x14) = 1;
        }
        local_14 = local_14 & 0xffffff00;
        if (0xf < uStack_28) {
          uVar9 = uStack_28 + 1;
          iVar11 = local_3c;
          if (0xfff < uVar9) {
            iVar11 = *(int *)(local_3c + -4);
            uVar9 = uStack_28 + 0x24;
            if (0x1f < (local_3c - iVar11) - 4U) goto LAB_008f2464;
          }
          FUN_00aef15c(iVar11,uVar9);
        }
        pbVar22 = (byte *)*puVar2;
      }
      pcVar30 = "spacer";
      pbVar13 = &DAT_00c71640;
      if (pbVar22 != (byte *)0x0) {
        pbVar13 = pbVar22;
      }
      do {
        bVar8 = *pbVar13;
        bVar26 = bVar8 < (byte)*pcVar30;
        if (bVar8 != *pcVar30) {
LAB_008f2360:
          uVar9 = -(uint)bVar26 | 1;
          goto LAB_008f2365;
        }
        if (bVar8 == 0) break;
        bVar8 = pbVar13[1];
        bVar26 = bVar8 < (byte)pcVar30[1];
        if (bVar8 != pcVar30[1]) goto LAB_008f2360;
        pbVar13 = pbVar13 + 2;
        pcVar30 = pcVar30 + 2;
      } while (bVar8 != 0);
      uVar9 = 0;
LAB_008f2365:
      if ((uVar9 == 0) && (puVar16 = *(undefined4 **)(in_ECX + 0x164), puVar16[-10] != 0)) {
        local_4c = 0;
        local_44 = 0;
        local_48 = 0;
        local_40 = 0;
        local_2c = 0;
        uStack_28 = 0xf;
        local_3c = 0;
        local_14._0_1_ = 4;
        if (puVar16 == *(undefined4 **)(in_ECX + 0x168)) {
          FUN_008f27b0(puVar16,&local_4c);
        }
        else {
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[3] = 0;
          puVar16[8] = 0;
          puVar16[9] = 0;
          puVar16[4] = 0;
          puVar16[5] = uStack_38;
          puVar16[6] = uStack_34;
          puVar16[7] = uStack_30;
          local_3c = 0;
          puVar16[8] = 0;
          puVar16[9] = 0xf;
          *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + 0x28;
        }
        local_14 = (uint)local_14._1_3_ << 8;
        if (0xf < uStack_28) {
          uVar9 = uStack_28 + 1;
          iVar11 = local_3c;
          if (0xfff < uVar9) {
            iVar11 = *(int *)(local_3c + -4);
            uVar9 = uStack_28 + 0x24;
            if (0x1f < (local_3c - iVar11) - 4U) {
LAB_008f2464:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar11,uVar9);
        }
      }
    }
    puVar2 = *(undefined4 **)(in_ECX + 0x164);
    if (puVar2[-10] == 0) {
      puVar19 = (undefined4 *)
                (*(int *)(in_ECX + 0x160) +
                ((((int)puVar2 - *(int *)(in_ECX + 0x160)) / 0x28) * 5 + -5) * 8);
      puVar16 = puVar19 + 10;
      if (puVar16 != puVar2) {
        puVar25 = puVar19 + 4;
        puVar23 = puVar19 + 0x12;
        do {
          *puVar19 = *puVar16;
          puVar25[-3] = puVar23[-7];
          puVar25[-2] = puVar23[-6];
          puVar25[-1] = puVar23[-5];
          if (puVar25 != puVar23 + -4) {
            FUN_0040d040();
            uVar5 = puVar23[-3];
            uVar6 = puVar23[-2];
            uVar7 = puVar23[-1];
            *puVar25 = puVar23[-4];
            puVar25[1] = uVar5;
            puVar25[2] = uVar6;
            puVar25[3] = uVar7;
            uVar5 = puVar23[1];
            puVar25[4] = *puVar23;
            puVar25[5] = uVar5;
            *puVar23 = 0;
            puVar23[1] = 0xf;
            *(undefined1 *)(puVar23 + -4) = 0;
          }
          puVar19 = puVar19 + 10;
          puVar16 = puVar16 + 10;
          puVar25 = puVar25 + 10;
          puVar23 = puVar23 + 10;
        } while (puVar16 != puVar2);
      }
      FUN_0040d040();
      *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + -0x28;
    }
    local_14 = 5;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar20 = &DAT_00c7f618;
    }
    else {
      puVar20 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar21 != 0) {
      uVar3 = *(uint *)(iVar21 + -4);
      uVar9 = *puVar20;
      *puVar20 = *puVar20 - uVar3;
      puVar20[1] = puVar20[1] - (uint)(uVar9 < uVar3);
      free((uint *)(iVar21 + -4));
    }
    uVar9 = 0;
    iVar21 = *(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160);
    fVar29 = 0.0;
    fVar28 = 0.0;
    iVar11 = iVar21 >> 0x1f;
    if (iVar21 / 0x28 + iVar11 != iVar11) {
      pfVar24 = (float *)(*(int *)(in_ECX + 0x160) + 4);
      do {
        *pfVar24 = fVar28;
        pfVar24[1] = fVar29;
        fVar4 = pfVar24[-1];
        if ((fVar4 == 1.4013e-45) || (fVar4 == 2.8026e-45)) {
          fVar28 = fVar28 + _DAT_00c35e40;
          fVar29 = fVar29 + _DAT_00c35e44;
        }
        else if (fVar4 == 0.0) {
          fVar28 = fVar28 + _DAT_00c35e50;
          fVar29 = fVar29 + _DAT_00c35e54;
        }
        else {
          fVar28 = fVar28 + _DAT_00c35e48;
          fVar29 = fVar29 + DAT_00c35e4c;
        }
        uVar9 = uVar9 + 1;
        pfVar24 = pfVar24 + 10;
      } while (uVar9 < (uint)((*(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160)) / 0x28));
    }
  }
  ExceptionList = local_1c;
  return;
LAB_008f1d83:
  puVar16 = (undefined4 *)puVar16[6];
  if (puVar16 == (undefined4 *)0x0) goto LAB_008f1d45;
  goto LAB_008f1cd0;
LAB_008f1f23:
  puVar16 = (undefined4 *)puVar16[6];
  if (puVar16 == (undefined4 *)0x0) goto LAB_008f1ee5;
  goto LAB_008f1e70;
}

