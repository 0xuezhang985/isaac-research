/* Static decompiler output; not original source. Address 0x00ade750 */

void FUN_00ade750(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int local_28;
  
  pbVar8 = (byte *)(param_1 + 3);
  local_28 = 8;
  do {
    uVar2 = (uint)pbVar8[-2];
    uVar3 = (uint)pbVar8[-1];
    uVar4 = (uint)pbVar8[2];
    uVar5 = (uint)pbVar8[3];
    uVar6 = (uint)pbVar8[4];
    uVar9 = (uint)pbVar8[-3];
    uVar7 = (uint)pbVar8[5];
    uVar16 = (uint)pbVar8[-4];
    uVar10 = (int)(uVar9 - uVar16) >> 0x1f;
    uVar18 = (uint)*pbVar8;
    uVar11 = (int)(uVar2 - uVar9) >> 0x1f;
    uVar15 = (uint)pbVar8[1];
    uVar12 = (int)(uVar18 - uVar3) >> 0x1f;
    uVar13 = (int)(uVar3 - uVar2) >> 0x1f;
    iVar17 = ((uVar9 - uVar16 ^ uVar10) - uVar10) + ((uVar2 - uVar9 ^ uVar11) - uVar11) +
             ((uVar18 - uVar3 ^ uVar12) - uVar12) + ((uVar3 - uVar2 ^ uVar13) - uVar13);
    uVar10 = (int)(uVar6 - uVar7) >> 0x1f;
    uVar11 = (int)(uVar15 - uVar4) >> 0x1f;
    uVar12 = (int)(uVar4 - uVar5) >> 0x1f;
    uVar13 = (int)(uVar5 - uVar6) >> 0x1f;
    iVar1 = ((uVar6 - uVar7 ^ uVar10) - uVar10) + ((uVar15 - uVar4 ^ uVar11) - uVar11) +
            ((uVar4 - uVar5 ^ uVar12) - uVar12) + ((uVar5 - uVar6 ^ uVar13) - uVar13);
    iVar14 = *param_5;
    if (iVar17 < 0xff) {
      iVar14 = *param_5 + -0xff + iVar17;
    }
    *param_5 = iVar14 + 0xff;
    iVar14 = param_5[1];
    if (iVar1 < 0xff) {
      iVar14 = iVar1 + -0xff + param_5[1];
    }
    param_5[1] = iVar14 + 0xff;
    if ((((iVar17 < param_4) && (iVar1 < param_4)) && ((int)(uVar15 - uVar18) < param_3)) &&
       ((int)(uVar18 - uVar15) < param_3)) {
      pbVar8[-3] = (byte)(uVar16 * 3 + uVar18 + uVar9 * 2 + 4 + uVar2 + uVar3 >> 3);
      pbVar8[-2] = (byte)(uVar15 + (uVar16 + uVar2 + 2) * 2 + uVar18 + uVar9 + uVar3 >> 3);
      pbVar8[-1] = (byte)(uVar15 + (uVar3 + 2) * 2 + uVar4 + uVar16 + uVar18 + uVar9 + uVar2 >> 3);
      *pbVar8 = (byte)(uVar15 + (uVar18 + 2) * 2 + uVar4 + uVar5 + uVar9 + uVar2 + uVar3 >> 3);
      pbVar8[1] = (byte)(uVar4 + 4 + uVar15 * 2 + uVar6 + uVar5 + uVar18 + uVar2 + uVar3 >> 3);
      pbVar8[2] = (byte)(uVar7 + uVar4 * 2 + 4 + uVar15 + uVar6 + uVar5 + uVar18 + uVar3 >> 3);
      pbVar8[3] = (byte)(uVar15 + (uVar7 + 2 + uVar5) * 2 + uVar4 + uVar6 + uVar18 >> 3);
      pbVar8[4] = (byte)(uVar7 * 3 + uVar15 + uVar6 * 2 + 4 + uVar4 + uVar5 >> 3);
    }
    pbVar8 = pbVar8 + param_2;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  return;
}

