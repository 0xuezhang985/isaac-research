/* Static decompiler output; not original source. Address 0x00a03f60 */

float10 FUN_00a03f60(void)

{
  int in_ECX;
  float fVar1;
  
  fVar1 = *(float *)(in_ECX + 0x10) * 3.0;
  if (fVar1 <= 0.001) {
    fVar1 = 0.001;
  }
  return (float10)fVar1;
}

