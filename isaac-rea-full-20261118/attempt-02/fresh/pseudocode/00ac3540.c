/* Static decompiler output; not original source. Address 0x00ac3540 */

void FUN_00ac3540(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  short sVar7;
  int local_c;
  
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar5 = *(int *)(*(int *)(param_1 + 0x1b8) + 0x1c);
  local_c = 0;
  if (0 < param_4) {
    do {
      pbVar6 = *(byte **)(param_2 + local_c * 4);
      for (iVar2 = iVar4; iVar2 != 0; iVar2 = iVar2 + -1) {
        psVar1 = (short *)(*(int *)(iVar5 + (uint)(*pbVar6 >> 3) * 4) +
                          ((uint)(pbVar6[1] >> 2) * 0x20 + (uint)(pbVar6[2] >> 3)) * 2);
        sVar3 = *psVar1;
        *psVar1 = sVar3 + 1;
        sVar7 = sVar3 + 1;
        if ((short)(sVar3 + 1) == 0) {
          sVar7 = sVar3;
        }
        *psVar1 = sVar7;
        pbVar6 = pbVar6 + 3;
      }
      local_c = local_c + 1;
    } while (local_c < param_4);
  }
  return;
}

