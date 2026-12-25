/* Static decompiler output; not original source. Address 0x00ab4480 */

void FUN_00ab4480(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  
  local_8 = 1;
  do {
    iVar1 = *(int *)(param_1 + 4);
    if (local_8 == 1) {
      for (iVar2 = *(int *)(iVar1 + 0x44); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
        if (*(char *)(iVar2 + 0x22) != '\0') {
          *(undefined1 *)(iVar2 + 0x22) = 0;
          (**(code **)(iVar2 + 0x30))(param_1,iVar2 + 0x28);
        }
      }
      iVar2 = *(int *)(iVar1 + 0x48);
      *(undefined4 *)(iVar1 + 0x44) = 0;
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
        if (*(char *)(iVar2 + 0x22) != '\0') {
          *(undefined1 *)(iVar2 + 0x22) = 0;
          (**(code **)(iVar2 + 0x30))(param_1,iVar2 + 0x28);
        }
      }
      *(undefined4 *)(iVar1 + 0x48) = 0;
    }
    puVar3 = *(undefined4 **)(iVar1 + 0x3c + local_8 * 4);
    *(undefined4 *)(iVar1 + 0x3c + local_8 * 4) = 0;
    while (puVar3 != (undefined4 *)0x0) {
      iVar2 = puVar3[2];
      iVar4 = puVar3[1];
      puVar5 = (undefined4 *)*puVar3;
      free(puVar3);
      *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - (iVar4 + iVar2 + 0x13);
      puVar3 = puVar5;
    }
    puVar3 = *(undefined4 **)(iVar1 + 0x34 + local_8 * 4);
    *(undefined4 *)(iVar1 + 0x34 + local_8 * 4) = 0;
    while (puVar3 != (undefined4 *)0x0) {
      iVar2 = puVar3[2];
      iVar4 = puVar3[1];
      puVar5 = (undefined4 *)*puVar3;
      free(puVar3);
      *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - (iVar4 + iVar2 + 0x13);
      puVar3 = puVar5;
    }
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  free(*(void **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

