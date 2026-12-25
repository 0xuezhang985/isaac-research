/* Static decompiler output; not original source. Address 0x0097e800 */

void FUN_0097e800(void)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  int *local_8;
  
  local_8 = in_ECX;
  FUN_006acb60();
  piVar2 = in_ECX + 0x13e;
  iVar1 = 2;
  do {
    if ((*(char *)((int)in_ECX + 0x177) != '\0') && ((int *)*piVar2 != (int *)0x0)) {
      (**(code **)(*(int *)*piVar2 + 0x28))();
      (**(code **)(*(int *)*piVar2 + 0x44))();
    }
    if (*piVar2 != 0) {
      local_8 = piVar2;
      FUN_004cf210(&local_8);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = in_ECX + 0x141;
  iVar1 = 4;
  do {
    if ((*(char *)((int)in_ECX + 0x177) != '\0') && ((int *)*piVar2 != (int *)0x0)) {
      (**(code **)(*(int *)*piVar2 + 0x28))();
      (**(code **)(*(int *)*piVar2 + 0x44))();
    }
    if (*piVar2 != 0) {
      local_8 = piVar2;
      FUN_004cf210(&local_8);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((*(char *)((int)in_ECX + 0x177) != '\0') && ((int *)in_ECX[0x13a] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0x13a] + 0x28))();
    (**(code **)(*(int *)in_ECX[0x13a] + 0x44))();
  }
  if (in_ECX[0x13a] != 0) {
    local_8 = in_ECX + 0x13a;
    FUN_004cf210(&local_8);
  }
  in_ECX[0x13a] = 0;
  if ((*(char *)((int)in_ECX + 0x177) != '\0') && ((int *)in_ECX[0x13b] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0x13b] + 0x28))();
    (**(code **)(*(int *)in_ECX[0x13b] + 0x44))();
  }
  if (in_ECX[0x13b] != 0) {
    local_8 = in_ECX + 0x13b;
    FUN_004cf210(&local_8);
  }
  in_ECX[0x13b] = 0;
  piVar2 = in_ECX + 0x14b;
  if (*piVar2 != 0) {
    local_8 = piVar2;
    FUN_004cf210(&local_8);
    *piVar2 = 0;
  }
  piVar2 = in_ECX + 0x14c;
  iVar1 = 2;
  do {
    if ((*(char *)((int)in_ECX + 0x177) != '\0') && ((int *)*piVar2 != (int *)0x0)) {
      (**(code **)(*(int *)*piVar2 + 0x28))();
      (**(code **)(*(int *)*piVar2 + 0x44))();
    }
    if (*piVar2 != 0) {
      local_8 = piVar2;
      FUN_004cf210(&local_8);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((*(char *)((int)in_ECX + 0x177) != '\0') && ((int *)in_ECX[0x14e] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0x14e] + 0x28))();
    (**(code **)(*(int *)in_ECX[0x14e] + 0x44))();
  }
  if (in_ECX[0x14e] != 0) {
    local_8 = in_ECX + 0x14e;
    FUN_004cf210(&local_8);
    in_ECX[0x14e] = 0;
  }
  if (in_ECX[0x14f] != 0) {
    local_8 = in_ECX + 0x14f;
    FUN_004cf210(&local_8);
    in_ECX[0x14f] = 0;
  }
  return;
}

