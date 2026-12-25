/* Static decompiler output; not original source. Address 0x0092e6e0 */

float10 FUN_0092e6e0(int param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8)) {
    iVar2 = param_1 * 0x1b8 + *in_ECX;
    if (*(int *)(iVar2 + 400) == 0) {
      FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",param_1);
    }
    else if (*(char *)(iVar2 + 0x198) != '\0') {
      cVar1 = FUN_0092e560(param_1);
      if (cVar1 != '\0') {
        return (float10)*(float *)(iVar2 + 0x194);
      }
    }
  }
  return (float10)0;
}

