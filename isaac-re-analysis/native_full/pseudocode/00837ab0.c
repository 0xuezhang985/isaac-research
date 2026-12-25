/* Static decompiler output; not original source. Address 0x00837ab0 */

void FUN_00837ab0(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  
  if (param_1 != '\0') {
    FUN_00837fe0();
  }
  if (*(char *)(in_ECX + 0x109) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  pbVar2 = *(byte **)(in_ECX + 0x34);
  if ((pbVar2 != (byte *)0x0) && (*(char *)(in_ECX + 0x44) == '\0')) {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar8 = "Appear";
    do {
      bVar1 = *pbVar6;
      bVar10 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_00837b22:
        uVar7 = -(uint)bVar10 | 1;
        goto LAB_00837b27;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar10 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_00837b22;
      pbVar6 = pbVar6 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_00837b27:
    if (uVar7 == 0) {
      pbVar6 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar6 = *(byte **)pbVar2;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00837b60:
          uVar7 = -(uint)bVar10 | 1;
          goto LAB_00837b65;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00837b60;
        pbVar6 = pbVar6 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_00837b65:
      if (((uVar7 != 0) || (pbVar2[0x34] != 0)) &&
         (cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1), cVar5 != '\0')) {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x44) = 1;
      }
    }
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    if ((*(int *)(*(int *)(in_ECX + 0x30) + 0x80) < 2) &&
       (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(*(int *)(in_ECX + 0x30) + 0x80) < 2))
    {
      return;
    }
    iVar3 = *(int *)(in_ECX + 0x34);
    iVar4 = *(int *)(iVar3 + 0x3c);
    if (((iVar3 == 0) || (iVar4 < 0)) || (*(int *)(iVar3 + 0x1c) <= iVar4)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x38) + iVar4 * 4) = 0;
    FUN_00408b90(iVar4);
  }
  return;
}

