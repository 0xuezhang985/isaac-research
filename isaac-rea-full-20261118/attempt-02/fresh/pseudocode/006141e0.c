/* Static decompiler output; not original source. Address 0x006141e0 */

void FUN_006141e0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (*(char *)(in_ECX + 0xd75) != '\0') {
    iVar2 = *(int *)(in_ECX + 0x3bc);
    piVar1 = (int *)(in_ECX + 0x3bc);
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 0x3c0);
      local_c = *(int **)(in_ECX + 0x3c0);
      if (*(int *)(iVar2 + 0x3c0) != 0) {
        local_8 = piVar3;
        FUN_004cf210(&local_8);
      }
      *piVar3 = (int)local_c;
      if (local_c != (int *)0x0) {
        FUN_004cdcf0(piVar3);
      }
    }
    iVar2 = *(int *)(in_ECX + 0x3c0);
    piVar3 = (int *)(in_ECX + 0x3c0);
    if (iVar2 != 0) {
      local_8 = (int *)(iVar2 + 0x3bc);
      local_10 = (int *)*piVar1;
      if (*(int *)(iVar2 + 0x3bc) != 0) {
        local_c = local_8;
        FUN_004cf210(&local_c);
      }
      *local_8 = (int)local_10;
      if (local_10 != (int *)0x0) {
        FUN_004cdcf0(local_8);
      }
    }
    if (*piVar1 != 0) {
      local_10 = piVar1;
      FUN_004cf210(&local_10);
    }
    *piVar1 = 0;
    if (*piVar3 != 0) {
      local_10 = piVar3;
      FUN_004cf210(&local_10);
    }
    *piVar3 = 0;
  }
  *(undefined1 *)(in_ECX + 0xd75) = 0;
  return;
}

