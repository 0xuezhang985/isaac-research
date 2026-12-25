/* Static decompiler output; not original source. Address 0x00ac4600 */

void FUN_00ac4600(int param_1,int param_2,int *param_3,int param_4)

{
  short *psVar1;
  ushort *puVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  byte *local_8;
  
  iVar7 = *(int *)(param_1 + 0x1b8);
  iVar8 = *(int *)(param_1 + 0x124);
  iVar9 = *(int *)(iVar7 + 0x1c);
  iVar10 = *(int *)(iVar7 + 0x2c);
  iVar11 = *(int *)(param_1 + 0x5c);
  piVar12 = *(int **)(param_1 + 0x74);
  iVar13 = *piVar12;
  iVar14 = piVar12[1];
  iVar15 = piVar12[2];
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      bVar25 = *(char *)(iVar7 + 0x28) == '\0';
      local_8 = *(byte **)(param_2 + (int)param_3);
      local_14 = (undefined1 *)*param_3;
      psVar22 = *(short **)(iVar7 + 0x24);
      if (bVar25) {
        local_3c = 1;
        iVar23 = 3;
      }
      else {
        local_3c = -1;
        local_8 = local_8 + iVar11 * 3 + -3;
        local_14 = local_14 + iVar11 + -1;
        psVar22 = psVar22 + (iVar11 + 1) * 3;
        iVar23 = -3;
      }
      local_34 = 0;
      local_2c = 0;
      *(bool *)(iVar7 + 0x28) = bVar25;
      iVar20 = 0;
      local_30 = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_20._0_2_ = 0;
      local_1c = 0;
      local_1c._0_2_ = 0;
      local_18 = 0;
      local_18._0_2_ = 0;
      for (iVar3 = iVar11; iVar3 != 0; iVar3 = iVar3 + -1) {
        psVar1 = psVar22 + iVar23;
        bVar4 = *(byte *)(*(int *)(iVar10 + (iVar20 + 8 + (int)*psVar1 >> 4) * 4) + (uint)*local_8 +
                         iVar8);
        bVar5 = *(byte *)(*(int *)(iVar10 + (local_2c + 8 + (int)psVar1[1] >> 4) * 4) +
                          (uint)local_8[1] + iVar8);
        uVar24 = (uint)(bVar5 >> 2);
        bVar6 = *(byte *)(*(int *)(iVar10 + (local_34 + 8 + (int)psVar22[iVar23 + 2] >> 4) * 4) +
                          (uint)local_8[2] + iVar8);
        uVar18 = (uint)(bVar6 >> 3);
        puVar2 = (ushort *)(*(int *)(iVar9 + (uint)(bVar4 >> 3) * 4) + (uVar24 * 0x20 + uVar18) * 2)
        ;
        uVar16 = *puVar2;
        if (uVar16 == 0) {
          FUN_00ac42c0(uVar24,uVar18);
          uVar16 = *puVar2;
        }
        iVar20 = uVar16 - 1;
        *local_14 = (char)iVar20;
        local_14 = local_14 + local_3c;
        iVar19 = (uint)bVar4 - (uint)*(byte *)(iVar20 + iVar13);
        iVar21 = (uint)bVar5 - (uint)*(byte *)(iVar20 + iVar14);
        iVar17 = (uint)bVar6 - (uint)*(byte *)(iVar20 + iVar15);
        *psVar22 = (short)local_18 + (short)iVar19 * 3;
        local_18 = local_24 + iVar19 * 5;
        iVar20 = iVar19 * 7;
        psVar22[1] = (short)local_1c + (short)iVar21 * 3;
        local_1c = local_28 + iVar21 * 5;
        local_2c = iVar21 * 7;
        local_8 = local_8 + iVar23;
        psVar22[2] = (short)local_20 + (short)iVar17 * 3;
        local_20 = local_30 + iVar17 * 5;
        local_34 = iVar17 * 7;
        psVar22 = psVar1;
        local_30 = iVar17;
        local_28 = iVar21;
        local_24 = iVar19;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      *psVar22 = (short)local_18;
      psVar22[1] = (short)local_1c;
      psVar22[2] = (short)local_20;
    } while (param_4 != 0);
  }
  return;
}

