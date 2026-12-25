/* Static decompiler output; not original source. Address 0x007e7fb0 */

uint FUN_007e7fb0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    iVar1 = *(int *)(*in_ECX + 0x184);
    if (iVar1 == 6) {
      uVar2 = param_1 - 3000;
      if (999 < param_1 - 3000) {
        uVar2 = param_1;
      }
      return uVar2;
    }
    if (iVar1 != 5) {
      uVar2 = param_1 - 1000;
      if (999 < param_1 - 1000) {
        uVar2 = param_1;
      }
      if (uVar2 - 3000 < 1000) {
        uVar2 = uVar2 - 3000;
      }
      return uVar2;
    }
  }
  return param_1;
}

