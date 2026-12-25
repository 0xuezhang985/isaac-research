/* Static decompiler output; not original source. Address 0x004165a0 */

void FUN_004165a0(int *param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  
  pbVar8 = (byte *)*param_1;
  cVar2 = (&DAT_00b1af60)[*pbVar8];
  pcVar5 = DAT_00c7de4c;
  do {
    if (cVar2 == '\0') {
      return;
    }
    pbVar7 = pbVar8 + 1;
    *param_1 = (int)pbVar7;
    cVar2 = (&DAT_00b1af60)[*pbVar7];
    while (cVar2 != '\0') {
      pbVar1 = pbVar7 + 1;
      pbVar7 = pbVar7 + 1;
      cVar2 = (&DAT_00b1af60)[*pbVar1];
    }
    *param_1 = (int)pbVar7;
    DAT_00c7de4c = "expected attribute name";
    if (pbVar7 != pbVar8) {
      DAT_00c7de4c = pcVar5;
    }
    puVar4 = (undefined4 *)FUN_00416510(0x1c);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    iVar6 = *param_1;
    *puVar4 = pbVar8;
    puVar4[2] = iVar6 - (int)pbVar8;
    if (*(int *)(param_2 + 0x20) == 0) {
      puVar4[5] = 0;
      *(undefined4 **)(param_2 + 0x20) = puVar4;
    }
    else {
      puVar4[5] = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 **)(*(int *)(param_2 + 0x24) + 0x18) = puVar4;
    }
    *(undefined4 **)(param_2 + 0x24) = puVar4;
    puVar4[4] = param_2;
    puVar4[6] = 0;
    pbVar8 = (byte *)*param_1;
    cVar2 = (&DAT_00b1b060)[*pbVar8];
    while (cVar2 != '\0') {
      pbVar7 = pbVar8 + 1;
      pbVar8 = pbVar8 + 1;
      cVar2 = (&DAT_00b1b060)[*pbVar7];
    }
    *param_1 = (int)pbVar8;
    pcVar5 = "expected =";
    if (*pbVar8 == 0x3d) {
      pcVar5 = DAT_00c7de4c;
    }
    DAT_00c7de4c = pcVar5;
    *param_1 = (int)(pbVar8 + 1);
    puVar9 = (undefined1 *)*puVar4;
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = &DAT_00c71640;
      iVar6 = 0;
    }
    else {
      iVar6 = puVar4[2];
    }
    puVar9[iVar6] = 0;
    pbVar8 = (byte *)*param_1;
    cVar2 = (&DAT_00b1b060)[*pbVar8];
    while (cVar2 != '\0') {
      pbVar7 = pbVar8 + 1;
      pbVar8 = pbVar8 + 1;
      cVar2 = (&DAT_00b1b060)[*pbVar7];
    }
    *param_1 = (int)pbVar8;
    bVar3 = *pbVar8;
    if ((bVar3 == 0x27) || (bVar3 == 0x22)) {
      *param_1 = (int)(pbVar8 + 1);
      if (bVar3 != 0x27) goto LAB_004166dc;
      iVar6 = FUN_00416920();
    }
    else {
      DAT_00c7de4c = "expected \' or \"";
      *param_1 = (int)(pbVar8 + 1);
LAB_004166dc:
      iVar6 = FUN_00416b70();
    }
    puVar4[1] = pbVar8 + 1;
    puVar4[3] = iVar6 - (int)(pbVar8 + 1);
    pcVar5 = "expected \' or \"";
    if (*(byte *)*param_1 == bVar3) {
      pcVar5 = DAT_00c7de4c;
    }
    *param_1 = (int)((byte *)*param_1 + 1);
    puVar9 = (undefined1 *)puVar4[1];
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = &DAT_00c71640;
      iVar6 = 0;
    }
    else {
      iVar6 = puVar4[3];
    }
    DAT_00c7de4c = pcVar5;
    puVar9[iVar6] = 0;
    pbVar8 = (byte *)*param_1;
    cVar2 = (&DAT_00b1b060)[*pbVar8];
    while (cVar2 != '\0') {
      pbVar7 = pbVar8 + 1;
      pbVar8 = pbVar8 + 1;
      cVar2 = (&DAT_00b1b060)[*pbVar7];
    }
    *param_1 = (int)pbVar8;
    cVar2 = (&DAT_00b1af60)[*pbVar8];
  } while( true );
}

