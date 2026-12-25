/* Static decompiler output; not original source. Address 0x00a53be0 */

void FUN_00a53be0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int in_ECX;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  puVar10 = (undefined4 *)*param_1;
  if (puVar10 != (undefined4 *)param_1[1]) {
    do {
      uVar2 = puVar10[4];
      pcVar9 = (char *)*puVar10;
      pcVar8 = (char *)puVar10[2];
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_20 = 0;
      piVar5 = (int *)FUN_00a53e50(local_34,*(undefined4 *)(in_ECX + 0x10),&local_30);
      puVar3 = (undefined4 *)*piVar5;
      pcVar6 = (char *)0x0;
      pcVar7 = pcVar9;
      if (pcVar9 != (char *)0x0) {
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar6 = (char *)FUN_00a0f4e0();
        pcVar7 = pcVar9;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        strncpy(pcVar6,pcVar9,(size_t)(pcVar7 + (1 - (int)(pcVar9 + 1))));
      }
      *puVar3 = pcVar6;
      pcVar9 = pcVar8;
      if (pcVar8 == (char *)0x0) {
        pcVar6 = (char *)0x0;
      }
      else {
        do {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        pcVar6 = (char *)FUN_00a0f4e0();
        pcVar9 = pcVar8;
        do {
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        strncpy(pcVar6,pcVar8,(size_t)(pcVar9 + (1 - (int)(pcVar8 + 1))));
      }
      puVar10 = puVar10 + 6;
      puVar3[2] = pcVar6;
      puVar3[4] = uVar2;
      puVar3[3] = (int)pcVar6 >> 0x1f;
    } while (puVar10 != (undefined4 *)param_1[1]);
  }
  puVar10 = (undefined4 *)param_1[3];
  if (puVar10 != (undefined4 *)param_1[4]) {
    do {
      uVar2 = puVar10[4];
      pcVar9 = (char *)*puVar10;
      iVar4 = puVar10[2];
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_20 = 0;
      piVar5 = (int *)FUN_00a53e50(local_34,*(undefined4 *)(in_ECX + 0x1c),&local_30);
      puVar3 = (undefined4 *)*piVar5;
      pcVar8 = (char *)0x0;
      pcVar6 = pcVar9;
      if (pcVar9 != (char *)0x0) {
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        pcVar8 = (char *)FUN_00a0f4e0();
        pcVar6 = pcVar9;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        strncpy(pcVar8,pcVar9,(size_t)(pcVar6 + (1 - (int)(pcVar9 + 1))));
      }
      puVar10 = puVar10 + 6;
      puVar3[2] = iVar4;
      puVar3[4] = uVar2;
      puVar3[3] = iVar4 >> 0x1f;
      *puVar3 = pcVar8;
    } while (puVar10 != (undefined4 *)param_1[4]);
  }
  return;
}

