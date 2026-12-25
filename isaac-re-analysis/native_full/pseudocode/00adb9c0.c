/* Static decompiler output; not original source. Address 0x00adb9c0 */

undefined4 FUN_00adb9c0(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int in_EDX;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *local_18;
  byte *local_14;
  byte *local_c;
  uint local_8;
  
  pbVar8 = (byte *)*param_4;
  local_8 = param_4[1];
  pbVar13 = *(byte **)(param_3 + 0x34);
  uVar11 = *(uint *)(param_3 + 0x20);
  uVar12 = *(uint *)(param_3 + 0x1c);
  if (pbVar13 < *(byte **)(param_3 + 0x30)) {
    local_c = *(byte **)(param_3 + 0x30) + (-1 - (int)pbVar13);
  }
  else {
    local_c = (byte *)(*(int *)(param_3 + 0x2c) - (int)pbVar13);
  }
  uVar6 = *(uint *)(&DAT_00b5f660 + in_ECX * 4);
  uVar7 = *(uint *)(&DAT_00b5f660 + in_EDX * 4);
  local_14 = pbVar8;
  while( true ) {
    for (; uVar12 < 0x14; uVar12 = uVar12 + 8) {
      bVar1 = *pbVar8;
      local_8 = local_8 - 1;
      pbVar8 = pbVar8 + 1;
      uVar11 = uVar11 | (uint)bVar1 << ((byte)uVar12 & 0x1f);
      local_14 = pbVar8;
    }
    local_18 = (byte *)(param_1 + (uVar6 & uVar11) * 8);
    bVar1 = *local_18;
    uVar2 = (uint)bVar1;
    uVar11 = uVar11 >> (local_18[1] & 0x1f);
    uVar12 = uVar12 - local_18[1];
    if (uVar2 != 0) break;
LAB_00adba59:
    *pbVar13 = local_18[4];
    pbVar13 = pbVar13 + 1;
    local_c = local_c + -1;
LAB_00adbc4a:
    if ((local_c < (byte *)0x102) || (local_8 < 10)) {
      uVar6 = uVar12 >> 3;
      if (param_4[1] - local_8 <= uVar12 >> 3) {
        uVar6 = param_4[1] - local_8;
      }
      *(uint *)(param_3 + 0x20) = uVar11;
      *(uint *)(param_3 + 0x1c) = uVar12 + uVar6 * -8;
      param_4[1] = local_8 + uVar6;
      param_4[2] = param_4[2] + (((int)pbVar8 - uVar6) - *param_4);
      *param_4 = (int)pbVar8 - uVar6;
      *(byte **)(param_3 + 0x34) = pbVar13;
      return 0;
    }
  }
joined_r0x00adba70:
  if ((bVar1 & 0x10) == 0) goto LAB_00adba72;
  uVar2 = uVar2 & 0xf;
  uVar3 = (*(uint *)(&DAT_00b5f660 + uVar2 * 4) & uVar11) + *(int *)(local_18 + 4);
  uVar11 = uVar11 >> (sbyte)uVar2;
  for (uVar12 = uVar12 - uVar2; uVar12 < 0xf; uVar12 = uVar12 + 8) {
    bVar1 = *pbVar8;
    local_8 = local_8 - 1;
    pbVar8 = pbVar8 + 1;
    uVar11 = uVar11 | (uint)bVar1 << ((byte)uVar12 & 0x1f);
    local_14 = pbVar8;
  }
  pbVar5 = (byte *)(param_2 + (uVar7 & uVar11) * 8);
  uVar2 = uVar11 >> (pbVar5[1] & 0x1f);
  uVar12 = uVar12 - pbVar5[1];
  bVar1 = *pbVar5;
  while ((bVar1 & 0x10) == 0) {
    if ((bVar1 & 0x40) != 0) {
      param_4[6] = (int)"invalid distance code";
      uVar11 = uVar12 >> 3;
      if (param_4[1] - local_8 <= uVar12 >> 3) {
        uVar11 = param_4[1] - local_8;
      }
      *(uint *)(param_3 + 0x20) = uVar2;
      *(uint *)(param_3 + 0x1c) = uVar12 + uVar11 * -8;
      param_4[1] = local_8 + uVar11;
      param_4[2] = param_4[2] + (((int)pbVar8 - uVar11) - *param_4);
      *param_4 = (int)pbVar8 - uVar11;
      *(byte **)(param_3 + 0x34) = pbVar13;
      return 0xfffffffd;
    }
    pbVar5 = pbVar5 + ((*(uint *)(&DAT_00b5f660 + (uint)bVar1 * 4) & uVar2) + *(int *)(pbVar5 + 4))
                      * 8;
    uVar2 = uVar2 >> (pbVar5[1] & 0x1f);
    uVar12 = uVar12 - pbVar5[1];
    bVar1 = *pbVar5;
  }
  uVar4 = bVar1 & 0xf;
  pbVar9 = pbVar8;
  pbVar8 = local_14;
  for (; uVar12 < uVar4; uVar12 = uVar12 + 8) {
    uVar2 = uVar2 | (uint)*pbVar9 << ((byte)uVar12 & 0x1f);
    local_8 = local_8 - 1;
    pbVar9 = pbVar9 + 1;
    pbVar8 = pbVar9;
  }
  uVar12 = uVar12 - uVar4;
  local_c = local_c + -uVar3;
  uVar11 = uVar2 >> (sbyte)uVar4;
  pbVar5 = pbVar13 + -((*(uint *)(&DAT_00b5f660 + uVar4 * 4) & uVar2) + *(int *)(pbVar5 + 4));
  local_14 = pbVar8;
  if (pbVar5 < *(byte **)(param_3 + 0x28)) {
    do {
      pbVar5 = pbVar5 + (*(int *)(param_3 + 0x2c) - *(int *)(param_3 + 0x28));
    } while (pbVar5 < *(byte **)(param_3 + 0x28));
    uVar2 = *(int *)(param_3 + 0x2c) - (int)pbVar5;
    if (uVar2 < uVar3) {
      iVar10 = uVar3 - uVar2;
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *pbVar13 = bVar1;
        pbVar13 = pbVar13 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      pbVar5 = *(byte **)(param_3 + 0x28);
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *pbVar13 = bVar1;
        pbVar13 = pbVar13 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    else {
      *pbVar13 = *pbVar5;
      pbVar9 = pbVar5 + 2;
      pbVar13[1] = pbVar5[1];
      pbVar13 = pbVar13 + 2;
      iVar10 = uVar3 - 2;
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar13 = bVar1;
        pbVar13 = pbVar13 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else {
    *pbVar13 = *pbVar5;
    pbVar9 = pbVar5 + 2;
    pbVar13[1] = pbVar5[1];
    pbVar13 = pbVar13 + 2;
    iVar10 = uVar3 - 2;
    do {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      *pbVar13 = bVar1;
      pbVar13 = pbVar13 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  goto LAB_00adbc4a;
LAB_00adba72:
  if ((uVar2 & 0x40) != 0) {
    uVar7 = uVar12 >> 3;
    uVar6 = param_4[1] - local_8;
    if ((uVar2 & 0x20) != 0) {
      *(uint *)(param_3 + 0x20) = uVar11;
      if (uVar6 <= uVar7) {
        uVar7 = uVar6;
      }
      *(uint *)(param_3 + 0x1c) = uVar12 + uVar7 * -8;
      param_4[1] = uVar7 + local_8;
      param_4[2] = param_4[2] + (((int)local_14 - uVar7) - *param_4);
      *param_4 = (int)local_14 - uVar7;
      *(byte **)(param_3 + 0x34) = pbVar13;
      return 1;
    }
    param_4[6] = (int)"invalid literal/length code";
    *(uint *)(param_3 + 0x20) = uVar11;
    if (uVar6 <= uVar7) {
      uVar7 = uVar6;
    }
    *(uint *)(param_3 + 0x1c) = uVar12 + uVar7 * -8;
    param_4[1] = uVar7 + local_8;
    param_4[2] = param_4[2] + (((int)local_14 - uVar7) - *param_4);
    *param_4 = (int)local_14 - uVar7;
    *(byte **)(param_3 + 0x34) = pbVar13;
    return 0xfffffffd;
  }
  local_18 = local_18 +
             ((*(uint *)(&DAT_00b5f660 + uVar2 * 4) & uVar11) + *(int *)(local_18 + 4)) * 8;
  bVar1 = *local_18;
  uVar2 = (uint)bVar1;
  uVar11 = uVar11 >> (local_18[1] & 0x1f);
  uVar12 = uVar12 - local_18[1];
  if (uVar2 == 0) goto LAB_00adba59;
  goto joined_r0x00adba70;
}

