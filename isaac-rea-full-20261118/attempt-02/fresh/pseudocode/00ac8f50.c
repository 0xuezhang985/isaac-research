/* Static decompiler output; not original source. Address 0x00ac8f50 */

void FUN_00ac8f50(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *in_EDX;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  uint local_1c;
  uint *local_18;
  
  iVar3 = *(int *)(in_ECX + 0x1b4);
  local_1c = *(uint *)(in_ECX + 0x5c);
  iVar4 = *(int *)(in_ECX + 0x124);
  iVar5 = *(int *)(iVar3 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x14);
  iVar7 = *(int *)(iVar3 + 0x18);
  iVar3 = *(int *)(iVar3 + 0x1c);
  param_3 = param_3 + -1;
  uVar8 = *(uint *)(&DAT_00b5e394 + (*(uint *)(in_ECX + 0x78) & 3) * 4);
  if (-1 < param_3) {
    param_1 = param_1 * 4;
    do {
      pbVar12 = *(byte **)(param_1 + *in_EDX);
      pbVar15 = *(byte **)(param_1 + in_EDX[1]);
      pbVar18 = *(byte **)(param_1 + in_EDX[2]);
      param_1 = param_1 + 4;
      local_18 = (uint *)*param_2;
      param_2 = param_2 + 1;
      if (((uint)local_18 & 3) != 0) {
        uVar9 = (uint)*pbVar12;
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar18;
        pbVar18 = pbVar18 + 1;
        bVar2 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        *(ushort *)local_18 =
             ((ushort)(*(byte *)(((int)uVar8 >> 1 & 0x7fU) +
                                 (*(int *)((uint)bVar1 * 4 + iVar7) +
                                  *(int *)((uint)bVar2 * 4 + iVar3) >> 0x10) + uVar9 + iVar4) & 0xfc
                      ) |
             (*(byte *)(*(int *)((uint)bVar1 * 4 + iVar5) + (uVar8 & 0xff) + uVar9 + iVar4) & 0xfff8
             ) << 5) << 3 |
             (ushort)(*(byte *)(*(int *)((uint)bVar2 * 4 + iVar6) + (uVar8 & 0xff) + uVar9 + iVar4)
                     >> 3);
        local_18 = (uint *)((int)local_18 + 2);
        local_1c = local_1c - 1;
      }
      for (uVar9 = local_1c >> 1; uVar10 = (int)uVar8 >> 1, uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar11 = (uint)*pbVar12;
        bVar1 = *pbVar18;
        pbVar19 = pbVar18 + 1;
        bVar2 = *pbVar15;
        pbVar16 = pbVar15 + 1;
        uVar17 = uVar8 & 0xff;
        uVar13 = (int)uVar8 >> 8;
        uVar14 = uVar13 & 0xffffff | uVar8 << 0x18;
        uVar20 = (uint)pbVar12[1];
        pbVar12 = pbVar12 + 2;
        pbVar15 = pbVar15 + 2;
        pbVar18 = pbVar18 + 2;
        uVar8 = (int)uVar14 >> 8 & 0xffffffU | uVar13 << 0x18;
        *local_18 = (((*(byte *)(*(int *)((uint)*pbVar19 * 4 + iVar5) + (uVar13 & 0xff) + uVar20 +
                                iVar4) & 0xfffffff8) << 5 |
                     *(byte *)(((int)uVar14 >> 1 & 0x7fU) +
                               (*(int *)((uint)*pbVar19 * 4 + iVar7) +
                                *(int *)((uint)*pbVar16 * 4 + iVar3) >> 0x10) + uVar20 + iVar4) &
                     0xfc) << 3 |
                    (uint)(*(byte *)(*(int *)((uint)*pbVar16 * 4 + iVar6) + (uVar13 & 0xff) + uVar20
                                    + iVar4) >> 3)) << 0x10 |
                    ((*(byte *)(*(int *)((uint)bVar1 * 4 + iVar5) + uVar17 + uVar11 + iVar4) & 0xf8)
                     << 5 | *(byte *)((uVar10 & 0x7f) +
                                      (*(int *)((uint)bVar1 * 4 + iVar7) +
                                       *(int *)((uint)bVar2 * 4 + iVar3) >> 0x10) + uVar11 + iVar4)
                            & 0xfc) << 3 |
                    (uint)(*(byte *)(*(int *)((uint)bVar2 * 4 + iVar6) + uVar17 + uVar11 + iVar4) >>
                          3);
        local_18 = local_18 + 1;
      }
      if ((local_1c & 1) != 0) {
        uVar9 = (uint)*pbVar12;
        *(ushort *)local_18 =
             ((ushort)(*(byte *)((uVar10 & 0x7f) +
                                 (*(int *)((uint)*pbVar18 * 4 + iVar7) +
                                  *(int *)((uint)*pbVar15 * 4 + iVar3) >> 0x10) + uVar9 + iVar4) &
                      0xfc) |
             (*(byte *)(*(int *)((uint)*pbVar18 * 4 + iVar5) + (uVar8 & 0xff) + uVar9 + iVar4) &
             0xfff8) << 5) << 3 |
             (ushort)(*(byte *)(*(int *)((uint)*pbVar15 * 4 + iVar6) + (uVar8 & 0xff) + uVar9 +
                               iVar4) >> 3);
      }
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return;
}

