/* Static decompiler output; not original source. Address 0x0040a4d0 */

uint FUN_0040a4d0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int in_ECX;
  bool bVar4;
  
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if ((pbVar2 != (byte *)0x0) && (*(char *)(in_ECX + 0x44) != '\0')) {
    pbVar3 = pbVar2;
    if (*param_1 != 0) {
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar2 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar2;
        bVar4 = bVar1 < *param_1;
        if (bVar1 != *param_1) {
LAB_0040a510:
          pbVar2 = (byte *)(-(uint)bVar4 | 1);
          goto LAB_0040a515;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar4 = bVar1 < param_1[1];
        if (bVar1 != param_1[1]) goto LAB_0040a510;
        pbVar2 = pbVar2 + 2;
        param_1 = param_1 + 2;
      } while (bVar1 != 0);
      pbVar2 = (byte *)0x0;
LAB_0040a515:
      pbVar3 = (byte *)0x0;
      if (pbVar2 != (byte *)0x0) goto LAB_0040a51f;
    }
    return CONCAT31((int3)((uint)pbVar3 >> 8),1);
  }
LAB_0040a51f:
  return (uint)pbVar2 & 0xffffff00;
}

