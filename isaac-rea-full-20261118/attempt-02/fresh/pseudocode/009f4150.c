/* Static decompiler output; not original source. Address 0x009f4150 */

float10 FUN_009f4150(void)

{
  float fVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  if (((uint)in_ECX[0xd] >> 7 & 1) != 0) {
    return (float10)0;
  }
  fVar2 = (float10)(**(code **)(*in_ECX + 0x18))();
  fVar1 = (float)fVar2;
  if ((0.0 < fVar1) && ((fVar3 = (float)in_ECX[5], 1.0 < fVar3 || (fVar1 <= fVar3)))) {
    fVar3 = fVar3 / fVar1;
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    return (float10)fVar3;
  }
  return (float10)0.0;
}

