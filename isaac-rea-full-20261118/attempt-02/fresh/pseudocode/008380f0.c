/* Static decompiler output; not original source. Address 0x008380f0 */

void FUN_008380f0(undefined1 param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  char *pcVar6;
  bool bVar7;
  
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar6 = "Appear";
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_00838142:
        uVar5 = -(uint)bVar7 | 1;
        goto LAB_00838147;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_00838142;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00838147:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x44) != '\0'))))
    goto LAB_00838173;
  }
  cVar3 = FUN_0040a5d0("Appear",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
LAB_00838173:
  *(undefined1 *)(in_ECX + 0x130) = param_1;
  return;
}

