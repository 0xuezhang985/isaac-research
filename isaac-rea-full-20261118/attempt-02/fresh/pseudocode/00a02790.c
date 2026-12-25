/* Static decompiler output; not original source. Address 0x00a02790 */

void FUN_00a02790(void)

{
  int *piVar1;
  int *in_ECX;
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
  piVar1 = in_ECX + 0x12;
  if ((int *)in_ECX[0x12] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x12] + 0x28))();
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
      *piVar1 = 0;
    }
  }
  return;
}

