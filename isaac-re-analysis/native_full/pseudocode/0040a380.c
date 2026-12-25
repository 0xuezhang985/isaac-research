/* Static decompiler output; not original source. Address 0x0040a380 */

void FUN_0040a380(byte *param_1,char param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  bool bVar7;
  
  if ((param_2 == '\0') && (pbVar2 = *(byte **)(in_ECX + 0x34), pbVar2 != (byte *)0x0)) {
    pbVar4 = pbVar2;
    pbVar6 = param_1;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_0040a3c1:
        uVar5 = -(uint)bVar7 | 1;
        goto LAB_0040a3c6;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_0040a3c1;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0040a3c6:
    if (uVar5 == 0) {
      if (pbVar2[0x34] == 0) {
        return;
      }
      if (*(char *)(in_ECX + 0x44) != '\0') {
        return;
      }
    }
  }
  cVar3 = FUN_0040a5d0(param_1,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x44) = 1;
  }
  return;
}

