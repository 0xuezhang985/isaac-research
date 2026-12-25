/* Static decompiler output; not original source. Address 0x0064bab0 */

void FUN_0064bab0(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *local_8;
  
  if (in_ECX[0x105] != 0) {
    iVar2 = in_ECX[0x104];
    if (*(char *)(iVar2 + 0x170) == '\0') {
      if (in_ECX[0xb] == 0x41) {
        piVar1 = (int *)(*(int *)(iVar2 + 0x16c8) + 0x45c);
        *piVar1 = *piVar1 + -1;
      }
      else if (in_ECX[0xb] == 0x20) {
        piVar1 = (int *)(*(int *)(iVar2 + 0x16c8) + 0x1c0);
        *piVar1 = *piVar1 + -1;
      }
    }
    FUN_0062e020(in_ECX[0x105]);
  }
  piVar1 = in_ECX + 0x3bb;
  in_ECX[0x3bc] = 0;
  in_ECX[0x105] = 0;
  if ((int *)in_ECX[0x3bb] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x3bb] + 0x28))();
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
      *piVar1 = 0;
    }
  }
  if (in_ECX[0xb] == 0xdc) {
    (**(code **)(*in_ECX + 0x28))();
  }
  return;
}

