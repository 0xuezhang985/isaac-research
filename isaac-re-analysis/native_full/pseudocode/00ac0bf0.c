/* Static decompiler output; not original source. Address 0x00ac0bf0 */

void FUN_00ac0bf0(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  int *in_EDX;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  uint local_18;
  ushort *local_14;
  ushort *local_10;
  byte *local_c;
  
  iVar4 = *(int *)(in_ECX + 0x1b0);
  iVar5 = *(int *)(in_ECX + 0x124);
  iVar6 = *(int *)(iVar4 + 0x18);
  iVar7 = *(int *)(iVar4 + 0x1c);
  iVar16 = *(int *)(iVar4 + 0x20);
  iVar4 = *(int *)(iVar4 + 0x24);
  pbVar8 = *(byte **)(*in_EDX + (int)param_1 * 8);
  local_c = *(byte **)(*in_EDX + 4 + (int)param_1 * 8);
  pbVar14 = *(byte **)(in_EDX[1] + (int)param_1 * 4);
  pbVar13 = *(byte **)(in_EDX[2] + (int)param_1 * 4);
  local_10 = (ushort *)*param_2;
  local_14 = (ushort *)param_2[1];
  uVar11 = *(uint *)(in_ECX + 0x5c);
  local_18 = uVar11 >> 1;
  param_1 = pbVar8;
  if (local_18 != 0) {
    do {
      bVar1 = *pbVar13;
      pbVar13 = pbVar13 + 1;
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      iVar9 = *(int *)(iVar6 + (uint)bVar1 * 4);
      iVar15 = *(int *)(iVar4 + (uint)bVar2 * 4) + *(int *)(iVar16 + (uint)bVar1 * 4) >> 0x10;
      iVar10 = *(int *)(iVar7 + (uint)bVar2 * 4);
      uVar11 = (uint)*param_1;
      uVar12 = (uint)param_1[1];
      param_1 = param_1 + 2;
      bVar1 = *(byte *)(uVar12 + iVar15 + iVar5);
      bVar2 = *(byte *)(iVar9 + uVar12 + iVar5);
      bVar3 = *(byte *)(uVar12 + iVar10 + iVar5);
      *local_10 = ((*(byte *)(uVar11 + iVar9 + iVar5) & 0xf8) << 5 |
                  *(byte *)(uVar11 + iVar15 + iVar5) & 0xfc) << 3 |
                  (ushort)(*(byte *)(uVar11 + iVar10 + iVar5) >> 3);
      local_10[1] = (bVar1 & 0xfc | (bVar2 & 0xfff8) << 5) << 3 | (ushort)(bVar3 >> 3);
      local_10 = local_10 + 2;
      uVar11 = (uint)*local_c;
      uVar12 = (uint)local_c[1];
      local_c = local_c + 2;
      bVar1 = *(byte *)(uVar12 + iVar15 + iVar5);
      bVar2 = *(byte *)(iVar9 + uVar12 + iVar5);
      bVar3 = *(byte *)(uVar12 + iVar10 + iVar5);
      *local_14 = ((*(byte *)(iVar9 + uVar11 + iVar5) & 0xf8) << 5 |
                  *(byte *)(uVar11 + iVar15 + iVar5) & 0xfc) << 3 |
                  (ushort)(*(byte *)(uVar11 + iVar10 + iVar5) >> 3);
      local_14[1] = (bVar1 & 0xfc | (bVar2 & 0xfff8) << 5) << 3 | (ushort)(bVar3 >> 3);
      local_14 = local_14 + 2;
      local_18 = local_18 - 1;
    } while (local_18 != 0);
    uVar11 = *(uint *)(in_ECX + 0x5c);
  }
  if ((uVar11 & 1) != 0) {
    iVar6 = *(int *)(iVar6 + (uint)*pbVar13 * 4);
    iVar16 = *(int *)(iVar4 + (uint)*pbVar14 * 4) + *(int *)(iVar16 + (uint)*pbVar13 * 4) >> 0x10;
    iVar4 = *(int *)(iVar7 + (uint)*pbVar14 * 4);
    uVar11 = (uint)*param_1;
    *local_10 = ((*(byte *)(uVar11 + iVar6 + iVar5) & 0xfff8) << 5 |
                (ushort)(*(byte *)(uVar11 + iVar16 + iVar5) & 0xfc)) << 3 |
                (ushort)(*(byte *)(uVar11 + iVar4 + iVar5) >> 3);
    uVar11 = (uint)*local_c;
    *local_14 = ((*(byte *)(iVar6 + uVar11 + iVar5) & 0xfff8) << 5 |
                (ushort)(*(byte *)(uVar11 + iVar16 + iVar5) & 0xfc)) << 3 |
                (ushort)(*(byte *)(uVar11 + iVar4 + iVar5) >> 3);
  }
  return;
}

