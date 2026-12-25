/* Static decompiler output; not original source. Address 0x00ab50d0 */

void FUN_00ab50d0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int local_10;
  
  iVar6 = 0;
  iVar2 = *param_4;
  if (0 < *(int *)(param_1 + 0x114)) {
    do {
      local_10 = 0;
      do {
        pbVar3 = (byte *)*param_3;
        if (local_10 == 0) {
          pbVar11 = (byte *)param_3[-1];
        }
        else {
          pbVar11 = (byte *)param_3[1];
        }
        puVar4 = *(undefined1 **)(iVar2 + iVar6 * 4);
        iVar6 = iVar6 + 1;
        iVar7 = (uint)*pbVar3 * 3 + (uint)*pbVar11;
        pbVar8 = pbVar3 + 2;
        iVar9 = (uint)pbVar3[1] * 3 + (uint)pbVar11[1];
        *puVar4 = (char)(iVar7 * 4 + 8U >> 4);
        puVar4[1] = (char)(iVar9 + iVar7 * 3 + 7U >> 4);
        pbVar3 = pbVar11 + 2;
        for (iVar5 = *(int *)(param_2 + 0x2c) + -2; puVar4 = puVar4 + 2, iVar5 != 0;
            iVar5 = iVar5 + -1) {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          iVar10 = (uint)bVar1 * 3 + (uint)*pbVar3;
          *puVar4 = (char)((uint)(iVar7 + 8 + iVar9 * 3) >> 4);
          puVar4[1] = (char)((uint)(iVar9 * 3 + 7 + iVar10) >> 4);
          iVar7 = iVar9;
          iVar9 = iVar10;
          pbVar3 = pbVar3 + 1;
        }
        *puVar4 = (char)(iVar7 + iVar9 * 3 + 8U >> 4);
        puVar4[1] = (char)(iVar9 * 4 + 7U >> 4);
        local_10 = local_10 + 1;
      } while (local_10 < 2);
      param_3 = param_3 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x114));
  }
  return;
}

