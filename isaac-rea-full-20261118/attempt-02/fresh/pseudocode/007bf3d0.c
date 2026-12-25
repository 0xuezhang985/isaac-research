/* Static decompiler output; not original source. Address 0x007bf3d0 */

uint FUN_007bf3d0(void)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar6 = *(byte **)(in_ECX + 0x7c);
  if (pbVar6 == (byte *)0x0) {
    pbVar6 = &DAT_00b1a4ec;
  }
  else if (0xf < *(uint *)(pbVar6 + 0x14)) {
    pbVar6 = *(byte **)pbVar6;
  }
  if ((*(char *)(in_ECX + 0x1398) != '\0') || (*(char *)(in_ECX + 0x139a) != '\0')) {
    pbVar5 = &DAT_00b1d3b0;
    pbVar2 = pbVar6;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_007bf423:
        uVar3 = -(uint)bVar7 | 1;
        goto LAB_007bf428;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_007bf423;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_007bf428:
    in_EAX = 0;
    if (uVar3 != 0) {
      in_EAX = FUN_007bf490();
      if ((char)in_EAX == '\0') goto LAB_007bf47c;
    }
  }
  if (*(char *)(in_ECX + 0x173) == '\0') {
    pcVar4 = "Death";
    do {
      bVar1 = *pbVar6;
      bVar7 = bVar1 < (byte)*pcVar4;
      if (bVar1 != *pcVar4) {
LAB_007bf465:
        in_EAX = -(uint)bVar7 | 1;
        goto LAB_007bf46a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar7 = bVar1 < (byte)pcVar4[1];
      if (bVar1 != pcVar4[1]) goto LAB_007bf465;
      pbVar6 = pbVar6 + 2;
      pcVar4 = pcVar4 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_007bf46a:
    if ((in_EAX != 0) && (*(int *)(in_ECX + 0x18f4) < 1)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
LAB_007bf47c:
  return in_EAX & 0xffffff00;
}

