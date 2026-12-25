/* Static decompiler output; not original source. Address 0x009c6860 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009c6860(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  char *pcVar19;
  int iStack_1009c;
  int local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  int *local_34;
  uint local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 uStack_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f023;
  local_10 = ExceptionList;
  uStack_14 = 0x9c687b;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar5;
  piVar6 = (int *)FUN_00a178d0(param_1,0);
  if (piVar6 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar6 + 4))(uVar5);
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar6 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar6)(1);
    FUN_00413b90();
    local_8 = 0;
    pcVar19 = (char *)0x9c6911;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    iVar10 = FUN_00413c70("preloads",pcVar19,iVar8);
    if (iVar10 == 0) {
      pcVar19 = "Could not find root node \'preloads\' in %s\n";
      FUN_00a112c0(0x10,"Could not find root node \'preloads\' in %s\n",param_1);
      iVar8 = param_1;
    }
    for (iVar8 = FUN_00413c70("preload",pcVar19,iVar8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x2c))
    {
      puVar17 = *(undefined4 **)(iVar8 + 0x20);
      iVar10 = 0;
      iStack_1009c = 0;
      if (puVar17 != (undefined4 *)0x0) {
        do {
          pbVar12 = &DAT_00c71640;
          if ((byte *)*puVar17 != (byte *)0x0) {
            pbVar12 = (byte *)*puVar17;
          }
          pbVar11 = &DAT_00b1bff0;
          do {
            bVar1 = *pbVar12;
            bVar18 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_009c69a4:
              uVar5 = -(uint)bVar18 | 1;
              goto LAB_009c69a9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar12[1];
            bVar18 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_009c69a4;
            pbVar12 = pbVar12 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_009c69a9:
          if (uVar5 == 0) {
            local_20 = 0;
            pcVar19 = &DAT_00c71640;
            if ((char *)puVar17[1] != (char *)0x0) {
              pcVar19 = (char *)puVar17[1];
            }
            local_1c = 0xf;
            local_30[0] = 0;
            pcVar13 = pcVar19;
            do {
              cVar4 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar4 != '\0');
            FUN_0040ccd0(pcVar19,(int)pcVar13 - (int)(pcVar19 + 1));
            local_8._0_1_ = 1;
            iVar10 = FUN_009c6e10(local_30);
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_1c) {
              uVar15 = local_1c + 1;
              uVar5 = local_30[0];
              if (0xfff < uVar15) {
                uVar5 = *(uint *)(local_30[0] - 4);
                uVar15 = local_1c + 0x24;
                if (0x1f < (local_30[0] - uVar5) - 4) {
LAB_009c6c17:
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(uVar5,uVar15);
            }
            local_20 = 0;
            local_1c = 0xf;
            local_30[0] = local_30[0] & 0xffffff00;
            iStack_1009c = iVar10;
          }
        } while ((puVar17[4] != 0) &&
                (puVar17 = (undefined4 *)puVar17[6], puVar17 != (undefined4 *)0x0));
        if (iVar10 != 0) {
          for (iVar2 = *(int *)(iVar8 + 0x18); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
            for (puVar17 = *(undefined4 **)(iVar2 + 0x20); puVar17 != (undefined4 *)0x0;
                puVar17 = (undefined4 *)puVar17[6]) {
              pbVar12 = &DAT_00c71640;
              if ((byte *)*puVar17 != (byte *)0x0) {
                pbVar12 = (byte *)*puVar17;
              }
              pbVar11 = &DAT_00b66e0c;
              do {
                bVar1 = *pbVar12;
                bVar18 = bVar1 < *pbVar11;
                if (bVar1 != *pbVar11) {
LAB_009c6ad1:
                  uVar5 = -(uint)bVar18 | 1;
                  goto LAB_009c6ad6;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar12[1];
                bVar18 = bVar1 < pbVar11[1];
                if (bVar1 != pbVar11[1]) goto LAB_009c6ad1;
                pbVar12 = pbVar12 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_009c6ad6:
              if (uVar5 == 0) {
                local_40 = 0;
                pcVar19 = &DAT_00c71640;
                if ((char *)puVar17[1] != (char *)0x0) {
                  pcVar19 = (char *)puVar17[1];
                }
                local_3c = 0xf;
                local_50[0] = 0;
                pcVar13 = pcVar19;
                do {
                  cVar4 = *pcVar13;
                  pcVar13 = pcVar13 + 1;
                } while (cVar4 != '\0');
                FUN_0040ccd0(pcVar19,(int)pcVar13 - (int)(pcVar19 + 1));
                local_8._0_1_ = 2;
                FUN_0040c4a0(0);
                local_8._0_1_ = 3;
                uVar3 = (undefined1)local_8;
                local_8._0_1_ = 3;
                if (*(int *)(iStack_1009c + 0x20) == *(int *)(iStack_1009c + 0x24)) {
                  local_8._0_1_ = uVar3;
                  FUN_009c7080(*(int *)(iStack_1009c + 0x20),local_50);
                }
                else {
                  FUN_0040cf50(local_50);
                  local_8._0_1_ = 4;
                  FUN_0040c550(local_38);
                  *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + 0x20;
                }
                local_8._0_1_ = 5;
                if (((local_34 != (int *)0x0) &&
                    (cVar4 = (**(code **)(*local_34 + 0xc))(), cVar4 != '\0')) &&
                   (DAT_00c7163c != (code *)0x0)) {
                  (*DAT_00c7163c)(local_38);
                }
                local_8 = (uint)local_8._1_3_ << 8;
                iVar10 = iStack_1009c;
                if (0xf < local_3c) {
                  uVar5 = local_3c + 1;
                  iVar14 = local_50[0];
                  if (0xfff < uVar5) {
                    iVar14 = *(int *)(local_50[0] + -4);
                    uVar5 = local_3c + 0x24;
                    if (0x1f < (local_50[0] - iVar14) - 4U) goto LAB_009c6c17;
                  }
                  FUN_00aef15c(iVar14,uVar5);
                }
              }
              if (puVar17[4] == 0) break;
            }
          }
        }
      }
    }
    local_8 = 6;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar16 = &DAT_00c7f618;
    }
    else {
      puVar16 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar9 != 0) {
      uVar15 = *(uint *)(iVar9 + -4);
      uVar5 = *puVar16;
      *puVar16 = *puVar16 - uVar15;
      puVar16[1] = puVar16[1] - (uint)(uVar5 < uVar15);
      free((void *)(iVar9 + -4));
    }
    uVar7 = 1;
  }
  ExceptionList = local_10;
  return uVar7;
}

