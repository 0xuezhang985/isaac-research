/* Static decompiler output; not original source. Address 0x006a6940 */

void FUN_006a6940(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  char *pcVar6;
  bool bVar7;
  
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x3fc) = 1;
  *(undefined4 *)(in_ECX + 0x400) = 0;
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar6 = "Collect";
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_006a69a0:
        uVar5 = -(uint)bVar7 | 1;
        goto LAB_006a69a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_006a69a0;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_006a69a5:
    if (uVar5 == 0) {
      if (pbVar2[0x34] == 0) {
        return;
      }
      if (*(char *)(in_ECX + 0x8c) != '\0') {
        return;
      }
    }
  }
  cVar3 = FUN_0040a5d0("Collect",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  return;
}

