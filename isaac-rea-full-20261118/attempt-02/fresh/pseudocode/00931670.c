/* Static decompiler output; not original source. Address 0x00931670 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00931670(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *****pppppuVar12;
  undefined4 uVar13;
  int in_ECX;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  char *pcVar19;
  uint uStack_100d4;
  undefined4 ****appppuStack_100d0 [4];
  undefined4 uStack_100c0;
  uint uStack_100bc;
  undefined4 ****appppuStack_100b8 [4];
  undefined4 uStack_100a8;
  uint uStack_100a4;
  undefined4 ****local_54;
  undefined4 local_44;
  uint uStack_40;
  undefined4 ****local_3c [4];
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0ad43;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  piVar7 = (int *)FUN_00a178d0(param_1,0);
  if (piVar7 == (int *)0x0) {
    uVar13 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 4))(uVar6);
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar19 = (char *)0x93173f;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    FUN_00413c70("achievements",pcVar19,iVar8);
    local_2c = 0;
    local_28 = 0xf;
    local_3c[0] = (undefined4 *****)0x0;
    local_14 = CONCAT31(local_14._1_3_,1);
    iVar10 = FUN_00413bf0(&DAT_00b6987c,pcVar19,iVar8);
    if (iVar10 != 0) {
      pcVar19 = &DAT_00c71640;
      if (*(char **)(iVar10 + 4) != (char *)0x0) {
        pcVar19 = *(char **)(iVar10 + 4);
      }
      pcVar14 = pcVar19;
      do {
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      iVar8 = (int)pcVar14 - (int)(pcVar19 + 1);
      FUN_0040ccd0(pcVar19,iVar8);
    }
    for (iVar8 = FUN_00413c70("achievement",pcVar19,iVar8); iVar8 != 0;
        iVar8 = *(int *)(iVar8 + 0x2c)) {
      uStack_100c0 = 0;
      uStack_100bc = 0xf;
      appppuStack_100d0[0] = (undefined4 *****)0x0;
      uStack_100a8 = 0;
      uStack_100a4 = 0xf;
      appppuStack_100b8[0] = (undefined4 *****)0x0;
      local_14._1_3_ = (undefined3)(local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,2);
      for (puVar3 = *(undefined4 **)(iVar8 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar4 = (byte *)*puVar3;
        pbVar15 = &DAT_00b1bff0;
        pbVar11 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar11 = pbVar4;
        }
        do {
          bVar2 = *pbVar11;
          bVar18 = bVar2 < *pbVar15;
          if (bVar2 != *pbVar15) {
LAB_00931851:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_00931856;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar11[1];
          bVar18 = bVar2 < pbVar15[1];
          if (bVar2 != pbVar15[1]) goto LAB_00931851;
          pbVar11 = pbVar11 + 2;
          pbVar15 = pbVar15 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_00931856:
        if (uVar6 == 0) {
          pcVar19 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar19 = (char *)puVar3[1];
          }
          uStack_100d4 = atoi(pcVar19);
        }
        else {
          pbVar15 = &DAT_00b6e37c;
          pbVar11 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar11 = pbVar4;
          }
          do {
            bVar2 = *pbVar11;
            bVar18 = bVar2 < *pbVar15;
            if (bVar2 != *pbVar15) {
LAB_009318b0:
              uVar6 = -(uint)bVar18 | 1;
              goto LAB_009318b5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar11[1];
            bVar18 = bVar2 < pbVar15[1];
            if (bVar2 != pbVar15[1]) goto LAB_009318b0;
            pbVar15 = pbVar15 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_009318b5:
          if (uVar6 == 0) {
            pcVar19 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar19 = (char *)puVar3[1];
            }
            pcVar14 = pcVar19;
            do {
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            FUN_0040ccd0(pcVar19,(int)pcVar14 - (int)(pcVar19 + 1));
          }
          else {
            pbVar15 = &DAT_00b66fec;
            pbVar11 = &DAT_00c71640;
            if (pbVar4 != (byte *)0x0) {
              pbVar11 = pbVar4;
            }
            do {
              bVar2 = *pbVar11;
              bVar18 = bVar2 < *pbVar15;
              if (bVar2 != *pbVar15) {
LAB_00931920:
                uVar6 = -(uint)bVar18 | 1;
                goto LAB_00931925;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar11[1];
              bVar18 = bVar2 < pbVar15[1];
              if (bVar2 != pbVar15[1]) goto LAB_00931920;
              pbVar15 = pbVar15 + 2;
              pbVar11 = pbVar11 + 2;
            } while (bVar2 != 0);
            uVar6 = 0;
LAB_00931925:
            if (uVar6 == 0) {
              pcVar19 = &DAT_00c71640;
              if ((char *)puVar3[1] != (char *)0x0) {
                pcVar19 = (char *)puVar3[1];
              }
              pcVar14 = pcVar19;
              do {
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '\0');
              uVar6 = (int)pcVar14 - (int)(pcVar19 + 1);
              if (0x7fffffffU - local_2c < uVar6) {
                FUN_0040ccc0();
                pcVar5 = (code *)swi(3);
                uVar13 = (*pcVar5)();
                return uVar13;
              }
              pppppuVar12 = local_3c;
              if (0xf < local_28) {
                pppppuVar12 = (undefined4 *****)local_3c[0];
              }
              FUN_00421680(in_ECX,uVar6,pppppuVar12,local_2c,pcVar19,uVar6);
              if (0xf < uStack_100a4) {
                uVar6 = uStack_100a4 + 1;
                pppppuVar12 = (undefined4 *****)appppuStack_100b8[0];
                if (0xfff < uVar6) {
                  pppppuVar12 = (undefined4 *****)appppuStack_100b8[0][-1];
                  uVar6 = uStack_100a4 + 0x24;
                  if (0x1f < (uint)((int)appppuStack_100b8[0] + (-4 - (int)pppppuVar12)))
                  goto LAB_00931b16;
                }
                FUN_00aef15c(pppppuVar12,uVar6);
              }
              appppuStack_100b8[0] = local_54;
              uStack_100a8 = local_44;
              uStack_100a4 = uStack_40;
            }
          }
        }
        if (puVar3[4] == 0) break;
      }
      if (uStack_100d4 < 0x282) {
        iVar10 = in_ECX + uStack_100d4 * 0x34;
        *(uint *)(iVar10 + 0x134) = uStack_100d4;
        if ((undefined4 *****)(iVar10 + 0x138) != appppuStack_100d0) {
          pppppuVar12 = appppuStack_100d0;
          if (0xf < uStack_100bc) {
            pppppuVar12 = (undefined4 *****)appppuStack_100d0[0];
          }
          FUN_0040ccd0(pppppuVar12,uStack_100c0);
        }
        if ((undefined4 *****)(iVar10 + 0x150) != appppuStack_100b8) {
          pppppuVar12 = appppuStack_100b8;
          if (0xf < uStack_100a4) {
            pppppuVar12 = (undefined4 *****)appppuStack_100b8[0];
          }
          FUN_0040ccd0(pppppuVar12,uStack_100a8);
        }
      }
      uVar6 = uStack_100bc;
      local_14 = CONCAT31(local_14._1_3_,1);
      if (0xf < uStack_100a4) {
        uVar16 = uStack_100a4 + 1;
        pppppuVar12 = (undefined4 *****)appppuStack_100b8[0];
        if (0xfff < uVar16) {
          pppppuVar12 = (undefined4 *****)appppuStack_100b8[0][-1];
          uVar16 = uStack_100a4 + 0x24;
          if (0x1f < (uint)((int)appppuStack_100b8[0] + (-4 - (int)pppppuVar12))) goto LAB_00931b16;
        }
        FUN_00aef15c(pppppuVar12,uVar16);
      }
      if (0xf < uVar6) {
        uVar16 = uVar6 + 1;
        pppppuVar12 = (undefined4 *****)appppuStack_100d0[0];
        if (0xfff < uVar16) {
          pppppuVar12 = (undefined4 *****)appppuStack_100d0[0][-1];
          uVar16 = uVar6 + 0x24;
          if (0x1f < (uint)((int)appppuStack_100d0[0] + (-4 - (int)pppppuVar12))) goto LAB_00931b16;
        }
        FUN_00aef15c(pppppuVar12,uVar16);
      }
    }
    local_14 = local_14 & 0xffffff00;
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      pppppuVar12 = (undefined4 *****)local_3c[0];
      if (0xfff < uVar6) {
        pppppuVar12 = (undefined4 *****)local_3c[0][-1];
        uVar6 = local_28 + 0x24;
        if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppuVar12))) {
LAB_00931b16:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppuVar12,uVar6);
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
      uVar16 = *(uint *)(iVar9 + -4);
      uVar6 = *puVar17;
      *puVar17 = *puVar17 - uVar16;
      puVar17[1] = puVar17[1] - (uint)(uVar6 < uVar16);
      free((uint *)(iVar9 + -4));
    }
    uVar13 = 1;
  }
  ExceptionList = local_1c;
  return uVar13;
}

