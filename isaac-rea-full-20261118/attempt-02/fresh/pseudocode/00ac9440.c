/* Static decompiler output; not original source. Address 0x00ac9440 */

void FUN_00ac9440(int param_1,uint *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  int *in_EDX;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_1c;
  uint *local_18;
  byte *local_c;
  byte *local_8;
  
  iVar6 = *(int *)(in_ECX + 0x124);
  param_3 = param_3 + -1;
  local_1c = *(uint *)(in_ECX + 0x5c);
  uVar7 = *(uint *)(&DAT_00b5e394 + (*(uint *)(in_ECX + 0x78) & 3) * 4);
  if (-1 < param_3) {
    param_1 = param_1 * 4;
    do {
      pbVar9 = *(byte **)(param_1 + *in_EDX);
      local_c = *(byte **)(param_1 + in_EDX[1]);
      local_8 = *(byte **)(param_1 + in_EDX[2]);
      param_1 = param_1 + 4;
      local_18 = (uint *)*param_2;
      param_2 = param_2 + 1;
      if (((uint)local_18 & 3) != 0) {
        bVar3 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar4 = *local_c;
        local_c = local_c + 1;
        bVar5 = *local_8;
        local_8 = local_8 + 1;
        *(ushort *)local_18 =
             ((ushort)(*(byte *)((uint)bVar4 + ((int)uVar7 >> 1 & 0x7fU) + iVar6) & 0xfc) |
             (*(byte *)((CONCAT11(bVar5,bVar3) & 0xff) + (uVar7 & 0xff) + iVar6) & 0xfff8) << 5) <<
             3 | (ushort)(*(byte *)((uint)bVar5 + (uVar7 & 0xff) + iVar6) >> 3);
        local_18 = (uint *)((int)local_18 + 2);
        local_1c = local_1c - 1;
      }
      for (uVar8 = local_1c >> 1; uVar10 = (int)uVar7 >> 1, uVar8 != 0; uVar8 = uVar8 - 1) {
        bVar3 = *pbVar9;
        pbVar11 = pbVar9 + 1;
        uVar14 = uVar7 & 0xff;
        pbVar1 = local_c + 1;
        bVar4 = *local_c;
        pbVar2 = local_8 + 1;
        bVar5 = *local_8;
        uVar12 = (int)uVar7 >> 8;
        uVar13 = uVar12 & 0xffffff | uVar7 << 0x18;
        pbVar9 = pbVar9 + 2;
        local_c = local_c + 2;
        local_8 = local_8 + 2;
        uVar7 = (int)uVar13 >> 8 & 0xffffffU | uVar12 << 0x18;
        *local_18 = (((*(byte *)((uint)*pbVar11 + (uVar12 & 0xff) + iVar6) & 0xfffffff8) << 5 |
                     *(byte *)((uint)*pbVar1 + ((int)uVar13 >> 1 & 0x7fU) + iVar6) & 0xfc) << 3 |
                    (uint)(*(byte *)((uint)*pbVar2 + (uVar12 & 0xff) + iVar6) >> 3)) << 0x10 |
                    ((*(byte *)(bVar3 + uVar14 + iVar6) & 0xf8) << 5 |
                    *(byte *)((uint)bVar4 + (uVar10 & 0x7f) + iVar6) & 0xfc) << 3 |
                    (uint)(*(byte *)(bVar5 + uVar14 + iVar6) >> 3);
        local_18 = local_18 + 1;
      }
      if ((local_1c & 1) != 0) {
        *(ushort *)local_18 =
             ((ushort)(*(byte *)((uint)*local_c + (uVar10 & 0x7f) + iVar6) & 0xfc) |
             (*(byte *)((uint)*pbVar9 + (uVar7 & 0xff) + iVar6) & 0xfff8) << 5) << 3 |
             (ushort)(*(byte *)((uint)*local_8 + (uVar7 & 0xff) + iVar6) >> 3);
      }
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return;
}

