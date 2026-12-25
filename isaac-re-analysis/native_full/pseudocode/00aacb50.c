/* Static decompiler output; not original source. Address 0x00aacb50 */

undefined4 FUN_00aacb50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *in_ECX;
  int in_EDX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int local_20;
  int local_18;
  int *local_14;
  int local_10;
  
  piVar1 = *(int **)(in_EDX + 0x1c);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  memset(in_ECX,0,0x70);
  pvVar3 = calloc(1,0x88);
  *(int *)((int)in_ECX + 4) = in_EDX;
  *(void **)((int)in_ECX + 0x68) = pvVar3;
  iVar8 = 0;
  uVar6 = piVar1[2] - 1;
  if (piVar1[2] == 0) {
    uVar6 = 0;
  }
  for (; uVar6 != 0; uVar6 = uVar6 >> 1) {
    iVar8 = iVar8 + 1;
  }
  *(int *)((int)pvVar3 + 0x2c) = iVar8;
  pvVar4 = calloc(1,4);
  *(void **)((int)pvVar3 + 0xc) = pvVar4;
  pvVar4 = calloc(1,4);
  *(void **)((int)pvVar3 + 0x10) = pvVar4;
  pvVar4 = calloc(1,0x14);
  **(undefined4 **)((int)pvVar3 + 0xc) = pvVar4;
  pvVar4 = calloc(1,0x14);
  **(undefined4 **)((int)pvVar3 + 0x10) = pvVar4;
  FUN_00abab70();
  FUN_00abab70();
  iVar8 = 0;
  uVar6 = *piVar1 - 1;
  if (*piVar1 == 0) {
    uVar6 = 0;
  }
  for (; uVar6 != 0; uVar6 = uVar6 >> 1) {
    iVar8 = iVar8 + 1;
  }
  iVar7 = 0;
  *(int *)((int)pvVar3 + 4) = iVar8 + -6;
  uVar6 = piVar1[1] - 1;
  if (piVar1[1] == 0) {
    uVar6 = 0;
  }
  for (; uVar6 != 0; uVar6 = uVar6 >> 1) {
    iVar7 = iVar7 + 1;
  }
  *(int *)((int)pvVar3 + 8) = iVar7 + -6;
  if (piVar1[0x2c8] == 0) {
    pvVar4 = calloc(piVar1[6],0x38);
    piVar1[0x2c8] = (int)pvVar4;
    local_20 = 0;
    if (0 < piVar1[6]) {
      local_14 = piVar1 + 0x1c8;
      piVar9 = local_14;
      do {
        if ((*piVar9 == 0) || (iVar8 = FUN_00ab8650(), iVar8 != 0)) {
          local_18 = 0;
          if (0 < piVar1[6]) {
            do {
              puVar2 = (undefined4 *)*local_14;
              if (puVar2 != (undefined4 *)0x0) {
                if (puVar2[9] != 0) {
                  if ((void *)puVar2[8] != (void *)0x0) {
                    free((void *)puVar2[8]);
                  }
                  if ((void *)puVar2[2] != (void *)0x0) {
                    free((void *)puVar2[2]);
                  }
                  *puVar2 = 0;
                  puVar2[1] = 0;
                  puVar2[2] = 0;
                  puVar2[3] = 0;
                  puVar2[4] = 0;
                  puVar2[5] = 0;
                  puVar2[6] = 0;
                  puVar2[7] = 0;
                  *(undefined8 *)(puVar2 + 8) = 0;
                  free(puVar2);
                }
                *local_14 = 0;
              }
              local_18 = local_18 + 1;
              local_14 = local_14 + 1;
            } while (local_18 < piVar1[6]);
          }
          FUN_00aacf20();
          return 0xffffffff;
        }
        puVar2 = (undefined4 *)*piVar9;
        if (puVar2[9] != 0) {
          if ((void *)puVar2[8] != (void *)0x0) {
            free((void *)puVar2[8]);
          }
          if ((void *)puVar2[2] != (void *)0x0) {
            free((void *)puVar2[2]);
          }
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          *(undefined8 *)(puVar2 + 8) = 0;
          free(puVar2);
        }
        local_20 = local_20 + 1;
        *piVar9 = 0;
        piVar9 = piVar9 + 1;
      } while (local_20 < piVar1[6]);
    }
  }
  *(int *)((int)in_ECX + 0x10) = piVar1[1];
  pvVar4 = malloc(*(int *)(in_EDX + 4) << 2);
  *(void **)((int)in_ECX + 8) = pvVar4;
  pvVar4 = malloc(*(int *)(in_EDX + 4) << 2);
  *(void **)((int)in_ECX + 0xc) = pvVar4;
  iVar8 = 0;
  if (0 < *(int *)(in_EDX + 4)) {
    do {
      pvVar4 = calloc(*(size_t *)((int)in_ECX + 0x10),4);
      *(void **)(*(int *)((int)in_ECX + 8) + iVar8 * 4) = pvVar4;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_EDX + 4));
  }
  *(undefined4 *)((int)in_ECX + 0x24) = 0;
  *(undefined4 *)((int)in_ECX + 0x28) = 0;
  iVar8 = piVar1[1];
  *(int *)((int)in_ECX + 0x30) = iVar8 / 2;
  *(int *)((int)in_ECX + 0x14) = iVar8 / 2;
  pvVar4 = calloc(piVar1[4],4);
  *(void **)((int)pvVar3 + 0x30) = pvVar4;
  pvVar4 = calloc(piVar1[5],4);
  *(void **)((int)pvVar3 + 0x34) = pvVar4;
  local_10 = 0;
  if (0 < piVar1[4]) {
    piVar9 = piVar1 + 200;
    do {
      uVar5 = (**(code **)((&PTR_DAT_00b4f938)[*piVar9] + 8))(in_ECX,piVar9[0x40]);
      piVar9 = piVar9 + 1;
      *(undefined4 *)((*(int *)((int)pvVar3 + 0x30) - (int)piVar1) + -0x324 + (int)piVar9) = uVar5;
      local_10 = local_10 + 1;
    } while (local_10 < piVar1[4]);
  }
  local_10 = 0;
  if (0 < piVar1[5]) {
    piVar9 = piVar1 + 0x148;
    do {
      uVar5 = (**(code **)((&PTR_DAT_00b4f7b4)[*piVar9] + 8))(in_ECX,piVar9[0x40]);
      piVar9 = piVar9 + 1;
      *(undefined4 *)((*(int *)((int)pvVar3 + 0x34) - (int)piVar1) + -0x524 + (int)piVar9) = uVar5;
      local_10 = local_10 + 1;
    } while (local_10 < piVar1[5]);
  }
  return 0;
}

