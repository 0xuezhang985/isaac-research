/* Static decompiler output; not original source. Address 0x00a05010 */

float10 FUN_00a05010(void)

{
  int in_ECX;
  float fVar1;
  
  if ((*(uint *)(in_ECX + 0x34) >> 4 & 1) == 0) {
    fVar1 = *(float *)(in_ECX + 0x10);
    if (fVar1 < 0.001) {
      fVar1 = 0.001;
    }
    return (float10)(fVar1 * 4.0);
  }
  return (float10)0.0;
}

