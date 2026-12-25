/* Static decompiler output; not original source. Address 0x009838c0 */

void FUN_009838c0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int in_ECX;
  byte *pbVar5;
  char *pcVar6;
  bool bVar7;
  
  pbVar4 = *(byte **)(in_ECX + 0x74);
  if (pbVar4 == (byte *)0x0) {
    pbVar2 = &DAT_00b1a4ec;
  }
  else {
    pbVar2 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar2 = *(byte **)pbVar4;
    }
  }
  pbVar5 = *(byte **)(in_ECX + 0x268);
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00983903:
      uVar3 = -(uint)bVar7 | 1;
      goto LAB_00983908;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00983903;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00983908:
  if (uVar3 != 0) {
    if ((pbVar4 != (byte *)0x0) && (*(char *)(in_ECX + 0x84) != '\0')) {
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar4 = *(byte **)pbVar4;
      }
      pcVar6 = "OffRedStart";
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_00983953:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_00983958;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_00983953;
        pbVar4 = pbVar4 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00983958:
      if (uVar3 == 0) {
        return;
      }
    }
    FUN_0040a380(*(undefined4 *)(in_ECX + 0x268),0);
  }
  return;
}

