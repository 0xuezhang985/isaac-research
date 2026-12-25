/* Static decompiler output; not original source. Address 0x00abeac0 */

void FUN_00abeac0(char *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int local_8;
  
  iVar4 = *(int *)((int)param_1 + 0x1b8);
  piVar5 = *(int **)(iVar4 + 0x1c);
  iVar6 = *piVar5;
  iVar7 = piVar5[1];
  iVar8 = piVar5[2];
  iVar9 = *(int *)((int)param_1 + 0x5c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    uVar16 = *(uint *)(iVar4 + 0x34);
    do {
      param_1 = (char *)*param_3;
      iVar10 = *(int *)(iVar4 + 0x38);
      iVar11 = *(int *)(iVar4 + 0x3c);
      iVar14 = uVar16 * 0x40;
      iVar12 = *(int *)(iVar4 + 0x40);
      if (iVar9 != 0) {
        uVar15 = 0;
        pbVar13 = *(byte **)(param_2 + (int)param_3);
        local_8 = iVar9;
        do {
          iVar1 = uVar15 * 4;
          iVar2 = uVar15 * 4;
          iVar3 = uVar15 * 4;
          uVar15 = uVar15 + 1 & 0xf;
          *param_1 = *(char *)(*(int *)(iVar11 + iVar14 + iVar1) + (uint)pbVar13[1] + iVar7) +
                     *(char *)(*(int *)(iVar12 + iVar14 + iVar2) + (uint)pbVar13[2] + iVar8) +
                     *(char *)(*(int *)(iVar10 + iVar14 + iVar3) + (uint)*pbVar13 + iVar6);
          param_1 = param_1 + 1;
          local_8 = local_8 + -1;
          pbVar13 = pbVar13 + 3;
        } while (local_8 != 0);
      }
      uVar16 = uVar16 + 1 & 0xf;
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      *(uint *)(iVar4 + 0x34) = uVar16;
    } while (param_4 != 0);
  }
  return;
}

