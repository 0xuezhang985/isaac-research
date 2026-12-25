/* Static decompiler output; not original source. Address 0x00a0ffc0 */

void FUN_00a0ffc0(void)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float fVar3;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = fVar1 * fVar1 + fVar2 * fVar2;
  FUN_00435a50();
  if (0.0 < fVar3) {
    *in_ECX = fVar1 * (1.0 / fVar3);
    in_ECX[1] = fVar2 * (1.0 / fVar3);
  }
  return;
}

