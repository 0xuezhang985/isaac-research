/* Static decompiler output; not original source. Address 0x00ac2da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00ac2da0(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint3 uVar7;
  sbyte sVar8;
  int in_ECX;
  undefined2 *puVar9;
  undefined4 *in_EDX;
  int *piVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 *local_4c;
  char *local_44;
  int *local_40;
  uint local_28;
  int local_24;
  byte *local_20;
  uint local_1c;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(in_ECX + 0x1a8);
  local_18[0] = *(int *)(iVar1 + 0x1c);
  local_18[1] = *(undefined4 *)(iVar1 + 0x20);
  local_18[2] = *(undefined4 *)(iVar1 + 0x24);
  local_18[3] = *(undefined4 *)(iVar1 + 0x28);
  pbVar2 = (byte *)**(undefined4 **)(in_ECX + 0x18);
  iVar3 = (*(undefined4 **)(in_ECX + 0x18))[1];
  iVar16 = *(int *)(iVar1 + 0x18);
  uVar6 = *(uint *)(iVar1 + 0x14);
  pbVar15 = pbVar2;
  if (0 < *(int *)(in_ECX + 0x144)) {
    local_40 = (int *)(in_ECX + 0x148);
    local_44 = (char *)(iVar1 + 0xaa);
    piVar10 = (int *)(iVar1 + 0x78);
    local_4c = in_EDX;
    local_20 = pbVar2;
    do {
      if (in_EDX == (undefined4 *)0x0) {
        puVar9 = (undefined2 *)0x0;
      }
      else {
        puVar9 = (undefined2 *)*local_4c;
      }
      iVar12 = piVar10[-10];
      iVar4 = *piVar10;
      pbVar13 = pbVar15;
      if (iVar16 < 0x11) {
        uVar5 = uVar6 << 8 | (uint)*pbVar15;
        uVar11 = (uint)pbVar15[1];
        pbVar14 = pbVar15 + 1;
        if ((*pbVar15 == 0xff) && (pbVar14 = pbVar15 + 2, uVar11 != 0)) {
          *(uint *)(in_ECX + 0x18c) = uVar11;
          uVar5 = uVar6 << 8;
          pbVar14 = pbVar15;
        }
        iVar16 = iVar16 + 0x10;
        uVar6 = uVar5 << 8 | (uint)*pbVar14;
        pbVar13 = pbVar14 + 1;
        local_20 = pbVar14 + 1;
        if ((*pbVar14 == 0xff) && (pbVar13 = pbVar14 + 2, local_20 = pbVar14 + 2, pbVar14[1] != 0))
        {
          *(uint *)(in_ECX + 0x18c) = (uint)pbVar14[1];
          uVar6 = uVar5 << 8;
          pbVar13 = pbVar14;
          local_20 = pbVar14;
        }
      }
      uVar5 = *(uint *)(iVar12 + 0x94 + (uVar6 >> ((char)iVar16 - 8U & 0x1f) & 0xff) * 4);
      iVar17 = (int)uVar5 >> 8;
      iVar16 = iVar16 - iVar17;
      uVar11 = uVar5 & 0xff;
      pbVar15 = pbVar13;
      if (iVar17 < 9) {
LAB_00ac2f37:
        iVar12 = 0;
        if (uVar11 != 0) {
          if (iVar16 < 0x11) {
            uVar5 = uVar6 << 8 | (uint)*pbVar15;
            uVar18 = (uint)pbVar15[1];
            pbVar14 = pbVar15 + 1;
            if ((*pbVar15 == 0xff) && (pbVar14 = pbVar15 + 2, uVar18 != 0)) {
              *(uint *)(in_ECX + 0x18c) = uVar18;
              uVar5 = uVar6 << 8;
              pbVar14 = pbVar13;
            }
            iVar16 = iVar16 + 0x10;
            uVar6 = uVar5 << 8 | (uint)*pbVar14;
            pbVar15 = pbVar14 + 1;
            local_20 = pbVar14 + 1;
            if ((*pbVar14 == 0xff) &&
               (pbVar15 = pbVar14 + 2, local_20 = pbVar14 + 2, pbVar14[1] != 0)) {
              *(uint *)(in_ECX + 0x18c) = (uint)pbVar14[1];
              uVar6 = uVar5 << 8;
              pbVar15 = pbVar14;
              local_20 = pbVar14;
            }
          }
          iVar16 = iVar16 - uVar11;
          iVar12 = 1 << ((byte)uVar11 & 0x1f);
          uVar5 = uVar6 >> ((byte)iVar16 & 0x1f) & iVar12 - 1U;
          iVar12 = ((int)(uVar5 - (1 << ((byte)uVar11 - 1 & 0x1f))) >> 0x1f & 1U - iVar12) + uVar5;
        }
      }
      else {
        local_28 = uVar6 >> ((byte)iVar16 & 0x1f) & (1 << ((byte)(uVar5 >> 8) & 0x1f)) - 1U;
        if (*(int *)(iVar12 + iVar17 * 4) < (int)local_28) {
          do {
            iVar16 = iVar16 + -1;
            iVar17 = iVar17 + 1;
            local_28 = local_28 * 2 | uVar6 >> ((byte)iVar16 & 0x1f) & 1;
            pbVar15 = local_20;
          } while (*(int *)(iVar12 + iVar17 * 4) < (int)local_28);
        }
        if (iVar17 < 0x11) {
          uVar11 = (uint)*(byte *)((*(int *)(iVar12 + 0x48 + iVar17 * 4) + local_28 & 0xff) + 0x11 +
                                  *(int *)(iVar12 + 0x90));
          goto LAB_00ac2f37;
        }
        iVar12 = 0;
      }
      if (local_44[-10] != '\0') {
        iVar17 = *local_40;
        local_18[iVar17] = local_18[iVar17] + iVar12;
        if (puVar9 != (undefined2 *)0x0) {
          *puVar9 = (short)local_18[iVar17];
        }
      }
      if ((*local_44 == '\0') || (puVar9 == (undefined2 *)0x0)) {
        local_24 = 1;
        do {
          pbVar13 = pbVar15;
          if (iVar16 < 0x11) {
            uVar5 = uVar6 << 8 | (uint)*pbVar15;
            uVar11 = (uint)pbVar15[1];
            pbVar14 = pbVar15 + 1;
            if ((*pbVar15 == 0xff) && (pbVar14 = pbVar15 + 2, uVar11 != 0)) {
              *(uint *)(in_ECX + 0x18c) = uVar11;
              uVar5 = uVar6 << 8;
              pbVar14 = pbVar15;
            }
            iVar16 = iVar16 + 0x10;
            uVar6 = uVar5 << 8 | (uint)*pbVar14;
            pbVar13 = pbVar14 + 1;
            local_20 = pbVar14 + 1;
            if ((*pbVar14 == 0xff) &&
               (pbVar13 = pbVar14 + 2, local_20 = pbVar14 + 2, pbVar14[1] != 0)) {
              *(uint *)(in_ECX + 0x18c) = (uint)pbVar14[1];
              uVar6 = uVar5 << 8;
              pbVar13 = pbVar14;
              local_20 = pbVar14;
            }
          }
          uVar5 = *(uint *)(iVar4 + 0x94 + (uVar6 >> ((char)iVar16 - 8U & 0x1f) & 0xff) * 4);
          iVar12 = (int)uVar5 >> 8;
          iVar16 = iVar16 - iVar12;
          uVar11 = uVar5 & 0xff;
          pbVar15 = pbVar13;
          if (8 < iVar12) {
            local_1c = uVar6 >> ((byte)iVar16 & 0x1f) & (1 << ((byte)(uVar5 >> 8) & 0x1f)) - 1U;
            if (*(int *)(iVar4 + iVar12 * 4) < (int)local_1c) {
              do {
                iVar16 = iVar16 + -1;
                iVar12 = iVar12 + 1;
                local_1c = local_1c * 2 | uVar6 >> ((byte)iVar16 & 0x1f) & 1;
                pbVar15 = local_20;
              } while (*(int *)(iVar4 + iVar12 * 4) < (int)local_1c);
            }
            if (0x10 < iVar12) break;
            uVar11 = (uint)*(byte *)((*(int *)(iVar4 + 0x48 + iVar12 * 4) + local_1c & 0xff) + 0x11
                                    + *(int *)(iVar4 + 0x90));
          }
          if ((uVar11 & 0xf) == 0) {
            if (uVar11 >> 4 != 0xf) break;
          }
          else {
            if (iVar16 < 0x11) {
              uVar5 = uVar6 << 8 | (uint)*pbVar15;
              uVar18 = (uint)pbVar15[1];
              pbVar14 = pbVar15 + 1;
              if ((*pbVar15 == 0xff) && (pbVar14 = pbVar15 + 2, uVar18 != 0)) {
                *(uint *)(in_ECX + 0x18c) = uVar18;
                uVar5 = uVar6 << 8;
                pbVar14 = pbVar13;
              }
              iVar16 = iVar16 + 0x10;
              uVar6 = uVar5 << 8 | (uint)*pbVar14;
              pbVar15 = pbVar14 + 1;
              local_20 = pbVar14 + 1;
              if ((*pbVar14 == 0xff) &&
                 (pbVar15 = pbVar14 + 2, local_20 = pbVar14 + 2, pbVar14[1] != 0)) {
                *(uint *)(in_ECX + 0x18c) = (uint)pbVar14[1];
                uVar6 = uVar5 << 8;
                pbVar15 = pbVar14;
                local_20 = pbVar14;
              }
            }
            iVar16 = iVar16 - (uVar11 & 0xf);
          }
          local_24 = local_24 + 1 + (uVar11 >> 4);
        } while (local_24 < 0x40);
      }
      else {
        local_28 = 1;
        do {
          pbVar13 = pbVar15;
          if (iVar16 < 0x11) {
            uVar5 = uVar6 << 8 | (uint)*pbVar15;
            uVar11 = (uint)pbVar15[1];
            pbVar14 = pbVar15 + 1;
            if ((*pbVar15 == 0xff) && (pbVar14 = pbVar15 + 2, uVar11 != 0)) {
              *(uint *)(in_ECX + 0x18c) = uVar11;
              uVar5 = uVar6 << 8;
              pbVar14 = pbVar15;
            }
            iVar16 = iVar16 + 0x10;
            uVar6 = uVar5 << 8 | (uint)*pbVar14;
            pbVar13 = pbVar14 + 1;
            local_20 = pbVar14 + 1;
            if ((*pbVar14 == 0xff) &&
               (pbVar13 = pbVar14 + 2, local_20 = pbVar14 + 2, pbVar14[1] != 0)) {
              *(uint *)(in_ECX + 0x18c) = (uint)pbVar14[1];
              uVar6 = uVar5 << 8;
              pbVar13 = pbVar14;
              local_20 = pbVar14;
            }
          }
          uVar5 = *(uint *)(iVar4 + 0x94 + (uVar6 >> ((char)iVar16 - 8U & 0x1f) & 0xff) * 4);
          iVar12 = (int)uVar5 >> 8;
          iVar16 = iVar16 - iVar12;
          uVar11 = uVar5 & 0xff;
          pbVar15 = pbVar13;
          if (8 < iVar12) {
            local_1c = uVar6 >> ((byte)iVar16 & 0x1f) & (1 << ((byte)(uVar5 >> 8) & 0x1f)) - 1U;
            if (*(int *)(iVar4 + iVar12 * 4) < (int)local_1c) {
              do {
                iVar16 = iVar16 + -1;
                iVar12 = iVar12 + 1;
                local_1c = local_1c * 2 | uVar6 >> ((byte)iVar16 & 0x1f) & 1;
                pbVar15 = local_20;
              } while (*(int *)(iVar4 + iVar12 * 4) < (int)local_1c);
            }
            if (0x10 < iVar12) break;
            uVar11 = (uint)*(byte *)((*(int *)(iVar4 + 0x48 + iVar12 * 4) + local_1c & 0xff) + 0x11
                                    + *(int *)(iVar4 + 0x90));
          }
          uVar5 = uVar11 & 0xf;
          if (uVar5 == 0) {
            if (uVar11 >> 4 != 0xf) break;
            iVar12 = local_28 + 0xf;
          }
          else {
            iVar12 = local_28 + (uVar11 >> 4);
            if (iVar16 < 0x11) {
              uVar11 = uVar6 << 8 | (uint)*pbVar15;
              uVar18 = (uint)pbVar15[1];
              pbVar14 = pbVar15 + 1;
              if ((*pbVar15 == 0xff) && (pbVar14 = pbVar15 + 2, uVar18 != 0)) {
                *(uint *)(in_ECX + 0x18c) = uVar18;
                uVar11 = uVar6 << 8;
                pbVar14 = pbVar13;
              }
              iVar16 = iVar16 + 0x10;
              uVar6 = uVar11 << 8 | (uint)*pbVar14;
              pbVar15 = pbVar14 + 1;
              local_20 = pbVar14 + 1;
              if ((*pbVar14 == 0xff) &&
                 (pbVar15 = pbVar14 + 2, local_20 = pbVar14 + 2, pbVar14[1] != 0)) {
                *(uint *)(in_ECX + 0x18c) = (uint)pbVar14[1];
                uVar6 = uVar11 << 8;
                pbVar15 = pbVar14;
                local_20 = pbVar14;
              }
            }
            iVar16 = iVar16 - uVar5;
            sVar8 = (sbyte)uVar5;
            uVar5 = uVar6 >> ((byte)iVar16 & 0x1f) & (1 << sVar8) - 1U;
            puVar9[(&DAT_00b4fd00)[iVar12]] =
                 ((ushort)((int)(uVar5 - (1 << (sVar8 - 1U & 0x1f))) >> 0x1f) & 1U - (1 << sVar8)) +
                 (short)uVar5;
          }
          local_28 = iVar12 + 1;
        } while ((int)local_28 < 0x40);
      }
      local_44 = local_44 + 1;
      local_4c = local_4c + 1;
      piVar10 = piVar10 + 1;
      local_40 = local_40 + 1;
    } while ((int)(local_44 + (-0xaa - iVar1)) < *(int *)(in_ECX + 0x144));
  }
  uVar7 = (uint3)(uVar6 >> 8);
  if (*(int *)(in_ECX + 0x18c) == 0) {
    **(undefined4 **)(in_ECX + 0x18) = pbVar15;
    *(byte **)(*(int *)(in_ECX + 0x18) + 4) = pbVar2 + (iVar3 - (int)pbVar15);
    *(uint *)(iVar1 + 0x14) = uVar6;
    *(int *)(iVar1 + 0x18) = iVar16;
    *(int *)(iVar1 + 0x1c) = local_18[0];
    *(int *)(iVar1 + 0x20) = local_18[1];
    *(int *)(iVar1 + 0x24) = local_18[2];
    *(int *)(iVar1 + 0x28) = local_18[3];
    return CONCAT31(uVar7,1);
  }
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  return (uint)uVar7 << 8;
}

