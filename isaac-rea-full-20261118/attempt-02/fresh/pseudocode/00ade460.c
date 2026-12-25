/* Static decompiler output; not original source. Address 0x00ade460 */

void FUN_00ade460(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,int *param_8)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int local_48;
  byte *local_3c;
  byte *local_38;
  byte *local_34;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  
  local_48 = 8;
  pbVar17 = (byte *)(param_3 + param_4 * 2);
  local_3c = (byte *)(param_3 + param_4 * 4);
  local_30 = param_1 + param_2 * 2;
  local_34 = param_1 + param_2 * 4;
  local_38 = param_1 + param_2 * 6;
  local_28 = (byte *)(param_3 + param_4 * 6);
  local_2c = (byte *)(param_3 + param_4 * 8);
  param_3 = param_3 - (int)param_1;
  do {
    uVar25 = (uint)param_1[param_3];
    bVar2 = *local_3c;
    uVar24 = (uint)bVar2;
    bVar3 = (param_1 + param_3)[param_4];
    uVar18 = (uint)bVar3;
    bVar4 = *pbVar17;
    uVar10 = (uint)bVar4;
    bVar5 = pbVar17[param_4];
    uVar11 = (uint)bVar5;
    bVar6 = local_3c[param_4];
    uVar16 = (uint)bVar6;
    bVar7 = *local_28;
    uVar12 = (uint)bVar7;
    bVar8 = local_28[param_4];
    uVar13 = (uint)bVar8;
    bVar9 = *local_2c;
    uVar14 = (uint)bVar9;
    uVar15 = (uint)local_2c[param_4];
    uVar19 = (int)(uVar18 - uVar25) >> 0x1f;
    uVar20 = (int)(uVar10 - uVar18) >> 0x1f;
    uVar21 = (int)(uVar11 - uVar10) >> 0x1f;
    uVar22 = (int)(uVar24 - uVar11) >> 0x1f;
    iVar26 = ((uVar18 - uVar25 ^ uVar19) - uVar19) + ((uVar10 - uVar18 ^ uVar20) - uVar20) +
             ((uVar11 - uVar10 ^ uVar21) - uVar21) + ((uVar24 - uVar11 ^ uVar22) - uVar22);
    uVar19 = (int)(uVar16 - uVar12) >> 0x1f;
    uVar20 = (int)(uVar14 - uVar15) >> 0x1f;
    uVar21 = (int)(uVar12 - uVar13) >> 0x1f;
    uVar22 = (int)(uVar13 - uVar14) >> 0x1f;
    iVar1 = ((uVar16 - uVar12 ^ uVar19) - uVar19) + ((uVar14 - uVar15 ^ uVar20) - uVar20) +
            ((uVar12 - uVar13 ^ uVar21) - uVar21) + ((uVar13 - uVar14 ^ uVar22) - uVar22);
    iVar23 = *param_7;
    if (iVar26 < 0xff) {
      iVar23 = *param_7 + -0xff + iVar26;
    }
    *param_7 = iVar23 + 0xff;
    iVar23 = *param_8;
    if (iVar1 < 0xff) {
      iVar23 = iVar1 + -0xff + *param_8;
    }
    *param_8 = iVar23 + 0xff;
    if ((((iVar26 < param_6) && (iVar1 < param_6)) && ((int)(uVar16 - uVar24) < param_5)) &&
       ((int)(uVar24 - uVar16) < param_5)) {
      *param_1 = (byte)(uVar25 * 3 + uVar11 + uVar18 * 2 + 4 + uVar10 + uVar24 >> 3);
      param_1[param_2] = (byte)(uVar11 + (uVar10 + uVar25 + 2) * 2 + uVar24 + uVar18 + uVar16 >> 3);
      *local_30 = (byte)(uVar10 + uVar11 * 2 + 4 + uVar25 + uVar24 + uVar18 + uVar16 + uVar12 >> 3);
      local_30[param_2] =
           (byte)(uVar11 + 4 + uVar24 * 2 + uVar10 + uVar18 + uVar16 + uVar12 + uVar13 >> 3);
      *local_34 = (byte)(uVar11 + 4 + uVar16 * 2 + uVar10 + uVar24 + uVar12 + uVar14 + uVar13 >> 3);
      local_34[param_2] =
           (byte)(uVar11 + 4 + uVar12 * 2 + uVar24 + uVar16 + uVar15 + uVar14 + uVar13 >> 3);
      *local_38 = (byte)(uVar24 + (uVar13 + uVar15 + 2) * 2 + uVar16 + uVar12 + uVar14 >> 3);
      local_38[param_2] = (byte)(uVar15 * 3 + uVar16 + uVar14 * 2 + uVar12 + 4 + uVar13 >> 3);
    }
    else {
      *param_1 = bVar3;
      param_1[param_2] = bVar4;
      *local_30 = bVar5;
      local_30[param_2] = bVar2;
      *local_34 = bVar6;
      local_34[param_2] = bVar7;
      *local_38 = bVar8;
      local_38[param_2] = bVar9;
    }
    local_30 = local_30 + 1;
    local_3c = local_3c + 1;
    local_34 = local_34 + 1;
    local_28 = local_28 + 1;
    param_1 = param_1 + 1;
    local_2c = local_2c + 1;
    pbVar17 = pbVar17 + 1;
    local_38 = local_38 + 1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  return;
}

