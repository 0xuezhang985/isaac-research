/* Static decompiler output; not original source. Address 0x00420ba0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00420ba0(undefined4 param_1)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 ****ppppuVar11;
  int ****ppppiVar12;
  int iVar13;
  undefined4 *in_ECX;
  char *pcVar14;
  byte *pbVar15;
  char *pcVar16;
  uint *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined4 uVar20;
  uint uStack_100d8;
  int ***pppiStack_100d4;
  undefined4 uStack_100d0;
  undefined4 uStack_100cc;
  undefined4 uStack_100c8;
  int iStack_100c4;
  uint uStack_100c0;
  undefined4 ***apppuStack_100bc [4];
  undefined4 uStack_100ac;
  uint uStack_100a8;
  undefined1 uStack_100a4;
  undefined4 ***local_54 [4];
  int local_44;
  uint local_40;
  int ***local_3c;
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
  puStack_18 = &LAB_00af17c3;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  local_24 = uVar6;
  piVar7 = (int *)FUN_00a178d0(param_1,0);
  if (piVar7 == (int *)0x0) {
    uVar20 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 4))(uVar6);
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_14 = 0;
    uVar20 = 0x420c75;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    FUN_00413c70("bossoverlay",uVar20,iVar8);
    iVar8 = FUN_00413bf0("anm2root",uVar20,iVar8);
    local_44 = 0;
    local_40 = 0xf;
    local_54[0] = (undefined4 ****)0x0;
    pcVar16 = &DAT_00c71640;
    if (*(char **)(iVar8 + 4) != (char *)0x0) {
      pcVar16 = *(char **)(iVar8 + 4);
    }
    pcVar14 = pcVar16;
    do {
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar14 - (int)(pcVar16 + 1);
    FUN_0040ccd0(pcVar16,iVar8);
    for (iVar8 = FUN_00413c70("entry",pcVar16,iVar8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x2c)) {
      uStack_100c0 = 0xf;
      uStack_100d8 = 0;
      iStack_100c4 = 0;
      pppiStack_100d4 = (int ***)0x0;
      uStack_100ac = 0;
      uStack_100a8 = 0xf;
      apppuStack_100bc[0] = (undefined4 ****)0x0;
      uStack_100a4 = 0;
      local_14._1_3_ = (undefined3)(local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,2);
      puVar18 = *(undefined4 **)(iVar8 + 0x20);
      uVar6 = 0;
      if (puVar18 == (undefined4 *)0x0) {
LAB_004210b2:
        in_ECX[uVar6 * 0xe + 0x47] = uVar6;
        if ((int ****)(in_ECX + uVar6 * 0xe + 0x48) != &pppiStack_100d4) {
          ppppiVar12 = &pppiStack_100d4;
          if (0xf < uStack_100c0) {
            ppppiVar12 = (int ****)pppiStack_100d4;
          }
          FUN_0040ccd0(ppppiVar12,iStack_100c4);
        }
        if ((undefined4 ****)(in_ECX + uVar6 * 0xe + 0x4e) != apppuStack_100bc) {
          ppppuVar11 = apppuStack_100bc;
          if (0xf < uStack_100a8) {
            ppppuVar11 = (undefined4 ****)apppuStack_100bc[0];
          }
          FUN_0040ccd0(ppppuVar11,uStack_100ac);
        }
        *(undefined1 *)(in_ECX + uVar6 * 0xe + 0x54) = uStack_100a4;
      }
      else {
        do {
          pbVar2 = (byte *)*puVar18;
          pbVar15 = &DAT_00b1bff0;
          pbVar10 = &DAT_00c71640;
          if (pbVar2 != (byte *)0x0) {
            pbVar10 = pbVar2;
          }
          do {
            bVar5 = *pbVar10;
            bVar19 = bVar5 < *pbVar15;
            if (bVar5 != *pbVar15) {
LAB_00420d91:
              uVar6 = -(uint)bVar19 | 1;
              goto LAB_00420d96;
            }
            if (bVar5 == 0) break;
            bVar5 = pbVar10[1];
            bVar19 = bVar5 < pbVar15[1];
            if (bVar5 != pbVar15[1]) goto LAB_00420d91;
            pbVar10 = pbVar10 + 2;
            pbVar15 = pbVar15 + 2;
          } while (bVar5 != 0);
          uVar6 = 0;
LAB_00420d96:
          if (uVar6 == 0) {
            pcVar16 = &DAT_00c71640;
            if ((char *)puVar18[1] != (char *)0x0) {
              pcVar16 = (char *)puVar18[1];
            }
            uStack_100d8 = atoi(pcVar16);
          }
          else {
            pbVar15 = &DAT_00b1bff4;
            pbVar10 = &DAT_00c71640;
            if (pbVar2 != (byte *)0x0) {
              pbVar10 = pbVar2;
            }
            do {
              bVar5 = *pbVar10;
              bVar19 = bVar5 < *pbVar15;
              if (bVar5 != *pbVar15) {
LAB_00420df0:
                uVar6 = -(uint)bVar19 | 1;
                goto LAB_00420df5;
              }
              if (bVar5 == 0) break;
              bVar5 = pbVar10[1];
              bVar19 = bVar5 < pbVar15[1];
              if (bVar5 != pbVar15[1]) goto LAB_00420df0;
              pbVar10 = pbVar10 + 2;
              pbVar15 = pbVar15 + 2;
            } while (bVar5 != 0);
            uVar6 = 0;
LAB_00420df5:
            if (uVar6 == 0) {
              pcVar16 = &DAT_00c71640;
              if ((char *)puVar18[1] != (char *)0x0) {
                pcVar16 = (char *)puVar18[1];
              }
              pcVar14 = pcVar16;
              do {
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '\0');
              uVar6 = (int)pcVar14 - (int)(pcVar16 + 1);
              if (0x7fffffffU - local_44 < uVar6) {
                FUN_0040ccc0();
                pcVar4 = (code *)swi(3);
                uVar20 = (*pcVar4)();
                return uVar20;
              }
              ppppuVar11 = local_54;
              if (0xf < local_40) {
                ppppuVar11 = (undefined4 ****)local_54[0];
              }
              FUN_00421680(in_ECX,uVar6,ppppuVar11,local_44,pcVar16,uVar6);
              if (0xf < uStack_100c0) {
                uVar6 = uStack_100c0 + 1;
                ppppiVar12 = (int ****)pppiStack_100d4;
                if (0xfff < uVar6) {
                  ppppiVar12 = (int ****)pppiStack_100d4[-1];
                  uVar6 = uStack_100c0 + 0x24;
                  if (0x1f < (uint)((int)pppiStack_100d4 + (-4 - (int)ppppiVar12)))
                  goto LAB_004211de;
                }
                FUN_00aef15c(ppppiVar12,uVar6);
              }
              pppiStack_100d4 = local_3c;
              uStack_100d0 = uStack_38;
              uStack_100cc = uStack_34;
              uStack_100c8 = uStack_30;
              iStack_100c4 = local_2c;
              uStack_100c0 = uStack_28;
            }
            else {
              pbVar15 = &DAT_00b1bffc;
              pbVar10 = &DAT_00c71640;
              if (pbVar2 != (byte *)0x0) {
                pbVar10 = pbVar2;
              }
              do {
                bVar5 = *pbVar10;
                bVar19 = bVar5 < *pbVar15;
                if (bVar5 != *pbVar15) {
LAB_00420ed8:
                  uVar6 = -(uint)bVar19 | 1;
                  goto LAB_00420edd;
                }
                if (bVar5 == 0) break;
                bVar5 = pbVar10[1];
                bVar19 = bVar5 < pbVar15[1];
                if (bVar5 != pbVar15[1]) goto LAB_00420ed8;
                pbVar10 = pbVar10 + 2;
                pbVar15 = pbVar15 + 2;
              } while (bVar5 != 0);
              uVar6 = 0;
LAB_00420edd:
              if (uVar6 == 0) {
                pcVar16 = &DAT_00c71640;
                if ((char *)puVar18[1] != (char *)0x0) {
                  pcVar16 = (char *)puVar18[1];
                }
                pcVar14 = pcVar16;
                do {
                  cVar1 = *pcVar14;
                  pcVar14 = pcVar14 + 1;
                } while (cVar1 != '\0');
                FUN_0040ccd0(pcVar16,(int)pcVar14 - (int)(pcVar16 + 1));
              }
              else {
                pcVar16 = "persist";
                pbVar10 = &DAT_00c71640;
                if (pbVar2 != (byte *)0x0) {
                  pbVar10 = pbVar2;
                }
                do {
                  bVar5 = *pbVar10;
                  bVar19 = bVar5 < (byte)*pcVar16;
                  if (bVar5 != *pcVar16) {
LAB_00420f40:
                    uVar6 = -(uint)bVar19 | 1;
                    goto LAB_00420f45;
                  }
                  if (bVar5 == 0) break;
                  bVar5 = pbVar10[1];
                  bVar19 = bVar5 < (byte)pcVar16[1];
                  if (bVar5 != pcVar16[1]) goto LAB_00420f40;
                  pbVar10 = pbVar10 + 2;
                  pcVar16 = pcVar16 + 2;
                } while (bVar5 != 0);
                uVar6 = 0;
LAB_00420f45:
                if (uVar6 == 0) {
                  local_3c = (int ***)0x0;
                  local_2c = 0;
                  pcVar16 = &DAT_00c71640;
                  if ((char *)puVar18[1] != (char *)0x0) {
                    pcVar16 = (char *)puVar18[1];
                  }
                  uStack_28 = 0xf;
                  pcVar14 = pcVar16;
                  do {
                    cVar1 = *pcVar14;
                    pcVar14 = pcVar14 + 1;
                  } while (cVar1 != '\0');
                  FUN_0040ccd0(pcVar16,(int)pcVar14 - (int)(pcVar16 + 1));
                  if (local_2c == 0) {
LAB_00421045:
                    uStack_100a4 = 0;
                  }
                  else {
                    ppppiVar12 = &local_3c;
                    if (0xf < uStack_28) {
                      ppppiVar12 = (int ****)local_3c;
                    }
                    if (local_2c == 4) {
                      if ((*ppppiVar12 == (int ***)0x65757274) ||
                         ((((bVar5 = (byte)*ppppiVar12, bVar19 = bVar5 < 0x74, bVar5 == 0x74 &&
                            (bVar19 = *(byte *)((int)ppppiVar12 + 1) < 0x72,
                            *(byte *)((int)ppppiVar12 + 1) == 0x72)) &&
                           (bVar19 = *(byte *)((int)ppppiVar12 + 2) < 0x75,
                           *(byte *)((int)ppppiVar12 + 2) == 0x75)) &&
                          (bVar19 = *(byte *)((int)ppppiVar12 + 3) < 0x65,
                          *(byte *)((int)ppppiVar12 + 3) == 0x65)))) {
                        uVar6 = 0;
                      }
                      else {
                        uVar6 = -(uint)bVar19 | 1;
                      }
                      if (uVar6 != 0) goto LAB_00420fdd;
                    }
                    else {
LAB_00420fdd:
                      ppppiVar12 = &local_3c;
                      if (0xf < uStack_28) {
                        ppppiVar12 = (int ****)local_3c;
                      }
                      if (local_2c == 4) {
                        if ((*ppppiVar12 == (int ***)0x65757254) ||
                           (((bVar5 = (byte)*ppppiVar12, bVar19 = bVar5 < 0x54, bVar5 == 0x54 &&
                             (bVar19 = *(byte *)((int)ppppiVar12 + 1) < 0x72,
                             *(byte *)((int)ppppiVar12 + 1) == 0x72)) &&
                            ((bVar19 = *(byte *)((int)ppppiVar12 + 2) < 0x75,
                             *(byte *)((int)ppppiVar12 + 2) == 0x75 &&
                             (bVar19 = *(byte *)((int)ppppiVar12 + 3) < 0x65,
                             *(byte *)((int)ppppiVar12 + 3) == 0x65)))))) {
                          uVar6 = 0;
                        }
                        else {
                          uVar6 = -(uint)bVar19 | 1;
                        }
                        if (uVar6 == 0) goto LAB_0042103c;
                      }
                      ppppiVar12 = &local_3c;
                      if (0xf < uStack_28) {
                        ppppiVar12 = (int ****)local_3c;
                      }
                      iVar13 = atoi((char *)ppppiVar12);
                      if (iVar13 == 0) goto LAB_00421045;
                    }
LAB_0042103c:
                    uStack_100a4 = 1;
                  }
                  if (0xf < uStack_28) {
                    uVar6 = uStack_28 + 1;
                    ppppiVar12 = (int ****)local_3c;
                    if (0xfff < uVar6) {
                      ppppiVar12 = (int ****)local_3c[-1];
                      uVar6 = uStack_28 + 0x24;
                      if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppiVar12))) goto LAB_004211de;
                    }
                    FUN_00aef15c(ppppiVar12,uVar6);
                  }
                }
              }
            }
          }
        } while ((puVar18[4] != 0) &&
                (puVar18 = (undefined4 *)puVar18[6], puVar18 != (undefined4 *)0x0));
        uVar6 = uStack_100d8;
        if (uStack_100d8 < 5) goto LAB_004210b2;
      }
      local_14 = CONCAT31(local_14._1_3_,1);
      if (0xf < uStack_100a8) {
        uVar6 = uStack_100a8 + 1;
        ppppuVar11 = (undefined4 ****)apppuStack_100bc[0];
        if (0xfff < uVar6) {
          ppppuVar11 = (undefined4 ****)apppuStack_100bc[0][-1];
          uVar6 = uStack_100a8 + 0x24;
          if (0x1f < (uint)((int)apppuStack_100bc[0] + (-4 - (int)ppppuVar11))) goto LAB_004211de;
        }
        FUN_00aef15c(ppppuVar11,uVar6);
      }
      if (0xf < uStack_100c0) {
        uVar6 = uStack_100c0 + 1;
        ppppiVar12 = (int ****)pppiStack_100d4;
        if (0xfff < uVar6) {
          ppppiVar12 = (int ****)pppiStack_100d4[-1];
          uVar6 = uStack_100c0 + 0x24;
          if (0x1f < (uint)((int)pppiStack_100d4 + (-4 - (int)ppppiVar12))) goto LAB_004211de;
        }
        FUN_00aef15c(ppppiVar12,uVar6);
      }
    }
    local_14 = local_14 & 0xffffff00;
    if (0xf < local_40) {
      uVar6 = local_40 + 1;
      ppppuVar11 = (undefined4 ****)local_54[0];
      if (0xfff < uVar6) {
        ppppuVar11 = (undefined4 ****)local_54[0][-1];
        uVar6 = local_40 + 0x24;
        if (0x1f < (uint)((int)local_54[0] + (-4 - (int)ppppuVar11))) {
LAB_004211de:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar11,uVar6);
    }
    local_14 = 3;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar17 = &DAT_00c7f618;
    }
    else {
      puVar17 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar9 != 0) {
      uVar3 = *(uint *)(iVar9 + -4);
      uVar6 = *puVar17;
      *puVar17 = *puVar17 - uVar3;
      puVar17[1] = puVar17[1] - (uint)(uVar6 < uVar3);
      free((uint *)(iVar9 + -4));
    }
    uVar20 = 1;
  }
  ExceptionList = local_1c;
  return uVar20;
}

