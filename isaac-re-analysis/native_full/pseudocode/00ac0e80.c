/* Static decompiler output; not original source. Address 0x00ac0e80 */

void FUN_00ac0e80(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  byte *pbVar11;
  int *in_EDX;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  uint local_28;
  ushort *local_24;
  ushort *local_20;
  byte *local_1c;
  uint local_c;
  
  iVar5 = *(int *)(in_ECX + 0x1b0);
  iVar6 = *(int *)(in_ECX + 0x124);
  iVar7 = *(int *)(iVar5 + 0x18);
  iVar19 = *(int *)(iVar5 + 0x1c);
  iVar21 = *(int *)(iVar5 + 0x20);
  iVar5 = *(int *)(iVar5 + 0x24);
  local_c = *(uint *)(&DAT_00b5df94 + (*(uint *)(in_ECX + 0x78) & 3) * 4);
  pbVar11 = *(byte **)(*in_EDX + (int)param_1 * 8);
  pbVar18 = *(byte **)(*in_EDX + 4 + (int)param_1 * 8);
  uVar17 = *(uint *)(&DAT_00b5df94 + (*(uint *)(in_ECX + 0x78) + 1 & 3) * 4);
  local_1c = *(byte **)(in_EDX[1] + (int)param_1 * 4);
  pbVar20 = *(byte **)(in_EDX[2] + (int)param_1 * 4);
  local_20 = (ushort *)*param_2;
  local_24 = (ushort *)param_2[1];
  uVar10 = *(uint *)(in_ECX + 0x5c);
  local_28 = uVar10 >> 1;
  param_1 = pbVar18;
  if (local_28 != 0) {
    do {
      bVar1 = *local_1c;
      local_1c = local_1c + 1;
      bVar2 = *pbVar20;
      pbVar20 = pbVar20 + 1;
      iVar8 = *(int *)(iVar7 + (uint)bVar2 * 4);
      bVar3 = *pbVar11;
      pbVar18 = pbVar11 + 1;
      iVar14 = *(int *)(iVar5 + (uint)bVar1 * 4) + *(int *)(iVar21 + (uint)bVar2 * 4) >> 0x10;
      iVar9 = *(int *)(iVar19 + (uint)bVar1 * 4);
      uVar10 = (int)local_c >> 1;
      iVar12 = (local_c & 0xff) + (uint)bVar3;
      uVar15 = (int)local_c >> 8;
      uVar16 = uVar15 & 0xffffff | local_c << 0x18;
      pbVar11 = pbVar11 + 2;
      iVar13 = (uVar15 & 0xff) + (uint)*pbVar18;
      bVar1 = *(byte *)(((int)uVar16 >> 1 & 0x7fU) + (uint)*pbVar18 + iVar14 + iVar6);
      local_c = (int)uVar16 >> 8 & 0xffffffU | uVar15 << 0x18;
      bVar2 = *(byte *)(iVar8 + iVar13 + iVar6);
      bVar4 = *(byte *)(iVar9 + iVar13 + iVar6);
      *local_20 = ((*(byte *)(iVar8 + iVar12 + iVar6) & 0xf8) << 5 |
                  *(byte *)((uVar10 & 0x7f) + (uint)bVar3 + iVar14 + iVar6) & 0xfc) << 3 |
                  (ushort)(*(byte *)(iVar9 + iVar12 + iVar6) >> 3);
      local_20[1] = ((bVar2 & 0xfff8) << 5 | bVar1 & 0xfc) << 3 | (ushort)(bVar4 >> 3);
      local_20 = local_20 + 2;
      bVar1 = *param_1;
      pbVar18 = param_1 + 1;
      uVar10 = (int)uVar17 >> 1;
      iVar12 = (uVar17 & 0xff) + (uint)bVar1;
      uVar15 = (int)uVar17 >> 8;
      uVar17 = uVar15 & 0xffffff | uVar17 << 0x18;
      param_1 = param_1 + 2;
      iVar13 = (uint)*pbVar18 + (uVar15 & 0xff);
      bVar2 = *(byte *)(((int)uVar17 >> 1 & 0x7fU) + (uint)*pbVar18 + iVar14 + iVar6);
      bVar3 = *(byte *)(iVar8 + iVar13 + iVar6);
      uVar17 = (int)uVar17 >> 8 & 0xffffffU | uVar15 << 0x18;
      bVar4 = *(byte *)(iVar9 + iVar13 + iVar6);
      *local_24 = ((*(byte *)(iVar8 + iVar12 + iVar6) & 0xf8) << 5 |
                  *(byte *)((uVar10 & 0x7f) + (uint)bVar1 + iVar14 + iVar6) & 0xfc) << 3 |
                  (ushort)(*(byte *)(iVar9 + iVar12 + iVar6) >> 3);
      local_24[1] = ((bVar3 & 0xfff8) << 5 | bVar2 & 0xfc) << 3 | (ushort)(bVar4 >> 3);
      local_24 = local_24 + 2;
      local_28 = local_28 - 1;
    } while (local_28 != 0);
    uVar10 = *(uint *)(in_ECX + 0x5c);
  }
  if ((uVar10 & 1) != 0) {
    iVar7 = *(int *)(iVar7 + (uint)*pbVar20 * 4);
    iVar21 = *(int *)(iVar5 + (uint)*local_1c * 4) + *(int *)(iVar21 + (uint)*pbVar20 * 4) >> 0x10;
    iVar5 = *(int *)(iVar19 + (uint)*local_1c * 4);
    iVar19 = (local_c & 0xff) + (uint)*pbVar11;
    *local_20 = ((ushort)(*(byte *)(((int)local_c >> 1 & 0x7fU) + (uint)*pbVar11 + iVar21 + iVar6) &
                         0xfc) | (*(byte *)(iVar7 + iVar19 + iVar6) & 0xfff8) << 5) << 3 |
                (ushort)(*(byte *)(iVar19 + iVar5 + iVar6) >> 3);
    iVar19 = (uVar17 & 0xff) + (uint)*param_1;
    *local_24 = ((ushort)(*(byte *)(((int)uVar17 >> 1 & 0x7fU) + (uint)*param_1 + iVar21 + iVar6) &
                         0xfc) | (*(byte *)(iVar7 + iVar19 + iVar6) & 0xfff8) << 5) << 3 |
                (ushort)(*(byte *)(iVar19 + iVar5 + iVar6) >> 3);
  }
  return;
}

