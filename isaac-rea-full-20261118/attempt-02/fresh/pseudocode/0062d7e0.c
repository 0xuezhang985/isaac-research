/* Static decompiler output; not original source. Address 0x0062d7e0 */

void FUN_0062d7e0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x2c) == 0xeb) {
    iVar1 = *(int *)(in_ECX + 0x3bc);
    piVar2 = (int *)(in_ECX + 0x3bc);
    if (iVar1 != 0) {
      if (*(int *)(in_ECX + 0x30) == 0) {
        iVar3 = *(int *)(in_ECX + 0x3c0);
        if ((iVar3 == 0) || (local_8 = in_ECX, *(int *)(iVar3 + 0x28) != 3)) {
          iVar3 = 0;
          local_8 = in_ECX;
        }
      }
      else {
        iVar3 = in_ECX;
        local_8 = 0;
        if (*(int *)(iVar1 + 0x28) == 3) {
          local_8 = iVar1;
        }
      }
      if ((local_8 == 0) || (iVar3 == 0)) {
        FUN_00a112c0(4,"Attempting to remove unpaired twisted baby!\n");
        iVar1 = *piVar2;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) {
          local_10 = *(int **)(in_ECX + 0x3c0);
          piVar4 = (int *)(iVar1 + 0x3c0);
          if (*piVar4 != 0) {
            local_14 = piVar4;
            FUN_004cf210(&local_14);
          }
          *piVar4 = (int)local_10;
          if (local_10 != (int *)0x0) {
            FUN_004cdcf0(piVar4);
          }
        }
        iVar1 = *(int *)(in_ECX + 0x3c0);
        if (iVar1 != 0) {
          piVar4 = (int *)(iVar1 + 0x3bc);
          local_10 = (int *)*piVar2;
          if (*(int *)(iVar1 + 0x3bc) != 0) {
            local_14 = piVar4;
            FUN_004cf210(&local_14);
          }
          *piVar4 = (int)local_10;
          if (local_10 != (int *)0x0) {
            FUN_004cdcf0(piVar4);
          }
        }
        if (*piVar2 != 0) {
          local_14 = piVar2;
          FUN_004cf210(&local_14);
        }
        *piVar2 = 0;
      }
      else {
        piVar2 = (int *)(local_8 + 0x3bc);
        iVar1 = *piVar2;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) {
          local_10 = *(int **)(iVar3 + 0x3c0);
          piVar4 = (int *)(iVar1 + 0x3c0);
          if (*piVar4 != 0) {
            local_c = piVar4;
            FUN_004cf210(&local_c);
          }
          *piVar4 = (int)local_10;
          if (local_10 != (int *)0x0) {
            FUN_004cdcf0(piVar4);
          }
        }
        iVar1 = *(int *)(iVar3 + 0x3c0);
        if (iVar1 != 0) {
          local_c = (int *)(iVar1 + 0x3bc);
          local_14 = (int *)*piVar2;
          if (*(int *)(iVar1 + 0x3bc) != 0) {
            local_10 = local_c;
            FUN_004cf210(&local_10);
          }
          *local_c = (int)local_14;
          if (local_14 != (int *)0x0) {
            FUN_004cdcf0(local_c);
          }
        }
        if (*piVar2 != 0) {
          local_14 = piVar2;
          FUN_004cf210(&local_14);
        }
        *piVar2 = 0;
        piVar2 = (int *)(local_8 + 0x3c0);
        if (*piVar2 != 0) {
          local_14 = piVar2;
          FUN_004cf210(&local_14);
        }
        piVar4 = (int *)(iVar3 + 0x3bc);
        *piVar2 = 0;
        if (*piVar4 != 0) {
          local_14 = piVar4;
          FUN_004cf210(&local_14);
        }
        *piVar4 = 0;
        in_ECX = iVar3;
      }
      piVar2 = (int *)(in_ECX + 0x3c0);
      if (*piVar2 != 0) {
        local_14 = piVar2;
        FUN_004cf210(&local_14);
      }
      *piVar2 = 0;
      return;
    }
  }
  if (*(char *)(in_ECX + 0xd74) != '\0') {
    iVar1 = *(int *)(in_ECX + 0x3bc);
    piVar2 = (int *)(in_ECX + 0x3bc);
    if (iVar1 != 0) {
      piVar4 = (int *)(iVar1 + 0x3c0);
      local_10 = *(int **)(in_ECX + 0x3c0);
      if (*(int *)(iVar1 + 0x3c0) != 0) {
        local_14 = piVar4;
        FUN_004cf210(&local_14);
      }
      *piVar4 = (int)local_10;
      if (local_10 != (int *)0x0) {
        FUN_004cdcf0(piVar4);
      }
    }
    iVar1 = *(int *)(in_ECX + 0x3c0);
    piVar4 = (int *)(in_ECX + 0x3c0);
    if (iVar1 != 0) {
      local_10 = (int *)(iVar1 + 0x3bc);
      local_c = (int *)*piVar2;
      if (*(int *)(iVar1 + 0x3bc) != 0) {
        local_14 = local_10;
        FUN_004cf210(&local_14);
      }
      *local_10 = (int)local_c;
      if (local_c != (int *)0x0) {
        FUN_004cdcf0(local_10);
      }
    }
    if (*piVar2 != 0) {
      local_14 = piVar2;
      FUN_004cf210(&local_14);
    }
    *piVar2 = 0;
    if (*piVar4 != 0) {
      local_14 = piVar4;
      FUN_004cf210(&local_14);
    }
    *piVar4 = 0;
  }
  *(undefined1 *)(in_ECX + 0xd74) = 0;
  return;
}

