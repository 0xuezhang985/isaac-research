/* Static decompiler output; not original source. Address 0x00725570 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00725570(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte ****ppppbVar13;
  byte *pbVar14;
  undefined4 ****ppppuVar15;
  int *piVar16;
  char ****ppppcVar17;
  void *pvVar18;
  undefined4 uVar19;
  int *in_ECX;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  byte *pbVar23;
  char ****ppppcVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  size_t sVar27;
  uint uVar28;
  bool bVar29;
  undefined8 uVar30;
  char *pcVar31;
  int iStack_10110;
  int *piStack_10104;
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  int local_90;
  uint uStack_8c;
  int local_88 [5];
  uint local_74;
  undefined4 ***local_70 [4];
  int local_60;
  uint local_5c;
  byte ***local_58 [4];
  uint local_48;
  uint local_44;
  char ***local_40 [2];
  int local_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd080;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar20 = -(uint)(param_2 != 0) & param_2 + 0xecU;
  local_24 = uVar8;
  if (uVar20 == 0) {
    uVar28 = 0;
    iVar11 = *in_ECX;
    puStack_20 = &stack0xfffffffc;
    puVar25 = &stack0xfffffffc;
    if (in_ECX[1] - iVar11 >> 2 != 0) {
      do {
        iVar11 = *(int *)(uVar28 * 4 + iVar11);
        if (iVar11 != 0) {
          FUN_00722c10(uVar8);
          FUN_00aef15c(iVar11,0xe8);
        }
        iVar11 = uVar28 * 4;
        uVar28 = uVar28 + 1;
        *(undefined4 *)(*in_ECX + iVar11) = 0;
        iVar11 = *in_ECX;
        puVar25 = puStack_20;
      } while (uVar28 < (uint)(in_ECX[1] - iVar11 >> 2));
    }
    puStack_20 = puVar25;
    piVar9 = in_ECX + 3;
    iVar11 = *piVar9;
    uVar28 = 0;
    if (in_ECX[4] - iVar11 >> 2 != 0) {
      do {
        iVar11 = *(int *)(uVar28 * 4 + iVar11);
        if (iVar11 != 0) {
          FUN_00722c10(uVar8);
          FUN_00aef15c(iVar11,0xe8);
        }
        iVar11 = uVar28 * 4;
        uVar28 = uVar28 + 1;
        *(undefined4 *)(*piVar9 + iVar11) = 0;
        iVar11 = *piVar9;
      } while (uVar28 < (uint)(in_ECX[4] - iVar11 >> 2));
    }
    iVar11 = in_ECX[0xf];
    FUN_004235c0(in_ECX + 0xf,*(undefined4 *)(iVar11 + 4));
    *(int *)(iVar11 + 4) = iVar11;
    *(int *)iVar11 = iVar11;
    *(int *)(iVar11 + 8) = iVar11;
    in_ECX[0x10] = 0;
    FUN_007310e0(0x2dd);
    FUN_007310e0(0xbe);
    uVar8 = 0;
    iVar11 = in_ECX[0x46];
    if (in_ECX[0x47] - iVar11 >> 2 != 0) {
      do {
        iVar11 = *(int *)(uVar8 * 4 + iVar11);
        if (iVar11 != 0) {
          FUN_0040d040();
          FUN_0040d040();
          FUN_00aef15c(iVar11,0x198);
        }
        iVar11 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        *(undefined4 *)(in_ECX[0x46] + iVar11) = 0;
        iVar11 = in_ECX[0x46];
      } while (uVar8 < (uint)(in_ECX[0x47] - iVar11 >> 2));
    }
    iVar11 = in_ECX[0x49];
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (in_ECX + 0x49,*(undefined4 *)(iVar11 + 4));
    *(int *)(iVar11 + 4) = iVar11;
    *(int *)iVar11 = iVar11;
    *(int *)(iVar11 + 8) = iVar11;
    in_ECX[0x4a] = 0;
  }
  piVar9 = in_ECX + 0x21;
  iStack_10110 = 0x20;
  do {
    iVar11 = *piVar9;
    if (iVar11 != 0) {
      FID_conflict__Tidy();
      FUN_00aef15c(iVar11,0xc);
      *piVar9 = 0;
    }
    piVar9 = piVar9 + 1;
    iStack_10110 = iStack_10110 + -1;
  } while (iStack_10110 != 0);
  piVar9 = (int *)FUN_00a178d0(param_1,0);
  if (piVar9 == (int *)0x0) {
    uVar19 = 0;
  }
  else {
    iVar10 = (**(code **)(*piVar9 + 4))();
    iVar11 = FUN_00a0f4e0();
    (**(code **)(*piVar9 + 0x14))(iVar11,1,iVar10);
    *(undefined1 *)(iVar11 + iVar10) = 0;
    (**(code **)*piVar9)(1);
    FUN_00413b90();
    local_14 = 0;
    pcVar31 = (char *)0x72585e;
    FUN_004155d0(iVar11);
    iVar10 = FUN_00413c70(&DAT_00b66fc8,pcVar31,iVar11);
    if (iVar10 == 0) {
      pcVar31 = "Could not find root node \'items\' in %s\n";
      iVar11 = param_1;
      FUN_00a112c0(0x10,"Could not find root node \'items\' in %s\n",param_1);
    }
    iVar12 = FUN_00413bf0("version",pcVar31,iVar11);
    pbVar21 = &DAT_00b63104;
    pbVar26 = *(byte **)(iVar12 + 4);
    pbVar14 = &DAT_00c71640;
    pbVar23 = &DAT_00c71640;
    if (pbVar26 != (byte *)0x0) {
      pbVar14 = pbVar26;
      pbVar23 = pbVar26;
    }
    do {
      bVar1 = *pbVar14;
      bVar29 = bVar1 < *pbVar21;
      if (bVar1 != *pbVar21) {
LAB_007258d0:
        uVar8 = -(uint)bVar29 | 1;
        goto LAB_007258d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar14[1];
      bVar29 = bVar1 < pbVar21[1];
      if (bVar1 != pbVar21[1]) goto LAB_007258d0;
      pbVar21 = pbVar21 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_007258d5:
    if (uVar8 != 0) {
      FUN_00a112c0(0x10,"Invalid version %s for %s\n",pbVar23,param_1);
      pcVar31 = (char *)pbVar23;
      iVar11 = param_1;
    }
    iVar11 = FUN_00413bf0(&DAT_00b6987c,pcVar31,iVar11);
    local_60 = 0;
    local_5c = 0xf;
    local_70[0] = (undefined4 ****)0x0;
    pcVar31 = &DAT_00c71640;
    if (*(char **)(iVar11 + 4) != (char *)0x0) {
      pcVar31 = *(char **)(iVar11 + 4);
    }
    pcVar22 = pcVar31;
    do {
      cVar2 = *pcVar22;
      pcVar22 = pcVar22 + 1;
    } while (cVar2 != '\0');
    iVar11 = (int)pcVar22 - (int)(pcVar31 + 1);
    FUN_0040ccd0(pcVar31,iVar11);
    local_14._0_1_ = 1;
    if ((param_2 != 0) && (iVar11 = FUN_00413bf0("deathanm2",pcVar31,iVar11), iVar11 != 0)) {
      local_48 = 0;
      pcVar31 = &DAT_00c71640;
      if (*(char **)(iVar11 + 4) != (char *)0x0) {
        pcVar31 = *(char **)(iVar11 + 4);
      }
      local_44 = 0xf;
      local_58[0] = (byte ***)0x0;
      pcVar22 = pcVar31;
      do {
        cVar2 = *pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar31,(int)pcVar22 - (int)(pcVar31 + 1));
      local_14._0_1_ = 2;
      FUN_008f9e50(0xb,local_58);
      local_14._0_1_ = 1;
      if (0xf < local_44) {
        uVar8 = local_44 + 1;
        ppppbVar13 = (byte ****)local_58[0];
        if (0xfff < uVar8) {
          ppppbVar13 = (byte ****)local_58[0][-1];
          uVar8 = local_44 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_58[0] + (-4 - (int)ppppbVar13))) goto LAB_007273ca;
        }
        FUN_00aef15c(ppppbVar13,uVar8);
      }
    }
    for (puVar3 = *(undefined4 **)(iVar10 + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[0xb]) {
      iVar11 = FUN_00a0f4c0(0xe8);
      if (iVar11 == 0) {
        piStack_10104 = (int *)0x0;
      }
      else {
        piStack_10104 = (int *)FUN_00722a80();
      }
      local_48 = 0;
      pcVar31 = &DAT_00c71640;
      if ((char *)*puVar3 != (char *)0x0) {
        pcVar31 = (char *)*puVar3;
      }
      local_44 = 0xf;
      local_58[0] = (byte ***)0x0;
      pcVar22 = pcVar31;
      do {
        cVar2 = *pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (cVar2 != '\0');
      FUN_0040ccd0(pcVar31,(int)pcVar22 - (int)(pcVar31 + 1));
      local_14._0_1_ = 3;
      pcVar31 = "passive";
      ppppbVar13 = local_58;
      if (0xf < local_44) {
        ppppbVar13 = (byte ****)local_58[0];
      }
      uVar8 = local_48;
      uVar28 = local_48;
      if (7 < local_48) {
        uVar8 = 7;
        uVar28 = uVar8;
      }
      while (uVar6 = uVar8 - 4, 3 < uVar8) {
        if (*ppppbVar13 != *(byte ****)pcVar31) goto LAB_00725ac6;
        ppppbVar13 = ppppbVar13 + 1;
        pcVar31 = pcVar31 + 4;
        uVar8 = uVar6;
      }
      if (uVar6 == 0xfffffffc) {
LAB_00725afa:
        uVar8 = 0;
      }
      else {
LAB_00725ac6:
        bVar29 = *(byte *)ppppbVar13 < (byte)*pcVar31;
        if ((*(byte *)ppppbVar13 == *pcVar31) &&
           ((uVar6 == 0xfffffffd ||
            ((bVar29 = *(byte *)((int)ppppbVar13 + 1) < (byte)pcVar31[1],
             *(byte *)((int)ppppbVar13 + 1) == pcVar31[1] &&
             ((uVar6 == 0xfffffffe ||
              ((bVar29 = *(byte *)((int)ppppbVar13 + 2) < (byte)pcVar31[2],
               *(byte *)((int)ppppbVar13 + 2) == pcVar31[2] &&
               ((uVar6 == 0xffffffff ||
                (bVar29 = *(byte *)((int)ppppbVar13 + 3) < (byte)pcVar31[3],
                *(byte *)((int)ppppbVar13 + 3) == pcVar31[3])))))))))))) goto LAB_00725afa;
        uVar8 = -(uint)bVar29 | 1;
      }
      if (((uVar8 == 0) && (6 < local_48)) && (local_48 < 8)) {
        *piStack_10104 = 1;
      }
      else {
        pcVar31 = "trinket";
        ppppbVar13 = local_58;
        if (0xf < local_44) {
          ppppbVar13 = (byte ****)local_58[0];
        }
        while (uVar8 = uVar28 - 4, 3 < uVar28) {
          if (*ppppbVar13 != *(byte ****)pcVar31) goto LAB_00725b46;
          pcVar31 = pcVar31 + 4;
          ppppbVar13 = ppppbVar13 + 1;
          uVar28 = uVar8;
        }
        if (uVar8 == 0xfffffffc) {
LAB_00725b7a:
          uVar8 = 0;
        }
        else {
LAB_00725b46:
          bVar29 = *(byte *)ppppbVar13 < (byte)*pcVar31;
          if ((*(byte *)ppppbVar13 == *pcVar31) &&
             ((uVar8 == 0xfffffffd ||
              ((bVar29 = *(byte *)((int)ppppbVar13 + 1) < (byte)pcVar31[1],
               *(byte *)((int)ppppbVar13 + 1) == pcVar31[1] &&
               ((uVar8 == 0xfffffffe ||
                ((bVar29 = *(byte *)((int)ppppbVar13 + 2) < (byte)pcVar31[2],
                 *(byte *)((int)ppppbVar13 + 2) == pcVar31[2] &&
                 ((uVar8 == 0xffffffff ||
                  (bVar29 = *(byte *)((int)ppppbVar13 + 3) < (byte)pcVar31[3],
                  *(byte *)((int)ppppbVar13 + 3) == pcVar31[3])))))))))))) goto LAB_00725b7a;
          uVar8 = -(uint)bVar29 | 1;
        }
        if (((uVar8 == 0) && (6 < local_48)) && (local_48 < 8)) {
          *piStack_10104 = 2;
        }
        else {
          ppppbVar13 = local_58;
          if (0xf < local_44) {
            ppppbVar13 = (byte ****)local_58[0];
          }
          pcVar31 = "active";
          uVar8 = local_48;
          if (6 < local_48) {
            uVar8 = 6;
          }
          while (uVar28 = uVar8 - 4, 3 < uVar8) {
            if (*ppppbVar13 != *(byte ****)pcVar31) goto LAB_00725bd6;
            ppppbVar13 = ppppbVar13 + 1;
            pcVar31 = pcVar31 + 4;
            uVar8 = uVar28;
          }
          if (uVar28 == 0xfffffffc) {
LAB_00725c0a:
            uVar8 = 0;
          }
          else {
LAB_00725bd6:
            bVar29 = *(byte *)ppppbVar13 < (byte)*pcVar31;
            if ((*(byte *)ppppbVar13 == *pcVar31) &&
               ((uVar28 == 0xfffffffd ||
                ((bVar29 = *(byte *)((int)ppppbVar13 + 1) < (byte)pcVar31[1],
                 *(byte *)((int)ppppbVar13 + 1) == pcVar31[1] &&
                 ((uVar28 == 0xfffffffe ||
                  ((bVar29 = *(byte *)((int)ppppbVar13 + 2) < (byte)pcVar31[2],
                   *(byte *)((int)ppppbVar13 + 2) == pcVar31[2] &&
                   ((uVar28 == 0xffffffff ||
                    (bVar29 = *(byte *)((int)ppppbVar13 + 3) < (byte)pcVar31[3],
                    *(byte *)((int)ppppbVar13 + 3) == pcVar31[3])))))))))))) goto LAB_00725c0a;
            uVar8 = -(uint)bVar29 | 1;
          }
          if (((uVar8 == 0) && (5 < local_48)) && (local_48 < 7)) {
            *piStack_10104 = 3;
            *(undefined1 *)((int)piStack_10104 + 0xb2) = 0;
            *(undefined1 *)((int)piStack_10104 + 0xb5) = 0;
          }
          else {
            ppppbVar13 = local_58;
            if (0xf < local_44) {
              ppppbVar13 = (byte ****)local_58[0];
            }
            pcVar31 = "familiar";
            uVar8 = local_48;
            if (8 < local_48) {
              uVar8 = 8;
            }
            while (uVar28 = uVar8 - 4, 3 < uVar8) {
              if (*ppppbVar13 != *(byte ****)pcVar31) goto LAB_00725c6c;
              ppppbVar13 = ppppbVar13 + 1;
              pcVar31 = pcVar31 + 4;
              uVar8 = uVar28;
            }
            if (uVar28 == 0xfffffffc) {
LAB_00725ca0:
              uVar8 = 0;
            }
            else {
LAB_00725c6c:
              bVar29 = *(byte *)ppppbVar13 < (byte)*pcVar31;
              if ((*(byte *)ppppbVar13 == *pcVar31) &&
                 ((uVar28 == 0xfffffffd ||
                  ((bVar29 = *(byte *)((int)ppppbVar13 + 1) < (byte)pcVar31[1],
                   *(byte *)((int)ppppbVar13 + 1) == pcVar31[1] &&
                   ((uVar28 == 0xfffffffe ||
                    ((bVar29 = *(byte *)((int)ppppbVar13 + 2) < (byte)pcVar31[2],
                     *(byte *)((int)ppppbVar13 + 2) == pcVar31[2] &&
                     ((uVar28 == 0xffffffff ||
                      (bVar29 = *(byte *)((int)ppppbVar13 + 3) < (byte)pcVar31[3],
                      *(byte *)((int)ppppbVar13 + 3) == pcVar31[3])))))))))))) goto LAB_00725ca0;
              uVar8 = -(uint)bVar29 | 1;
            }
            if (((uVar8 == 0) && (7 < local_48)) && (local_48 < 9)) {
              piStack_10104[0x15] = piStack_10104[0x15] | 0x200;
              *piStack_10104 = 4;
            }
            else {
              ppppbVar13 = local_58;
              if (0xf < local_44) {
                ppppbVar13 = (byte ****)local_58[0];
              }
              pbVar26 = (byte *)&DAT_00b6982c;
              uVar8 = local_48;
              if (4 < local_48) {
                uVar8 = 4;
              }
              while (uVar28 = uVar8 - 4, 3 < uVar8) {
                if (*ppppbVar13 != *(byte ****)pbVar26) goto LAB_00725cfc;
                ppppbVar13 = ppppbVar13 + 1;
                pbVar26 = pbVar26 + 4;
                uVar8 = uVar28;
              }
              if (uVar28 == 0xfffffffc) {
LAB_00725d30:
                uVar8 = 0;
              }
              else {
LAB_00725cfc:
                bVar29 = *(byte *)ppppbVar13 < *pbVar26;
                if ((*(byte *)ppppbVar13 == *pbVar26) &&
                   ((uVar28 == 0xfffffffd ||
                    ((bVar29 = *(byte *)((int)ppppbVar13 + 1) < pbVar26[1],
                     *(byte *)((int)ppppbVar13 + 1) == pbVar26[1] &&
                     ((uVar28 == 0xfffffffe ||
                      ((bVar29 = *(byte *)((int)ppppbVar13 + 2) < pbVar26[2],
                       *(byte *)((int)ppppbVar13 + 2) == pbVar26[2] &&
                       ((uVar28 == 0xffffffff ||
                        (bVar29 = *(byte *)((int)ppppbVar13 + 3) < pbVar26[3],
                        *(byte *)((int)ppppbVar13 + 3) == pbVar26[3])))))))))))) goto LAB_00725d30;
                uVar8 = -(uint)bVar29 | 1;
              }
              if (((uVar8 == 0) && (3 < local_48)) && (local_48 < 5)) {
                *piStack_10104 = 0;
              }
              else {
                ppppbVar13 = local_58;
                if (0xf < local_44) {
                  ppppbVar13 = (byte ****)local_58[0];
                }
                FUN_00a112c0(0x10,"ItemConfig: unknown item type: %s\n",ppppbVar13);
              }
            }
          }
        }
      }
      piStack_10104[0x14] = -1;
      for (puVar4 = (undefined4 *)puVar3[8]; puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[6]) {
        pbVar26 = (byte *)*puVar4;
        pbVar23 = &DAT_00b1bff0;
        pbVar14 = &DAT_00c71640;
        if (pbVar26 != (byte *)0x0) {
          pbVar14 = pbVar26;
        }
        do {
          bVar1 = *pbVar14;
          bVar29 = bVar1 < *pbVar23;
          if (bVar1 != *pbVar23) {
LAB_00725db7:
            uVar8 = -(uint)bVar29 | 1;
            goto LAB_00725dbc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar14[1];
          bVar29 = bVar1 < pbVar23[1];
          if (bVar1 != pbVar23[1]) goto LAB_00725db7;
          pbVar14 = pbVar14 + 2;
          pbVar23 = pbVar23 + 2;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_00725dbc:
        if (uVar8 == 0) {
          pcVar31 = &DAT_00c71640;
          if ((char *)puVar4[1] != (char *)0x0) {
            pcVar31 = (char *)puVar4[1];
          }
          iVar11 = atoi(pcVar31);
          piStack_10104[1] = iVar11;
        }
        else {
          pbVar23 = &DAT_00b1c13c;
          pbVar14 = &DAT_00c71640;
          if (pbVar26 != (byte *)0x0) {
            pbVar14 = pbVar26;
          }
          do {
            bVar1 = *pbVar14;
            bVar29 = bVar1 < *pbVar23;
            if (bVar1 != *pbVar23) {
LAB_00725e14:
              uVar8 = -(uint)bVar29 | 1;
              goto LAB_00725e19;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar14[1];
            bVar29 = bVar1 < pbVar23[1];
            if (bVar1 != pbVar23[1]) goto LAB_00725e14;
            pbVar14 = pbVar14 + 2;
            pbVar23 = pbVar23 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_00725e19:
          if (uVar8 == 0) {
            pcVar31 = &DAT_00c71640;
            if ((char *)puVar4[1] != (char *)0x0) {
              pcVar31 = (char *)puVar4[1];
            }
            pcVar22 = pcVar31;
            do {
              cVar2 = *pcVar22;
              pcVar22 = pcVar22 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar31,(int)pcVar22 - (int)(pcVar31 + 1));
          }
          else {
            pcVar31 = "description";
            pbVar14 = &DAT_00c71640;
            if (pbVar26 != (byte *)0x0) {
              pbVar14 = pbVar26;
            }
            do {
              bVar1 = *pbVar14;
              bVar29 = bVar1 < (byte)*pcVar31;
              if (bVar1 != *pcVar31) {
LAB_00725e80:
                uVar8 = -(uint)bVar29 | 1;
                goto LAB_00725e85;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar14[1];
              bVar29 = bVar1 < (byte)pcVar31[1];
              if (bVar1 != pcVar31[1]) goto LAB_00725e80;
              pbVar14 = pbVar14 + 2;
              pcVar31 = pcVar31 + 2;
            } while (bVar1 != 0);
            uVar8 = 0;
LAB_00725e85:
            if (uVar8 == 0) {
              pcVar31 = &DAT_00c71640;
              if ((char *)puVar4[1] != (char *)0x0) {
                pcVar31 = (char *)puVar4[1];
              }
              pcVar22 = pcVar31;
              do {
                cVar2 = *pcVar22;
                pcVar22 = pcVar22 + 1;
              } while (cVar2 != '\0');
              FUN_0040ccd0(pcVar31,(int)pcVar22 - (int)(pcVar31 + 1));
            }
            else {
              pbVar23 = &DAT_00b66fec;
              pbVar14 = &DAT_00c71640;
              if (pbVar26 != (byte *)0x0) {
                pbVar14 = pbVar26;
              }
              do {
                bVar1 = *pbVar14;
                bVar29 = bVar1 < *pbVar23;
                if (bVar1 != *pbVar23) {
LAB_00725ee8:
                  uVar8 = -(uint)bVar29 | 1;
                  goto LAB_00725eed;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar14[1];
                bVar29 = bVar1 < pbVar23[1];
                if (bVar1 != pbVar23[1]) goto LAB_00725ee8;
                pbVar14 = pbVar14 + 2;
                pbVar23 = pbVar23 + 2;
              } while (bVar1 != 0);
              uVar8 = 0;
LAB_00725eed:
              if (uVar8 == 0) {
                pcVar31 = (char *)puVar4[1];
                if (*piStack_10104 == 2) {
                  pcVar22 = &DAT_00c71640;
                  if (pcVar31 != (char *)0x0) {
                    pcVar22 = pcVar31;
                  }
                  if (0x7fffffffU - local_60 < 9) {
LAB_00727429:
                    FUN_0040ccc0();
                    pcVar5 = (code *)swi(3);
                    uVar19 = (*pcVar5)();
                    return uVar19;
                  }
                  ppppuVar15 = local_70;
                  if (0xf < local_5c) {
                    ppppuVar15 = (undefined4 ****)local_70[0];
                  }
                  FUN_00421680(uVar20,local_60,ppppuVar15,local_60,"trinkets/",9);
                  local_14._0_1_ = 4;
                  pcVar31 = pcVar22;
                  do {
                    cVar2 = *pcVar31;
                    pcVar31 = pcVar31 + 1;
                  } while (cVar2 != '\0');
                  piVar9 = (int *)FUN_004997f0(pcVar22,(int)pcVar31 - (int)(pcVar22 + 1));
                  local_a0 = *piVar9;
                  iStack_9c = piVar9[1];
                  iStack_98 = piVar9[2];
                  uStack_94 = piVar9[3];
                  iVar11 = piVar9[4];
                  uVar8 = piVar9[5];
                  piVar9[4] = 0;
                  piVar9[5] = 0xf;
                  *(undefined1 *)piVar9 = 0;
                  local_90 = iVar11;
                  uStack_8c = uVar8;
                  local_38 = local_a0;
                  iStack_34 = iStack_9c;
                  iStack_30 = iStack_98;
                  uStack_2c = uStack_94;
                  if (piStack_10104 + 0xe == &local_a0) {
                    if (0xf < uVar8) {
                      uVar28 = uVar8 + 1;
                      iVar11 = local_a0;
                      if (0xfff < uVar28) {
                        iVar11 = *(int *)(local_a0 + -4);
                        uVar28 = uVar8 + 0x24;
                        if (0x1f < (local_a0 - iVar11) - 4U) goto LAB_007273ca;
                      }
                      FUN_00aef15c(iVar11,uVar28);
                    }
                  }
                  else {
                    FUN_0040d040();
                    piStack_10104[0xe] = local_38;
                    piStack_10104[0xf] = iStack_34;
                    piStack_10104[0x10] = iStack_30;
                    piStack_10104[0x11] = uStack_2c;
                    piStack_10104[0x12] = iVar11;
                    piStack_10104[0x13] = uVar8;
                  }
                  local_14._0_1_ = 3;
                  if (0xf < local_74) {
                    uVar8 = local_74 + 1;
                    iVar11 = local_88[0];
                    if (0xfff < uVar8) {
                      iVar11 = *(int *)(local_88[0] + -4);
                      uVar8 = local_74 + 0x24;
                      if (0x1f < (local_88[0] - iVar11) - 4U) goto LAB_007273ca;
                    }
                    FUN_00aef15c(iVar11,uVar8);
                  }
                }
                else {
                  pcVar22 = &DAT_00c71640;
                  if (pcVar31 != (char *)0x0) {
                    pcVar22 = pcVar31;
                  }
                  if (0x7fffffffU - local_60 < 0xd) goto LAB_00727429;
                  ppppuVar15 = local_70;
                  if (0xf < local_5c) {
                    ppppuVar15 = (undefined4 ****)local_70[0];
                  }
                  FUN_00421680(uVar20,local_60,ppppuVar15,local_60,"collectibles/",0xd);
                  local_14._0_1_ = 5;
                  pcVar31 = pcVar22;
                  do {
                    cVar2 = *pcVar31;
                    pcVar31 = pcVar31 + 1;
                  } while (cVar2 != '\0');
                  piVar16 = (int *)FUN_004997f0(pcVar22,(int)pcVar31 - (int)(pcVar22 + 1));
                  piVar9 = piStack_10104 + 0xe;
                  local_b8 = *piVar16;
                  iStack_b4 = piVar16[1];
                  iStack_b0 = piVar16[2];
                  uStack_ac = piVar16[3];
                  uVar30 = *(undefined8 *)(piVar16 + 4);
                  piVar16[4] = 0;
                  piVar16[5] = 0xf;
                  *(undefined1 *)piVar16 = 0;
                  local_a8 = uVar30;
                  local_38 = local_b8;
                  iStack_34 = iStack_b4;
                  iStack_30 = iStack_b0;
                  uStack_2c = uStack_ac;
                  if (piVar9 == &local_b8) {
                    local_a8._4_4_ = (uint)((ulonglong)uVar30 >> 0x20);
                    if (0xf < local_a8._4_4_) {
                      uVar8 = local_a8._4_4_ + 1;
                      iVar11 = local_b8;
                      if (0xfff < uVar8) {
                        iVar11 = *(int *)(local_b8 + -4);
                        uVar8 = local_a8._4_4_ + 0x24;
                        if (0x1f < (local_b8 - iVar11) - 4U) goto LAB_007273ca;
                      }
                      FUN_00aef15c(iVar11,uVar8);
                      uVar30 = local_a8;
                    }
                  }
                  else {
                    uVar8 = piStack_10104[0x13];
                    if (0xf < uVar8) {
                      iVar11 = *piVar9;
                      uVar28 = uVar8 + 1;
                      iVar10 = iVar11;
                      if (0xfff < uVar28) {
                        iVar10 = *(int *)(iVar11 + -4);
                        uVar28 = uVar8 + 0x24;
                        if (0x1f < (iVar11 - iVar10) - 4U) goto LAB_007273ca;
                      }
                      FUN_00aef15c(iVar10,uVar28);
                    }
                    piStack_10104[0x12] = 0;
                    piStack_10104[0x13] = 0xf;
                    *piVar9 = local_38;
                    piStack_10104[0xf] = iStack_34;
                    piStack_10104[0x10] = iStack_30;
                    piStack_10104[0x11] = uStack_2c;
                    *(undefined8 *)(piStack_10104 + 0x12) = uVar30;
                    uVar30 = local_a8;
                  }
                  local_a8 = uVar30;
                  local_14._0_1_ = 3;
                  if (0xf < local_74) {
                    uVar8 = local_74 + 1;
                    iVar11 = local_88[0];
                    if (0xfff < uVar8) {
                      iVar11 = *(int *)(local_88[0] + -4);
                      uVar8 = local_74 + 0x24;
                      if (0x1f < (local_88[0] - iVar11) - 4U) goto LAB_007273ca;
                    }
                    FUN_00aef15c(iVar11,uVar8);
                  }
                }
              }
              else {
                pcVar31 = "achievement";
                pbVar14 = &DAT_00c71640;
                if (pbVar26 != (byte *)0x0) {
                  pbVar14 = pbVar26;
                }
                do {
                  bVar1 = *pbVar14;
                  bVar29 = bVar1 < (byte)*pcVar31;
                  if (bVar1 != *pcVar31) {
LAB_007261f0:
                    uVar8 = -(uint)bVar29 | 1;
                    goto LAB_007261f5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar14[1];
                  bVar29 = bVar1 < (byte)pcVar31[1];
                  if (bVar1 != pcVar31[1]) goto LAB_007261f0;
                  pbVar14 = pbVar14 + 2;
                  pcVar31 = pcVar31 + 2;
                } while (bVar1 != 0);
                uVar8 = 0;
LAB_007261f5:
                if (uVar8 == 0) {
                  pcVar31 = &DAT_00c71640;
                  if ((char *)puVar4[1] != (char *)0x0) {
                    pcVar31 = (char *)puVar4[1];
                  }
                  iVar11 = atoi(pcVar31);
                  piStack_10104[0x14] = iVar11;
                }
                else {
                  pcVar31 = "cache";
                  pbVar14 = &DAT_00c71640;
                  if (pbVar26 != (byte *)0x0) {
                    pbVar14 = pbVar26;
                  }
                  do {
                    bVar1 = *pbVar14;
                    bVar29 = bVar1 < (byte)*pcVar31;
                    if (bVar1 != *pcVar31) {
LAB_00726250:
                      uVar8 = -(uint)bVar29 | 1;
                      goto LAB_00726255;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar14[1];
                    bVar29 = bVar1 < (byte)pcVar31[1];
                    if (bVar1 != pcVar31[1]) goto LAB_00726250;
                    pbVar14 = pbVar14 + 2;
                    pcVar31 = pcVar31 + 2;
                  } while (bVar1 != 0);
                  uVar8 = 0;
LAB_00726255:
                  if (uVar8 == 0) {
                    iStack_30 = 0;
                    uStack_2c = 0xf;
                    local_40[0] = (char ***)0x0;
                    pcVar31 = &DAT_00c71640;
                    if ((char *)puVar4[1] != (char *)0x0) {
                      pcVar31 = (char *)puVar4[1];
                    }
                    pcVar22 = pcVar31;
                    do {
                      cVar2 = *pcVar22;
                      pcVar22 = pcVar22 + 1;
                    } while (cVar2 != '\0');
                    FUN_0040ccd0(pcVar31,(int)pcVar22 - (int)(pcVar31 + 1));
                    local_14._0_1_ = 6;
                    uVar8 = FUN_00723f20();
                    piStack_10104[0x15] = piStack_10104[0x15] | uVar8;
                    local_14._0_1_ = 3;
                    if (0xf < uStack_2c) {
                      uVar8 = uStack_2c + 1;
                      ppppcVar24 = (char ****)local_40[0];
                      if (0xfff < uVar8) {
                        ppppcVar24 = (char ****)local_40[0][-1];
                        uVar8 = uStack_2c + 0x24;
                        if ((char *)0x1f < (char *)((int)local_40[0] + (-4 - (int)ppppcVar24)))
                        goto LAB_007273ca;
                      }
                      FUN_00aef15c(ppppcVar24,uVar8);
                    }
                  }
                  else {
                    pcVar31 = "maxhearts";
                    pbVar14 = &DAT_00c71640;
                    if (pbVar26 != (byte *)0x0) {
                      pbVar14 = pbVar26;
                    }
                    do {
                      bVar1 = *pbVar14;
                      bVar29 = bVar1 < (byte)*pcVar31;
                      if (bVar1 != *pcVar31) {
LAB_00726322:
                        uVar8 = -(uint)bVar29 | 1;
                        goto LAB_00726327;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar14[1];
                      bVar29 = bVar1 < (byte)pcVar31[1];
                      if (bVar1 != pcVar31[1]) goto LAB_00726322;
                      pbVar14 = pbVar14 + 2;
                      pcVar31 = pcVar31 + 2;
                    } while (bVar1 != 0);
                    uVar8 = 0;
LAB_00726327:
                    if (uVar8 == 0) {
                      pcVar31 = &DAT_00c71640;
                      if ((char *)puVar4[1] != (char *)0x0) {
                        pcVar31 = (char *)puVar4[1];
                      }
                      iVar11 = atoi(pcVar31);
                      piStack_10104[0x16] = iVar11;
                    }
                    else {
                      pcVar31 = "hearts";
                      pbVar14 = &DAT_00c71640;
                      if (pbVar26 != (byte *)0x0) {
                        pbVar14 = pbVar26;
                      }
                      do {
                        bVar1 = *pbVar14;
                        bVar29 = bVar1 < (byte)*pcVar31;
                        if (bVar1 != *pcVar31) {
LAB_00726380:
                          uVar8 = -(uint)bVar29 | 1;
                          goto LAB_00726385;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar14[1];
                        bVar29 = bVar1 < (byte)pcVar31[1];
                        if (bVar1 != pcVar31[1]) goto LAB_00726380;
                        pbVar14 = pbVar14 + 2;
                        pcVar31 = pcVar31 + 2;
                      } while (bVar1 != 0);
                      uVar8 = 0;
LAB_00726385:
                      if (uVar8 == 0) {
                        pcVar31 = &DAT_00c71640;
                        if ((char *)puVar4[1] != (char *)0x0) {
                          pcVar31 = (char *)puVar4[1];
                        }
                        iVar11 = atoi(pcVar31);
                        piStack_10104[0x17] = iVar11;
                      }
                      else {
                        pcVar31 = "soulhearts";
                        pbVar14 = &DAT_00c71640;
                        if (pbVar26 != (byte *)0x0) {
                          pbVar14 = pbVar26;
                        }
                        do {
                          bVar1 = *pbVar14;
                          bVar29 = bVar1 < (byte)*pcVar31;
                          if (bVar1 != *pcVar31) {
LAB_007263e0:
                            uVar8 = -(uint)bVar29 | 1;
                            goto LAB_007263e5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar14[1];
                          bVar29 = bVar1 < (byte)pcVar31[1];
                          if (bVar1 != pcVar31[1]) goto LAB_007263e0;
                          pbVar14 = pbVar14 + 2;
                          pcVar31 = pcVar31 + 2;
                        } while (bVar1 != 0);
                        uVar8 = 0;
LAB_007263e5:
                        if (uVar8 == 0) {
                          pcVar31 = &DAT_00c71640;
                          if ((char *)puVar4[1] != (char *)0x0) {
                            pcVar31 = (char *)puVar4[1];
                          }
                          iVar11 = atoi(pcVar31);
                          piStack_10104[0x18] = iVar11;
                        }
                        else {
                          pcVar31 = "blackhearts";
                          pbVar14 = &DAT_00c71640;
                          if (pbVar26 != (byte *)0x0) {
                            pbVar14 = pbVar26;
                          }
                          do {
                            bVar1 = *pbVar14;
                            bVar29 = bVar1 < (byte)*pcVar31;
                            if (bVar1 != *pcVar31) {
LAB_00726440:
                              uVar8 = -(uint)bVar29 | 1;
                              goto LAB_00726445;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar14[1];
                            bVar29 = bVar1 < (byte)pcVar31[1];
                            if (bVar1 != pcVar31[1]) goto LAB_00726440;
                            pbVar14 = pbVar14 + 2;
                            pcVar31 = pcVar31 + 2;
                          } while (bVar1 != 0);
                          uVar8 = 0;
LAB_00726445:
                          if (uVar8 == 0) {
                            pcVar31 = &DAT_00c71640;
                            if ((char *)puVar4[1] != (char *)0x0) {
                              pcVar31 = (char *)puVar4[1];
                            }
                            iVar11 = atoi(pcVar31);
                            piStack_10104[0x19] = iVar11;
                          }
                          else {
                            pbVar23 = &DAT_00b66f50;
                            pbVar14 = &DAT_00c71640;
                            if (pbVar26 != (byte *)0x0) {
                              pbVar14 = pbVar26;
                            }
                            do {
                              bVar1 = *pbVar14;
                              bVar29 = bVar1 < *pbVar23;
                              if (bVar1 != *pbVar23) {
LAB_007264a0:
                                uVar8 = -(uint)bVar29 | 1;
                                goto LAB_007264a5;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar14[1];
                              bVar29 = bVar1 < pbVar23[1];
                              if (bVar1 != pbVar23[1]) goto LAB_007264a0;
                              pbVar14 = pbVar14 + 2;
                              pbVar23 = pbVar23 + 2;
                            } while (bVar1 != 0);
                            uVar8 = 0;
LAB_007264a5:
                            if (uVar8 == 0) {
                              pcVar31 = &DAT_00c71640;
                              if ((char *)puVar4[1] != (char *)0x0) {
                                pcVar31 = (char *)puVar4[1];
                              }
                              iVar11 = atoi(pcVar31);
                              piStack_10104[0x1a] = iVar11;
                            }
                            else {
                              pbVar23 = &DAT_00b66f58;
                              pbVar14 = &DAT_00c71640;
                              if (pbVar26 != (byte *)0x0) {
                                pbVar14 = pbVar26;
                              }
                              do {
                                bVar1 = *pbVar14;
                                bVar29 = bVar1 < *pbVar23;
                                if (bVar1 != *pbVar23) {
LAB_00726500:
                                  uVar8 = -(uint)bVar29 | 1;
                                  goto LAB_00726505;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar14[1];
                                bVar29 = bVar1 < pbVar23[1];
                                if (bVar1 != pbVar23[1]) goto LAB_00726500;
                                pbVar14 = pbVar14 + 2;
                                pbVar23 = pbVar23 + 2;
                              } while (bVar1 != 0);
                              uVar8 = 0;
LAB_00726505:
                              if (uVar8 == 0) {
                                pcVar31 = &DAT_00c71640;
                                if ((char *)puVar4[1] != (char *)0x0) {
                                  pcVar31 = (char *)puVar4[1];
                                }
                                iVar11 = atoi(pcVar31);
                                piStack_10104[0x1b] = iVar11;
                              }
                              else {
                                pcVar31 = "coins";
                                pbVar14 = &DAT_00c71640;
                                if (pbVar26 != (byte *)0x0) {
                                  pbVar14 = pbVar26;
                                }
                                do {
                                  bVar1 = *pbVar14;
                                  bVar29 = bVar1 < (byte)*pcVar31;
                                  if (bVar1 != *pcVar31) {
LAB_00726560:
                                    uVar8 = -(uint)bVar29 | 1;
                                    goto LAB_00726565;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar14[1];
                                  bVar29 = bVar1 < (byte)pcVar31[1];
                                  if (bVar1 != pcVar31[1]) goto LAB_00726560;
                                  pbVar14 = pbVar14 + 2;
                                  pcVar31 = pcVar31 + 2;
                                } while (bVar1 != 0);
                                uVar8 = 0;
LAB_00726565:
                                if (uVar8 == 0) {
                                  pcVar31 = &DAT_00c71640;
                                  if ((char *)puVar4[1] != (char *)0x0) {
                                    pcVar31 = (char *)puVar4[1];
                                  }
                                  iVar11 = atoi(pcVar31);
                                  piStack_10104[0x1c] = iVar11;
                                }
                                else {
                                  pcVar31 = "maxcharges";
                                  pbVar14 = &DAT_00c71640;
                                  if (pbVar26 != (byte *)0x0) {
                                    pbVar14 = pbVar26;
                                  }
                                  do {
                                    bVar1 = *pbVar14;
                                    bVar29 = bVar1 < (byte)*pcVar31;
                                    if (bVar1 != *pcVar31) {
LAB_007265c0:
                                      uVar8 = -(uint)bVar29 | 1;
                                      goto LAB_007265c5;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar14[1];
                                    bVar29 = bVar1 < (byte)pcVar31[1];
                                    if (bVar1 != pcVar31[1]) goto LAB_007265c0;
                                    pbVar14 = pbVar14 + 2;
                                    pcVar31 = pcVar31 + 2;
                                  } while (bVar1 != 0);
                                  uVar8 = 0;
LAB_007265c5:
                                  if (uVar8 == 0) {
                                    pcVar31 = &DAT_00c71640;
                                    if ((char *)puVar4[1] != (char *)0x0) {
                                      pcVar31 = (char *)puVar4[1];
                                    }
                                    iVar11 = atoi(pcVar31);
                                    piStack_10104[0x1d] = iVar11;
                                  }
                                  else {
                                    pcVar31 = "cooldown";
                                    pbVar14 = &DAT_00c71640;
                                    if (pbVar26 != (byte *)0x0) {
                                      pbVar14 = pbVar26;
                                    }
                                    do {
                                      bVar1 = *pbVar14;
                                      bVar29 = bVar1 < (byte)*pcVar31;
                                      if (bVar1 != *pcVar31) {
LAB_00726620:
                                        uVar8 = -(uint)bVar29 | 1;
                                        goto LAB_00726625;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar14[1];
                                      bVar29 = bVar1 < (byte)pcVar31[1];
                                      if (bVar1 != pcVar31[1]) goto LAB_00726620;
                                      pbVar14 = pbVar14 + 2;
                                      pcVar31 = pcVar31 + 2;
                                    } while (bVar1 != 0);
                                    uVar8 = 0;
LAB_00726625:
                                    if (uVar8 == 0) {
                                      pcVar31 = &DAT_00c71640;
                                      if ((char *)puVar4[1] != (char *)0x0) {
                                        pcVar31 = (char *)puVar4[1];
                                      }
                                      iVar11 = atoi(pcVar31);
                                      piStack_10104[0x1e] = iVar11;
                                    }
                                    else {
                                      pcVar31 = "special";
                                      pbVar14 = &DAT_00c71640;
                                      if (pbVar26 != (byte *)0x0) {
                                        pbVar14 = pbVar26;
                                      }
                                      do {
                                        bVar1 = *pbVar14;
                                        bVar29 = bVar1 < (byte)*pcVar31;
                                        if (bVar1 != *pcVar31) {
LAB_00726680:
                                          uVar8 = -(uint)bVar29 | 1;
                                          goto LAB_00726685;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar14[1];
                                        bVar29 = bVar1 < (byte)pcVar31[1];
                                        if (bVar1 != pcVar31[1]) goto LAB_00726680;
                                        pbVar14 = pbVar14 + 2;
                                        pcVar31 = pcVar31 + 2;
                                      } while (bVar1 != 0);
                                      uVar8 = 0;
LAB_00726685:
                                      if (uVar8 == 0) {
                                        local_40[0] = (char ***)0x0;
                                        iStack_30 = 0;
                                        uStack_2c = 0xf;
                                        pcVar31 = &DAT_00c71640;
                                        if ((char *)puVar4[1] != (char *)0x0) {
                                          pcVar31 = (char *)puVar4[1];
                                        }
                                        pcVar22 = pcVar31;
                                        do {
                                          cVar2 = *pcVar22;
                                          pcVar22 = pcVar22 + 1;
                                        } while (cVar2 != '\0');
                                        FUN_0040ccd0(pcVar31,(int)pcVar22 - (int)(pcVar31 + 1));
                                        uVar8 = uStack_2c;
                                        ppppcVar24 = (char ****)local_40[0];
                                        if (iStack_30 == 0) {
LAB_00726748:
                                          uVar7 = 0;
                                          ppppcVar24 = (char ****)local_40[0];
                                          uVar8 = uStack_2c;
                                        }
                                        else {
                                          if (((iStack_30 != 4) ||
                                              (iVar11 = FUN_0040ca70(4), iVar11 != 0)) &&
                                             ((iStack_30 != 4 ||
                                              (iVar11 = FUN_0040ca70(4), iVar11 != 0)))) {
                                            ppppcVar17 = local_40;
                                            if (0xf < uVar8) {
                                              ppppcVar17 = ppppcVar24;
                                            }
                                            iVar11 = atoi((char *)ppppcVar17);
                                            ppppcVar24 = (char ****)local_40[0];
                                            uVar8 = uStack_2c;
                                            if (iVar11 == 0) goto LAB_00726748;
                                          }
                                          uVar7 = 1;
                                        }
                                        *(undefined1 *)(piStack_10104 + 0x2c) = uVar7;
LAB_0072675c:
                                        if (0xf < uVar8) {
                                          uVar28 = uVar8 + 1;
                                          ppppcVar17 = ppppcVar24;
                                          if (0xfff < uVar28) {
                                            ppppcVar17 = (char ****)ppppcVar24[-1];
                                            uVar28 = uVar8 + 0x24;
                                            if ((char *)0x1f <
                                                (char *)((int)ppppcVar24 + (-4 - (int)ppppcVar17)))
                                            goto LAB_007273ca;
                                          }
                                          FUN_00aef15c(ppppcVar17,uVar28);
                                        }
                                      }
                                      else {
                                        pcVar31 = "devilprice";
                                        pbVar14 = &DAT_00c71640;
                                        if (pbVar26 != (byte *)0x0) {
                                          pbVar14 = pbVar26;
                                        }
                                        do {
                                          bVar1 = *pbVar14;
                                          bVar29 = bVar1 < (byte)*pcVar31;
                                          if (bVar1 != *pcVar31) {
LAB_007268a0:
                                            uVar8 = -(uint)bVar29 | 1;
                                            goto LAB_007268a5;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar14[1];
                                          bVar29 = bVar1 < (byte)pcVar31[1];
                                          if (bVar1 != pcVar31[1]) goto LAB_007268a0;
                                          pbVar14 = pbVar14 + 2;
                                          pcVar31 = pcVar31 + 2;
                                        } while (bVar1 != 0);
                                        uVar8 = 0;
LAB_007268a5:
                                        if (uVar8 == 0) {
                                          pcVar31 = &DAT_00c71640;
                                          if ((char *)puVar4[1] != (char *)0x0) {
                                            pcVar31 = (char *)puVar4[1];
                                          }
                                          iVar11 = atoi(pcVar31);
                                          *(short *)(piStack_10104 + 0x1f) = (short)iVar11;
                                        }
                                        else {
                                          pcVar31 = "shopprice";
                                          pbVar14 = &DAT_00c71640;
                                          if (pbVar26 != (byte *)0x0) {
                                            pbVar14 = pbVar26;
                                          }
                                          do {
                                            bVar1 = *pbVar14;
                                            bVar29 = bVar1 < (byte)*pcVar31;
                                            if (bVar1 != *pcVar31) {
LAB_00726900:
                                              uVar8 = -(uint)bVar29 | 1;
                                              goto LAB_00726905;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar14[1];
                                            bVar29 = bVar1 < (byte)pcVar31[1];
                                            if (bVar1 != pcVar31[1]) goto LAB_00726900;
                                            pbVar14 = pbVar14 + 2;
                                            pcVar31 = pcVar31 + 2;
                                          } while (bVar1 != 0);
                                          uVar8 = 0;
LAB_00726905:
                                          if (uVar8 == 0) {
                                            pcVar31 = &DAT_00c71640;
                                            if ((char *)puVar4[1] != (char *)0x0) {
                                              pcVar31 = (char *)puVar4[1];
                                            }
                                            iVar11 = atoi(pcVar31);
                                            *(short *)((int)piStack_10104 + 0x7e) = (short)iVar11;
                                          }
                                          else {
                                            pcVar31 = "initcharge";
                                            pbVar14 = &DAT_00c71640;
                                            if (pbVar26 != (byte *)0x0) {
                                              pbVar14 = pbVar26;
                                            }
                                            do {
                                              bVar1 = *pbVar14;
                                              bVar29 = bVar1 < (byte)*pcVar31;
                                              if (bVar1 != *pcVar31) {
LAB_00726960:
                                                uVar8 = -(uint)bVar29 | 1;
                                                goto LAB_00726965;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar14[1];
                                              bVar29 = bVar1 < (byte)pcVar31[1];
                                              if (bVar1 != pcVar31[1]) goto LAB_00726960;
                                              pbVar14 = pbVar14 + 2;
                                              pcVar31 = pcVar31 + 2;
                                            } while (bVar1 != 0);
                                            uVar8 = 0;
LAB_00726965:
                                            if (uVar8 == 0) {
                                              pcVar31 = &DAT_00c71640;
                                              if ((char *)puVar4[1] != (char *)0x0) {
                                                pcVar31 = (char *)puVar4[1];
                                              }
                                              iVar11 = atoi(pcVar31);
                                              piStack_10104[0x32] = iVar11;
                                            }
                                            else {
                                              pcVar31 = "chargetype";
                                              pbVar14 = &DAT_00c71640;
                                              if (pbVar26 != (byte *)0x0) {
                                                pbVar14 = pbVar26;
                                              }
                                              do {
                                                bVar1 = *pbVar14;
                                                bVar29 = bVar1 < (byte)*pcVar31;
                                                if (bVar1 != *pcVar31) {
LAB_007269c0:
                                                  uVar8 = -(uint)bVar29 | 1;
                                                  goto LAB_007269c5;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar14[1];
                                                bVar29 = bVar1 < (byte)pcVar31[1];
                                                if (bVar1 != pcVar31[1]) goto LAB_007269c0;
                                                pbVar14 = pbVar14 + 2;
                                                pcVar31 = pcVar31 + 2;
                                              } while (bVar1 != 0);
                                              uVar8 = 0;
LAB_007269c5:
                                              if (uVar8 != 0) {
                                                pcVar31 = "passivecache";
                                                pbVar14 = &DAT_00c71640;
                                                if (pbVar26 != (byte *)0x0) {
                                                  pbVar14 = pbVar26;
                                                }
                                                do {
                                                  bVar1 = *pbVar14;
                                                  bVar29 = bVar1 < (byte)*pcVar31;
                                                  if (bVar1 != *pcVar31) {
LAB_00726af6:
                                                    uVar8 = -(uint)bVar29 | 1;
                                                    goto LAB_00726afb;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar14[1];
                                                  bVar29 = bVar1 < (byte)pcVar31[1];
                                                  if (bVar1 != pcVar31[1]) goto LAB_00726af6;
                                                  pbVar14 = pbVar14 + 2;
                                                  pcVar31 = pcVar31 + 2;
                                                } while (bVar1 != 0);
                                                uVar8 = 0;
LAB_00726afb:
                                                if (uVar8 == 0) {
                                                  local_40[0] = (char ***)0x0;
                                                  iStack_30 = 0;
                                                  uStack_2c = 0xf;
                                                  pcVar31 = &DAT_00c71640;
                                                  if ((char *)puVar4[1] != (char *)0x0) {
                                                    pcVar31 = (char *)puVar4[1];
                                                  }
                                                  pcVar22 = pcVar31;
                                                  do {
                                                    cVar2 = *pcVar22;
                                                    pcVar22 = pcVar22 + 1;
                                                  } while (cVar2 != '\0');
                                                  FUN_0040ccd0(pcVar31,(int)pcVar22 -
                                                                       (int)(pcVar31 + 1));
                                                  uVar8 = uStack_2c;
                                                  ppppcVar24 = (char ****)local_40[0];
                                                  if (iStack_30 == 0) {
LAB_00726bc7:
                                                    *(undefined1 *)((int)piStack_10104 + 0xb1) = 0;
                                                    ppppcVar24 = (char ****)local_40[0];
                                                    uVar8 = uStack_2c;
                                                  }
                                                  else {
                                                    if (((iStack_30 != 4) ||
                                                        (iVar11 = FUN_0040ca70(4), iVar11 != 0)) &&
                                                       ((iStack_30 != 4 ||
                                                        (iVar11 = FUN_0040ca70(4), iVar11 != 0)))) {
                                                      ppppcVar17 = local_40;
                                                      if (0xf < uVar8) {
                                                        ppppcVar17 = ppppcVar24;
                                                      }
                                                      iVar11 = atoi((char *)ppppcVar17);
                                                      ppppcVar24 = (char ****)local_40[0];
                                                      uVar8 = uStack_2c;
                                                      if (iVar11 == 0) goto LAB_00726bc7;
                                                    }
                                                    *(undefined1 *)((int)piStack_10104 + 0xb1) = 1;
                                                  }
                                                }
                                                else {
                                                  pcVar31 = "addcostumeonpickup";
                                                  pbVar14 = &DAT_00c71640;
                                                  if (pbVar26 != (byte *)0x0) {
                                                    pbVar14 = pbVar26;
                                                  }
                                                  do {
                                                    bVar1 = *pbVar14;
                                                    bVar29 = bVar1 < (byte)*pcVar31;
                                                    if (bVar1 != *pcVar31) {
LAB_00726c10:
                                                      uVar8 = -(uint)bVar29 | 1;
                                                      goto LAB_00726c15;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar14[1];
                                                    bVar29 = bVar1 < (byte)pcVar31[1];
                                                    if (bVar1 != pcVar31[1]) goto LAB_00726c10;
                                                    pbVar14 = pbVar14 + 2;
                                                    pcVar31 = pcVar31 + 2;
                                                  } while (bVar1 != 0);
                                                  uVar8 = 0;
LAB_00726c15:
                                                  if (uVar8 == 0) {
                                                    local_40[0] = (char ***)0x0;
                                                    iStack_30 = 0;
                                                    uStack_2c = 0xf;
                                                    pcVar31 = &DAT_00c71640;
                                                    if ((char *)puVar4[1] != (char *)0x0) {
                                                      pcVar31 = (char *)puVar4[1];
                                                    }
                                                    pcVar22 = pcVar31;
                                                    do {
                                                      cVar2 = *pcVar22;
                                                      pcVar22 = pcVar22 + 1;
                                                    } while (cVar2 != '\0');
                                                    FUN_0040ccd0(pcVar31,(int)pcVar22 -
                                                                         (int)(pcVar31 + 1));
                                                    uVar8 = uStack_2c;
                                                    ppppcVar24 = (char ****)local_40[0];
                                                    if (iStack_30 == 0) {
LAB_00726ce7:
                                                      *(undefined1 *)((int)piStack_10104 + 0xb2) = 0
                                                      ;
                                                      ppppcVar24 = (char ****)local_40[0];
                                                      uVar8 = uStack_2c;
                                                    }
                                                    else {
                                                      if (((iStack_30 != 4) ||
                                                          (iVar11 = FUN_0040ca70(4), iVar11 != 0))
                                                         && ((iStack_30 != 4 ||
                                                             (iVar11 = FUN_0040ca70(4), iVar11 != 0)
                                                             ))) {
                                                        ppppcVar17 = local_40;
                                                        if (0xf < uVar8) {
                                                          ppppcVar17 = ppppcVar24;
                                                        }
                                                        iVar11 = atoi((char *)ppppcVar17);
                                                        ppppcVar24 = (char ****)local_40[0];
                                                        uVar8 = uStack_2c;
                                                        if (iVar11 == 0) goto LAB_00726ce7;
                                                      }
                                                      *(undefined1 *)((int)piStack_10104 + 0xb2) = 1
                                                      ;
                                                    }
                                                  }
                                                  else {
                                                    pcVar31 = "cleareffectsonremove";
                                                    pbVar14 = &DAT_00c71640;
                                                    if (pbVar26 != (byte *)0x0) {
                                                      pbVar14 = pbVar26;
                                                    }
                                                    do {
                                                      bVar1 = *pbVar14;
                                                      bVar29 = bVar1 < (byte)*pcVar31;
                                                      if (bVar1 != *pcVar31) {
LAB_00726d30:
                                                        uVar8 = -(uint)bVar29 | 1;
                                                        goto LAB_00726d35;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar14[1];
                                                      bVar29 = bVar1 < (byte)pcVar31[1];
                                                      if (bVar1 != pcVar31[1]) goto LAB_00726d30;
                                                      pbVar14 = pbVar14 + 2;
                                                      pcVar31 = pcVar31 + 2;
                                                    } while (bVar1 != 0);
                                                    uVar8 = 0;
LAB_00726d35:
                                                    if (uVar8 == 0) {
                                                      local_40[0] = (char ***)0x0;
                                                      iStack_30 = 0;
                                                      uStack_2c = 0xf;
                                                      pcVar31 = &DAT_00c71640;
                                                      if ((char *)puVar4[1] != (char *)0x0) {
                                                        pcVar31 = (char *)puVar4[1];
                                                      }
                                                      pcVar22 = pcVar31;
                                                      do {
                                                        cVar2 = *pcVar22;
                                                        pcVar22 = pcVar22 + 1;
                                                      } while (cVar2 != '\0');
                                                      FUN_0040ccd0(pcVar31,(int)pcVar22 -
                                                                           (int)(pcVar31 + 1));
                                                      uVar8 = uStack_2c;
                                                      ppppcVar24 = (char ****)local_40[0];
                                                      if (iStack_30 == 0) {
LAB_00726e07:
                                                        *(undefined1 *)((int)piStack_10104 + 0xb5) =
                                                             0;
                                                        ppppcVar24 = (char ****)local_40[0];
                                                        uVar8 = uStack_2c;
                                                      }
                                                      else {
                                                        if (((iStack_30 != 4) ||
                                                            (iVar11 = FUN_0040ca70(4), iVar11 != 0))
                                                           && ((iStack_30 != 4 ||
                                                               (iVar11 = FUN_0040ca70(4),
                                                               iVar11 != 0)))) {
                                                          ppppcVar17 = local_40;
                                                          if (0xf < uVar8) {
                                                            ppppcVar17 = ppppcVar24;
                                                          }
                                                          iVar11 = atoi((char *)ppppcVar17);
                                                          ppppcVar24 = (char ****)local_40[0];
                                                          uVar8 = uStack_2c;
                                                          if (iVar11 == 0) goto LAB_00726e07;
                                                        }
                                                        *(undefined1 *)((int)piStack_10104 + 0xb5) =
                                                             1;
                                                      }
                                                    }
                                                    else {
                                                      pcVar31 = "hidden";
                                                      pbVar14 = &DAT_00c71640;
                                                      if (pbVar26 != (byte *)0x0) {
                                                        pbVar14 = pbVar26;
                                                      }
                                                      do {
                                                        bVar1 = *pbVar14;
                                                        bVar29 = bVar1 < (byte)*pcVar31;
                                                        if (bVar1 != *pcVar31) {
LAB_00726e50:
                                                          uVar8 = -(uint)bVar29 | 1;
                                                          goto LAB_00726e55;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar14[1];
                                                        bVar29 = bVar1 < (byte)pcVar31[1];
                                                        if (bVar1 != pcVar31[1]) goto LAB_00726e50;
                                                        pbVar14 = pbVar14 + 2;
                                                        pcVar31 = pcVar31 + 2;
                                                      } while (bVar1 != 0);
                                                      uVar8 = 0;
LAB_00726e55:
                                                      if (uVar8 == 0) {
                                                        local_40[0] = (char ***)0x0;
                                                        iStack_30 = 0;
                                                        uStack_2c = 0xf;
                                                        pcVar31 = &DAT_00c71640;
                                                        if ((char *)puVar4[1] != (char *)0x0) {
                                                          pcVar31 = (char *)puVar4[1];
                                                        }
                                                        pcVar22 = pcVar31;
                                                        do {
                                                          cVar2 = *pcVar22;
                                                          pcVar22 = pcVar22 + 1;
                                                        } while (cVar2 != '\0');
                                                        FUN_0040ccd0(pcVar31,(int)pcVar22 -
                                                                             (int)(pcVar31 + 1));
                                                        uVar8 = uStack_2c;
                                                        ppppcVar24 = (char ****)local_40[0];
                                                        if (iStack_30 == 0) {
LAB_00726f27:
                                                          *(undefined1 *)((int)piStack_10104 + 0xb3)
                                                               = 0;
                                                          ppppcVar24 = (char ****)local_40[0];
                                                          uVar8 = uStack_2c;
                                                        }
                                                        else {
                                                          if (((iStack_30 != 4) ||
                                                              (iVar11 = FUN_0040ca70(4), iVar11 != 0
                                                              )) && ((iStack_30 != 4 ||
                                                                     (iVar11 = FUN_0040ca70(4),
                                                                     iVar11 != 0)))) {
                                                            ppppcVar17 = local_40;
                                                            if (0xf < uVar8) {
                                                              ppppcVar17 = ppppcVar24;
                                                            }
                                                            iVar11 = atoi((char *)ppppcVar17);
                                                            ppppcVar24 = (char ****)local_40[0];
                                                            uVar8 = uStack_2c;
                                                            if (iVar11 == 0) goto LAB_00726f27;
                                                          }
                                                          *(undefined1 *)((int)piStack_10104 + 0xb3)
                                                               = 1;
                                                        }
                                                      }
                                                      else {
                                                        pcVar31 = "persistent";
                                                        pbVar14 = &DAT_00c71640;
                                                        if (pbVar26 != (byte *)0x0) {
                                                          pbVar14 = pbVar26;
                                                        }
                                                        do {
                                                          bVar1 = *pbVar14;
                                                          bVar29 = bVar1 < (byte)*pcVar31;
                                                          if (bVar1 != *pcVar31) {
LAB_00726f70:
                                                            uVar8 = -(uint)bVar29 | 1;
                                                            goto LAB_00726f75;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar14[1];
                                                          bVar29 = bVar1 < (byte)pcVar31[1];
                                                          if (bVar1 != pcVar31[1])
                                                          goto LAB_00726f70;
                                                          pbVar14 = pbVar14 + 2;
                                                          pcVar31 = pcVar31 + 2;
                                                        } while (bVar1 != 0);
                                                        uVar8 = 0;
LAB_00726f75:
                                                        if (uVar8 != 0) {
                                                          pcVar31 = "quality";
                                                          pbVar14 = &DAT_00c71640;
                                                          if (pbVar26 != (byte *)0x0) {
                                                            pbVar14 = pbVar26;
                                                          }
                                                          do {
                                                            bVar1 = *pbVar14;
                                                            bVar29 = bVar1 < (byte)*pcVar31;
                                                            if (bVar1 != *pcVar31) {
LAB_00727090:
                                                              uVar8 = -(uint)bVar29 | 1;
                                                              goto LAB_00727095;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar14[1];
                                                            bVar29 = bVar1 < (byte)pcVar31[1];
                                                            if (bVar1 != pcVar31[1])
                                                            goto LAB_00727090;
                                                            pbVar14 = pbVar14 + 2;
                                                            pcVar31 = pcVar31 + 2;
                                                          } while (bVar1 != 0);
                                                          uVar8 = 0;
LAB_00727095:
                                                          if (uVar8 == 0) {
                                                            pcVar31 = &DAT_00c71640;
                                                            if ((char *)puVar4[1] != (char *)0x0) {
                                                              pcVar31 = (char *)puVar4[1];
                                                            }
                                                            iVar11 = atoi(pcVar31);
                                                            piStack_10104[0x30] = iVar11;
                                                          }
                                                          else {
                                                            pcVar31 = "craftquality";
                                                            pbVar14 = &DAT_00c71640;
                                                            if (pbVar26 != (byte *)0x0) {
                                                              pbVar14 = pbVar26;
                                                            }
                                                            do {
                                                              bVar1 = *pbVar14;
                                                              bVar29 = bVar1 < (byte)*pcVar31;
                                                              if (bVar1 != *pcVar31) {
LAB_007270f0:
                                                                uVar8 = -(uint)bVar29 | 1;
                                                                goto LAB_007270f5;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar14[1];
                                                              bVar29 = bVar1 < (byte)pcVar31[1];
                                                              if (bVar1 != pcVar31[1])
                                                              goto LAB_007270f0;
                                                              pbVar14 = pbVar14 + 2;
                                                              pcVar31 = pcVar31 + 2;
                                                            } while (bVar1 != 0);
                                                            uVar8 = 0;
LAB_007270f5:
                                                            if (uVar8 == 0) {
                                                              pcVar31 = &DAT_00c71640;
                                                              if ((char *)puVar4[1] != (char *)0x0)
                                                              {
                                                                pcVar31 = (char *)puVar4[1];
                                                              }
                                                              iVar11 = atoi(pcVar31);
                                                              piStack_10104[0x31] = iVar11;
                                                            }
                                                            else {
                                                              pbVar23 = &DAT_00b66d44;
                                                              pbVar14 = &DAT_00c71640;
                                                              if (pbVar26 != (byte *)0x0) {
                                                                pbVar14 = pbVar26;
                                                              }
                                                              do {
                                                                bVar1 = *pbVar14;
                                                                bVar29 = bVar1 < *pbVar23;
                                                                if (bVar1 != *pbVar23) {
LAB_00727150:
                                                                  uVar8 = -(uint)bVar29 | 1;
                                                                  goto LAB_00727155;
                                                                }
                                                                if (bVar1 == 0) break;
                                                                bVar1 = pbVar14[1];
                                                                bVar29 = bVar1 < pbVar23[1];
                                                                if (bVar1 != pbVar23[1])
                                                                goto LAB_00727150;
                                                                pbVar14 = pbVar14 + 2;
                                                                pbVar23 = pbVar23 + 2;
                                                              } while (bVar1 != 0);
                                                              uVar8 = 0;
LAB_00727155:
                                                              if (uVar8 == 0) {
                                                                puVar25 = &DAT_00c71640;
                                                                if ((undefined1 *)puVar4[1] !=
                                                                    (undefined1 *)0x0) {
                                                                  puVar25 = (undefined1 *)puVar4[1];
                                                                }
                                                                FUN_0040c340(puVar25);
                                                                local_14._0_1_ = 7;
                                                                uVar30 = FUN_00722cb0();
                                                                *(undefined8 *)
                                                                 (piStack_10104 + 0x2e) = uVar30;
                                                                local_14._0_1_ = 3;
                                                                FUN_0040d040();
                                                              }
                                                            }
                                                          }
                                                          goto LAB_00726790;
                                                        }
                                                        local_40[0] = (char ***)0x0;
                                                        iStack_30 = 0;
                                                        uStack_2c = 0xf;
                                                        pcVar31 = &DAT_00c71640;
                                                        if ((char *)puVar4[1] != (char *)0x0) {
                                                          pcVar31 = (char *)puVar4[1];
                                                        }
                                                        pcVar22 = pcVar31;
                                                        do {
                                                          cVar2 = *pcVar22;
                                                          pcVar22 = pcVar22 + 1;
                                                        } while (cVar2 != '\0');
                                                        FUN_0040ccd0(pcVar31,(int)pcVar22 -
                                                                             (int)(pcVar31 + 1));
                                                        uVar8 = uStack_2c;
                                                        ppppcVar24 = (char ****)local_40[0];
                                                        if (iStack_30 == 0) {
LAB_00727047:
                                                          *(undefined1 *)(piStack_10104 + 0x2d) = 0;
                                                          ppppcVar24 = (char ****)local_40[0];
                                                          uVar8 = uStack_2c;
                                                        }
                                                        else {
                                                          if (((iStack_30 != 4) ||
                                                              (iVar11 = FUN_0040ca70(4), iVar11 != 0
                                                              )) && ((iStack_30 != 4 ||
                                                                     (iVar11 = FUN_0040ca70(4),
                                                                     iVar11 != 0)))) {
                                                            ppppcVar17 = local_40;
                                                            if (0xf < uVar8) {
                                                              ppppcVar17 = ppppcVar24;
                                                            }
                                                            iVar11 = atoi((char *)ppppcVar17);
                                                            ppppcVar24 = (char ****)local_40[0];
                                                            uVar8 = uStack_2c;
                                                            if (iVar11 == 0) goto LAB_00727047;
                                                          }
                                                          *(undefined1 *)(piStack_10104 + 0x2d) = 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LAB_0072675c;
                                              }
                                              pcVar31 = "normal";
                                              pbVar26 = (byte *)puVar4[1];
                                              pbVar14 = &DAT_00c71640;
                                              if (pbVar26 != (byte *)0x0) {
                                                pbVar14 = pbVar26;
                                              }
                                              do {
                                                bVar1 = *pbVar14;
                                                bVar29 = bVar1 < (byte)*pcVar31;
                                                if (bVar1 != *pcVar31) {
LAB_00726a05:
                                                  uVar8 = -(uint)bVar29 | 1;
                                                  goto LAB_00726a0a;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar14[1];
                                                bVar29 = bVar1 < (byte)pcVar31[1];
                                                if (bVar1 != pcVar31[1]) goto LAB_00726a05;
                                                pbVar14 = pbVar14 + 2;
                                                pcVar31 = pcVar31 + 2;
                                              } while (bVar1 != 0);
                                              uVar8 = 0;
LAB_00726a0a:
                                              if (uVar8 == 0) {
                                                piStack_10104[0x2b] = 0;
                                              }
                                              else {
                                                pcVar31 = "timed";
                                                pbVar14 = &DAT_00c71640;
                                                if (pbVar26 != (byte *)0x0) {
                                                  pbVar14 = pbVar26;
                                                }
                                                do {
                                                  bVar1 = *pbVar14;
                                                  bVar29 = bVar1 < (byte)*pcVar31;
                                                  if (bVar1 != *pcVar31) {
LAB_00726a48:
                                                    uVar8 = -(uint)bVar29 | 1;
                                                    goto LAB_00726a4d;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar14[1];
                                                  bVar29 = bVar1 < (byte)pcVar31[1];
                                                  if (bVar1 != pcVar31[1]) goto LAB_00726a48;
                                                  pbVar14 = pbVar14 + 2;
                                                  pcVar31 = pcVar31 + 2;
                                                } while (bVar1 != 0);
                                                uVar8 = 0;
LAB_00726a4d:
                                                if (uVar8 == 0) {
                                                  piStack_10104[0x2b] = 1;
                                                }
                                                else {
                                                  pcVar31 = "special";
                                                  pbVar14 = &DAT_00c71640;
                                                  if (pbVar26 != (byte *)0x0) {
                                                    pbVar14 = pbVar26;
                                                  }
                                                  do {
                                                    bVar1 = *pbVar14;
                                                    bVar29 = bVar1 < (byte)*pcVar31;
                                                    if (bVar1 != *pcVar31) {
LAB_00726a90:
                                                      uVar8 = -(uint)bVar29 | 1;
                                                      goto LAB_00726a95;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar14[1];
                                                    bVar29 = bVar1 < (byte)pcVar31[1];
                                                    if (bVar1 != pcVar31[1]) goto LAB_00726a90;
                                                    pbVar14 = pbVar14 + 2;
                                                    pcVar31 = pcVar31 + 2;
                                                  } while (bVar1 != 0);
                                                  uVar8 = 0;
LAB_00726a95:
                                                  if (uVar8 == 0) {
                                                    piStack_10104[0x2b] = 2;
                                                  }
                                                  else {
                                                    pbVar14 = &DAT_00c71640;
                                                    if (pbVar26 != (byte *)0x0) {
                                                      pbVar14 = pbVar26;
                                                    }
                                                    FUN_00a112c0(0x10,"invalid charge type: %s\n",
                                                                 pbVar14);
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_00726790:
        if (puVar4[4] == 0) break;
      }
      piStack_10104[0x20] = -1;
      if (piStack_10104[0x31] == -0x70000001) {
        piStack_10104[0x31] = piStack_10104[0x30];
      }
      iVar11 = *piStack_10104;
      if (((iVar11 == 1) || (iVar11 == 3)) || (iVar11 == 4)) {
        if (uVar20 != 0) {
          piVar16 = piStack_10104 + 1;
          iVar11 = in_ECX[1] - *in_ECX >> 2;
          piVar9 = (int *)FUN_00730ed0(piVar16);
          *piVar9 = iVar11;
          piStack_10104[0x37] = *piVar16;
          piStack_10104[0x38] = param_2;
          *piVar16 = iVar11;
          uVar8 = iVar11 + 1;
          pvVar18 = (void *)in_ECX[1];
          iVar11 = *in_ECX;
          uVar28 = (int)pvVar18 - iVar11 >> 2;
          if (uVar8 < uVar28) {
            pvVar18 = (void *)(iVar11 + uVar8 * 4);
LAB_00727307:
            in_ECX[1] = (int)pvVar18;
          }
          else if (uVar28 < uVar8) {
            if (uVar8 <= (uint)(in_ECX[2] - iVar11 >> 2)) {
              sVar27 = (uVar8 - uVar28) * 4;
              memset(pvVar18,0,sVar27);
              pvVar18 = (void *)((int)pvVar18 + sVar27);
              goto LAB_00727307;
            }
            FUN_00732240(uVar8,uVar28);
          }
        }
        *(int **)(*in_ECX + piStack_10104[1] * 4) = piStack_10104;
        iVar11 = piStack_10104[1];
        uVar19 = FUN_0072ff10(local_88,0x14);
        local_14._0_1_ = 8;
        piVar9 = (int *)FUN_0069d630(uVar19);
        *piVar9 = iVar11;
        FUN_0040d040();
      }
      else if (iVar11 == 2) {
        if (uVar20 != 0) {
          piVar16 = piStack_10104 + 1;
          iVar10 = in_ECX[4] - in_ECX[3] >> 2;
          piVar9 = (int *)FUN_00730ed0(piVar16);
          *piVar9 = iVar10;
          iVar11 = *piVar16;
          *piVar16 = iVar10;
          uVar8 = iVar10 + 1;
          piStack_10104[0x37] = iVar11;
          piStack_10104[0x38] = param_2;
          pvVar18 = (void *)in_ECX[4];
          iVar11 = in_ECX[3];
          uVar28 = (int)pvVar18 - iVar11 >> 2;
          if (uVar8 < uVar28) {
            pvVar18 = (void *)(iVar11 + uVar8 * 4);
          }
          else {
            if (uVar8 <= uVar28) goto LAB_007271fb;
            if ((uint)(in_ECX[5] - iVar11 >> 2) < uVar8) {
              FUN_00732240(uVar8,uVar28);
              *(int **)(in_ECX[3] + piStack_10104[1] * 4) = piStack_10104;
              goto LAB_00727355;
            }
            sVar27 = (uVar8 - uVar28) * 4;
            memset(pvVar18,0,sVar27);
            pvVar18 = (void *)((int)pvVar18 + sVar27);
          }
          in_ECX[4] = (int)pvVar18;
        }
LAB_007271fb:
        *(int **)(in_ECX[3] + piStack_10104[1] * 4) = piStack_10104;
      }
      else if (iVar11 == 0) {
        iVar11 = piStack_10104[1];
        iVar10 = *(int *)(in_ECX[6] + iVar11 * 4);
        if (iVar10 != 0) {
          FUN_00722c10();
          FUN_00aef15c(iVar10,0xe8);
          iVar11 = piStack_10104[1];
        }
        *(int **)(in_ECX[6] + iVar11 * 4) = piStack_10104;
      }
      else {
        FUN_00722c10();
        FUN_00aef15c(piStack_10104,0xe8);
      }
LAB_00727355:
      local_14._0_1_ = 1;
      if (0xf < local_44) {
        uVar8 = local_44 + 1;
        ppppbVar13 = (byte ****)local_58[0];
        if (0xfff < uVar8) {
          ppppbVar13 = (byte ****)local_58[0][-1];
          uVar8 = local_44 + 0x24;
          if ((byte *)0x1f < (byte *)((int)local_58[0] + (-4 - (int)ppppbVar13))) goto LAB_007273ca;
        }
        FUN_00aef15c(ppppbVar13,uVar8);
      }
    }
    local_14._0_1_ = 0;
    if (0xf < local_5c) {
      uVar8 = local_5c + 1;
      ppppuVar15 = (undefined4 ****)local_70[0];
      if (0xfff < uVar8) {
        ppppuVar15 = (undefined4 ****)local_70[0][-1];
        uVar8 = local_5c + 0x24;
        if (0x1f < (uint)((int)local_70[0] + (-4 - (int)ppppuVar15))) {
LAB_007273ca:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar15,uVar8);
    }
    local_14 = 9;
    FUN_00414730();
    local_14 = 10;
    FUN_00a648b0(0,0);
    uVar19 = 1;
  }
  ExceptionList = local_1c;
  return uVar19;
}

