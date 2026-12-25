/* Static decompiler output; not original source. Address 0x00840c60 */

void FUN_00840c60(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int in_ECX;
  char *pcVar5;
  bool bVar6;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    if ((*(int *)(in_ECX + 0x54) != 0) && (*(char *)(in_ECX + 100) != '\0')) {
      pbVar3 = *(byte **)(in_ECX + 0x54);
      if (pbVar3 == (byte *)0x0) {
        pbVar3 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pcVar5 = "TextOut";
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < (byte)*pcVar5;
        if (bVar1 != *pcVar5) {
LAB_00840cb0:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_00840cb5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < (byte)pcVar5[1];
        if (bVar1 != pcVar5[1]) goto LAB_00840cb0;
        pbVar3 = pbVar3 + 2;
        pcVar5 = pcVar5 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00840cb5:
      if (uVar4 == 0) {
        return;
      }
    }
    cVar2 = FUN_0040a5d0("TextOut",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 100) = 1;
    }
  }
  return;
}

