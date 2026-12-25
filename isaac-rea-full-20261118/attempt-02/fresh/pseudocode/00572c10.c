/* Static decompiler output; not original source. Address 0x00572c10 */

void FUN_00572c10(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  
  *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 900);
  pbVar2 = *(byte **)(param_1 + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pcVar6 = "Regen";
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_00572c60:
        uVar5 = -(uint)bVar7 | 1;
        goto LAB_00572c65;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_00572c60;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00572c65:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(param_1 + 0x8c) != '\0'))))
    goto LAB_00572c98;
  }
  cVar3 = FUN_0040a5d0("Regen",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(param_1 + 0x8c) = 1;
  }
LAB_00572c98:
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_00408e00();
  }
  *(undefined4 *)(param_1 + 0xb64) = 0xd;
  return;
}

