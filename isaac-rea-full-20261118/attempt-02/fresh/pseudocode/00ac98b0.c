/* Static decompiler output; not original source. Address 0x00ac98b0 */

void FUN_00ac98b0(int param_1,int *param_2,int param_3,uint *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  uint local_8;
  
  param_5 = param_5 + -1;
  local_8 = *(uint *)(param_1 + 0x5c);
  if (-1 < param_5) {
    param_3 = param_3 * 4;
    do {
      pbVar3 = *(byte **)(param_3 + *param_2);
      param_3 = param_3 + 4;
      puVar5 = (uint *)*param_4;
      param_4 = param_4 + 1;
      if (((uint)puVar5 & 3) != 0) {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        *(ushort *)puVar5 = ((bVar1 & 0xfff8) << 5 | bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
        puVar5 = (uint *)((int)puVar5 + 2);
        local_8 = local_8 - 1;
      }
      for (uVar4 = local_8 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        bVar1 = *pbVar3;
        bVar2 = pbVar3[1];
        pbVar3 = pbVar3 + 2;
        *puVar5 = (((bVar2 & 0xfffffff8) << 5 | bVar2 & 0xfc) << 3 | (uint)(bVar2 >> 3)) << 0x10 |
                  ((bVar1 & 0xf8) << 5 | bVar1 & 0xfc) << 3 | (uint)(bVar1 >> 3);
        puVar5 = puVar5 + 1;
      }
      if ((local_8 & 1) != 0) {
        bVar1 = *pbVar3;
        *(ushort *)puVar5 = ((bVar1 & 0xfff8) << 5 | bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

