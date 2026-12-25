/* Static decompiler output; not original source. Address 0x00a04f90 */

void FUN_00a04f90(void)

{
  int *in_ECX;
  int *piVar1;
  int iVar2;
  int *local_8;
  
  piVar1 = in_ECX + 2;
  local_8 = in_ECX;
  if ((int *)in_ECX[2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[2] + 0x28))();
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
      *piVar1 = 0;
    }
  }
  piVar1 = in_ECX + 0x11;
  iVar2 = 4;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x28))();
      if (*piVar1 != 0) {
        local_8 = piVar1;
        FUN_004cf210(&local_8);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

