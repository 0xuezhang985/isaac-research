/* Static decompiler output; not original source. Address 0x00840ce0 */

void FUN_00840ce0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int in_ECX;
  char *pcVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (*(char *)(in_ECX + 8) == '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x129) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if ((*(int *)(in_ECX + 0x54) != 0) && (*(char *)(in_ECX + 100) == '\0')) {
    pbVar2 = *(byte **)(in_ECX + 0x54);
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar2 = *(byte **)pbVar2;
    }
    pcVar4 = "TextIn";
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar4;
      if (bVar1 != *pcVar4) {
LAB_00840d42:
        uVar3 = -(uint)bVar6 | 1;
        goto LAB_00840d47;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar4[1];
      if (bVar1 != pcVar4[1]) goto LAB_00840d42;
      pbVar2 = pbVar2 + 2;
      pcVar4 = pcVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00840d47:
    if (uVar3 == 0) {
      FUN_0040a380("TextStay",0);
      return;
    }
  }
  pbVar2 = *(byte **)(in_ECX + 0x54);
  if ((pbVar2 != (byte *)0x0) && (*(char *)(in_ECX + 100) == '\0')) {
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar2 = *(byte **)pbVar2;
    }
    pcVar4 = "TextOut";
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < (byte)*pcVar4;
      if (bVar1 != *pcVar4) {
LAB_00840d95:
        uVar3 = -(uint)bVar6 | 1;
        goto LAB_00840d9a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < (byte)pcVar4[1];
      if (bVar1 != pcVar4[1]) goto LAB_00840d95;
      pbVar2 = pbVar2 + 2;
      pcVar4 = pcVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00840d9a:
    if (uVar3 == 0) goto LAB_00840dee;
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
    return;
  }
  if (*(char *)(in_ECX + 100) != '\0') {
    return;
  }
  pbVar2 = *(byte **)(in_ECX + 0x54);
  if (pbVar2 == (byte *)0x0) {
    pbVar2 = &DAT_00b1a4ec;
  }
  else if (0xf < *(uint *)(pbVar2 + 0x14)) {
    pbVar2 = *(byte **)pbVar2;
  }
  pbVar5 = &DAT_00b1c208;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00840de5:
      uVar3 = -(uint)bVar6 | 1;
      goto LAB_00840dea;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00840de5;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00840dea:
  if (uVar3 != 0) {
    return;
  }
LAB_00840dee:
  if (*(char *)(in_ECX + 8) != '\0') {
    FUN_00840f70();
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return;
}

