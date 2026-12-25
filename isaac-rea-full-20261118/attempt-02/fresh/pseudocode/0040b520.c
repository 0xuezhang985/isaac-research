/* Static decompiler output; not original source. Address 0x0040b520 */

int FUN_0040b520(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int in_ECX;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x88)) {
    pbVar5 = *(byte **)(in_ECX + 0x84);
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
LAB_0040b565:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_0040b56a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0040b565;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0040b56a:
      if (uVar3 == 0) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      pbVar5 = pbVar5 + 0x18;
    } while (iVar6 < *(int *)(in_ECX + 0x88));
  }
  return -1;
}

