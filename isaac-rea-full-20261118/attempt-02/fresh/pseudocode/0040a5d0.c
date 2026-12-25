/* Static decompiler output; not original source. Address 0x0040a5d0 */

undefined4 FUN_0040a5d0(byte *param_1,char param_2)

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
LAB_0040a620:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_0040a625;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0040a620;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0040a625:
      if (uVar3 == 0) {
        pbVar5 = *(byte **)(in_ECX + 0x74) + uVar6 * 0x13c;
        if (param_2 != '\0') {
          FUN_00408830(pbVar5);
          return 1;
        }
        FUN_00408970(pbVar5);
        return 1;
      }
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar5 + 0x13c;
    } while (uVar6 < *(uint *)(in_ECX + 0x78));
  }
  FUN_00a112c0(1,"[warn] no animation named %s\n",param_1);
  return 0;
}

