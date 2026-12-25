/* Static decompiler output; not original source. Address 0x007c37f0 */

void FUN_007c37f0(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  
  piVar1 = (int *)(in_ECX + 0x418);
  piVar2 = &param_1;
  if (param_1 < *piVar1) {
    piVar2 = piVar1;
  }
  *piVar1 = *piVar2;
  return;
}

