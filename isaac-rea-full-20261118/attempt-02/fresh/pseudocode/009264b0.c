/* Static decompiler output; not original source. Address 0x009264b0 */

uint FUN_009264b0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  if (((*param_1 & 2) == 0) || ((*param_2 & 2) != 0)) {
    pbVar2 = *(byte **)(param_2 + 4);
    pbVar3 = *(byte **)(param_1 + 4);
    do {
      bVar1 = *pbVar3;
      bVar4 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) {
LAB_009264f0:
        param_2 = (byte *)(-(uint)bVar4 | 1);
        goto LAB_009264f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar4 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_009264f0;
      pbVar3 = pbVar3 + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
    param_2 = (byte *)0x0;
LAB_009264f5:
    if (-1 < (int)param_2) {
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return (uint)param_2 & 0xffffff00;
}

