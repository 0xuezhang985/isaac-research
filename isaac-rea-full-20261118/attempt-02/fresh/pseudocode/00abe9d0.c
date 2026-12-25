/* Static decompiler output; not original source. Address 0x00abe9d0 */

void FUN_00abe9d0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  size_t sVar10;
  byte *pbVar11;
  int local_c;
  
  iVar3 = *(int *)(param_1 + 0x1b8);
  iVar4 = *(int *)(param_1 + 100);
  _Size = *(size_t *)(param_1 + 0x5c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      memset((void *)*param_3,0,_Size);
      local_c = 0;
      iVar5 = *(int *)(iVar3 + 0x34);
      if (0 < iVar4) {
        do {
          pbVar11 = (byte *)(*(int *)(param_2 + (int)param_3) + local_c);
          iVar6 = *(int *)(iVar3 + 0x38 + local_c * 4);
          iVar7 = *(int *)(*(int *)(iVar3 + 0x1c) + local_c * 4);
          uVar9 = 0;
          pcVar8 = (char *)*param_3;
          for (sVar10 = _Size; sVar10 != 0; sVar10 = sVar10 - 1) {
            iVar1 = uVar9 * 4;
            bVar2 = *pbVar11;
            pbVar11 = pbVar11 + iVar4;
            uVar9 = uVar9 + 1 & 0xf;
            *pcVar8 = *pcVar8 + *(char *)(*(int *)(iVar6 + iVar5 * 0x40 + iVar1) + (uint)bVar2 +
                                         iVar7);
            pcVar8 = pcVar8 + 1;
          }
          local_c = local_c + 1;
        } while (local_c < iVar4);
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      *(uint *)(iVar3 + 0x34) = iVar5 + 1U & 0xf;
    } while (param_4 != 0);
  }
  return;
}

