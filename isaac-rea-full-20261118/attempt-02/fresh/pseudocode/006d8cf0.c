/* Static decompiler output; not original source. Address 0x006d8cf0 */

void FUN_006d8cf0(void)

{
  int *piVar1;
  int in_ECX;
  int *local_8;
  
  piVar1 = (int *)(in_ECX + 0xf28);
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0x28))();
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
    }
    *piVar1 = 0;
  }
  return;
}

