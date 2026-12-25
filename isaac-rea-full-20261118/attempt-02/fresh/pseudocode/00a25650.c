/* Static decompiler output; not original source. Address 0x00a25650 */

int FUN_00a25650(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *in_ECX;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar4 = 0;
  if (0 < DAT_00c74b74) {
    pbVar5 = (byte *)(DAT_00c74b70 + 0x80);
    pbVar2 = in_ECX;
    pbVar6 = pbVar5;
LAB_00a25672:
    do {
      bVar1 = *pbVar5;
      bVar7 = bVar1 < *pbVar2;
      if (bVar1 == *pbVar2) {
        if (bVar1 != 0) {
          bVar1 = pbVar5[1];
          bVar7 = bVar1 < pbVar2[1];
          if (bVar1 != pbVar2[1]) goto LAB_00a25692;
          pbVar5 = pbVar5 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_00a25672;
        }
        uVar3 = 0;
      }
      else {
LAB_00a25692:
        uVar3 = -(uint)bVar7 | 1;
      }
      if (uVar3 == 0) {
        return iVar4 * 0xf5 + DAT_00c74b70;
      }
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar6 + 0xf5;
      pbVar2 = in_ECX;
      pbVar6 = pbVar5;
    } while (iVar4 < DAT_00c74b74);
  }
  return 0;
}

