/* Static decompiler output; not original source. Address 0x008d0c30 */

void FUN_008d0c30(int param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  
  if (*(int *)(DAT_00c72a20 + 0x40) != 4) {
    FUN_00a51840(param_2[0x1d6]);
    FUN_00a51840(param_2[0x1d7]);
    param_2[0x1d7] = 0;
    param_2[0x1d6] = 0;
    return;
  }
  FUN_00a112c0(1,"got %d entries\n",*(undefined4 *)(param_1 + 8));
  pbVar2 = (byte *)param_2[0x12];
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar4 = *(byte **)pbVar2;
    }
    pbVar7 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008d0cc0:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_008d0cc5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008d0cc0;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_008d0cc5:
    if ((uVar5 == 0) && ((pbVar2[0x34] == 0 || ((char)param_2[0x16] != '\0')))) goto LAB_008d0cf2;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(param_2 + 0x16) = 1;
  }
LAB_008d0cf2:
  if (*(int *)(param_1 + 8) == 0) {
    if (param_2[0x1d7] == 0) {
      FUN_008d0940(2);
      return;
    }
    *param_2 = 2;
    iVar8 = 2;
  }
  else {
    *param_2 = 3;
    iVar8 = 3;
    param_2[0x4a] = *(int *)(*(int *)(param_1 + 4) + 0xc);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_008571b0(*(int *)(param_1 + 4));
      iVar8 = *param_2;
    }
  }
  puVar6 = (undefined4 *)FUN_0040b430("Item1");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Item1");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,iVar8 != 2);
  }
  iVar8 = *param_2;
  puVar6 = (undefined4 *)FUN_0040b430("Item2");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Item2");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,iVar8 != 2);
  }
  iVar8 = *param_2;
  puVar6 = (undefined4 *)FUN_0040b430("Item3");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Item3");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,iVar8 == 2);
  }
  puVar6 = (undefined4 *)FUN_0040b430("Item4");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Item4");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,0);
  }
  iVar8 = *param_2;
  puVar6 = (undefined4 *)FUN_0040b430("Text2");
  if (puVar6 == (undefined4 *)0x0) {
    FUN_00a112c0(4,"[warn] no layer named %s\n","Text2");
  }
  else {
    FUN_0040a7e0(*(undefined4 *)*puVar6,iVar8 == 2);
  }
  iVar8 = FUN_0040b220(5);
  *(undefined1 *)(iVar8 + 0x74) = 1;
  iVar8 = FUN_0040b220(0xb);
  *(undefined1 *)(iVar8 + 0x74) = 1;
  return;
}

