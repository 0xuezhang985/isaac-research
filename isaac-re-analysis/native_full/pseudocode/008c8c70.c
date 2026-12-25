/* Static decompiler output; not original source. Address 0x008c8c70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008c8c70(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int ******ppppppiVar7;
  int ******ppppppiVar8;
  undefined4 uVar9;
  int in_ECX;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  float fVar19;
  int ****local_bc [8];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  int *****local_90;
  int local_8c;
  int local_88;
  uint local_84;
  uint *local_80;
  char local_79;
  int *****local_78;
  int *****local_74;
  int local_70;
  int local_6c [5];
  uint local_58;
  int local_54;
  undefined4 local_44;
  uint local_40;
  int *****local_3c [3];
  undefined1 local_30 [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b057ee;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_74 = (int *****)0x0;
  local_90 = (int *****)0x0;
  local_70 = in_ECX + 0x230;
  local_88 = in_ECX;
  FUN_00407f10(local_24);
  puVar15 = (uint *)(DAT_00c7169c + 0x2a670);
  iVar4 = *(int *)(in_ECX + 0x344);
  if (*(int *)(in_ECX + 0x34c) < iVar4) {
    if (*(int *)(in_ECX + 0x35c) == *(int *)(in_ECX + 0x360)) goto LAB_008c8d47;
    local_80 = (uint *)(*(int *)(in_ECX + 0x35c) +
                       (*(int *)(in_ECX + 0x348) + (iVar4 - *(int *)(in_ECX + 0x34c)) * 4 + -4) * 4)
    ;
LAB_008c8d25:
    _Find_lower_bound<>(local_30,local_80);
    if ((*(char *)(local_28 + 0xd) != '\0') ||
       (uVar14 = local_28, *local_80 < *(uint *)(local_28 + 0x10))) goto LAB_008c8d47;
  }
  else {
    if (*(int *)(in_ECX + 0x350) != *(int *)(in_ECX + 0x354)) {
      local_80 = (uint *)(*(int *)(in_ECX + 0x350) + (iVar4 * 0x10 + *(int *)(in_ECX + 0x348)) * 4);
      goto LAB_008c8d25;
    }
LAB_008c8d47:
    uVar14 = *puVar15;
  }
  if (uVar14 == *puVar15) {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(uVar14 + 0x138) == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = 0x110;
  if (*(int *)(uVar14 + 0x120) == 0) {
    iVar4 = 0x8c;
  }
  FUN_0040bd50(iVar4 + uVar14,0);
  if ((*(int *)(uVar14 + 0x168) != 0) && (uVar16 = 0, *(int *)(local_88 + 0x2b0) != 0)) {
    do {
      piVar5 = (int *)FUN_0040b220(uVar16);
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (int *****)0x0;
      local_14 = 0;
      local_74 = (int *****)((uint)local_74 | 4);
      if (*piVar5 == 0) {
        local_40 = 0xf;
        local_44 = 0;
        local_54 = 0;
      }
      else {
        FUN_0040cf50(*piVar5 + 0x20);
      }
      local_14._0_1_ = 1;
      FUN_006b9c10(uVar14 + 0x158,local_3c,0);
      local_14._0_1_ = 3;
      uVar2 = (undefined1)local_14;
      local_14._0_1_ = 3;
      if (0xf < local_40) {
        uVar12 = local_40 + 1;
        iVar4 = local_54;
        if (0xfff < uVar12) {
          iVar4 = *(int *)(local_54 + -4);
          uVar12 = local_40 + 0x24;
          if (0x1f < (local_54 - iVar4) - 4U) goto LAB_008c9312;
        }
        FUN_00aef15c(iVar4,uVar12);
      }
      local_14._0_1_ = 4;
      if (0xf < local_28) {
        uVar12 = local_28 + 1;
        ppppppiVar7 = (int ******)local_3c[0];
        if (0xfff < uVar12) {
          ppppppiVar7 = (int ******)local_3c[0][-1];
          uVar12 = local_28 + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)ppppppiVar7))) goto LAB_008c9312;
        }
        FUN_00aef15c(ppppppiVar7,uVar12);
      }
      FUN_0040bf30(uVar16,local_6c);
      local_14._0_1_ = 0xff;
      local_14._1_3_ = 0xffffff;
      if (0xf < local_58) {
        uVar12 = local_58 + 1;
        iVar4 = local_6c[0];
        if (0xfff < uVar12) {
          iVar4 = *(int *)(local_6c[0] + -4);
          uVar12 = local_58 + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (local_6c[0] - iVar4) - 4U) goto LAB_008c9312;
        }
        FUN_00aef15c(iVar4,uVar12);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(local_88 + 0x2b0));
  }
  if ((((*(int *)(uVar14 + 0x18) == 0x110) || (*(int *)(uVar14 + 0x18) == 0x10f)) &&
      (*(int *)(uVar14 + 0x1c) == 1)) && (local_84 = 0, *(int *)(local_88 + 0x2b0) != 0)) {
    do {
      piVar5 = (int *)FUN_0040b220(local_84);
      local_74 = (int *****)((uint)local_74 | 8);
      if (*piVar5 == 0) {
        local_28 = 0xf;
        local_2c = 0;
        local_3c[0] = (int *****)0x0;
      }
      else {
        FUN_0040cf50(*piVar5 + 0x20);
      }
      local_14 = 5;
      local_90 = (int *****)local_3c;
      if (0xf < local_28) {
        local_90 = local_3c[0];
      }
      local_78 = local_3c[0];
      ppppppiVar7 = (int ******)local_3c[0];
      uVar16 = local_84;
      if (4 < local_2c) {
        local_8c = (int)local_90 + (local_2c - 4);
        pbVar6 = memchr(local_90,0x41,local_8c - (int)local_90);
        uVar16 = local_84;
        ppppppiVar7 = (int ******)local_78;
        while (local_84 = uVar16, local_78 = (int *****)ppppppiVar7, pbVar6 != (byte *)0x0) {
          local_80 = (uint *)0x1;
          pcVar13 = "Angel";
          pbVar10 = pbVar6;
          if (*(int *)pbVar6 == 0x65676e41) {
            pbVar10 = pbVar6 + 4;
            local_80 = (uint *)0xfffffffd;
            pcVar13 = "l";
          }
          bVar18 = *pbVar10 < (byte)*pcVar13;
          if ((*pbVar10 == *pcVar13) &&
             ((local_80 == (uint *)0xfffffffd ||
              (((bVar18 = pbVar10[1] < (byte)pcVar13[1], pbVar10[1] == pcVar13[1] &&
                (bVar18 = pbVar10[2] < (byte)pcVar13[2], pbVar10[2] == pcVar13[2])) &&
               (bVar18 = pbVar10[3] < (byte)pcVar13[3], pbVar10[3] == pcVar13[3])))))) {
            uVar12 = 0;
          }
          else {
            uVar12 = -(uint)bVar18 | 1;
          }
          if (uVar12 == 0) {
            if ((int)pbVar6 - (int)local_90 != -1) {
              uVar16 = local_2c - 4;
              if (local_2c < uVar16) {
                FUN_00414870(uVar16 - local_2c,0);
              }
              else {
                ppppppiVar8 = local_3c;
                if (0xf < local_28) {
                  ppppppiVar8 = ppppppiVar7;
                }
                local_2c = uVar16;
                *(undefined1 *)((int)ppppppiVar8 + uVar16) = 0;
              }
              FUN_004997f0("Black.png",9);
              uVar16 = local_84;
              FUN_0040bf30(local_84,local_3c);
              ppppppiVar7 = (int ******)local_3c[0];
            }
            break;
          }
          pbVar6 = memchr(pbVar6 + 1,0x41,local_8c - (int)(pbVar6 + 1));
          uVar16 = local_84;
          ppppppiVar7 = (int ******)local_78;
        }
      }
      local_14._0_1_ = 0xff;
      local_14._1_3_ = 0xffffff;
      if (0xf < local_28) {
        uVar12 = local_28 + 1;
        ppppppiVar8 = ppppppiVar7;
        if (0xfff < uVar12) {
          ppppppiVar8 = (int ******)ppppppiVar7[-1];
          uVar12 = local_28 + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (uint)((int)ppppppiVar7 + (-4 - (int)ppppppiVar8))) goto LAB_008c9312;
        }
        FUN_00aef15c(ppppppiVar8,uVar12);
      }
      local_84 = uVar16 + 1;
    } while (local_84 < *(uint *)(local_88 + 0x2b0));
  }
  local_80 = (uint *)0x0;
  if (*(int *)(local_88 + 0x2b0) != 0) {
    do {
      ppppppiVar7 = (int ******)FUN_0040b220(local_80);
      local_74 = (int *****)((uint)local_74 | 0x10);
      local_78 = (int *****)ppppppiVar7;
      if (*ppppppiVar7 == (int *****)0x0) {
        local_40 = 0xf;
        local_44 = 0;
        local_54 = 0;
      }
      else {
        FUN_0040cf50(*ppppppiVar7 + 2);
      }
      local_14._0_1_ = 6;
      local_14._1_3_ = 0;
      local_90 = (int *****)((uint)local_74 | 1);
      local_8c = local_54;
      local_74 = local_90;
      cVar3 = FUN_0040cae0(&DAT_00b64428,4);
      ppppppiVar8 = (int ******)local_3c[0];
      if (cVar3 == '\0') {
        local_74 = (int *****)((uint)local_74 | 0x20);
        if (*ppppppiVar7 == (int *****)0x0) {
          local_28 = 0xf;
          local_3c[0] = (int *****)0x0;
          local_2c = 0;
        }
        else {
          FUN_0040cf50(*ppppppiVar7 + 2);
        }
        ppppppiVar8 = (int ******)local_3c[0];
        local_74 = (int *****)((uint)local_74 | 2);
        cVar3 = FUN_0040cae0(&DAT_00b1d57c,4);
        if (cVar3 != '\0') goto LAB_008c91ab;
        local_79 = '\0';
      }
      else {
LAB_008c91ab:
        local_79 = '\x01';
      }
      if ((((uint)local_74 & 2) != 0) &&
         (local_74 = (int *****)((uint)local_74 & 0xfffffffd), 0xf < local_28)) {
        uVar16 = local_28 + 1;
        ppppppiVar7 = ppppppiVar8;
        if (0xfff < uVar16) {
          ppppppiVar7 = (int ******)ppppppiVar8[-1];
          uVar16 = local_28 + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (uint)((int)ppppppiVar8 + (-4 - (int)ppppppiVar7))) {
LAB_008c9312:
            local_14._0_1_ = uVar2;
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(ppppppiVar7,uVar16);
      }
      local_14._0_1_ = 0xff;
      local_14._1_3_ = 0xffffff;
      if ((((uint)local_74 & 1) != 0) &&
         (local_74 = (int *****)((uint)local_74 & 0xfffffffe), 0xf < local_40)) {
        uVar16 = local_40 + 1;
        iVar4 = local_8c;
        if (0xfff < uVar16) {
          iVar4 = *(int *)(local_8c + -4);
          uVar16 = local_40 + 0x24;
          uVar2 = (undefined1)local_14;
          if (0x1f < (local_8c - iVar4) - 4U) goto LAB_008c9312;
        }
        FUN_00aef15c(iVar4,uVar16);
      }
      if (local_79 != '\0') {
        local_9c = 0;
        uStack_98 = 0;
        local_94 = 0;
        if (local_78 + 0x12 != local_bc) {
          local_78[0x16] = (int ****)0x0;
          local_78[0x17] = (int ****)0x0;
          local_78[0x18] = (int ****)0x0;
          local_78[0x19] = (int ****)0x0;
          local_78[0x1a] = (int ****)0x0;
          local_78[0x1b] = (int ****)0x0;
          local_78[0x12] = (int ****)0x3fe90000;
          local_78[0x13] = (int ****)0x3fda0000;
          local_78[0x14] = (int ****)0x3fdf0000;
          local_78[0x15] = (int ****)0x3f800000;
          local_78[0x1c] = (int ****)0x0;
        }
      }
      local_80 = (uint *)((int)local_80 + 1);
    } while (local_80 < *(uint **)(local_88 + 0x2b0));
  }
  iVar4 = local_70;
  uVar9 = 0x60;
  if (*(int *)(uVar14 + 0x18) != 0x3b6) {
    uVar9 = 0;
  }
  *(undefined4 *)(local_88 + 0x340) = uVar9;
  FUN_0040c000(local_88);
  iVar17 = local_70;
  local_78 = (int *****)(uVar14 + 0x128);
  if (0xf < *(uint *)(uVar14 + 0x13c)) {
    local_78 = (int *****)*local_78;
  }
  pbVar6 = *(byte **)(iVar4 + 0x34);
  if (pbVar6 == (byte *)0x0) {
LAB_008c9339:
    cVar3 = FUN_0040a5d0(local_78,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar17 + 0x44) = 1;
      iVar17 = local_70;
    }
  }
  else {
    pbVar10 = pbVar6;
    pbVar11 = (byte *)local_78;
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar10 = *(byte **)pbVar6;
    }
    do {
      bVar1 = *pbVar10;
      bVar18 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_008c9318:
        uVar16 = -(uint)bVar18 | 1;
        goto LAB_008c931d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar10[1];
      bVar18 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_008c9318;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar16 = 0;
LAB_008c931d:
    if ((uVar16 != 0) || ((pbVar6[0x34] != 0 && (*(char *)(local_70 + 0x44) == '\0'))))
    goto LAB_008c9339;
  }
  if (*(int *)(uVar14 + 0x150) != 0) {
    local_78 = (int *****)(uVar14 + 0x140);
    if (0xf < *(uint *)(uVar14 + 0x154)) {
      local_78 = (int *****)*local_78;
    }
    pbVar6 = *(byte **)(iVar17 + 0x54);
    if (pbVar6 != (byte *)0x0) {
      pbVar10 = pbVar6;
      pbVar11 = (byte *)local_78;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar10 = *(byte **)pbVar6;
      }
      do {
        bVar1 = *pbVar10;
        bVar18 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_008c93b0:
          uVar16 = -(uint)bVar18 | 1;
          goto LAB_008c93b5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar18 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_008c93b0;
        pbVar10 = pbVar10 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar16 = 0;
LAB_008c93b5:
      if ((uVar16 == 0) && ((pbVar6[0x34] == 0 || (*(char *)(local_70 + 100) != '\0'))))
      goto LAB_008c93f3;
    }
    cVar3 = FUN_0040aaf0(local_78,1);
    iVar4 = local_70;
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar4 + 100) = 1;
    }
  }
LAB_008c93f3:
  fVar19 = *(float *)(uVar14 + 0x10c) * DAT_00c37940;
  *(float *)(local_88 + 0x2cc) = *(float *)(uVar14 + 0x10c) * DAT_00c3793c;
  *(float *)(local_88 + 0x2d0) = fVar19;
  iVar4 = FUN_0040b430("shadow");
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x74) = 0;
  }
  ExceptionList = local_1c;
  return;
}

