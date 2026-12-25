/* Static decompiler output; not original source. Address 0x00837210 */

void FUN_00837210(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  char *pcVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (*(char *)(in_ECX + 0x109) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if ((pbVar2 != (byte *)0x0) && (*(char *)(in_ECX + 0x44) == '\0')) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar6 = "Appear";
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_00837272:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_00837277;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_00837272;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00837277:
    if (uVar5 == 0) {
      pbVar4 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      pbVar7 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_008372b0:
          uVar5 = -(uint)bVar8 | 1;
          goto LAB_008372b5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_008372b0;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_008372b5:
      if ((uVar5 != 0) || (pbVar2[0x34] != 0)) {
        cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x44) = 1;
        }
      }
    }
  }
  return;
}

