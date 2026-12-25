/* Static decompiler output; not original source. Address 0x0040add0 */

uint FUN_0040add0(byte *param_1)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  uint uVar3;
  int *in_ECX;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  if (in_ECX[1] == 0) {
    in_EAX = FUN_00a112c0(0x10,"AnimationData is NULL\n");
  }
  uVar6 = 0;
  uVar3 = *(uint *)(*in_ECX + 0x90);
  if (uVar3 != 0) {
    pbVar5 = *(byte **)(*in_ECX + 0x8c);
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
LAB_0040ae32:
          in_EAX = -(uint)bVar7 | 1;
          goto LAB_0040ae37;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0040ae32;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      in_EAX = 0;
LAB_0040ae37:
      if (in_EAX == 0) {
        if (-1 < (int)uVar6) {
          uVar3 = 1 << ((byte)uVar6 & 0x1f);
          return CONCAT31((int3)(uVar3 >> 8),(in_ECX[6] & uVar3) != 0);
        }
        break;
      }
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar5 + 0x18;
    } while (uVar6 < uVar3);
  }
  return in_EAX & 0xffffff00;
}

