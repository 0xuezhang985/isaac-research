/* Static decompiler output; not original source. Address 0x008d0730 */

void FUN_008d0730(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_ECX;
  byte *pbVar7;
  bool bVar8;
  
  pbVar2 = (byte *)in_ECX[0x12];
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008d0770:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_008d0775;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008d0770;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008d0775:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x16) != '\0'))))
    goto LAB_008d07a2;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x16) = 1;
  }
LAB_008d07a2:
  iVar6 = FUN_0040b220(0xb);
  *(undefined1 *)(iVar6 + 0x74) = 0;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[0x4a] = 0;
  FUN_00a51840(in_ECX[0x1d6]);
  FUN_00a51840(in_ECX[0x1d7]);
  in_ECX[0x1d7] = 0;
  in_ECX[0x1d6] = 0;
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  in_ECX[0xea] = 0;
  return;
}

