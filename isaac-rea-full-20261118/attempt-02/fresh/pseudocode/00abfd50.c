/* Static decompiler output; not original source. Address 0x00abfd50 */

void FUN_00abfd50(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_2c;
  uint local_14;
  undefined1 *local_10;
  int local_c;
  byte *local_8;
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    iVar15 = *(int *)(param_1 + 0x1b0);
    local_c = *(int *)(param_1 + 0x124);
    iVar12 = *(int *)(iVar15 + 0x1c);
    iVar7 = *(int *)(iVar15 + 0x18);
    iVar4 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_14 = uVar8 >> 1;
    if (local_14 != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar5 = *(int *)(iVar7 + (uint)bVar2 * 4);
        iVar14 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar4 + (uint)bVar2 * 4) >> 0x10;
        iVar6 = *(int *)(iVar12 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        *local_10 = *(undefined1 *)(uVar8 + iVar5 + local_c);
        local_10[1] = *(undefined1 *)(uVar8 + iVar14 + local_c);
        local_10[2] = *(undefined1 *)(uVar8 + iVar6 + local_c);
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[3] = *(undefined1 *)(iVar5 + uVar8 + local_c);
        local_10[4] = *(undefined1 *)(uVar8 + iVar14 + local_c);
        local_10[5] = *(undefined1 *)(uVar8 + iVar6 + local_c);
        local_10 = local_10 + 6;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) == 0) {
      return;
    }
    uVar8 = (uint)*pbVar9;
    iVar12 = *(int *)(iVar12 + (uint)*pbVar11 * 4);
    iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4) + *(int *)(iVar4 + uVar8 * 4);
    bVar2 = *local_8;
    goto LAB_00ac06c8;
  case 7:
  case 0xc:
    iVar15 = *(int *)(param_1 + 0x1b0);
    iVar12 = *(int *)(param_1 + 0x124);
    iVar7 = *(int *)(iVar15 + 0x1c);
    iVar4 = *(int *)(iVar15 + 0x18);
    iVar5 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_2c = uVar8 >> 1;
    if (local_2c != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar6 = *(int *)(iVar4 + (uint)bVar2 * 4);
        iVar13 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar5 + (uint)bVar2 * 4) >> 0x10;
        iVar14 = *(int *)(iVar7 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        *local_10 = *(undefined1 *)(uVar8 + iVar6 + iVar12);
        local_10[1] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[2] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10[3] = 0xff;
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[4] = *(undefined1 *)(iVar6 + uVar8 + iVar12);
        local_10[5] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[6] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10[7] = 0xff;
        local_10 = local_10 + 8;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) != 0) {
      iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4);
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      iVar5 = *(int *)(iVar5 + (uint)*pbVar9 * 4);
      uVar8 = (uint)*local_8;
      *local_10 = *(undefined1 *)(*(int *)(iVar4 + (uint)*pbVar9 * 4) + uVar8 + iVar12);
      local_10[1] = *(undefined1 *)(uVar8 + (iVar15 + iVar5 >> 0x10) + iVar12);
      uVar1 = *(undefined1 *)(uVar8 + iVar7 + iVar12);
      local_10[3] = 0xff;
      local_10[2] = uVar1;
      return;
    }
    break;
  case 8:
    iVar15 = *(int *)(param_1 + 0x1b0);
    iVar12 = *(int *)(param_1 + 0x124);
    iVar7 = *(int *)(iVar15 + 0x1c);
    iVar4 = *(int *)(iVar15 + 0x18);
    iVar5 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_2c = uVar8 >> 1;
    if (local_2c != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar6 = *(int *)(iVar4 + (uint)bVar2 * 4);
        iVar13 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar5 + (uint)bVar2 * 4) >> 0x10;
        iVar14 = *(int *)(iVar7 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        local_10[2] = *(undefined1 *)(uVar8 + iVar6 + iVar12);
        local_10[1] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        *local_10 = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[5] = *(undefined1 *)(iVar6 + uVar8 + iVar12);
        local_10[4] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[3] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10 = local_10 + 6;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) != 0) {
      iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4);
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      iVar5 = *(int *)(iVar5 + (uint)*pbVar9 * 4);
      uVar8 = (uint)*local_8;
      local_10[2] = *(undefined1 *)(*(int *)(iVar4 + (uint)*pbVar9 * 4) + uVar8 + iVar12);
      local_10[1] = *(undefined1 *)(uVar8 + (iVar15 + iVar5 >> 0x10) + iVar12);
      *local_10 = *(undefined1 *)(uVar8 + iVar7 + iVar12);
      return;
    }
    break;
  case 9:
  case 0xd:
    iVar15 = *(int *)(param_1 + 0x1b0);
    iVar12 = *(int *)(param_1 + 0x124);
    iVar7 = *(int *)(iVar15 + 0x1c);
    iVar4 = *(int *)(iVar15 + 0x18);
    iVar5 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_2c = uVar8 >> 1;
    if (local_2c != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar6 = *(int *)(iVar4 + (uint)bVar2 * 4);
        iVar13 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar5 + (uint)bVar2 * 4) >> 0x10;
        iVar14 = *(int *)(iVar7 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        local_10[2] = *(undefined1 *)(uVar8 + iVar6 + iVar12);
        local_10[1] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        *local_10 = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10[3] = 0xff;
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[6] = *(undefined1 *)(iVar6 + uVar8 + iVar12);
        local_10[5] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[4] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10[7] = 0xff;
        local_10 = local_10 + 8;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) != 0) {
      iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4);
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      iVar5 = *(int *)(iVar5 + (uint)*pbVar9 * 4);
      uVar8 = (uint)*local_8;
      local_10[2] = *(undefined1 *)(*(int *)(iVar4 + (uint)*pbVar9 * 4) + uVar8 + iVar12);
      local_10[1] = *(undefined1 *)(uVar8 + (iVar15 + iVar5 >> 0x10) + iVar12);
      *local_10 = *(undefined1 *)(uVar8 + iVar7 + iVar12);
      local_10[3] = 0xff;
      return;
    }
    break;
  case 10:
  case 0xe:
    iVar15 = *(int *)(param_1 + 0x1b0);
    iVar12 = *(int *)(param_1 + 0x124);
    iVar7 = *(int *)(iVar15 + 0x1c);
    iVar4 = *(int *)(iVar15 + 0x18);
    iVar5 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_2c = uVar8 >> 1;
    if (local_2c != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar6 = *(int *)(iVar4 + (uint)bVar2 * 4);
        iVar13 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar5 + (uint)bVar2 * 4) >> 0x10;
        iVar14 = *(int *)(iVar7 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        local_10[3] = *(undefined1 *)(uVar8 + iVar6 + iVar12);
        local_10[2] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[1] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        *local_10 = 0xff;
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[7] = *(undefined1 *)(iVar6 + uVar8 + iVar12);
        local_10[6] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[5] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10[4] = 0xff;
        local_10 = local_10 + 8;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) != 0) {
      iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4);
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      iVar5 = *(int *)(iVar5 + (uint)*pbVar9 * 4);
      uVar8 = (uint)*local_8;
      local_10[3] = *(undefined1 *)(*(int *)(iVar4 + (uint)*pbVar9 * 4) + uVar8 + iVar12);
      local_10[2] = *(undefined1 *)(uVar8 + (iVar15 + iVar5 >> 0x10) + iVar12);
      local_10[1] = *(undefined1 *)(uVar8 + iVar7 + iVar12);
      *local_10 = 0xff;
      return;
    }
    break;
  case 0xb:
  case 0xf:
    iVar15 = *(int *)(param_1 + 0x1b0);
    iVar12 = *(int *)(param_1 + 0x124);
    iVar7 = *(int *)(iVar15 + 0x1c);
    iVar4 = *(int *)(iVar15 + 0x18);
    iVar5 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_2c = uVar8 >> 1;
    if (local_2c != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar6 = *(int *)(iVar4 + (uint)bVar2 * 4);
        iVar13 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar5 + (uint)bVar2 * 4) >> 0x10;
        iVar14 = *(int *)(iVar7 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        local_10[1] = *(undefined1 *)(uVar8 + iVar6 + iVar12);
        local_10[2] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[3] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        *local_10 = 0xff;
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[5] = *(undefined1 *)(iVar6 + uVar8 + iVar12);
        local_10[6] = *(undefined1 *)(uVar8 + iVar13 + iVar12);
        local_10[7] = *(undefined1 *)(uVar8 + iVar14 + iVar12);
        local_10[4] = 0xff;
        local_10 = local_10 + 8;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) != 0) {
      iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4);
      iVar7 = *(int *)(iVar7 + (uint)*pbVar11 * 4);
      iVar5 = *(int *)(iVar5 + (uint)*pbVar9 * 4);
      uVar8 = (uint)*local_8;
      local_10[1] = *(undefined1 *)(*(int *)(iVar4 + (uint)*pbVar9 * 4) + uVar8 + iVar12);
      local_10[2] = *(undefined1 *)(uVar8 + (iVar15 + iVar5 >> 0x10) + iVar12);
      local_10[3] = *(undefined1 *)(uVar8 + iVar7 + iVar12);
      *local_10 = 0xff;
      return;
    }
    break;
  default:
    iVar15 = *(int *)(param_1 + 0x1b0);
    local_c = *(int *)(param_1 + 0x124);
    iVar12 = *(int *)(iVar15 + 0x1c);
    iVar7 = *(int *)(iVar15 + 0x18);
    iVar4 = *(int *)(iVar15 + 0x20);
    iVar15 = *(int *)(iVar15 + 0x24);
    param_3 = param_3 * 4;
    local_8 = *(byte **)(param_3 + *param_2);
    pbVar11 = *(byte **)(param_3 + param_2[1]);
    pbVar9 = *(byte **)(param_3 + param_2[2]);
    local_10 = (undefined1 *)*param_4;
    uVar8 = *(uint *)(param_1 + 0x5c);
    local_2c = uVar8 >> 1;
    if (local_2c != 0) {
      do {
        bVar2 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        iVar5 = *(int *)(iVar7 + (uint)bVar2 * 4);
        iVar14 = *(int *)(iVar15 + (uint)bVar3 * 4) + *(int *)(iVar4 + (uint)bVar2 * 4) >> 0x10;
        iVar6 = *(int *)(iVar12 + (uint)bVar3 * 4);
        uVar8 = (uint)*local_8;
        *local_10 = *(undefined1 *)(uVar8 + iVar5 + local_c);
        local_10[1] = *(undefined1 *)(uVar8 + iVar14 + local_c);
        local_10[2] = *(undefined1 *)(uVar8 + iVar6 + local_c);
        uVar8 = (uint)local_8[1];
        local_8 = local_8 + 2;
        local_10[3] = *(undefined1 *)(iVar5 + uVar8 + local_c);
        local_10[4] = *(undefined1 *)(uVar8 + iVar14 + local_c);
        local_10[5] = *(undefined1 *)(uVar8 + iVar6 + local_c);
        local_10 = local_10 + 6;
        local_2c = local_2c - 1;
      } while (local_2c != 0);
      uVar8 = *(uint *)(param_1 + 0x5c);
    }
    if ((uVar8 & 1) == 0) {
      return;
    }
    uVar8 = (uint)*pbVar9;
    iVar12 = *(int *)(iVar12 + (uint)*pbVar11 * 4);
    iVar15 = *(int *)(iVar15 + (uint)*pbVar11 * 4) + *(int *)(iVar4 + uVar8 * 4);
    bVar2 = *local_8;
LAB_00ac06c8:
    uVar10 = (uint)bVar2;
    *local_10 = *(undefined1 *)(*(int *)(iVar7 + uVar8 * 4) + uVar10 + local_c);
    local_10[1] = *(undefined1 *)(uVar10 + (iVar15 >> 0x10) + local_c);
    local_10[2] = *(undefined1 *)(uVar10 + iVar12 + local_c);
  }
  return;
}

