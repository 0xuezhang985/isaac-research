/* Static decompiler output; not original source. Address 0x00add490 */

void FUN_00add490(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined2 local_54 [4];
  undefined2 local_4c [4];
  uint local_44;
  uint local_40;
  code *local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint *local_2c;
  undefined *local_28;
  int local_24;
  uint *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  undefined *local_8;
  
  local_3c = (code *)(&PTR_FUN_00b191e0)[*(int *)(param_1 + 0x30)];
  local_c = param_1 + 0xc9e4;
  iVar5 = FUN_00ae25a0(local_c);
  local_38 = *(int *)(param_1 + 0xf0);
  iVar3 = *(int *)(param_1 + 0xd0);
  local_8 = &DAT_00b18fc8;
  if (iVar5 == 0) {
    local_8 = &DAT_00b18ef8;
  }
  uVar10 = 0;
  local_10 = 0;
  local_34 = 0;
  local_28 = &DAT_00b18d44 + *(int *)(param_1 + 0x30) * 0xc;
  local_30 = (uint)(byte)(&DAT_00b18d74)[*(int *)(param_1 + 0x30)];
  uVar8 = 0;
  local_24 = *(int *)(param_1 + 0xd8);
  local_20 = *(uint **)(param_1 + 0xec);
  local_44 = *(uint *)(param_1 + 0xfc);
  local_14 = 0;
  if (local_44 != 0) {
    local_18 = 0;
    local_2c = local_20;
    do {
      iVar5 = local_18;
      cVar2 = *(char *)(local_34 + local_38);
      uVar12 = (uint)cVar2;
      if (uVar12 != 0xffffffff) {
        if (uVar12 == 7) {
          local_14 = uVar10 & 0xffff;
          iVar5 = 0;
          puVar13 = local_20;
          do {
            local_1c = *puVar13;
            puVar1 = (uint *)(iVar3 + local_1c * 4);
            uVar8 = *puVar1;
            if ((uVar8 & 1) == 0) {
              uVar9 = 0;
            }
            else {
              *puVar1 = uVar8 & 0xffffff7f | 0x740;
              iVar6 = FUN_00ae2740(local_c,local_8);
              iVar7 = FUN_00ae2740(local_c,local_8);
              local_10 = (iVar7 + -0x20) * 0x100 & 0xffffU | iVar6 - 0x20U & 0xff;
              uVar9 = (undefined2)local_10;
              *(undefined2 *)(local_24 + local_1c * 2) = uVar9;
            }
            local_4c[iVar5] = uVar9;
            puVar13 = puVar13 + 1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < 4);
          (*local_3c)(local_54,local_4c);
          iVar5 = 4;
          uVar8 = local_14;
          uVar10 = local_10;
          if (4 < local_30) {
            do {
              uVar11 = (byte)local_28[iVar5] & 3;
              uVar12 = local_2c[uVar11 + ((uint)((byte)local_28[iVar5] >> 2) + local_18) * 4];
              uVar4 = *(uint *)(iVar3 + uVar12 * 4);
              if ((uVar4 & 1) != 0) {
                *(uint *)(iVar3 + uVar12 * 4) = uVar4 & 0xffffff7f | 0x740;
                *(undefined2 *)(local_24 + uVar12 * 2) = local_54[uVar11];
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)local_30);
          }
        }
        else {
          switch(uVar12) {
          case 2:
            local_14 = uVar10 & 0xffff;
            iVar6 = FUN_00ae2740(local_c,local_8);
            iVar7 = FUN_00ae2740(local_c,local_8);
            local_1c = (iVar7 + -0x20) * 0x100 & 0xffffU | iVar6 - 0x20U & 0xff;
            local_10 = local_1c;
            break;
          case 3:
            local_1c = uVar10 & 0xffff;
            break;
          case 4:
            local_1c = uVar8 & 0xffff;
            local_14 = uVar10 & 0xffff;
            local_10 = local_1c;
            break;
          default:
            local_1c = 0;
            break;
          case 6:
            iVar6 = FUN_00ae2740(local_c,local_8);
            iVar7 = FUN_00ae2740(local_c,local_8);
            local_1c = (iVar7 + -0x20) * 0x100 & 0xffffU | iVar6 - 0x20U & 0xff;
          }
          local_40 = 0x10011121 >> (cVar2 * '\x04' & 0x1fU);
          iVar6 = 0;
          do {
            uVar8 = local_2c[((byte)local_28[iVar6] & 3) +
                             ((uint)((byte)local_28[iVar6] >> 2) + iVar5) * 4];
            uVar10 = *(uint *)(iVar3 + uVar8 * 4);
            if ((uVar10 & 1) != 0) {
              *(uint *)(iVar3 + uVar8 * 4) =
                   ((uVar12 & 7) << 2 | local_40 & 3) << 6 | uVar10 & 0xfffff83f;
              *(short *)(local_24 + uVar8 * 2) = (short)local_1c;
            }
            iVar6 = iVar6 + 1;
            uVar8 = local_14;
            uVar10 = local_10;
            iVar5 = local_18;
          } while (iVar6 < (int)local_30);
        }
      }
      local_20 = local_20 + 0xc;
      local_34 = local_34 + 1;
      local_18 = local_18 + 3;
    } while (local_34 < local_44);
  }
  return;
}

