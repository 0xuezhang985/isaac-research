/* Static decompiler output; not original source. Address 0x00982060 */

void FUN_00982060(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *in_ECX;
  byte *pbVar7;
  bool bVar8;
  
  pbVar2 = (byte *)in_ECX[0x11];
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_009820a0:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_009820a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_009820a0;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_009820a5:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x15) != '\0'))))
    goto LAB_009820d2;
  }
  cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x15) = 1;
  }
LAB_009820d2:
  iVar3 = DAT_00c7169c;
  in_ECX[1] = 0;
  if (*(char *)(iVar3 + 0x20d90) != '\0') {
    in_ECX[1] = 1;
    FUN_00982100();
  }
  *in_ECX = 0;
  return;
}

