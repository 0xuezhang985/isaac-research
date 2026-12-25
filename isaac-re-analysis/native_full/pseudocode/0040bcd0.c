/* Static decompiler output; not original source. Address 0x0040bcd0 */

byte * FUN_0040bcd0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int in_ECX;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = 0;
  if (*(uint *)(in_ECX + 0x78) != 0) {
    pbVar5 = *(byte **)(in_ECX + 0x74);
    do {
      pbVar2 = pbVar5;
      pbVar4 = param_1;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar2 = *(byte **)pbVar5;
      }
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0040bd15:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_0040bd1a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0040bd15;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0040bd1a:
      if (uVar3 == 0) {
        return *(byte **)(in_ECX + 0x74) + uVar6 * 0x13c;
      }
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar5 + 0x13c;
    } while (uVar6 < *(uint *)(in_ECX + 0x78));
  }
  return (byte *)0x0;
}

