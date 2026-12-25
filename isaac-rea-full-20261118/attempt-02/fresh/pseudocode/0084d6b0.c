/* Static decompiler output; not original source. Address 0x0084d6b0 */

void FUN_0084d6b0(char param_1)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  float in_XMM1_Da;
  
  fVar2 = *in_ECX;
  if (param_1 == '\0') {
    in_ECX[2] = fVar2;
    in_ECX[1] = 0.0;
    in_ECX[4] = 0.0;
    *in_ECX = in_XMM1_Da;
    return;
  }
  if (in_XMM1_Da != fVar2) {
    pfVar1 = in_ECX + 4;
    if ((int)in_ECX[4] < 0x1f) {
      in_ECX[2] = fVar2;
      in_ECX[1] = in_XMM1_Da - fVar2;
      if (in_ECX[3] <= ABS(in_XMM1_Da - fVar2)) {
        *pfVar1 = 2.10195e-43;
        *in_ECX = in_XMM1_Da;
        return;
      }
    }
    else {
      pfVar3 = (float *)&param_1;
      if (0x86 < (int)*pfVar1) {
        pfVar3 = pfVar1;
      }
      _param_1 = 1.89175e-43;
      in_ECX[1] = in_XMM1_Da - in_ECX[2];
      *pfVar1 = *pfVar3;
    }
  }
  *in_ECX = in_XMM1_Da;
  return;
}

