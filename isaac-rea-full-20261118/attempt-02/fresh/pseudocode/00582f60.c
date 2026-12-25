/* Static decompiler output; not original source. Address 0x00582f60 */

void FUN_00582f60(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  undefined4 local_8;
  
  iVar2 = in_ECX;
  do {
    iVar7 = iVar2;
    iVar2 = *(int *)(iVar7 + 0x3c0);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar2 + 0x2c) == 10);
  *(undefined4 *)(iVar7 + 0xb64) = 7;
  *(undefined4 *)(iVar7 + 0x334) = DAT_00c7b640;
  *(undefined4 *)(iVar7 + 0x338) = DAT_00c7b644;
  iVar2 = in_ECX;
  do {
    iVar7 = iVar2;
    iVar2 = *(int *)(iVar7 + 0x3bc);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar2 + 0x2c) == 10);
  pbVar3 = *(byte **)(iVar7 + 0x7c);
  pbVar9 = &DAT_00b62058;
  if (*(int *)(in_ECX + 0x30) == 0) {
    pbVar9 = &DAT_00b6208c;
  }
  if (pbVar3 != (byte *)0x0) {
    pbVar5 = pbVar3;
    pbVar8 = pbVar9;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar5 = *(byte **)pbVar3;
    }
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00583024:
        uVar6 = -(uint)bVar10 | 1;
        goto LAB_00583029;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00583024;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00583029:
    if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(iVar7 + 0x8c) != '\0'))))
    goto LAB_00583051;
  }
  cVar4 = FUN_0040a5d0(pbVar9,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar7 + 0x8c) = 1;
  }
LAB_00583051:
  local_8 = 0x3f800000;
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_8 = 0x3fc00000;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_8 = 0x3f000000;
  }
  FUN_00956780();
  FUN_0092dc30(0x48,0x3f800000,2,0,local_8,0);
  return;
}

