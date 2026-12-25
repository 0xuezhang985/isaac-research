/* Static decompiler output; not original source. Address 0x00abebd0 */

void FUN_00abebd0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  size_t _Size;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int local_24;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  iVar4 = *(int *)(param_1 + 0x1b8);
  iVar5 = *(int *)(param_1 + 100);
  _Size = *(size_t *)(param_1 + 0x5c);
  iVar6 = *(int *)(param_1 + 0x124);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      memset((void *)*param_3,0,_Size);
      local_24 = 0;
      if (0 < iVar5) {
        do {
          pcVar10 = (char *)*param_3;
          iVar1 = local_24 * 4;
          pbVar8 = (byte *)(*(int *)(param_2 + (int)param_3) + local_24);
          if (*(char *)(iVar4 + 0x58) == '\0') {
            psVar11 = *(short **)(iVar4 + 0x48 + iVar1);
            local_c = 1;
            local_1c = iVar5;
          }
          else {
            local_c = -1;
            pcVar10 = pcVar10 + (_Size - 1);
            pbVar8 = pbVar8 + (_Size - 1) * iVar5;
            psVar11 = (short *)(*(int *)(iVar4 + 0x48 + iVar1) + 2 + _Size * 2);
            local_1c = -iVar5;
          }
          iVar7 = *(int *)(iVar1 + *(int *)(iVar4 + 0x1c));
          iVar1 = *(int *)(iVar1 + *(int *)(iVar4 + 0x14));
          iVar9 = 0;
          local_10 = 0;
          local_10._0_2_ = 0;
          local_14 = 0;
          for (sVar2 = _Size; sVar2 != 0; sVar2 = sVar2 - 1) {
            bVar3 = *pbVar8;
            pbVar8 = pbVar8 + local_1c;
            uVar12 = (uint)*(byte *)((uint)bVar3 + (iVar9 + psVar11[local_c] + 8 >> 4) + iVar6);
            bVar3 = *(byte *)(uVar12 + iVar7);
            *pcVar10 = *pcVar10 + bVar3;
            pcVar10 = pcVar10 + local_c;
            iVar13 = uVar12 - *(byte *)((uint)bVar3 + iVar1);
            *psVar11 = (short)iVar13 * 3 + (short)local_10;
            iVar9 = iVar13 * 7;
            local_10 = local_14 + iVar13 * 5;
            psVar11 = psVar11 + local_c;
            local_14 = iVar13;
          }
          *psVar11 = (short)local_10;
          local_24 = local_24 + 1;
        } while (local_24 < iVar5);
      }
      *(bool *)(iVar4 + 0x58) = *(char *)(iVar4 + 0x58) == '\0';
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

