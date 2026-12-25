/* Static decompiler output; not original source. Address 0x0067f310 */

void FUN_0067f310(char param_1)

{
  float *in_ECX;
  float *in_EDX;
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  fVar2 = DAT_00c78edc - 182.0;
  fVar1 = (DAT_00c78dc4 - 338.0) * 0.5 + (*in_EDX - 60.0) * 0.65;
  fVar3 = in_EDX[1];
  *in_ECX = fVar1;
  fVar3 = fVar2 * 0.5 + (fVar3 - 140.0) * 0.65;
  in_ECX[1] = fVar3;
  if (param_1 != '\0') {
    fVar2 = DAT_00bf941c * DAT_00bf93e8;
    dVar4 = floor((double)(fVar1 * fVar2 + 0.5));
    *in_ECX = (float)dVar4 / fVar2;
    dVar4 = floor((double)(fVar3 * fVar2 + 0.5));
    in_ECX[1] = (float)dVar4 / fVar2;
  }
  return;
}

