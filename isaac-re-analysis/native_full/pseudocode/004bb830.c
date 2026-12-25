/* Static decompiler output; not original source. Address 0x004bb830 */

void FUN_004bb830(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  bool bVar7;
  
  if (*(int *)(in_ECX + 0xb64) != 3) goto LAB_004bb903;
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 == (byte *)0x0) {
LAB_004bb896:
    cVar3 = FUN_0040a5d0(&DAT_00b1d644,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar6 = &DAT_00b1d644;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_004bb880:
        uVar5 = -(uint)bVar7 | 1;
        goto LAB_004bb885;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_004bb880;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_004bb885:
    if ((uVar5 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_004bb896;
  }
  FUN_00956780();
  FUN_0092dc30(0x24,0x3f000000,10,0,0x3fa66666,0);
  *(undefined4 *)(in_ECX + 0xb64) = 4;
LAB_004bb903:
  *(undefined4 *)(in_ECX + 0x410) = param_1;
  return;
}

