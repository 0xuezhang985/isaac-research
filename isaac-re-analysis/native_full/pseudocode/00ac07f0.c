/* Static decompiler output; not original source. Address 0x00ac07f0 */

void FUN_00ac07f0(byte *param_1,ushort *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  int *in_EDX;
  byte *pbVar13;
  int iVar14;
  uint local_10;
  byte *local_c;
  
  iVar4 = *(int *)(in_ECX + 0x1b0);
  iVar5 = *(int *)(in_ECX + 0x124);
  iVar6 = *(int *)(iVar4 + 0x18);
  iVar7 = *(int *)(iVar4 + 0x1c);
  iVar8 = *(int *)(iVar4 + 0x20);
  iVar9 = *(int *)(iVar4 + 0x24);
  iVar4 = (int)param_1 * 4;
  param_1 = *(byte **)(iVar4 + *in_EDX);
  local_c = *(byte **)(iVar4 + in_EDX[1]);
  pbVar13 = *(byte **)(iVar4 + in_EDX[2]);
  param_2 = *(ushort **)param_2;
  uVar11 = *(uint *)(in_ECX + 0x5c);
  local_10 = uVar11 >> 1;
  if (local_10 != 0) {
    do {
      bVar1 = *local_c;
      local_c = local_c + 1;
      bVar2 = *pbVar13;
      pbVar13 = pbVar13 + 1;
      iVar4 = *(int *)(iVar6 + (uint)bVar2 * 4);
      iVar14 = *(int *)(iVar9 + (uint)bVar1 * 4) + *(int *)(iVar8 + (uint)bVar2 * 4) >> 0x10;
      iVar10 = *(int *)(iVar7 + (uint)bVar1 * 4);
      uVar11 = (uint)*param_1;
      uVar12 = (uint)param_1[1];
      param_1 = param_1 + 2;
      bVar1 = *(byte *)(uVar12 + iVar14 + iVar5);
      bVar2 = *(byte *)(iVar4 + uVar12 + iVar5);
      bVar3 = *(byte *)(uVar12 + iVar10 + iVar5);
      *param_2 = ((*(byte *)(uVar11 + iVar4 + iVar5) & 0xf8) << 5 |
                 *(byte *)(uVar11 + iVar14 + iVar5) & 0xfc) << 3 |
                 (ushort)(*(byte *)(uVar11 + iVar10 + iVar5) >> 3);
      param_2[1] = (bVar1 & 0xfc | (bVar2 & 0xfff8) << 5) << 3 | (ushort)(bVar3 >> 3);
      param_2 = param_2 + 2;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
    uVar11 = *(uint *)(in_ECX + 0x5c);
  }
  if ((uVar11 & 1) != 0) {
    uVar11 = (uint)*param_1;
    *param_2 = ((ushort)(*(byte *)((*(int *)((uint)*local_c * 4 + iVar9) +
                                    *(int *)(iVar8 + (uint)*pbVar13 * 4) >> 0x10) + uVar11 + iVar5)
                        & 0xfc) |
               (*(byte *)(*(int *)(iVar6 + (uint)*pbVar13 * 4) + uVar11 + iVar5) & 0xfff8) << 5) <<
               3 | (ushort)(*(byte *)(*(int *)((uint)*local_c * 4 + iVar7) + uVar11 + iVar5) >> 3);
  }
  return;
}

