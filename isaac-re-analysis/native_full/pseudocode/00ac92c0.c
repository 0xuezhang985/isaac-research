/* Static decompiler output; not original source. Address 0x00ac92c0 */

void FUN_00ac92c0(int param_1,uint *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int in_ECX;
  uint uVar7;
  int *in_EDX;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_10;
  uint *local_c;
  
  uVar8 = *(uint *)(in_ECX + 0x5c);
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    param_1 = param_1 * 4;
    local_10 = uVar8;
    do {
      pbVar9 = *(byte **)(param_1 + *in_EDX);
      pbVar10 = *(byte **)(param_1 + in_EDX[1]);
      pbVar6 = *(byte **)(param_1 + in_EDX[2]);
      param_1 = param_1 + 4;
      local_c = (uint *)*param_2;
      if (((uint)local_c & 3) != 0) {
        bVar3 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        bVar4 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar5 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *(ushort *)local_c =
             ((bVar4 & 0xfff8) << 5 | (ushort)(bVar3 & 0xfc)) << 3 | (ushort)(bVar5 >> 3);
        local_c = (uint *)((int)local_c + 2);
        uVar8 = local_10 - 1;
        local_10 = uVar8;
      }
      uVar7 = uVar8 >> 1;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        bVar3 = *pbVar10;
        pbVar11 = pbVar10 + 1;
        bVar4 = *pbVar9;
        bVar5 = *pbVar6;
        pbVar1 = pbVar9 + 1;
        pbVar9 = pbVar9 + 2;
        pbVar10 = pbVar10 + 2;
        pbVar2 = pbVar6 + 1;
        pbVar6 = pbVar6 + 2;
        *local_c = (((*pbVar1 & 0xfffffff8) << 5 | *pbVar11 & 0xfc) << 3 | (uint)(*pbVar2 >> 3)) <<
                   0x10 | ((bVar4 & 0xf8) << 5 | bVar3 & 0xfc) << 3 | (uint)(bVar5 >> 3);
        local_c = local_c + 1;
        uVar8 = local_10;
      }
      if ((uVar8 & 1) != 0) {
        *(ushort *)local_c =
             ((*pbVar9 & 0xfff8) << 5 | (ushort)(*pbVar10 & 0xfc)) << 3 | (ushort)(*pbVar6 >> 3);
        uVar8 = local_10;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (-1 < param_3);
  }
  return;
}

