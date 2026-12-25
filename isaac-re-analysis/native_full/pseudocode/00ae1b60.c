/* Static decompiler output; not original source. Address 0x00ae1b60 */

void FUN_00ae1b60(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *local_10;
  
  iVar8 = param_4 * 0x20;
  param_2 = param_2 + 0x7f;
  iVar2 = *(int *)(param_1 + 0x268 + param_4 * 4);
  iVar3 = *(int *)(iVar8 + 0x78 + param_1);
  iVar4 = *(int *)(iVar8 + 0x70 + param_1);
  iVar8 = *(int *)(iVar8 + 0x7c + param_1);
  iVar9 = iVar4 * param_5 + iVar3;
  iVar5 = *(int *)(param_1 + 0xd4);
  iVar13 = iVar4 * param_6 + iVar3;
  iVar6 = *(int *)(param_1 + 0xd0);
  iVar7 = *(int *)(param_1 + 0x24c + param_3 * 4);
  if (iVar9 < iVar13) {
    pbVar15 = (byte *)(iVar6 + iVar9 * 4);
    local_10 = (byte *)(iVar6 + (iVar9 + iVar4) * 4);
    do {
      iVar1 = iVar9 + iVar4;
      if (iVar9 < iVar1) {
        pbVar10 = local_10;
        iVar11 = iVar9;
        pbVar14 = pbVar15;
        do {
          if ((*pbVar14 & 1) != 0) {
            iVar12 = *(int *)(pbVar14 + (iVar5 - iVar6)) + iVar7;
            if (iVar9 < iVar11) {
              FUN_00ae0200(iVar12,iVar2,param_2);
            }
            if (iVar3 < iVar9) {
              FUN_00ae05b0(iVar12,iVar2,param_2);
            }
            if ((iVar11 + 1 < iVar1) && ((pbVar14[4] & 1) == 0)) {
              FUN_00ae0200(iVar12 + 8,iVar2,param_2);
            }
            if ((iVar4 + iVar11 < iVar8 + iVar3) && ((*pbVar10 & 1) == 0)) {
              FUN_00ae05b0(iVar12 + iVar2 * 8,iVar2,param_2);
            }
          }
          iVar11 = iVar11 + 1;
          pbVar10 = pbVar10 + 4;
          pbVar14 = pbVar14 + 4;
        } while (iVar11 < iVar1);
      }
      local_10 = local_10 + iVar4 * 4;
      pbVar15 = pbVar15 + iVar4 * 4;
      iVar9 = iVar1;
    } while (iVar1 < iVar13);
  }
  return;
}

