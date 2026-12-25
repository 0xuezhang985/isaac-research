/* Static decompiler output; not original source. Address 0x00ac09b0 */

void FUN_00ac09b0(byte *param_1,ushort *param_2)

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
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int in_ECX;
  byte *pbVar14;
  uint uVar15;
  int *in_EDX;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  uint local_18;
  byte *local_c;
  
  iVar5 = *(int *)(in_ECX + 0x1b0);
  iVar6 = *(int *)(in_ECX + 0x124);
  iVar7 = *(int *)(iVar5 + 0x18);
  iVar8 = *(int *)(iVar5 + 0x1c);
  iVar9 = *(int *)(iVar5 + 0x20);
  iVar10 = *(int *)(iVar5 + 0x24);
  iVar5 = (int)param_1 * 4;
  uVar13 = *(uint *)(&DAT_00b5df94 + (*(uint *)(in_ECX + 0x78) & 3) * 4);
  param_1 = *(byte **)(iVar5 + *in_EDX);
  local_c = *(byte **)(iVar5 + in_EDX[1]);
  pbVar20 = *(byte **)(iVar5 + in_EDX[2]);
  param_2 = *(ushort **)param_2;
  uVar15 = *(uint *)(in_ECX + 0x5c);
  local_18 = uVar15 >> 1;
  if (local_18 != 0) {
    do {
      bVar1 = *local_c;
      local_c = local_c + 1;
      bVar2 = *pbVar20;
      pbVar20 = pbVar20 + 1;
      iVar11 = *(int *)(iVar7 + (uint)bVar2 * 4);
      iVar17 = *(int *)(iVar10 + (uint)bVar1 * 4) + *(int *)(iVar9 + (uint)bVar2 * 4) >> 0x10;
      iVar12 = *(int *)(iVar8 + (uint)bVar1 * 4);
      bVar1 = *param_1;
      pbVar14 = param_1 + 1;
      uVar15 = (int)uVar13 >> 1;
      uVar18 = (int)uVar13 >> 8;
      uVar19 = uVar18 & 0xffffff | uVar13 << 0x18;
      iVar5 = (uVar13 & 0xff) + (uint)bVar1;
      param_1 = param_1 + 2;
      iVar16 = (uint)*pbVar14 + (uVar18 & 0xff);
      bVar2 = *(byte *)(((int)uVar19 >> 1 & 0x7fU) + (uint)*pbVar14 + iVar17 + iVar6);
      bVar3 = *(byte *)(iVar11 + iVar16 + iVar6);
      uVar13 = (int)uVar19 >> 8 & 0xffffffU | uVar18 << 0x18;
      bVar4 = *(byte *)(iVar12 + iVar16 + iVar6);
      *param_2 = ((*(byte *)(iVar11 + iVar5 + iVar6) & 0xf8) << 5 |
                 *(byte *)((uVar15 & 0x7f) + (uint)bVar1 + iVar17 + iVar6) & 0xfc) << 3 |
                 (ushort)(*(byte *)(iVar12 + iVar5 + iVar6) >> 3);
      param_2[1] = ((bVar3 & 0xfff8) << 5 | bVar2 & 0xfc) << 3 | (ushort)(bVar4 >> 3);
      param_2 = param_2 + 2;
      local_18 = local_18 - 1;
    } while (local_18 != 0);
    uVar15 = *(uint *)(in_ECX + 0x5c);
  }
  if ((uVar15 & 1) != 0) {
    uVar15 = (uint)*param_1;
    *param_2 = ((ushort)(*(byte *)(((int)uVar13 >> 1 & 0x7fU) +
                                   (*(int *)((uint)*local_c * 4 + iVar10) +
                                    *(int *)(iVar9 + (uint)*pbVar20 * 4) >> 0x10) + uVar15 + iVar6)
                        & 0xfc) |
               (*(byte *)(*(int *)(iVar7 + (uint)*pbVar20 * 4) + (uVar13 & 0xff) + uVar15 + iVar6) &
               0xfff8) << 5) << 3 |
               (ushort)(*(byte *)(*(int *)((uint)*local_c * 4 + iVar8) + (uVar13 & 0xff) + uVar15 +
                                 iVar6) >> 3);
  }
  return;
}

