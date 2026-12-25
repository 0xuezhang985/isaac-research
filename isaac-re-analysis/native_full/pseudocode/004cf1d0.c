/* Static decompiler output; not original source. Address 0x004cf1d0 */

void FUN_004cf1d0(int *param_1)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = param_1;
  if ((int *)*in_ECX != param_1) {
    if ((int *)*in_ECX != (int *)0x0) {
      param_1 = in_ECX;
      FUN_004cf210(&param_1);
    }
    *in_ECX = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      FUN_004cdcf0(in_ECX);
    }
  }
  return;
}

