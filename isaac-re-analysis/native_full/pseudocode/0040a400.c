/* Static decompiler output; not original source. Address 0x0040a400 */

void FUN_0040a400(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x78) <= param_1)) {
    FUN_00a112c0(1,"[warn] Animation index out of range!\n");
  }
  else {
    pbVar7 = (byte *)(param_1 * 0x13c + *(int *)(in_ECX + 0x74));
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pbVar2 = *(byte **)(in_ECX + 0x34);
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      pbVar6 = pbVar7;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0040a458:
          uVar5 = -(uint)bVar8 | 1;
          goto LAB_0040a45d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0040a458;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0040a45d:
      if (uVar5 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if (*(char *)(in_ECX + 0x44) != '\0') {
          return;
        }
      }
    }
    cVar3 = FUN_0040a5d0(pbVar7,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x44) = 1;
      return;
    }
  }
  return;
}

