/* Static decompiler output; not original source. Address 0x0072e640 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0072e640(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int ****ppppiVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int *****pppppiVar13;
  uint uVar14;
  int ****_Dst;
  int ****ppppiVar15;
  int in_ECX;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  int *****_Src;
  uint uVar20;
  int *****pppppiVar21;
  uint *puVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  int iStack_100b4;
  int iStack_100b0;
  int iStack_10098;
  int ****local_48 [4];
  uint local_38;
  uint local_34;
  int local_30;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 uStack_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd408;
  local_10 = ExceptionList;
  uStack_14 = 0x72e65b;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar8;
  piVar9 = (int *)FUN_00a178d0(param_1,0);
  if (piVar9 == (int *)0x0) {
    uVar26 = 0;
  }
  else {
    iVar10 = (**(code **)(*piVar9 + 4))(uVar8);
    iVar11 = FUN_00a0f4e0();
    (**(code **)(*piVar9 + 0x14))(iVar11,1,iVar10);
    *(undefined1 *)(iVar11 + iVar10) = 0;
    (**(code **)*piVar9)(1);
    FUN_00413b90();
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    uVar26 = 0x72e6f7;
    iVar10 = iVar11;
    FUN_004155d0(iVar11);
    iVar10 = FUN_00413c70("playerforms",uVar26,iVar10);
    if (iVar10 == 0) {
      FUN_00a112c0(0x10,"Could not find root node \'playerforms\' in %s\n",param_1);
    }
    for (iVar10 = *(int *)(iVar10 + 0x18); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x2c)) {
      local_34 = 0xf;
      iStack_10098 = 0;
      local_38 = 0;
      local_48[0] = (int ****)0x0;
      local_8._0_1_ = 1;
      puVar23 = *(undefined4 **)(iVar10 + 0x20);
      iStack_100b0 = 0;
      iStack_100b4 = -1;
      uVar25 = 0;
      uVar7 = 0;
      if (puVar23 == (undefined4 *)0x0) {
LAB_0072ea5a:
        uVar8 = local_38;
        if (*(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2 <= iStack_10098)
        goto LAB_0072ec02;
        piVar9 = (int *)FUN_00a0f4c0(0x30);
        pppppiVar21 = (int *****)local_48[0];
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9[4] = 0;
          piVar9[8] = 0;
          piVar9[9] = 0xf;
        }
        *piVar9 = iStack_10098;
        *(undefined8 *)(piVar9 + 2) = uVar7;
        pppppiVar13 = (int *****)(piVar9 + 4);
        if (pppppiVar13 != local_48) {
          _Src = local_48;
          if (0xf < local_34) {
            _Src = (int *****)local_48[0];
          }
          uVar4 = piVar9[9];
          if (uVar4 < uVar8) {
            if (0x7fffffff < uVar8) {
              FUN_0040ccc0();
              pcVar6 = (code *)swi(3);
              uVar26 = (*pcVar6)();
              return uVar26;
            }
            uVar20 = uVar8 | 0xf;
            if (uVar20 < 0x80000000) {
              if (0x7fffffff - (uVar4 >> 1) < uVar4) {
                uVar20 = 0x7fffffff;
              }
              else {
                uVar14 = (uVar4 >> 1) + uVar4;
                if (uVar20 < uVar14) {
                  uVar20 = uVar14;
                }
              }
            }
            else {
              uVar20 = 0x7fffffff;
            }
            _Dst = (int ****)FUN_0040cf00();
            piVar9[8] = uVar8;
            piVar9[9] = uVar20;
            memcpy(_Dst,_Src,uVar8);
            *(undefined1 *)(uVar8 + (int)_Dst) = 0;
            if (0xf < uVar4) {
              ppppiVar5 = *pppppiVar13;
              uVar8 = uVar4 + 1;
              ppppiVar15 = ppppiVar5;
              if (0xfff < uVar8) {
                ppppiVar15 = (int ****)ppppiVar5[-1];
                uVar8 = uVar4 + 0x24;
                if (0x1f < (uint)((int)ppppiVar5 + (-4 - (int)ppppiVar15))) goto LAB_0072ec8c;
              }
              FUN_00aef15c(ppppiVar15,uVar8);
            }
            *pppppiVar13 = _Dst;
          }
          else {
            if (0xf < uVar4) {
              pppppiVar13 = (int *****)*pppppiVar13;
            }
            piVar9[8] = uVar8;
            memmove(pppppiVar13,_Src,uVar8);
            *(undefined1 *)(uVar8 + (int)pppppiVar13) = 0;
          }
        }
        piVar9[0xb] = iStack_100b0;
        piVar9[10] = iStack_100b4;
        *(int **)(*(int *)(in_ECX + 0x44) + iStack_10098 * 4) = piVar9;
      }
      else {
        do {
          pbVar3 = (byte *)*puVar23;
          pbVar16 = &DAT_00b1bff0;
          pbVar12 = &DAT_00c71640;
          if (pbVar3 != (byte *)0x0) {
            pbVar12 = pbVar3;
          }
          do {
            bVar1 = *pbVar12;
            bVar24 = bVar1 < *pbVar16;
            if (bVar1 != *pbVar16) {
LAB_0072e7b8:
              uVar8 = -(uint)bVar24 | 1;
              goto LAB_0072e7bd;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar12[1];
            bVar24 = bVar1 < pbVar16[1];
            if (bVar1 != pbVar16[1]) goto LAB_0072e7b8;
            pbVar12 = pbVar12 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_0072e7bd:
          if (uVar8 == 0) {
            pcVar18 = &DAT_00c71640;
            if ((char *)puVar23[1] != (char *)0x0) {
              pcVar18 = (char *)puVar23[1];
            }
            iStack_10098 = atoi(pcVar18);
          }
          else {
            pbVar16 = &DAT_00b1c13c;
            pbVar12 = &DAT_00c71640;
            if (pbVar3 != (byte *)0x0) {
              pbVar12 = pbVar3;
            }
            do {
              bVar1 = *pbVar12;
              bVar24 = bVar1 < *pbVar16;
              if (bVar1 != *pbVar16) {
LAB_0072e814:
                uVar8 = -(uint)bVar24 | 1;
                goto LAB_0072e819;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar12[1];
              bVar24 = bVar1 < pbVar16[1];
              if (bVar1 != pbVar16[1]) goto LAB_0072e814;
              pbVar12 = pbVar12 + 2;
              pbVar16 = pbVar16 + 2;
            } while (bVar1 != 0);
            uVar8 = 0;
LAB_0072e819:
            if (uVar8 == 0) {
              pcVar18 = &DAT_00c71640;
              if ((char *)puVar23[1] != (char *)0x0) {
                pcVar18 = (char *)puVar23[1];
              }
              pcVar17 = pcVar18;
              do {
                cVar2 = *pcVar17;
                pcVar17 = pcVar17 + 1;
              } while (cVar2 != '\0');
              FUN_0040ccd0(pcVar18,(int)pcVar17 - (int)(pcVar18 + 1));
            }
            else {
              pbVar16 = &DAT_00b66d44;
              pbVar12 = &DAT_00c71640;
              if (pbVar3 != (byte *)0x0) {
                pbVar12 = pbVar3;
              }
              do {
                bVar1 = *pbVar12;
                bVar24 = bVar1 < *pbVar16;
                if (bVar1 != *pbVar16) {
LAB_0072e877:
                  uVar8 = -(uint)bVar24 | 1;
                  goto LAB_0072e87c;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar12[1];
                bVar24 = bVar1 < pbVar16[1];
                if (bVar1 != pbVar16[1]) goto LAB_0072e877;
                pbVar12 = pbVar12 + 2;
                pbVar16 = pbVar16 + 2;
              } while (bVar1 != 0);
              uVar8 = 0;
LAB_0072e87c:
              if (uVar8 == 0) {
                local_20 = 0;
                pcVar18 = &DAT_00c71640;
                if ((char *)puVar23[1] != (char *)0x0) {
                  pcVar18 = (char *)puVar23[1];
                }
                local_1c = 0xf;
                local_30 = 0;
                pcVar17 = pcVar18;
                do {
                  cVar2 = *pcVar17;
                  pcVar17 = pcVar17 + 1;
                } while (cVar2 != '\0');
                FUN_0040ccd0(pcVar18,(int)pcVar17 - (int)(pcVar18 + 1));
                local_8._0_1_ = 2;
                uVar25 = FUN_00722cb0();
                local_8._0_1_ = 1;
                if (0xf < local_1c) {
                  uVar8 = local_1c + 1;
                  iVar19 = local_30;
                  if (0xfff < uVar8) {
                    iVar19 = *(int *)(local_30 + -4);
                    uVar8 = local_1c + 0x24;
                    if (0x1f < (local_30 - iVar19) - 4U) goto LAB_0072ec8c;
                  }
                  FUN_00aef15c(iVar19,uVar8);
                }
              }
              else {
                pcVar18 = "cache";
                pbVar12 = &DAT_00c71640;
                if (pbVar3 != (byte *)0x0) {
                  pbVar12 = pbVar3;
                }
                do {
                  bVar1 = *pbVar12;
                  bVar24 = bVar1 < (byte)*pcVar18;
                  if (bVar1 != *pcVar18) {
LAB_0072e947:
                    uVar8 = -(uint)bVar24 | 1;
                    goto LAB_0072e94c;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar12[1];
                  bVar24 = bVar1 < (byte)pcVar18[1];
                  if (bVar1 != pcVar18[1]) goto LAB_0072e947;
                  pbVar12 = pbVar12 + 2;
                  pcVar18 = pcVar18 + 2;
                } while (bVar1 != 0);
                uVar8 = 0;
LAB_0072e94c:
                if (uVar8 == 0) {
                  local_20 = 0;
                  pcVar18 = &DAT_00c71640;
                  if ((char *)puVar23[1] != (char *)0x0) {
                    pcVar18 = (char *)puVar23[1];
                  }
                  local_1c = 0xf;
                  local_30 = 0;
                  pcVar17 = pcVar18;
                  do {
                    cVar2 = *pcVar17;
                    pcVar17 = pcVar17 + 1;
                  } while (cVar2 != '\0');
                  FUN_0040ccd0(pcVar18,(int)pcVar17 - (int)(pcVar18 + 1));
                  local_8._0_1_ = 3;
                  iStack_100b0 = FUN_00723f20();
                  local_8._0_1_ = 1;
                  if (0xf < local_1c) {
                    uVar8 = local_1c + 1;
                    iVar19 = local_30;
                    if (0xfff < uVar8) {
                      iVar19 = *(int *)(local_30 + -4);
                      uVar8 = local_1c + 0x24;
                      if (0x1f < (local_30 - iVar19) - 4U) goto LAB_0072ec8c;
                    }
                    FUN_00aef15c(iVar19,uVar8);
                  }
                }
                else {
                  pcVar18 = "costume";
                  pbVar12 = &DAT_00c71640;
                  if (pbVar3 != (byte *)0x0) {
                    pbVar12 = pbVar3;
                  }
                  do {
                    bVar1 = *pbVar12;
                    bVar24 = bVar1 < (byte)*pcVar18;
                    if (bVar1 != *pcVar18) {
LAB_0072ea12:
                      uVar8 = -(uint)bVar24 | 1;
                      goto LAB_0072ea17;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar12[1];
                    bVar24 = bVar1 < (byte)pcVar18[1];
                    if (bVar1 != pcVar18[1]) goto LAB_0072ea12;
                    pbVar12 = pbVar12 + 2;
                    pcVar18 = pcVar18 + 2;
                  } while (bVar1 != 0);
                  uVar8 = 0;
LAB_0072ea17:
                  if (uVar8 == 0) {
                    pcVar18 = &DAT_00c71640;
                    if ((char *)puVar23[1] != (char *)0x0) {
                      pcVar18 = (char *)puVar23[1];
                    }
                    iStack_100b4 = atoi(pcVar18);
                  }
                }
              }
            }
          }
        } while ((puVar23[4] != 0) &&
                (puVar23 = (undefined4 *)puVar23[6], puVar23 != (undefined4 *)0x0));
        uVar7 = uVar25;
        if (-1 < iStack_10098) goto LAB_0072ea5a;
LAB_0072ec02:
        FUN_00a112c0(1,"[warn] %s: Player Form ID %d out of range!\n",param_1,iStack_10098);
        pppppiVar21 = (int *****)local_48[0];
      }
      local_8._0_1_ = 0;
      if (0xf < local_34) {
        uVar8 = local_34 + 1;
        pppppiVar13 = pppppiVar21;
        if (0xfff < uVar8) {
          pppppiVar13 = (int *****)pppppiVar21[-1];
          uVar8 = local_34 + 0x24;
          if (0x1f < (uint)((int)pppppiVar21 + (-4 - (int)pppppiVar13))) {
LAB_0072ec8c:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppiVar13,uVar8);
      }
    }
    local_8 = 4;
    FUN_00414730();
    if (DAT_00c7de78 == 0) {
      puVar22 = &DAT_00c7f618;
    }
    else {
      puVar22 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar11 != 0) {
      uVar4 = *(uint *)(iVar11 + -4);
      uVar8 = *puVar22;
      *puVar22 = *puVar22 - uVar4;
      puVar22[1] = puVar22[1] - (uint)(uVar8 < uVar4);
      free((void *)(iVar11 + -4));
    }
    uVar26 = 1;
  }
  ExceptionList = local_10;
  return uVar26;
}

