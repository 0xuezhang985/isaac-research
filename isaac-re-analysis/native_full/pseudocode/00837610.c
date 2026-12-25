/* Static decompiler output; not original source. Address 0x00837610 */

uint FUN_00837610(void)

{
  byte bVar1;
  byte *pbVar2;
  int in_ECX;
  byte *pbVar3;
  bool bVar4;
  
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if ((pbVar2 != (byte *)0x0) && (*(char *)(in_ECX + 0x44) != '\0')) {
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar2 = *(byte **)pbVar2;
    }
    pbVar3 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar2;
      bVar4 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00837650:
        pbVar2 = (byte *)(-(uint)bVar4 | 1);
        goto LAB_00837655;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar4 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00837650;
      pbVar2 = pbVar2 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    pbVar2 = (byte *)0x0;
LAB_00837655:
    if (pbVar2 == (byte *)0x0) {
      return 1;
    }
  }
  return (uint)pbVar2 & 0xffffff00;
}

