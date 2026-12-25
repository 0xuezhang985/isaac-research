/* Static decompiler output; not original source. Address 0x0075bf00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075bf00(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  char ******ppppppcVar10;
  byte *pbVar11;
  int *piVar12;
  int in_ECX;
  undefined4 *puVar13;
  undefined4 uVar14;
  byte *pbVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *piVar16;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  undefined1 uVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  bool bVar21;
  char *pcVar22;
  undefined1 local_e8 [4];
  int *local_e4;
  int local_e0;
  int local_dc;
  byte *local_d8;
  int local_d4;
  int *local_d0;
  uint local_cc;
  int local_c8;
  int *local_c4;
  uint local_c0;
  byte *local_bc;
  int *local_b8;
  char local_b1;
  int local_b0;
  char local_aa;
  char local_a9;
  int *local_a8;
  char local_a2;
  char local_a1;
  undefined4 local_a0 [5];
  undefined1 local_8c [12];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined8 local_64;
  int local_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined8 local_4c;
  int local_44 [5];
  uint local_30;
  char *****local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afeef5;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_c0 = 0;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    return;
  }
  if (DAT_00c81148 != '\0') {
    return;
  }
  iVar9 = *(int *)(in_ECX + 0x1224);
  local_a9 = '\0';
  iVar18 = -1;
  local_a1 = '\0';
  local_aa = '\0';
  local_a2 = '\0';
  local_b8 = (int *)(in_ECX + 0x1220);
  iVar6 = *local_b8;
  DAT_00c81148 = '\x01';
  local_c8 = -1;
  local_a8 = (int *)0x4b;
  if (iVar6 == iVar9) {
LAB_0075c0c6:
    local_a8 = (int *)0xffffffff;
  }
  else {
    local_b1 = *(char *)(in_ECX + 0x1570);
    do {
      piVar7 = *(int **)(iVar6 + 0x114);
      if (piVar7 != (int *)0x0) {
        iVar9 = *piVar7;
        if (((iVar9 == 1) || (iVar9 == 3)) || (iVar9 == 4)) {
          iVar9 = piVar7[1];
          if (iVar9 < 0x253) {
            if (iVar9 == 0x252) {
              local_a9 = '\x01';
            }
            else if (iVar9 == 0x82) {
              local_a8 = (int *)0x4d;
            }
            else if (iVar9 == 0xb5) {
              local_a8 = (int *)0x4e;
            }
          }
          else if (iVar9 == 0x271) {
            local_a2 = '\x01';
          }
          else if (iVar9 == 0x2c0) {
            local_a1 = '\x01';
          }
        }
        else if (*piVar7 == 0) {
          iVar9 = piVar7[1];
          iVar18 = iVar9;
          if (3 < iVar9 - 0x4bU) {
            iVar18 = local_c8;
          }
          local_c8 = iVar18;
          if (iVar9 == 0x67) {
            local_aa = '\x01';
          }
        }
      }
      if ((((local_b1 != '\0') && (*(char *)(iVar6 + 0x11d) != '\0')) &&
          ((piVar7 == (int *)0x0 || (3 < piVar7[1] - 0x4bU)))) && (local_a8 == (int *)0x4b)) {
        local_a8 = (int *)0x4c;
      }
      iVar6 = iVar6 + 0x130;
      iVar9 = *(int *)(in_ECX + 0x1224);
    } while (iVar6 != iVar9);
    if (local_a9 == '\0') goto LAB_0075c0c6;
  }
  ExceptionList = &local_10;
  local_b0 = in_ECX;
  local_14 = uVar5;
  if (local_a8 != (int *)iVar18) {
    iVar6 = *(int *)(in_ECX + 0x1220);
    if (iVar6 != iVar9) {
      do {
        piVar7 = *(int **)(iVar6 + 0x114);
        if (((piVar7 == (int *)0x0) || (*piVar7 != 0)) || (3 < piVar7[1] - 0x4bU)) {
          iVar6 = iVar6 + 0x130;
        }
        else {
          piVar7 = (int *)FUN_005cbd20(local_e8,iVar6);
          iVar6 = *piVar7;
        }
      } while (iVar6 != *(int *)(in_ECX + 0x1224));
    }
    if (local_a8 != (int *)0xffffffff) {
      if (((int)local_a8 < 0) ||
         (*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) >> 2 <= (int)local_a8)
         ) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + (int)local_a8 * 4);
      }
      FUN_0075d1d0(uVar14,0);
    }
  }
  if ((local_a1 == '\0') || (*(int *)(in_ECX + 0x13c0) != 0x1b)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  if (cVar4 != local_aa) {
    iVar9 = *(int *)(DAT_00c7169c + 0x2a41c);
    iVar6 = *(int *)(DAT_00c7169c + 0x2a420) - iVar9 >> 2;
    if (local_aa == '\0') {
      if (iVar6 < 0x68) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined4 *)(iVar9 + 0x19c);
      }
      FUN_0075d1d0(uVar14,0);
    }
    else if (iVar6 < 0x68) {
      FUN_0075d850(0);
    }
    else {
      FUN_0075d850(*(undefined4 *)(iVar9 + 0x19c));
    }
  }
  iVar9 = *(int *)(in_ECX + 0x13c0);
  if ((iVar9 < 0) ||
     ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar9)) {
    local_d4 = 0;
LAB_0075c224:
    FUN_00a112c0(0x10,"Could not load config for player type %d\n",iVar9,uVar5);
  }
  else {
    local_d4 = iVar9 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
    if (local_d4 == 0) goto LAB_0075c224;
  }
  local_d0 = *(int **)(local_d4 + 0xe4);
  uVar5 = 0;
  puVar13 = (undefined4 *)(local_b0 + 0x1230);
  do {
    puVar13[-1] = 0xffffffff;
    *puVar13 = 0xffffffff;
    puVar13[1] = 0xffffffff;
    if (((uVar5 == 0) || (3 < uVar5)) && (uVar5 != 0xb)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    *(undefined1 *)(puVar13 + 2) = uVar17;
    uVar5 = uVar5 + 1;
    puVar13 = puVar13 + 4;
  } while (uVar5 < 0xf);
  local_c8 = -1;
  local_a8 = (int *)0xffffffff;
  local_bc = (byte *)0x0;
  iVar9 = *local_b8;
  local_c4 = local_d0;
  if (0 < (local_b8[1] - iVar9) / 0x130) {
    do {
      uVar5 = iVar9 + (int)local_bc * 0x130;
      pbVar8 = local_bc;
      local_d8 = local_bc;
      if ((*(char *)(local_b0 + 0x202c) == '\0') ||
         (((piVar7 = *(int **)(uVar5 + 0x114), piVar7 != (int *)0x0 && (*piVar7 == 0)) &&
          (piVar7[1] == *(int *)(local_d4 + 0xac))))) {
LAB_0075c397:
        if (((*(char *)(local_b0 + 0x20a9) == '\0') &&
            ((local_a2 == '\0' ||
             (((piVar7 = *(int **)(uVar5 + 0x114), piVar7 != (int *)0x0 && (*piVar7 == 3)) &&
              (piVar7[1] == 0x271)))))) &&
           ((piVar7 = *(int **)(uVar5 + 0x114), piVar7 == (int *)0x0 ||
            ((((iVar9 = *piVar7, iVar9 != 1 && (iVar9 != 3)) && (iVar9 != 4)) ||
             ((piVar7[1] != 0xd6 ||
              ((*(int *)(local_b0 + 0x13c0) != 8 && (*(int *)(local_b0 + 0x13c0) != 0xb)))))))))) {
          local_dc = local_b0 + 0x48;
          local_a1 = '\0';
          local_e0 = 0;
          uVar19 = 0;
          local_cc = uVar5;
          do {
            piVar7 = (int *)FUN_0040b220(uVar19);
            iVar9 = *piVar7;
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)&DAT_00b1a4ec;
            }
            else {
              puVar13 = (undefined4 *)(iVar9 + 8);
              if (0xf < *(uint *)(iVar9 + 0x1c)) {
                puVar13 = (undefined4 *)*puVar13;
              }
            }
            local_e4 = (int *)FUN_0040b430(puVar13);
            if (local_e4 != (int *)0x0) {
              if ((*(int *)(uVar5 + 0x118) < *(int *)(local_b0 + 0x1234 + uVar19 * 0x10)) ||
                 (((*(char *)(local_b0 + 0x1570) != '\0' && (*(char *)(uVar5 + 0x11d) == '\0')) &&
                  (*(char *)(local_b0 + 0x1238 + uVar19 * 0x10) != '\0')))) {
                if (uVar19 == 4) {
LAB_0075c594:
                  if (*(char *)(uVar5 + 0x128) != '\0') goto LAB_0075c59d;
                }
                else if (uVar19 == 1) {
LAB_0075c5ca:
                  if (*(char *)(uVar5 + 0x128) != '\0') goto LAB_0075c5d3;
                }
              }
              else {
                if (((local_e0 != 0) && (local_d8 == local_bc)) &&
                   ((uVar19 != 0 &&
                    (cVar4 = *(char *)(local_b0 + 0x1238 + uVar19 * 0x10), local_a1 != cVar4)))) {
                  if (cVar4 == '\0') {
                    local_bc = local_bc + 1;
                  }
                  else {
                    local_d8 = local_d8 + 1;
                  }
                }
                local_a1 = *(char *)(local_b0 + 0x1238 + uVar19 * 0x10);
                pbVar8 = local_bc;
                if (local_a1 != '\0') {
                  pbVar8 = local_d8;
                }
                *(byte **)(local_b0 + 0x122c + uVar19 * 0x10) = pbVar8;
                if ((undefined4 *)*local_e4 == (undefined4 *)0x0) {
                  uVar14 = 0xffffffff;
                }
                else {
                  uVar14 = *(undefined4 *)*local_e4;
                }
                local_e0 = local_e0 + 1;
                *(undefined4 *)(local_b0 + (uVar19 + 0x123) * 0x10) = uVar14;
                *(undefined4 *)(local_b0 + 0x1234 + uVar19 * 0x10) =
                     *(undefined4 *)(local_cc + 0x118);
                uVar5 = local_cc;
                if (uVar19 == 4) {
                  if (*(char *)(local_cc + 0x128) == '\0') goto LAB_0075c594;
                  local_d0 = *(int **)(local_cc + 0x120);
LAB_0075c59d:
                  if (local_c8 <= *(int *)(uVar5 + 0x118)) {
                    local_d0 = *(int **)(uVar5 + 0x120);
                    local_c8 = *(int *)(uVar5 + 0x118);
                  }
                }
                else if (uVar19 == 1) {
                  if (*(char *)(local_cc + 0x128) == '\0') goto LAB_0075c5ca;
                  local_c4 = *(int **)(local_cc + 0x120);
LAB_0075c5d3:
                  if ((int)local_a8 <= (int)*(int **)(uVar5 + 0x118)) {
                    local_c4 = *(int **)(uVar5 + 0x120);
                    local_a8 = *(int **)(uVar5 + 0x118);
                  }
                }
              }
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < 0xf);
          if ((*(char *)(uVar5 + 0x128) != '\0') && (iVar9 = *(int *)(uVar5 + 0x114), iVar9 != 0)) {
            if ((*(char *)(iVar9 + 0xa9) != '\0') && (local_c8 <= *(int *)(uVar5 + 0x118))) {
              local_d0 = *(int **)(uVar5 + 0x120);
              local_c8 = *(int *)(uVar5 + 0x118);
            }
            if ((*(char *)(iVar9 + 0xaa) != '\0') &&
               ((int)local_a8 <= (int)*(int **)(uVar5 + 0x118))) {
              local_c4 = *(int **)(uVar5 + 0x120);
              local_a8 = *(int **)(uVar5 + 0x118);
            }
          }
          pbVar8 = local_d8;
          if ((int)local_d8 < (int)local_bc) {
            pbVar8 = local_bc;
          }
        }
      }
      else {
        iVar9 = *piVar7;
        if ((((iVar9 == 1) || (iVar9 == 3)) || (iVar9 == 4)) &&
           ((piVar7[1] == 0x14 && (*(char *)(local_b0 + 0x1519) == '\0')))) {
          for (piVar7 = *(int **)(local_b0 + 0x150c); piVar7 != *(int **)(local_b0 + 0x1510);
              piVar7 = piVar7 + 4) {
            iVar9 = *(int *)*piVar7;
            if ((((iVar9 == 1) || (iVar9 == 3)) || (iVar9 == 4)) && (((int *)*piVar7)[1] == 0x14))
            goto LAB_0075c397;
          }
        }
      }
      local_bc = pbVar8 + 1;
      iVar9 = *local_b8;
    } while ((int)local_bc < (local_b8[1] - iVar9) / 0x130);
  }
  if ((*(int *)(local_b0 + 0x13c0) == 0xc) || (local_a9 = '\0', *(int *)(local_b0 + 0x13c0) == 0x18)
     ) {
    local_a9 = '\x01';
  }
  local_cc = 0;
  iVar9 = local_b0;
  do {
    iVar6 = *(int *)(iVar9 + 0x122c + local_cc * 0x10);
    if (-1 < iVar6) {
      iVar18 = *(int *)(iVar9 + 0x1220);
      iVar6 = iVar6 * 0x130;
      local_a2 = *(char *)(iVar18 + 0x11f + iVar6);
      if (((local_a2 != '\0') &&
          (((piVar7 = *(int **)(iVar18 + 0x124 + iVar6), piVar7 != local_d0 &&
            (*(char *)(iVar9 + 0x1238 + local_cc * 0x10) == '\0')) ||
           ((iVar9 = local_b0, piVar7 != local_c4 &&
            (*(char *)(local_b0 + 0x1238 + local_cc * 0x10) != '\0')))))) ||
         (*(int *)(iVar18 + 300 + iVar6) != *(int *)(iVar9 + 0x13c0))) {
        local_bc = *(byte **)(iVar18 + 0x34 + iVar6);
        if (local_bc == (byte *)0x0) {
          local_bc = &DAT_00b1a4ec;
LAB_0075c790:
          local_b1 = '\0';
        }
        else {
          if (0xf < *(uint *)(local_bc + 0x14)) {
            local_bc = *(byte **)local_bc;
          }
          if (*(char *)(iVar18 + 0x44 + iVar6) == '\0') goto LAB_0075c790;
          local_b1 = '\x01';
        }
        local_e4 = (int *)(int)*(float *)(iVar18 + 0x40 + iVar6);
        local_a8 = local_d0;
        if ((*(int **)(iVar18 + 0x124 + iVar6) != local_c4) &&
           (*(char *)(local_b0 + 0x1238 + local_cc * 0x10) != '\0')) {
          local_a8 = local_c4;
        }
        piVar7 = *(int **)(iVar18 + 0x114 + iVar6);
        piVar16 = local_a8;
        if ((*piVar7 != 0) || ((iVar9 = piVar7[1], iVar9 != 0xc && (iVar9 != 0x58)))) {
          if ((local_a2 == '\0') || (*(int **)(iVar18 + 0x120 + iVar6) == local_a8)) {
            uVar5 = 0;
            if (*(int *)(iVar18 + 0x80 + iVar6) != 0) {
              do {
                local_a2 = '\0';
                local_dc = *(int *)(local_b0 + 0x13c0);
                piVar7 = (int *)FUN_0040b220(uVar5);
                if (*piVar7 == 0) {
                  local_18 = 0xf;
                  local_1c = 0;
                  local_2c[0] = (char *****)0x0;
                }
                else {
                  FUN_0040cf50(*piVar7 + 0x20);
                }
                local_c0 = local_c0 | 1;
                local_8 = 0;
                FUN_0075b540(local_44,local_2c,0xffffffff,local_dc,0,&local_a2);
                local_8 = CONCAT31(local_8._1_3_,2);
                if (0xf < local_18) {
                  uVar19 = local_18 + 1;
                  ppppppcVar10 = (char ******)local_2c[0];
                  if (0xfff < uVar19) {
                    ppppppcVar10 = (char ******)local_2c[0][-1];
                    uVar19 = local_18 + 0x24;
                    if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppppcVar10)))
                    goto LAB_0075cfcd;
                  }
                  FUN_00aef15c(ppppppcVar10,uVar19);
                }
                local_1c = 0;
                local_18 = 0xf;
                local_2c[0] = (char *****)((uint)local_2c[0] & 0xffffff00);
                FUN_0040bf30(uVar5,local_44);
                if ((local_a2 == '\0') && (local_a9 != '\0')) {
                  iVar9 = FUN_0040b220(uVar5);
                  uVar3 = uRam00c5d09c;
                  uVar2 = uRam00c5d098;
                  uVar14 = uRam00c5d094;
                  puVar13 = (undefined4 *)(iVar9 + 0x48);
                  if (puVar13 != (undefined4 *)&DAT_00c5d090) {
                    *puVar13 = _DAT_00c5d090;
                    *(undefined4 *)(iVar9 + 0x4c) = uVar14;
                    *(undefined4 *)(iVar9 + 0x50) = uVar2;
                    *(undefined4 *)(iVar9 + 0x54) = uVar3;
                    uVar3 = uRam00c5d0ac;
                    uVar2 = uRam00c5d0a8;
                    uVar14 = uRam00c5d0a4;
                    *(undefined4 *)(iVar9 + 0x58) = _DAT_00c5d0a0;
                    *(undefined4 *)(iVar9 + 0x5c) = uVar14;
                    *(undefined4 *)(iVar9 + 0x60) = uVar2;
                    *(undefined4 *)(iVar9 + 100) = uVar3;
                    *(undefined8 *)(iVar9 + 0x68) = DAT_00c5d0b0;
                    uVar14 = DAT_00c5d0b8;
LAB_0075cd12:
                    puVar13[10] = uVar14;
                  }
                }
                else {
                  local_80 = 0;
                  uStack_7c = 0;
                  local_78 = 0;
                  iVar9 = FUN_0040b220(uVar5);
                  puVar13 = (undefined4 *)(iVar9 + 0x48);
                  if (puVar13 != local_a0) {
                    *puVar13 = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x4c) = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x50) = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x54) = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x58) = 0;
                    *(undefined4 *)(iVar9 + 0x5c) = 0;
                    *(undefined4 *)(iVar9 + 0x60) = 0;
                    *(undefined4 *)(iVar9 + 100) = 0;
                    *(ulonglong *)(iVar9 + 0x68) = CONCAT44(uStack_7c,local_80);
                    uVar14 = local_78;
                    goto LAB_0075cd12;
                  }
                }
                local_8 = 0xffffffff;
                if (0xf < local_30) {
                  uVar19 = local_30 + 1;
                  iVar9 = local_44[0];
                  if (0xfff < uVar19) {
                    iVar9 = *(int *)(local_44[0] + -4);
                    uVar19 = local_30 + 0x24;
                    if (0x1f < (local_44[0] - iVar9) - 4U) goto LAB_0075cfcd;
                  }
                  FUN_00aef15c(iVar9,uVar19);
                }
                uVar5 = uVar5 + 1;
                piVar16 = local_a8;
              } while (uVar5 < *(uint *)(*local_b8 + 0x80 + iVar6));
            }
          }
          else {
            uVar5 = 0;
            local_aa = '\0';
            if (*(int *)(iVar18 + 0x80 + iVar6) != 0) {
              do {
                local_a2 = '\0';
                local_a1 = '\0';
                local_dc = *(int *)(local_b0 + 0x13c0);
                piVar7 = (int *)FUN_0040b220(uVar5);
                if (*piVar7 == 0) {
                  local_18 = 0xf;
                  local_1c = 0;
                  local_2c[0] = (char *****)0x0;
                }
                else {
                  FUN_0040cf50(*piVar7 + 0x20);
                }
                local_c0 = local_c0 | 2;
                local_8 = 3;
                FUN_0075b540(local_44,local_2c,local_a8,local_dc,&local_a2,&local_a1);
                local_8 = CONCAT31(local_8._1_3_,5);
                if (0xf < local_18) {
                  uVar19 = local_18 + 1;
                  ppppppcVar10 = (char ******)local_2c[0];
                  if (0xfff < uVar19) {
                    ppppppcVar10 = (char ******)local_2c[0][-1];
                    uVar19 = local_18 + 0x24;
                    if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppppcVar10)))
                    goto LAB_0075cfcd;
                  }
                  FUN_00aef15c(ppppppcVar10,uVar19);
                }
                local_1c = 0;
                local_18 = 0xf;
                local_2c[0] = (char *****)((uint)local_2c[0] & 0xffffff00);
                FUN_0040bf30(uVar5,local_44);
                if ((local_a1 == '\0') && (local_a9 != '\0')) {
                  iVar9 = FUN_0040b220(uVar5);
                  uVar3 = uRam00c5d09c;
                  uVar2 = uRam00c5d098;
                  uVar14 = uRam00c5d094;
                  puVar13 = (undefined4 *)(iVar9 + 0x48);
                  if (puVar13 != (undefined4 *)&DAT_00c5d090) {
                    *puVar13 = _DAT_00c5d090;
                    *(undefined4 *)(iVar9 + 0x4c) = uVar14;
                    *(undefined4 *)(iVar9 + 0x50) = uVar2;
                    *(undefined4 *)(iVar9 + 0x54) = uVar3;
                    uVar3 = uRam00c5d0ac;
                    uVar2 = uRam00c5d0a8;
                    uVar14 = uRam00c5d0a4;
                    *(undefined4 *)(iVar9 + 0x58) = _DAT_00c5d0a0;
                    *(undefined4 *)(iVar9 + 0x5c) = uVar14;
                    *(undefined4 *)(iVar9 + 0x60) = uVar2;
                    *(undefined4 *)(iVar9 + 100) = uVar3;
                    *(undefined8 *)(iVar9 + 0x68) = DAT_00c5d0b0;
                    uVar14 = DAT_00c5d0b8;
LAB_0075c9d3:
                    puVar13[10] = uVar14;
                  }
                }
                else {
                  local_80 = 0;
                  uStack_7c = 0;
                  local_78 = 0;
                  iVar9 = FUN_0040b220(uVar5);
                  puVar13 = (undefined4 *)(iVar9 + 0x48);
                  if (puVar13 != local_a0) {
                    *puVar13 = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x4c) = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x50) = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x54) = 0x3f800000;
                    *(undefined4 *)(iVar9 + 0x58) = 0;
                    *(undefined4 *)(iVar9 + 0x5c) = 0;
                    *(undefined4 *)(iVar9 + 0x60) = 0;
                    *(undefined4 *)(iVar9 + 100) = 0;
                    *(ulonglong *)(iVar9 + 0x68) = CONCAT44(uStack_7c,local_80);
                    uVar14 = local_78;
                    goto LAB_0075c9d3;
                  }
                }
                if ((local_a2 != '\0') || (local_a1 != '\0')) {
                  local_aa = '\x01';
                }
                local_8 = 0xffffffff;
                if (0xf < local_30) {
                  uVar19 = local_30 + 1;
                  iVar9 = local_44[0];
                  if (0xfff < uVar19) {
                    iVar9 = *(int *)(local_44[0] + -4);
                    uVar19 = local_30 + 0x24;
                    if (0x1f < (local_44[0] - iVar9) - 4U) goto LAB_0075cfcd;
                  }
                  FUN_00aef15c(iVar9,uVar19);
                }
                uVar5 = uVar5 + 1;
                iVar18 = *local_b8;
              } while (uVar5 < *(uint *)(iVar18 + 0x80 + iVar6));
            }
            piVar16 = local_a8;
            if (local_aa == '\0') {
              FUN_0040cf50(iVar18 + iVar6);
              piVar16 = local_a8;
              local_c0 = local_c0 | 4;
              local_8 = 6;
              ppppppcVar10 = local_2c;
              if (0xf < local_18) {
                ppppppcVar10 = (char ******)local_2c[0];
              }
              FUN_00a112c0(1,
                           "Costume %s supports skin color alts but no alt spritesheet could be found! (skin color %d)\n"
                           ,ppppppcVar10,local_a8);
              local_8 = 0xffffffff;
              if (0xf < local_18) {
                uVar5 = local_18 + 1;
                ppppppcVar10 = (char ******)local_2c[0];
                if (0xfff < uVar5) {
                  ppppppcVar10 = (char ******)local_2c[0][-1];
                  uVar5 = local_18 + 0x24;
                  if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppppcVar10)))
                  goto LAB_0075cfcd;
                }
                FUN_00aef15c(ppppppcVar10,uVar5);
              }
            }
          }
        }
        iVar9 = local_b0;
        *(int **)(*local_b8 + 0x124 + iVar6) = piVar16;
        *(undefined4 *)(*(int *)(local_b0 + 0x1220) + 300 + iVar6) =
             *(undefined4 *)(local_b0 + 0x13c0);
        FUN_0040c000(*(int *)(local_b0 + 0x1220) + iVar6);
        if ((local_bc != (byte *)0x0) && (*local_bc != 0)) {
          if (local_b1 == '\0') {
            iVar6 = iVar6 + *(int *)(iVar9 + 0x1220);
            cVar4 = FUN_0040a5d0(local_bc,1);
            if (((cVar4 != '\0') && (*(int *)(iVar6 + 0x34) != 0)) &&
               (FUN_00408e00(), *(int *)(iVar6 + 0x34) != 0)) {
              *(undefined1 *)(iVar6 + 0x44) = 0;
            }
          }
          else {
            iVar6 = *(int *)(iVar9 + 0x1220) + iVar6;
            pbVar8 = *(byte **)(iVar6 + 0x34);
            if (pbVar8 != (byte *)0x0) {
              pbVar11 = pbVar8;
              pbVar15 = local_bc;
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar11 = *(byte **)pbVar8;
              }
              do {
                bVar1 = *pbVar11;
                bVar21 = bVar1 < *pbVar15;
                if (bVar1 != *pbVar15) {
LAB_0075cd7c:
                  uVar5 = -(uint)bVar21 | 1;
                  goto LAB_0075cd81;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar11[1];
                bVar21 = bVar1 < pbVar15[1];
                if (bVar1 != pbVar15[1]) goto LAB_0075cd7c;
                pbVar11 = pbVar11 + 2;
                pbVar15 = pbVar15 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_0075cd81:
              if ((uVar5 == 0) &&
                 ((iVar9 = local_b0, pbVar8[0x34] == 0 || (*(char *)(iVar6 + 0x44) != '\0'))))
              goto LAB_0075cdb5;
            }
            cVar4 = FUN_0040a5d0(local_bc,1);
            iVar9 = local_b0;
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(iVar6 + 0x44) = 1;
              iVar9 = local_b0;
            }
          }
        }
      }
    }
LAB_0075cdb5:
    piVar7 = local_c4;
    local_cc = local_cc + 1;
  } while (local_cc < 0xf);
  piVar16 = *(int **)(iVar9 + 0x1894);
  if ((piVar16 != local_d0) || (*(int **)(iVar9 + 0x1898) != local_c4)) {
    if ((*(int *)(DAT_00c71678 + 0x26584) == 0x2a) && (*(int *)(iVar9 + 0x13c0) == 0x23)) {
      uVar5 = 0;
      do {
        local_2c[0] = (char *****)FUN_0040cf00();
        local_1c = 0x3c;
        local_18 = 0x3f;
        *local_2c[0] = (char ****)0x2f786667;
        local_2c[0][1] = (char ****)0x72616863;
        local_2c[0][2] = (char ****)0x65746361;
        local_2c[0][3] = (char ****)0x632f7372;
        local_2c[0][4] = (char ****)0x7574736f;
        local_2c[0][5] = (char ****)0x2f73656d;
        local_2c[0][6] = (char ****)0x72616863;
        local_2c[0][7] = (char ****)0x65746361;
        local_2c[0][8] = (char ****)0x31305f72;
        local_2c[0][9] = (char ****)0x745f6236;
        local_2c[0][10] = (char ****)0x6f666568;
        local_2c[0][0xb] = (char ****)0x746f6772;
        local_2c[0][0xc] = (char ****)0x5f6e6574;
        local_2c[0][0xd] = (char ****)0x626d6f62;
        local_2c[0][0xe] = (char ****)0x676e702e;
        *(char *)(local_2c[0] + 0xf) = '\0';
        local_8 = 7;
        FUN_0040bf30(uVar5,local_2c);
        local_8 = 0xffffffff;
        uVar14 = extraout_ECX;
        if (0xf < local_18) {
          uVar19 = local_18 + 1;
          ppppppcVar10 = (char ******)local_2c[0];
          if (0xfff < uVar19) {
            ppppppcVar10 = (char ******)local_2c[0][-1];
            uVar19 = local_18 + 0x24;
            if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppppcVar10)))
            goto LAB_0075d0d4;
          }
          FUN_00aef15c(ppppppcVar10,uVar19);
          uVar14 = extraout_ECX_00;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xf);
      FUN_0040c000(uVar14);
      iVar9 = local_b0;
    }
    else {
      if (*(int *)(local_d4 + 0x2c) != 0) {
        local_64 = 0xf00000000;
        local_74 = 0;
        local_4c = 0xf00000000;
        local_5c = 0;
        local_8 = 9;
        if (piVar16 != local_d0) {
          piVar12 = (int *)FUN_0075b540(local_44,local_d4 + 0x1c,local_d0,0xffffffff,0,0);
          piVar16 = &local_74;
          if (piVar16 != piVar12) {
            local_74 = *piVar12;
            iStack_70 = piVar12[1];
            iStack_6c = piVar12[2];
            iStack_68 = piVar12[3];
            local_64 = *(undefined8 *)(piVar12 + 4);
            piVar12[4] = 0;
            piVar12[5] = 0xf;
            *(undefined1 *)piVar12 = 0;
          }
          if (0xf < local_30) {
            uVar5 = local_30 + 1;
            iVar6 = local_44[0];
            if (0xfff < uVar5) {
              iVar6 = *(int *)(local_44[0] + -4);
              uVar5 = local_30 + 0x24;
              if (0x1f < (local_44[0] - iVar6) - 4U) {
LAB_0075cfcd:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar6,uVar5);
            piVar16 = extraout_ECX_01;
          }
        }
        if (*(int **)(iVar9 + 0x1898) != piVar7) {
          piVar7 = (int *)FUN_0075b540(local_8c,local_d4 + 0x1c,piVar7,0xffffffff,0,0);
          if (&local_5c != piVar7) {
            local_5c = *piVar7;
            iStack_58 = piVar7[1];
            iStack_54 = piVar7[2];
            iStack_50 = piVar7[3];
            local_4c = *(undefined8 *)(piVar7 + 4);
            piVar7[4] = 0;
            piVar7[5] = 0xf;
            *(undefined1 *)piVar7 = 0;
          }
          FUN_0040d040();
          piVar16 = extraout_ECX_02;
        }
        uVar5 = 0;
        do {
          if (uVar5 != 0xd) {
            if (((uVar5 == 0) || (3 < uVar5)) && (uVar5 != 0xb)) {
              piVar16 = (int *)0x0;
            }
            else {
              piVar16 = (int *)0x1;
            }
            piVar7 = &local_5c;
            if ((char)piVar16 == '\0') {
              piVar7 = &local_74;
            }
            if (piVar7[4] != 0) {
              FUN_0040bf30(uVar5,piVar7);
              piVar16 = extraout_ECX_03;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xf);
        local_8 = CONCAT31(local_8._1_3_,8);
        if (0xf < local_4c._4_4_) {
          uVar5 = local_4c._4_4_ + 1;
          iVar6 = local_5c;
          if (0xfff < uVar5) {
            iVar6 = *(int *)(local_5c + -4);
            uVar5 = local_4c._4_4_ + 0x24;
            if (0x1f < (local_5c - iVar6) - 4U) goto LAB_0075d0d4;
          }
          FUN_00aef15c(iVar6,uVar5);
          piVar16 = extraout_ECX_04;
        }
        local_8 = 0xffffffff;
        if (0xf < local_64._4_4_) {
          uVar5 = local_64._4_4_ + 1;
          iVar6 = local_74;
          if (0xfff < uVar5) {
            iVar6 = *(int *)(local_74 + -4);
            uVar5 = local_64._4_4_ + 0x24;
            if (0x1f < (local_74 - iVar6) - 4U) {
LAB_0075d0d4:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar6,uVar5);
          piVar16 = extraout_ECX_05;
        }
      }
      FUN_0040c000(piVar16);
    }
    *(int **)(iVar9 + 0x1894) = local_d0;
    *(int **)(iVar9 + 0x1898) = local_c4;
  }
  pcVar20 = (char *)(iVar9 + 0x1238);
  local_cc = 0xf;
  do {
    if (-1 < *(int *)(pcVar20 + -0xc)) {
      iVar9 = *(int *)(pcVar20 + -0xc) * 0x130 + *local_b8;
      if (*pcVar20 == '\0') {
        pcVar22 = "HeadDown";
      }
      else {
        pcVar22 = "WalkDown";
      }
      cVar4 = FUN_0040a5d0(pcVar22,1);
      if (((cVar4 != '\0') && (*(int *)(iVar9 + 0x34) != 0)) &&
         (FUN_00408e00(), *(int *)(iVar9 + 0x34) != 0)) {
        *(undefined1 *)(iVar9 + 0x44) = 0;
      }
      iVar9 = FUN_0040bcd0("SubAnim");
      if (iVar9 != 0) {
        FUN_0040a940("SubAnim",0);
      }
    }
    pcVar20 = pcVar20 + 0x10;
    local_cc = local_cc + -1;
  } while (local_cc != 0);
  if (*(char *)(local_b0 + 0x20a9) != '\0') {
    FUN_007d9b70();
  }
  DAT_00c81148 = '\0';
  ExceptionList = local_10;
  return;
}

