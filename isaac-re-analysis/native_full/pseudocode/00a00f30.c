/* Static decompiler output; not original source. Address 0x00a00f30 */

float10 FUN_00a00f30(void)

{
  int in_ECX;
  float fVar1;
  float fVar2;
  
  fVar2 = 1.0;
  if ((*(byte *)(in_ECX + 0x34) & 1) != 0) {
    fVar2 = 2.5;
  }
  if ((*(uint *)(in_ECX + 0x34) >> 4 & 1) == 0) {
    fVar1 = *(float *)(in_ECX + 0x10);
    if (fVar1 < 0.001) {
      fVar1 = 0.001;
    }
    return (float10)(fVar1 * fVar2);
  }
  return (float10)0.0;
}

