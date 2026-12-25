/* Static decompiler output; not original source. Address 0x00ac96a0 */

void FUN_00ac96a0(int param_1,uint *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int *in_EDX;
  uint uVar7;
  byte *pbVar8;
  uint local_c;
  uint *local_8;
  
  param_3 = param_3 + -1;
  uVar7 = *(uint *)(in_ECX + 0x5c);
  iVar4 = *(int *)(in_ECX + 0x124);
  uVar5 = *(uint *)(&DAT_00b5e394 + (*(uint *)(in_ECX + 0x78) & 3) * 4);
  if (-1 < param_3) {
    param_1 = param_1 * 4;
    local_c = uVar7;
    do {
      pbVar8 = *(byte **)(param_1 + *in_EDX);
      param_1 = param_1 + 4;
      local_8 = (uint *)*param_2;
      if (((uint)local_8 & 3) != 0) {
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar2 = *(byte *)((uVar5 & 0xff) + (uint)bVar2 + iVar4);
        *(ushort *)local_8 = ((bVar2 & 0xfff8) << 5 | bVar2 & 0xfc) << 3 | (ushort)(bVar2 >> 3);
        local_8 = (uint *)((int)local_8 + 2);
        uVar7 = local_c - 1;
        local_c = uVar7;
      }
      uVar6 = uVar7 >> 1;
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        bVar2 = *(byte *)((uVar5 & 0xff) + (uint)*pbVar8 + iVar4);
        pbVar1 = pbVar8 + 1;
        pbVar8 = pbVar8 + 2;
        uVar7 = (int)uVar5 >> 8;
        bVar3 = *(byte *)((uVar7 & 0xff) + (uint)*pbVar1 + iVar4);
        uVar5 = (int)(uVar7 & 0xffffff | uVar5 << 0x18) >> 8 & 0xffffffU | uVar7 << 0x18;
        *local_8 = (((bVar3 & 0xfffffff8) << 5 | bVar3 & 0xfc) << 3 | (uint)(bVar3 >> 3)) << 0x10 |
                   ((bVar2 & 0xf8) << 5 | bVar2 & 0xfc) << 3 | (uint)(bVar2 >> 3);
        local_8 = local_8 + 1;
        uVar7 = local_c;
      }
      if ((uVar7 & 1) != 0) {
        bVar2 = *(byte *)((uint)*pbVar8 + (uVar5 & 0xff) + iVar4);
        *(ushort *)local_8 = ((bVar2 & 0xfff8) << 5 | bVar2 & 0xfc) << 3 | (ushort)(bVar2 >> 3);
        uVar7 = local_c;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (-1 < param_3);
  }
  return;
}

