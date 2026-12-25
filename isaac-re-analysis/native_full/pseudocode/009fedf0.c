/* Static decompiler output; not original source. Address 0x009fedf0 */

void FUN_009fedf0(void)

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
      (**(code **)(*(int *)*piVar1 + 0x44))();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0x16;
  if ((int *)in_ECX[0x16] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x16] + 0x28))();
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
      *piVar1 = 0;
    }
  }
  piVar1 = in_ECX + 0x15;
  if ((int *)in_ECX[0x15] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x15] + 0x28))();
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
      *piVar1 = 0;
    }
  }
  return;
}

