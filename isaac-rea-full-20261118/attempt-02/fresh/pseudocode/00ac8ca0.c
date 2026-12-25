/* Static decompiler output; not original source. Address 0x00ac8ca0 */

void FUN_00ac8ca0(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *in_EDX;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint local_18;
  uint *local_14;
  
  param_3 = param_3 + -1;
  iVar3 = *(int *)(in_ECX + 0x124);
  iVar4 = *(int *)(in_ECX + 0x1b4);
  local_18 = *(uint *)(in_ECX + 0x5c);
  iVar5 = *(int *)(iVar4 + 0x10);
  iVar6 = *(int *)(iVar4 + 0x14);
  iVar7 = *(int *)(iVar4 + 0x18);
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (-1 < param_3) {
    param_1 = param_1 * 4;
    do {
      pbVar8 = *(byte **)(param_1 + *in_EDX);
      pbVar12 = *(byte **)(param_1 + in_EDX[1]);
      pbVar13 = *(byte **)(param_1 + in_EDX[2]);
      param_1 = param_1 + 4;
      local_14 = (uint *)*param_2;
      param_2 = param_2 + 1;
      if (((uint)local_14 & 3) != 0) {
        uVar9 = (uint)*pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        bVar2 = *pbVar13;
        pbVar13 = pbVar13 + 1;
        *(ushort *)local_14 =
             ((ushort)(*(byte *)((*(int *)((uint)bVar2 * 4 + iVar7) +
                                  *(int *)((uint)bVar1 * 4 + iVar4) >> 0x10) + uVar9 + iVar3) & 0xfc
                      ) |
             (*(byte *)(*(int *)((uint)bVar2 * 4 + iVar5) + uVar9 + iVar3) & 0xfff8) << 5) << 3 |
             (ushort)(*(byte *)(*(int *)((uint)bVar1 * 4 + iVar6) + uVar9 + iVar3) >> 3);
        local_14 = (uint *)((int)local_14 + 2);
        local_18 = local_18 - 1;
      }
      for (uVar9 = local_18 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar15 = (uint)*pbVar8;
        bVar1 = *pbVar13;
        pbVar10 = pbVar13 + 1;
        bVar2 = *pbVar12;
        pbVar14 = pbVar12 + 1;
        uVar11 = (uint)pbVar8[1];
        pbVar8 = pbVar8 + 2;
        pbVar12 = pbVar12 + 2;
        pbVar13 = pbVar13 + 2;
        *local_14 = ((*(byte *)((*(int *)((uint)*pbVar10 * 4 + iVar7) +
                                 *(int *)((uint)*pbVar14 * 4 + iVar4) >> 0x10) + uVar11 + iVar3) &
                      0xfc | (*(byte *)(*(int *)((uint)*pbVar10 * 4 + iVar5) + uVar11 + iVar3) &
                             0xfffffff8) << 5) << 3 |
                    (uint)(*(byte *)(*(int *)((uint)*pbVar14 * 4 + iVar6) + uVar11 + iVar3) >> 3))
                    << 0x10 | (*(byte *)((*(int *)((uint)bVar1 * 4 + iVar7) +
                                          *(int *)((uint)bVar2 * 4 + iVar4) >> 0x10) + uVar15 +
                                        iVar3) & 0xfc |
                              (*(byte *)(*(int *)((uint)bVar1 * 4 + iVar5) + uVar15 + iVar3) & 0xf8)
                              << 5) << 3 |
                              (uint)(*(byte *)(*(int *)((uint)bVar2 * 4 + iVar6) + uVar15 + iVar3)
                                    >> 3);
        local_14 = local_14 + 1;
      }
      if ((local_18 & 1) != 0) {
        uVar9 = (uint)*pbVar8;
        *(ushort *)local_14 =
             ((ushort)(*(byte *)((*(int *)(iVar7 + (uint)*pbVar13 * 4) +
                                  *(int *)((uint)*pbVar12 * 4 + iVar4) >> 0x10) + uVar9 + iVar3) &
                      0xfc) |
             (*(byte *)(*(int *)(iVar5 + (uint)*pbVar13 * 4) + uVar9 + iVar3) & 0xfff8) << 5) << 3 |
             (ushort)(*(byte *)(*(int *)((uint)*pbVar12 * 4 + iVar6) + uVar9 + iVar3) >> 3);
      }
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return;
}

