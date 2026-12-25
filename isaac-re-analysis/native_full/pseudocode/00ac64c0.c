/* Static decompiler output; not original source. Address 0x00ac64c0 */

int FUN_00ac64c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  short *psVar9;
  ushort *puVar10;
  code *pcVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  uint uVar23;
  uint uVar24;
  short *psVar25;
  int iVar26;
  short *psVar27;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  int local_b0;
  int local_ac;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_8c;
  short *local_88;
  short *local_84;
  short *local_80;
  int local_7c;
  int local_78;
  int local_74;
  short *local_6c;
  short *local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  iVar8 = *(int *)(param_1 + 0x198);
  iVar14 = *(int *)(param_1 + 0x84);
  uVar24 = *(int *)(param_1 + 0x120) - 1;
  local_c4 = 0;
  iVar13 = *(int *)(param_1 + 0x7c);
  psVar9 = *(short **)(iVar8 + 0x5c);
  if (iVar13 <= iVar14) {
    do {
      if (*(char *)((int)*(undefined4 **)(param_1 + 0x1a0) + 0x11) != '\0') break;
      if (iVar13 == iVar14) {
        iVar13 = 0;
        if (*(int *)(param_1 + 0x170) == 0) {
          iVar13 = 2;
        }
        if ((uint)(iVar13 + *(int *)(param_1 + 0x88)) < *(uint *)(param_1 + 0x80)) break;
      }
      iVar13 = (*(code *)**(undefined4 **)(param_1 + 0x1a0))(param_1);
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = *(int *)(param_1 + 0x7c);
      iVar14 = *(int *)(param_1 + 0x84);
    } while (iVar13 <= iVar14);
  }
  iVar13 = *(int *)(param_1 + 0xc4);
  local_20 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(char *)(iVar13 + 0x34) != '\0') {
        uVar18 = *(uint *)(param_1 + 0x88);
        if (uVar18 + 1 < uVar24) {
          uVar16 = *(uint *)(iVar13 + 0xc);
          uVar23 = uVar16 * 3;
          local_a8 = uVar16;
        }
        else {
          uVar16 = *(uint *)(iVar13 + 0xc);
          if (uVar18 < uVar24) {
            uVar23 = uVar16 * 2;
            local_a8 = uVar16;
          }
          else {
            uVar23 = *(uint *)(iVar13 + 0x20) % uVar16;
            local_a8 = uVar23;
            if (uVar23 == 0) {
              uVar23 = uVar16;
              local_a8 = uVar16;
            }
          }
        }
        if (uVar18 < 2) {
          if (uVar18 == 0) {
            local_48 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                 (param_1,*(undefined4 *)(iVar8 + 0x60 + local_20 * 4),0,uVar23,0);
          }
          else {
            local_48 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                                 (param_1,*(undefined4 *)(iVar8 + 0x60 + local_20 * 4),
                                  (uVar18 - 1) * uVar16,uVar16 + uVar23);
            local_48 = local_48 + *(int *)(iVar13 + 0xc) * 4;
          }
        }
        else {
          local_48 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                               (param_1,*(undefined4 *)(iVar8 + 0x60 + local_20 * 4),
                                (uVar18 - 2) * uVar16,uVar23 + uVar16 * 2);
          local_48 = local_48 + *(int *)(iVar13 + 0xc) * 8;
        }
        iVar14 = local_20;
        if (*(uint *)(*(int *)(param_1 + 400) + 0x68) < *(uint *)(param_1 + 0x88)) {
          iVar14 = *(int *)(param_1 + 0x24) + local_20;
        }
        iVar1 = *(int *)(iVar8 + 0x88) + iVar14 * 0x28;
        if ((((((*(int *)(*(int *)(iVar8 + 0x88) + 4 + iVar14 * 0x28) == -1) &&
               (*(int *)(iVar1 + 8) == -1)) && (*(int *)(iVar1 + 0xc) == -1)) &&
             ((*(int *)(iVar1 + 0x10) == -1 && (*(int *)(iVar1 + 0x14) == -1)))) &&
            ((*(int *)(iVar1 + 0x18) == -1 &&
             ((*(int *)(iVar1 + 0x1c) == -1 && (*(int *)(iVar1 + 0x20) == -1)))))) &&
           (*(int *)(iVar1 + 0x24) == -1)) {
          bVar22 = true;
        }
        else {
          bVar22 = false;
        }
        puVar10 = *(ushort **)(iVar13 + 0x50);
        uVar18 = (uint)*puVar10;
        uVar3 = puVar10[1];
        uVar4 = puVar10[8];
        uVar5 = puVar10[0x10];
        uVar6 = puVar10[9];
        uVar7 = puVar10[2];
        if (bVar22) {
          local_b8 = (uint)puVar10[3];
          local_bc = (uint)puVar10[10];
          local_c0 = (uint)puVar10[0x11];
          local_c4 = (uint)puVar10[0x18];
        }
        local_8c = 0;
        pcVar11 = *(code **)(*(int *)(param_1 + 0x1ac) + 4 + local_20 * 4);
        local_b0 = *(int *)(param_2 + local_20 * 4);
        iVar14 = *(int *)(param_1 + 0x120) * local_a8;
        if (0 < (int)local_a8) {
          iVar20 = *(int *)(param_1 + 400);
          iVar2 = local_20 * 4 + 0x3c;
          do {
            local_a4 = *(uint *)(iVar20 + 0x14 + local_20 * 4);
            iVar15 = *(int *)(param_1 + 0x88) * local_a8 + local_8c;
            iVar19 = local_a4 * 0x80;
            local_80 = (short *)(*(int *)(local_48 + local_8c * 4) + iVar19);
            local_84 = local_80;
            local_68 = local_80;
            if ((0 < iVar15) &&
               (local_68 = (short *)(*(int *)(local_48 + -4 + local_8c * 4) + iVar19),
               local_84 = local_68, 1 < iVar15)) {
              local_84 = (short *)(*(int *)(local_48 + -8 + local_8c * 4) + iVar19);
            }
            local_6c = local_80;
            if (iVar15 < iVar14 + -1) {
              local_6c = (short *)(*(int *)(local_48 + 4 + local_8c * 4) + iVar19);
            }
            local_88 = local_6c;
            if (iVar15 < iVar14 + -2) {
              local_88 = (short *)(*(int *)(local_48 + 8 + local_8c * 4) + iVar19);
            }
            local_ac = 0;
            local_94 = (int)*local_84;
            local_98 = (int)*local_68;
            local_78 = (int)*local_80;
            local_9c = (int)*local_6c;
            local_a0 = (int)*local_88;
            uVar16 = *(int *)(iVar13 + 0x1c) - 1;
            local_7c = local_a0;
            local_74 = local_94;
            local_60 = local_a0;
            local_5c = local_a0;
            local_58 = local_78;
            local_50 = local_94;
            local_4c = local_94;
            local_34 = local_9c;
            local_30 = local_78;
            local_2c = local_78;
            local_28 = local_98;
            local_18 = local_9c;
            local_14 = local_9c;
            local_10 = local_98;
            local_c = local_98;
            if (*(uint *)(iVar2 + iVar20) < local_a4) {
              iVar15 = *(int *)(iVar13 + 0x24);
            }
            else {
              do {
                psVar25 = local_80;
                psVar27 = psVar9;
                for (iVar20 = 0x20; iVar20 != 0; iVar20 = iVar20 + -1) {
                  *(undefined4 *)psVar27 = *(undefined4 *)psVar25;
                  psVar25 = psVar25 + 2;
                  psVar27 = psVar27 + 2;
                }
                if ((local_a4 == *(uint *)(*(int *)(param_1 + 400) + 0x14 + local_20 * 4)) &&
                   (local_a4 < uVar16)) {
                  local_30 = (int)local_80[0x40];
                  local_50 = (int)local_84[0x40];
                  local_c = (int)local_68[0x40];
                  local_18 = (int)local_6c[0x40];
                  local_60 = (int)local_88[0x40];
                }
                iVar20 = local_50;
                iVar15 = local_60;
                local_a4 = local_a4 + 1;
                local_44 = local_18;
                local_40 = local_30;
                local_3c = local_c;
                if (local_a4 < uVar16) {
                  local_50 = (int)local_84[0x80];
                  local_44 = (int)local_6c[0x80];
                  local_3c = (int)local_68[0x80];
                  local_40 = (int)local_80[0x80];
                  local_60 = (int)local_88[0x80];
                }
                iVar19 = *(int *)(iVar1 + 4);
                if ((iVar19 != 0) && (psVar9[1] == 0)) {
                  if (bVar22) {
                    iVar21 = (((((((((local_44 - local_9c) - local_78) - local_98) + local_40 +
                                  local_3c) * 3 +
                                  (((local_14 - local_18) - local_c) + local_10) * 0xd +
                                 (local_2c - local_30) * 0x26) - local_7c) - local_a0) - local_74) -
                             local_94) + local_60 + iVar15 + local_50 + iVar20;
                  }
                  else {
                    iVar21 = (local_40 - local_78) * 7 + (local_2c - local_30) * 0x32;
                  }
                  iVar21 = iVar21 * uVar18;
                  iVar17 = (uint)uVar3 * 0x80;
                  iVar26 = (uint)uVar3 << 8;
                  if (iVar21 < 0) {
                    iVar26 = (iVar17 - iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                    iVar26 = -iVar26;
                  }
                  else {
                    iVar26 = (iVar17 + iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                  }
                  psVar9[1] = (short)iVar26;
                }
                iVar19 = *(int *)(iVar1 + 8);
                if ((iVar19 != 0) && (psVar9[8] == 0)) {
                  if (bVar22) {
                    iVar21 = (((((((((iVar15 - iVar20) - local_4c) - local_74) + local_5c + local_7c
                                  ) * 3 + (((local_c - local_18) - local_14) + local_10) * 0xd +
                                 (local_28 - local_34) * 0x26) - local_3c) - local_98) - local_50) -
                             local_94) + local_60 + local_a0 + local_44 + local_9c;
                  }
                  else {
                    iVar21 = (local_5c - local_4c) * 7 + (local_28 - local_34) * 0x32;
                  }
                  iVar21 = iVar21 * uVar18;
                  iVar17 = (uint)uVar4 * 0x80;
                  iVar26 = (uint)uVar4 << 8;
                  if (iVar21 < 0) {
                    iVar26 = (iVar17 - iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                    iVar26 = -iVar26;
                  }
                  else {
                    iVar26 = (iVar17 + iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                  }
                  psVar9[8] = (short)iVar26;
                }
                iVar19 = *(int *)(iVar1 + 0xc);
                if ((iVar19 != 0) && (psVar9[0x10] == 0)) {
                  if (bVar22) {
                    iVar21 = (local_34 + local_58 * -2 + local_28) * 7 +
                             (local_18 + local_14 + local_c + local_10) * 2 +
                             (local_30 + local_2c) * -5 + local_5c + local_4c;
                  }
                  else {
                    iVar21 = (((local_28 + local_34) * 0xd + local_58 * -0x18) - local_5c) -
                             local_4c;
                  }
                  iVar21 = iVar21 * uVar18;
                  iVar17 = (uint)uVar5 * 0x80;
                  iVar26 = (uint)uVar5 << 8;
                  if (iVar21 < 0) {
                    iVar26 = (iVar17 - iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                    iVar26 = -iVar26;
                  }
                  else {
                    iVar26 = (iVar17 + iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                  }
                  psVar9[0x10] = (short)iVar26;
                }
                iVar19 = *(int *)(iVar1 + 0x10);
                if ((iVar19 != 0) && (psVar9[9] == 0)) {
                  iVar21 = ((local_18 - local_c) - local_14) + local_10;
                  if (bVar22) {
                    iVar21 = ((iVar21 * 9 - local_60) - local_94) + local_a0 + local_50;
                  }
                  else {
                    iVar21 = ((((iVar21 * 10 - iVar15) - local_44) - local_98) - local_74) +
                             local_7c + local_9c + local_3c + iVar20;
                  }
                  iVar21 = iVar21 * uVar18;
                  iVar17 = (uint)uVar6 * 0x80;
                  iVar26 = (uint)uVar6 << 8;
                  if (iVar21 < 0) {
                    iVar26 = (iVar17 - iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                    iVar26 = -iVar26;
                  }
                  else {
                    iVar26 = (iVar21 + iVar17) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                  }
                  psVar9[9] = (short)iVar26;
                }
                iVar19 = *(int *)(iVar1 + 0x14);
                if ((iVar19 != 0) && (psVar9[2] == 0)) {
                  if (bVar22) {
                    iVar21 = (local_30 + local_58 * -2 + local_2c) * 7 +
                             (local_18 + local_14 + local_c + local_10) * 2 +
                             (local_28 + local_34) * -5 + local_40 + local_78;
                  }
                  else {
                    iVar21 = (((local_30 + local_2c) * 0xd + local_58 * -0x18) - local_40) -
                             local_78;
                  }
                  iVar21 = iVar21 * uVar18;
                  iVar17 = (uint)uVar7 * 0x80;
                  iVar26 = (uint)uVar7 << 8;
                  if (iVar21 < 0) {
                    iVar26 = (iVar17 - iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      iVar26 = iVar19 + -1;
                    }
                    iVar26 = -iVar26;
                  }
                  else {
                    iVar26 = (iVar17 + iVar21) / iVar26;
                    if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar26)) {
                      psVar9[2] = (short)iVar19 + -1;
                      goto LAB_00ac6e10;
                    }
                  }
                  psVar9[2] = (short)iVar26;
                }
LAB_00ac6e10:
                if (bVar22) {
                  iVar19 = *(int *)(iVar1 + 0x18);
                  if ((iVar19 != 0) && (psVar9[3] == 0)) {
                    iVar21 = ((((local_2c - local_30) * 2 - local_18) - local_c) + local_14 +
                             local_10) * uVar18;
                    if (iVar21 < 0) {
                      iVar21 = (int)(local_b8 * 0x80 - iVar21) / (int)(local_b8 << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                      iVar21 = -iVar21;
                    }
                    else {
                      iVar21 = (int)(iVar21 + local_b8 * 0x80) / (int)(local_b8 << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                    }
                    psVar9[3] = (short)iVar21;
                  }
                  iVar19 = *(int *)(iVar1 + 0x1c);
                  if ((iVar19 != 0) && (psVar9[10] == 0)) {
                    iVar21 = ((((local_34 - local_28) * 3 - local_18) - local_14) + local_c +
                             local_10) * uVar18;
                    if (iVar21 < 0) {
                      iVar21 = (int)(local_bc * 0x80 - iVar21) / (int)(local_bc << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                      iVar21 = -iVar21;
                    }
                    else {
                      iVar21 = (int)(iVar21 + local_bc * 0x80) / (int)(local_bc << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                    }
                    psVar9[10] = (short)iVar21;
                  }
                  iVar19 = *(int *)(iVar1 + 0x20);
                  if ((iVar19 != 0) && (psVar9[0x11] == 0)) {
                    iVar21 = ((((local_30 - local_2c) * 3 - local_18) - local_c) + local_14 +
                             local_10) * uVar18;
                    if (iVar21 < 0) {
                      iVar21 = (int)(local_c0 * 0x80 - iVar21) / (int)(local_c0 << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                      iVar21 = -iVar21;
                    }
                    else {
                      iVar21 = (int)(iVar21 + local_c0 * 0x80) / (int)(local_c0 << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                    }
                    psVar9[0x11] = (short)iVar21;
                  }
                  iVar19 = *(int *)(iVar1 + 0x24);
                  if ((iVar19 != 0) && (psVar9[0x18] == 0)) {
                    iVar21 = ((((local_28 - local_34) * 2 - local_18) - local_14) + local_c +
                             local_10) * uVar18;
                    if (iVar21 < 0) {
                      iVar21 = (int)(local_c4 * 0x80 - iVar21) / (int)(local_c4 << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                      iVar21 = -iVar21;
                    }
                    else {
                      iVar21 = (int)(iVar21 + local_c4 * 0x80) / (int)(local_c4 << 8);
                      if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar21)) {
                        iVar21 = iVar19 + -1;
                      }
                    }
                    psVar9[0x18] = (short)iVar21;
                  }
                  iVar21 = (((((((((((((((local_30 + local_34 + local_2c + local_28) * 7 - iVar15) -
                                       local_7c) - local_44) - local_9c) - local_3c) - local_98) -
                                  iVar20) - local_74) + local_18 + local_14 + local_c + local_10) *
                                3 + ((((local_58 * 0x13 - local_5c) - local_40) - local_78) -
                                    local_4c) * 4) - local_60) - local_a0) - local_50) - local_94) *
                           uVar18;
                  iVar19 = iVar21 * 2;
                  if (iVar19 < 0) {
                    sVar12 = -(short)((int)(uVar18 * 0x80 + iVar21 * -2) / (int)(uVar18 << 8));
                  }
                  else {
                    sVar12 = (short)((int)(iVar19 + uVar18 * 0x80) / (int)(uVar18 << 8));
                  }
                  *psVar9 = sVar12;
                }
                (*pcVar11)(param_1,iVar13,psVar9,local_b0,local_ac);
                local_94 = local_74;
                local_74 = local_4c;
                local_4c = iVar20;
                local_98 = local_10;
                local_10 = local_28;
                local_28 = local_c;
                local_c = local_3c;
                local_78 = local_2c;
                local_2c = local_58;
                iVar20 = *(int *)(param_1 + 400);
                local_58 = local_30;
                local_30 = local_40;
                local_80 = local_80 + 0x40;
                local_68 = local_68 + 0x40;
                local_6c = local_6c + 0x40;
                local_84 = local_84 + 0x40;
                local_88 = local_88 + 0x40;
                local_9c = local_14;
                local_14 = local_34;
                local_34 = local_18;
                local_18 = local_44;
                local_a0 = local_7c;
                local_7c = local_5c;
                local_5c = iVar15;
                iVar15 = *(int *)(iVar13 + 0x24);
                local_ac = local_ac + iVar15;
              } while (local_a4 <= *(uint *)(iVar2 + iVar20));
            }
            local_8c = local_8c + 1;
            local_b0 = local_b0 + iVar15 * 4;
          } while (local_8c < (int)local_a8);
        }
      }
      local_20 = local_20 + 1;
      iVar13 = iVar13 + 0x58;
    } while (local_20 < *(int *)(param_1 + 0x24));
  }
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  return 4 - (uint)(*(uint *)(param_1 + 0x88) < *(uint *)(param_1 + 0x120));
}

