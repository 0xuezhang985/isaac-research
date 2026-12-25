/* Static decompiler output; not original source. Address 0x008e4970 */

void FUN_008e4970(void)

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
    pbVar7 = &DAT_00b6767c;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008e49b0:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_008e49b5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008e49b0;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_008e49b5:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x15) != '\0'))))
    goto LAB_008e49e2;
  }
  cVar4 = FUN_0040a5d0(&DAT_00b6767c,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x15) = 1;
  }
LAB_008e49e2:
  iVar3 = DAT_00c72a20;
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined4 *)(iVar3 + 0xf740) = 0xc3580000;
  *(undefined1 *)(iVar3 + 0xc) = 1;
  in_ECX[0x4a] = *(undefined4 *)(DAT_00c7169c + 0x2a6c0);
  *(undefined1 *)(in_ECX + 0x49) = 0;
  return;
}

