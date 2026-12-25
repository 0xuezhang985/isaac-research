/* Static decompiler output; not original source. Address 0x009feeb0 */

float10 FUN_009feeb0(void)

{
  int in_ECX;
  float fVar1;
  
  if (((*(uint *)(in_ECX + 0x34) & 0x80e) != 0) && ((*(uint *)(in_ECX + 0x34) & 1) == 0)) {
    fVar1 = *(float *)(in_ECX + 0x10);
    if (fVar1 < 0.001) {
      fVar1 = 0.001;
    }
    return (float10)fVar1 + (float10)fVar1;
  }
  fVar1 = *(float *)(in_ECX + 0x10);
  if (fVar1 < 0.001) {
    fVar1 = 0.001;
  }
  return (float10)fVar1 * (float10)3.0;
}

