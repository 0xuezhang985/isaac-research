/* Static decompiler output; not original source. Address 0x009c0120 */

float10 FUN_009c0120(void)

{
  int *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(*in_ECX + 0x10))();
  fVar2 = (float)fVar1;
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  return (float10)(((float)in_ECX[3] - (float)in_ECX[2]) * fVar2 + (float)in_ECX[2]);
}

