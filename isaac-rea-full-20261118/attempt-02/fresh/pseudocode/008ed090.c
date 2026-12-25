/* Static decompiler output; not original source. Address 0x008ed090 */

void FUN_008ed090(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  
  if ((*(int *)(DAT_00c7169c + 0x4b0dc) == 5) || (*(int *)(DAT_00c7169c + 0x4b0dc) != 4)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  pcVar7 = "Background";
  if (bVar8) {
    pcVar7 = "Background_Challenge";
  }
  cVar3 = FUN_0040a4d0(pcVar7);
  if (cVar3 != '\0') {
    return;
  }
  pbVar2 = *(byte **)(in_ECX + 0x44);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    pbVar6 = (byte *)pcVar7;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_008ed106:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_008ed10b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_008ed106;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008ed10b:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x54) != '\0'))))
    goto LAB_008ed133;
  }
  cVar3 = FUN_0040a5d0(pcVar7,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x54) = 1;
  }
LAB_008ed133:
  FUN_008ed320();
  return;
}

