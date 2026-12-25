/* Static decompiler output; not original source. Address 0x00a0d8e0 */

float10 FUN_00a0d8e0(void)

{
  uint uVar1;
  int in_ECX;
  float fVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x34);
  fVar2 = 1.0;
  if ((uVar1 >> 8 & 1) == 0) {
    if ((uVar1 & 1) != 0) {
      fVar2 = 2.5;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      fVar2 = fVar2 + fVar2;
    }
    if (fVar2 <= 1.0) {
      return (float10)0;
    }
  }
  else {
    fVar2 = 12.0;
  }
  return (float10)((*(float *)(in_ECX + 0x10) + 1.0) * fVar2 - 1.0);
}

