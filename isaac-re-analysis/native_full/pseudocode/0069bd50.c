/* Static decompiler output; not original source. Address 0x0069bd50 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0069bd50(int param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 ****ppppuVar13;
  undefined4 uVar14;
  int in_ECX;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  char *pcVar21;
  undefined4 uStack_10120;
  int local_c4;
  undefined4 local_b4;
  uint uStack_b0;
  undefined4 local_ac;
  int local_a8 [4];
  undefined4 local_98;
  uint local_94;
  int local_90 [4];
  undefined4 local_80;
  uint local_7c;
  int local_78;
  undefined4 ***local_74 [4];
  int local_64;
  uint local_60;
  int local_5c;
  int local_58 [4];
  undefined4 local_48;
  uint local_44;
  int local_40 [4];
  undefined4 local_30;
  uint uStack_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af9d07;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uStack_10120 = 0;
  FUN_0069d780(local_24);
  piVar7 = (int *)FUN_00a178d0(param_1,0);
  if (piVar7 == (int *)0x0) {
    uVar14 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 4))();
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_14._0_1_ = 0;
    local_14._1_3_ = 0;
    pcVar21 = (char *)0x69be2f;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    iVar10 = FUN_00413c70("babies",pcVar21,iVar8);
    if (iVar10 == 0) {
      pcVar21 = "Could not find root node \'babies\' in %s\n";
      FUN_00a112c0(0x10,"Could not find root node \'babies\' in %s\n",param_1);
      iVar8 = param_1;
    }
    iVar8 = FUN_00413bf0(&DAT_00b66f40,pcVar21,iVar8);
    local_64 = 0;
    local_60 = 0xf;
    local_74[0] = (undefined4 ****)0x0;
    pcVar21 = &DAT_00c71640;
    if (*(char **)(iVar8 + 4) != (char *)0x0) {
      pcVar21 = *(char **)(iVar8 + 4);
    }
    pcVar15 = pcVar21;
    do {
      cVar1 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar15 - (int)(pcVar21 + 1);
    FUN_0040ccd0(pcVar21,iVar8);
    for (iVar8 = FUN_00413c70(&DAT_00b67088,pcVar21,iVar8); iVar8 != 0;
        iVar8 = *(int *)(iVar8 + 0x2c)) {
      local_5c = -1;
      local_48 = 0;
      local_44 = 0xf;
      local_58[0] = 0;
      local_30 = 0;
      uStack_2c = 0xf;
      local_40[0] = 0;
      local_28 = -1;
      local_14._0_1_ = 2;
      puVar19 = *(undefined4 **)(iVar8 + 0x20);
      if (puVar19 != (undefined4 *)0x0) {
        do {
          pbVar3 = (byte *)*puVar19;
          pbVar16 = &DAT_00b1bff0;
          pbVar11 = &DAT_00c71640;
          if (pbVar3 != (byte *)0x0) {
            pbVar11 = pbVar3;
          }
          do {
            bVar2 = *pbVar11;
            bVar20 = bVar2 < *pbVar16;
            if (bVar2 != *pbVar16) {
LAB_0069bf51:
              uVar12 = -(uint)bVar20 | 1;
              goto LAB_0069bf56;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar11[1];
            bVar20 = bVar2 < pbVar16[1];
            if (bVar2 != pbVar16[1]) goto LAB_0069bf51;
            pbVar11 = pbVar11 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar2 != 0);
          uVar12 = 0;
LAB_0069bf56:
          if (uVar12 == 0) {
            pcVar21 = &DAT_00c71640;
            if ((char *)puVar19[1] != (char *)0x0) {
              pcVar21 = (char *)puVar19[1];
            }
            local_5c = atoi(pcVar21);
          }
          else {
            pbVar16 = &DAT_00b1c13c;
            pbVar11 = &DAT_00c71640;
            if (pbVar3 != (byte *)0x0) {
              pbVar11 = pbVar3;
            }
            do {
              bVar2 = *pbVar11;
              bVar20 = bVar2 < *pbVar16;
              if (bVar2 != *pbVar16) {
LAB_0069bfa8:
                uVar12 = -(uint)bVar20 | 1;
                goto LAB_0069bfad;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar11[1];
              bVar20 = bVar2 < pbVar16[1];
              if (bVar2 != pbVar16[1]) goto LAB_0069bfa8;
              pbVar11 = pbVar11 + 2;
              pbVar16 = pbVar16 + 2;
            } while (bVar2 != 0);
            uVar12 = 0;
LAB_0069bfad:
            if (uVar12 == 0) {
              pcVar21 = &DAT_00c71640;
              if ((char *)puVar19[1] != (char *)0x0) {
                pcVar21 = (char *)puVar19[1];
              }
              pcVar15 = pcVar21;
              do {
                cVar1 = *pcVar15;
                pcVar15 = pcVar15 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar21,(int)pcVar15 - (int)(pcVar21 + 1));
            }
            else {
              pbVar16 = &DAT_00b66ef4;
              pbVar11 = &DAT_00c71640;
              if (pbVar3 != (byte *)0x0) {
                pbVar11 = pbVar3;
              }
              do {
                bVar2 = *pbVar11;
                bVar20 = bVar2 < *pbVar16;
                if (bVar2 != *pbVar16) {
LAB_0069c010:
                  uVar12 = -(uint)bVar20 | 1;
                  goto LAB_0069c015;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar11[1];
                bVar20 = bVar2 < pbVar16[1];
                if (bVar2 != pbVar16[1]) goto LAB_0069c010;
                pbVar16 = pbVar16 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar2 != 0);
              uVar12 = 0;
LAB_0069c015:
              if (uVar12 == 0) {
                pcVar21 = &DAT_00c71640;
                if ((char *)puVar19[1] != (char *)0x0) {
                  pcVar21 = (char *)puVar19[1];
                }
                pcVar15 = pcVar21;
                do {
                  cVar1 = *pcVar15;
                  pcVar15 = pcVar15 + 1;
                } while (cVar1 != '\0');
                uVar12 = (int)pcVar15 - (int)(pcVar21 + 1);
                if (0x7fffffffU - local_64 < uVar12) {
                  FUN_0040ccc0();
                  pcVar5 = (code *)swi(3);
                  uVar14 = (*pcVar5)();
                  return uVar14;
                }
                ppppuVar13 = local_74;
                if (0xf < local_60) {
                  ppppuVar13 = (undefined4 ****)local_74[0];
                }
                FUN_00421680(uStack_10120,uVar12,ppppuVar13,local_64,pcVar21,uVar12);
                uStack_10120 = 1;
                if (0xf < uStack_2c) {
                  uVar12 = uStack_2c + 1;
                  iVar10 = local_40[0];
                  if (0xfff < uVar12) {
                    iVar10 = *(int *)(local_40[0] + -4);
                    uVar12 = uStack_2c + 0x24;
                    uVar6 = (undefined1)local_14;
                    if (0x1f < (local_40[0] - iVar10) - 4U) goto LAB_0069c39c;
                  }
                  FUN_00aef15c(iVar10,uVar12);
                }
                local_40[0] = local_c4;
                local_30 = local_b4;
                uStack_2c = uStack_b0;
              }
              else {
                pcVar21 = "achievement";
                pbVar11 = &DAT_00c71640;
                if (pbVar3 != (byte *)0x0) {
                  pbVar11 = pbVar3;
                }
                do {
                  bVar2 = *pbVar11;
                  bVar20 = bVar2 < (byte)*pcVar21;
                  if (bVar2 != *pcVar21) {
LAB_0069c0f2:
                    uVar12 = -(uint)bVar20 | 1;
                    goto LAB_0069c0f7;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar11[1];
                  bVar20 = bVar2 < (byte)pcVar21[1];
                  if (bVar2 != pcVar21[1]) goto LAB_0069c0f2;
                  pbVar11 = pbVar11 + 2;
                  pcVar21 = pcVar21 + 2;
                } while (bVar2 != 0);
                uVar12 = 0;
LAB_0069c0f7:
                if (uVar12 == 0) {
                  pcVar21 = &DAT_00c71640;
                  if ((char *)puVar19[1] != (char *)0x0) {
                    pcVar21 = (char *)puVar19[1];
                  }
                  local_28 = atoi(pcVar21);
                }
              }
            }
          }
          iVar10 = local_5c;
        } while ((puVar19[4] != 0) &&
                (puVar19 = (undefined4 *)puVar19[6], puVar19 != (undefined4 *)0x0));
        if (-1 < local_5c) {
          piVar7 = *(int **)(in_ECX + 0x18);
          iVar17 = (int)piVar7 - *(int *)(in_ECX + 0x14);
          while (iVar17 / 0x38 < iVar10) {
            local_ac = 0xffffffff;
            local_98 = 0;
            local_94 = 0xf;
            local_a8[0] = 0;
            local_80 = 0;
            local_7c = 0xf;
            local_90[0] = 0;
            local_14._0_1_ = 3;
            local_78 = 0;
            if (piVar7 == *(int **)(in_ECX + 0x1c)) {
              FUN_0069e4a0(piVar7,&local_ac);
            }
            else {
              *piVar7 = -1;
              FUN_0040cf50(local_a8);
              local_14._0_1_ = 4;
              FUN_0040cf50(local_90);
              piVar7[0xd] = local_78;
              *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 0x38;
            }
            local_14._0_1_ = 2;
            uVar6 = (undefined1)local_14;
            local_14._0_1_ = 2;
            if (0xf < local_7c) {
              uVar12 = local_7c + 1;
              iVar17 = local_90[0];
              if (0xfff < uVar12) {
                iVar17 = *(int *)(local_90[0] + -4);
                uVar12 = local_7c + 0x24;
                if (0x1f < (local_90[0] - iVar17) - 4U) goto LAB_0069c39c;
              }
              FUN_00aef15c(iVar17,uVar12);
            }
            if (0xf < local_94) {
              uVar12 = local_94 + 1;
              iVar17 = local_a8[0];
              if (0xfff < uVar12) {
                iVar17 = *(int *)(local_a8[0] + -4);
                uVar12 = local_94 + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (local_a8[0] - iVar17) - 4U) goto LAB_0069c39c;
              }
              FUN_00aef15c(iVar17,uVar12);
            }
            piVar7 = *(int **)(in_ECX + 0x18);
            iVar17 = (int)piVar7 - *(int *)(in_ECX + 0x14);
          }
          if (piVar7 == *(int **)(in_ECX + 0x1c)) {
            FUN_0069e4a0(piVar7,&local_5c);
          }
          else {
            *piVar7 = iVar10;
            FUN_0040cf50(local_58);
            local_14._0_1_ = 5;
            FUN_0040cf50(local_40);
            piVar7[0xd] = local_28;
            *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 0x38;
          }
        }
      }
      local_14._0_1_ = 1;
      if (0xf < uStack_2c) {
        uVar12 = uStack_2c + 1;
        iVar10 = local_40[0];
        if (0xfff < uVar12) {
          iVar10 = *(int *)(local_40[0] + -4);
          uVar12 = uStack_2c + 0x24;
          uVar6 = (undefined1)local_14;
          if (0x1f < (local_40[0] - iVar10) - 4U) goto LAB_0069c39c;
        }
        FUN_00aef15c(iVar10,uVar12);
      }
      if (0xf < local_44) {
        uVar12 = local_44 + 1;
        iVar10 = local_58[0];
        if (0xfff < uVar12) {
          iVar10 = *(int *)(local_58[0] + -4);
          uVar12 = local_44 + 0x24;
          uVar6 = (undefined1)local_14;
          if (0x1f < (local_58[0] - iVar10) - 4U) goto LAB_0069c39c;
        }
        FUN_00aef15c(iVar10,uVar12);
      }
    }
    local_14._0_1_ = 0;
    if (0xf < local_60) {
      uVar12 = local_60 + 1;
      ppppuVar13 = (undefined4 ****)local_74[0];
      if (0xfff < uVar12) {
        ppppuVar13 = (undefined4 ****)local_74[0][-1];
        uVar12 = local_60 + 0x24;
        uVar6 = (undefined1)local_14;
        if (0x1f < (uint)((int)local_74[0] + (-4 - (int)ppppuVar13))) {
LAB_0069c39c:
          local_14._0_1_ = uVar6;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar13,uVar12);
    }
    local_14 = 6;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar18 = &DAT_00c7f618;
    }
    else {
      puVar18 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar9 != 0) {
      uVar4 = *(uint *)(iVar9 + -4);
      uVar12 = *puVar18;
      *puVar18 = *puVar18 - uVar4;
      puVar18[1] = puVar18[1] - (uint)(uVar12 < uVar4);
      free((uint *)(iVar9 + -4));
    }
    uVar14 = 1;
  }
  ExceptionList = local_1c;
  return uVar14;
}

