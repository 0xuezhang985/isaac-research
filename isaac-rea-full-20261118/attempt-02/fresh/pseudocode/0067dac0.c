/* Static decompiler output; not original source. Address 0x0067dac0 */

void FUN_0067dac0(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  if (*in_ECX != iVar1) {
    if (*in_ECX != 0) {
      param_1 = in_ECX;
      FUN_004cf210(&param_1);
    }
    *in_ECX = iVar1;
    if (iVar1 != 0) {
      FUN_004cdcf0(in_ECX);
    }
  }
  return;
}

