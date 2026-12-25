/* Static decompiler output; not original source. Address 0x009ed780 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009ed780(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *****pppppuVar11;
  char *****pppppcVar12;
  int in_ECX;
  undefined4 ****ppppuVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  char *pcVar20;
  uint uStack_100d4;
  undefined4 ****appppuStack_100d0 [4];
  undefined4 uStack_100c0;
  uint uStack_100bc;
  char ****ppppcStack_100b8;
  undefined4 uStack_100b4;
  undefined4 uStack_100b0;
  undefined4 uStack_100ac;
  undefined4 uStack_100a8;
  uint uStack_100a4;
  char ****local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  uint uStack_40;
  undefined4 ****local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0fdc3;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54 = (char ****)FUN_0040cf00(local_24);
  local_44 = 0x10;
  uStack_40 = 0x1f;
  *local_54 = (char ***)0x69686361;
  local_54[1] = (char ***)0x6d657665;
  local_54[2] = (char ***)0x73746e65;
  local_54[3] = (char ***)0x6c6d782e;
  *(char *)(local_54 + 4) = '\0';
  local_14 = 0;
  puVar5 = (undefined4 *)FUN_008f5ad0(local_3c,&local_54);
  local_14._0_1_ = 1;
  if (0xf < (uint)puVar5[5]) {
    puVar5 = (undefined4 *)*puVar5;
  }
  piVar6 = (int *)FUN_00a178d0(puVar5,0);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < local_28) {
    uVar16 = local_28 + 1;
    ppppuVar13 = local_3c[0];
    if (0xfff < uVar16) {
      ppppuVar13 = (undefined4 ****)local_3c[0][-1];
      uVar16 = local_28 + 0x24;
      if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppuVar13))) goto LAB_009ed8ac;
    }
    FUN_00aef15c(ppppuVar13,uVar16);
  }
  local_14 = -1;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (undefined4 ****)((uint)local_3c[0] & 0xffffff00);
  if (0xf < uStack_40) {
    uVar16 = uStack_40 + 1;
    pppppcVar12 = (char *****)local_54;
    if (0xfff < uVar16) {
      pppppcVar12 = (char *****)local_54[-1];
      uVar16 = uStack_40 + 0x24;
      if ((char *)0x1f < (char *)((int)local_54 + (-4 - (int)pppppcVar12))) {
LAB_009ed8ac:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppcVar12,uVar16);
  }
  if (piVar6 != (int *)0x0) {
    iVar7 = (**(code **)(*piVar6 + 4))();
    iVar8 = FUN_00a0f4e0();
    (**(code **)(*piVar6 + 0x14))(iVar8,1,iVar7);
    *(undefined1 *)(iVar8 + iVar7) = 0;
    (**(code **)*piVar6)(1);
    FUN_00413b90();
    local_14 = 2;
    pcVar20 = (char *)0x9ed921;
    iVar7 = iVar8;
    FUN_004155d0(iVar8);
    FUN_00413c70("achievements",pcVar20,iVar7);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 *****)0x0;
    local_14._0_1_ = 3;
    iVar9 = FUN_00413bf0(&DAT_00b6987c,pcVar20,iVar7);
    if (iVar9 != 0) {
      pcVar20 = &DAT_00c71640;
      if (*(char **)(iVar9 + 4) != (char *)0x0) {
        pcVar20 = *(char **)(iVar9 + 4);
      }
      pcVar14 = pcVar20;
      do {
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      iVar7 = (int)pcVar14 - (int)(pcVar20 + 1);
      FUN_0040ccd0(pcVar20,iVar7);
    }
    for (iVar7 = FUN_00413c70("achievement",pcVar20,iVar7); iVar7 != 0;
        iVar7 = *(int *)(iVar7 + 0x2c)) {
      uStack_100d4 = 0xffffffff;
      uStack_100c0 = 0;
      uStack_100bc = 0xf;
      appppuStack_100d0[0] = (undefined4 *****)0x0;
      uStack_100a8 = 0;
      uStack_100a4 = 0xf;
      ppppcStack_100b8 = (char ****)0x0;
      local_14._0_1_ = 4;
      puVar5 = *(undefined4 **)(iVar7 + 0x20);
      if (puVar5 != (undefined4 *)0x0) {
        do {
          pbVar3 = (byte *)*puVar5;
          pbVar15 = &DAT_00b1bff0;
          pbVar10 = &DAT_00c71640;
          if (pbVar3 != (byte *)0x0) {
            pbVar10 = pbVar3;
          }
          do {
            bVar2 = *pbVar10;
            bVar19 = bVar2 < *pbVar15;
            if (bVar2 != *pbVar15) {
LAB_009eda43:
              uVar16 = -(uint)bVar19 | 1;
              goto LAB_009eda48;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar19 = bVar2 < pbVar15[1];
            if (bVar2 != pbVar15[1]) goto LAB_009eda43;
            pbVar10 = pbVar10 + 2;
            pbVar15 = pbVar15 + 2;
          } while (bVar2 != 0);
          uVar16 = 0;
LAB_009eda48:
          if (uVar16 == 0) {
            pcVar20 = &DAT_00c71640;
            if ((char *)puVar5[1] != (char *)0x0) {
              pcVar20 = (char *)puVar5[1];
            }
            uStack_100d4 = atoi(pcVar20);
          }
          else {
            pbVar15 = &DAT_00b6e37c;
            pbVar10 = &DAT_00c71640;
            if (pbVar3 != (byte *)0x0) {
              pbVar10 = pbVar3;
            }
            do {
              bVar2 = *pbVar10;
              bVar19 = bVar2 < *pbVar15;
              if (bVar2 != *pbVar15) {
LAB_009edaa0:
                uVar16 = -(uint)bVar19 | 1;
                goto LAB_009edaa5;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar10[1];
              bVar19 = bVar2 < pbVar15[1];
              if (bVar2 != pbVar15[1]) goto LAB_009edaa0;
              pbVar10 = pbVar10 + 2;
              pbVar15 = pbVar15 + 2;
            } while (bVar2 != 0);
            uVar16 = 0;
LAB_009edaa5:
            if (uVar16 == 0) {
              pcVar20 = &DAT_00c71640;
              if ((char *)puVar5[1] != (char *)0x0) {
                pcVar20 = (char *)puVar5[1];
              }
              pcVar14 = pcVar20;
              do {
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar20,(int)pcVar14 - (int)(pcVar20 + 1));
            }
            else {
              pbVar15 = &DAT_00b66fec;
              pbVar10 = &DAT_00c71640;
              if (pbVar3 != (byte *)0x0) {
                pbVar10 = pbVar3;
              }
              do {
                bVar2 = *pbVar10;
                bVar19 = bVar2 < *pbVar15;
                if (bVar2 != *pbVar15) {
LAB_009edb10:
                  uVar16 = -(uint)bVar19 | 1;
                  goto LAB_009edb15;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar10[1];
                bVar19 = bVar2 < pbVar15[1];
                if (bVar2 != pbVar15[1]) goto LAB_009edb10;
                pbVar15 = pbVar15 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar2 != 0);
              uVar16 = 0;
LAB_009edb15:
              if (uVar16 == 0) {
                pcVar20 = &DAT_00c71640;
                if ((char *)puVar5[1] != (char *)0x0) {
                  pcVar20 = (char *)puVar5[1];
                }
                pcVar14 = pcVar20;
                do {
                  cVar1 = *pcVar14;
                  pcVar14 = pcVar14 + 1;
                } while (cVar1 != '\0');
                uVar16 = (int)pcVar14 - (int)(pcVar20 + 1);
                if (0x7fffffffU - local_2c < uVar16) {
                  FUN_0040ccc0();
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                pppppuVar11 = local_3c;
                if (0xf < local_28) {
                  pppppuVar11 = (undefined4 *****)local_3c[0];
                }
                FUN_00421680(in_ECX,uVar16,pppppuVar11,local_2c,pcVar20,uVar16);
                if (0xf < uStack_100a4) {
                  uVar16 = uStack_100a4 + 1;
                  pppppcVar12 = (char *****)ppppcStack_100b8;
                  if (0xfff < uVar16) {
                    pppppcVar12 = (char *****)ppppcStack_100b8[-1];
                    uVar16 = uStack_100a4 + 0x24;
                    if ((char *)0x1f < (char *)((int)ppppcStack_100b8 + (-4 - (int)pppppcVar12)))
                    goto LAB_009edddd;
                  }
                  FUN_00aef15c(pppppcVar12,uVar16);
                }
                ppppcStack_100b8 = local_54;
                uStack_100b4 = uStack_50;
                uStack_100b0 = uStack_4c;
                uStack_100ac = uStack_48;
                uStack_100a8 = local_44;
                uStack_100a4 = uStack_40;
              }
            }
          }
        } while ((puVar5[4] != 0) && (puVar5 = (undefined4 *)puVar5[6], puVar5 != (undefined4 *)0x0)
                );
        if (uStack_100d4 < 0x282) {
          iVar9 = uStack_100d4 * 0x34 + in_ECX;
          *(uint *)(iVar9 + 0x1838) = uStack_100d4;
          if ((undefined4 *****)(iVar9 + 0x183c) != appppuStack_100d0) {
            pppppuVar11 = appppuStack_100d0;
            if (0xf < uStack_100bc) {
              pppppuVar11 = (undefined4 *****)appppuStack_100d0[0];
            }
            FUN_0040ccd0(pppppuVar11,uStack_100c0);
          }
          if ((char *****)(iVar9 + 0x1854) != &ppppcStack_100b8) {
            pppppcVar12 = &ppppcStack_100b8;
            if (0xf < uStack_100a4) {
              pppppcVar12 = (char *****)ppppcStack_100b8;
            }
            FUN_0040ccd0(pppppcVar12,uStack_100a8);
          }
        }
      }
      uVar16 = uStack_100bc;
      local_14._0_1_ = 3;
      if (0xf < uStack_100a4) {
        uVar17 = uStack_100a4 + 1;
        pppppcVar12 = (char *****)ppppcStack_100b8;
        if (0xfff < uVar17) {
          pppppcVar12 = (char *****)ppppcStack_100b8[-1];
          uVar17 = uStack_100a4 + 0x24;
          if ((char *)0x1f < (char *)((int)ppppcStack_100b8 + (-4 - (int)pppppcVar12)))
          goto LAB_009edddd;
        }
        FUN_00aef15c(pppppcVar12,uVar17);
      }
      if (0xf < uVar16) {
        uVar17 = uVar16 + 1;
        pppppuVar11 = (undefined4 *****)appppuStack_100d0[0];
        if (0xfff < uVar17) {
          pppppuVar11 = (undefined4 *****)appppuStack_100d0[0][-1];
          uVar17 = uVar16 + 0x24;
          if (0x1f < (uint)((int)appppuStack_100d0[0] + (-4 - (int)pppppuVar11))) goto LAB_009edddd;
        }
        FUN_00aef15c(pppppuVar11,uVar17);
      }
    }
    *(undefined4 *)(in_ECX + 0xa4a8) = 0;
    piVar6 = (int *)(in_ECX + 0x186c);
    iVar7 = 2;
    do {
      if (piVar6[-0xd] == iVar7 + -2) {
        *(int *)(in_ECX + 0x9aa0 + *(int *)(in_ECX + 0xa4a8) * 4) = iVar7 + -2;
        *(int *)(in_ECX + 0xa4a8) = *(int *)(in_ECX + 0xa4a8) + 1;
      }
      if (*piVar6 == iVar7 + -1) {
        *(int *)(in_ECX + 0x9aa0 + *(int *)(in_ECX + 0xa4a8) * 4) = iVar7 + -1;
        *(int *)(in_ECX + 0xa4a8) = *(int *)(in_ECX + 0xa4a8) + 1;
      }
      if (piVar6[0xd] == iVar7) {
        *(int *)(in_ECX + 0x9aa0 + *(int *)(in_ECX + 0xa4a8) * 4) = iVar7;
        *(int *)(in_ECX + 0xa4a8) = *(int *)(in_ECX + 0xa4a8) + 1;
      }
      if (piVar6[0x1a] == iVar7 + 1) {
        *(int *)(in_ECX + 0x9aa0 + *(int *)(in_ECX + 0xa4a8) * 4) = iVar7 + 1;
        *(int *)(in_ECX + 0xa4a8) = *(int *)(in_ECX + 0xa4a8) + 1;
      }
      if (piVar6[0x27] == iVar7 + 2) {
        *(int *)(in_ECX + 0x9aa0 + *(int *)(in_ECX + 0xa4a8) * 4) = iVar7 + 2;
        *(int *)(in_ECX + 0xa4a8) = *(int *)(in_ECX + 0xa4a8) + 1;
      }
      if (piVar6[0x34] == iVar7 + 3) {
        *(int *)(in_ECX + 0x9aa0 + *(int *)(in_ECX + 0xa4a8) * 4) = iVar7 + 3;
        *(int *)(in_ECX + 0xa4a8) = *(int *)(in_ECX + 0xa4a8) + 1;
      }
      piVar6 = piVar6 + 0x4e;
      uVar16 = iVar7 + 4;
      iVar7 = iVar7 + 6;
    } while (uVar16 < 0x282);
    local_14._0_1_ = 2;
    if (0xf < local_28) {
      uVar16 = local_28 + 1;
      pppppuVar11 = (undefined4 *****)local_3c[0];
      if (0xfff < uVar16) {
        pppppuVar11 = (undefined4 *****)local_3c[0][-1];
        uVar16 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppuVar11))) {
LAB_009edddd:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar11,uVar16);
    }
    local_14 = 5;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar18 = &DAT_00c7f618;
    }
    else {
      puVar18 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar8 != 0) {
      uVar17 = *(uint *)(iVar8 + -4);
      uVar16 = *puVar18;
      *puVar18 = *puVar18 - uVar17;
      puVar18[1] = puVar18[1] - (uint)(uVar16 < uVar17);
      free((uint *)(iVar8 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

