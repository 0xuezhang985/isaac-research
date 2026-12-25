/* Static decompiler output; not original source. Address 0x00416770 */

void FUN_00416770(int *param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  
LAB_00416780:
  pbVar9 = (byte *)*param_1;
  cVar2 = (&DAT_00b1b060)[*pbVar9];
  pbVar8 = pbVar9;
  while (cVar2 != '\0') {
    pbVar1 = pbVar8 + 1;
    pbVar8 = pbVar8 + 1;
    cVar2 = (&DAT_00b1b060)[*pbVar1];
  }
  *param_1 = (int)pbVar8;
  bVar3 = *pbVar8;
  do {
    if (bVar3 == 0) {
      DAT_00c7de4c = "unexpected end of data";
    }
    else if (bVar3 == 0x3c) break;
    *param_1 = (int)pbVar9;
    puVar5 = (undefined1 *)FUN_00416e80();
    puVar6 = (undefined4 *)FUN_00416510(0x30);
    *puVar6 = 0;
    puVar6[4] = 0;
    puVar6[5] = 2;
    puVar6[6] = 0;
    puVar6[8] = 0;
    puVar6[1] = pbVar9;
    puVar6[3] = (int)puVar5 - (int)pbVar9;
    if (*(int *)(param_2 + 0x18) == 0) {
      puVar6[10] = 0;
      *(undefined4 **)(param_2 + 0x18) = puVar6;
    }
    else {
      puVar6[10] = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x2c) = puVar6;
    }
    *(undefined4 **)(param_2 + 0x1c) = puVar6;
    puVar6[4] = param_2;
    puVar6[0xb] = 0;
    pcVar7 = &DAT_00c71640;
    if (*(char **)(param_2 + 4) != (char *)0x0) {
      pcVar7 = *(char **)(param_2 + 4);
    }
    if (*pcVar7 == '\0') {
      *(byte **)(param_2 + 4) = pbVar9;
      *(int *)(param_2 + 0xc) = (int)puVar5 - (int)pbVar9;
    }
    bVar3 = *(byte *)*param_1;
    *puVar5 = 0;
  } while( true );
  iVar4 = *param_1;
  if (*(char *)(iVar4 + 1) == '/') {
    pbVar9 = (byte *)(iVar4 + 2);
    *param_1 = (int)pbVar9;
    cVar2 = (&DAT_00b1ae60)[*pbVar9];
    while (cVar2 != '\0') {
      pbVar8 = pbVar9 + 1;
      pbVar9 = pbVar9 + 1;
      cVar2 = (&DAT_00b1ae60)[*pbVar8];
    }
    *param_1 = (int)pbVar9;
    cVar2 = (&DAT_00b1b060)[*pbVar9];
    while (cVar2 != '\0') {
      pbVar8 = pbVar9 + 1;
      pbVar9 = pbVar9 + 1;
      cVar2 = (&DAT_00b1b060)[*pbVar8];
    }
    *param_1 = (int)pbVar9;
    pcVar7 = "expected >";
    if (*pbVar9 == 0x3e) {
      pcVar7 = DAT_00c7de4c;
    }
    DAT_00c7de4c = pcVar7;
    *param_1 = (int)(pbVar9 + 1);
    return;
  }
  *param_1 = iVar4 + 1;
  iVar4 = FUN_00416040(param_1);
  if (iVar4 != 0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      *(undefined4 *)(iVar4 + 0x28) = 0;
      *(int *)(param_2 + 0x18) = iVar4;
      *(int *)(param_2 + 0x1c) = iVar4;
      *(int *)(iVar4 + 0x10) = param_2;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_2 + 0x1c);
      *(int *)(*(int *)(param_2 + 0x1c) + 0x2c) = iVar4;
      *(int *)(param_2 + 0x1c) = iVar4;
      *(int *)(iVar4 + 0x10) = param_2;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
    }
  }
  goto LAB_00416780;
}

