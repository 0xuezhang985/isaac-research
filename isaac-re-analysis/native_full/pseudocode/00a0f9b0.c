/* Static decompiler output; not original source. Address 0x00a0f9b0 */

void FUN_00a0f9b0(float *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (param_2[4] != 1.4013e-45) {
    FUN_00a112c0(0x10,"Specified color isn\'t in the sRGB color space");
  }
  fVar1 = param_2[3];
  dVar2 = (double)param_2[2];
  libm_sse2_pow_precise();
  dVar3 = (double)param_2[1];
  libm_sse2_pow_precise();
  dVar4 = (double)*param_2;
  libm_sse2_pow_precise();
  param_1[4] = 0.0;
  *param_1 = (float)dVar4;
  param_1[1] = (float)dVar3;
  param_1[2] = (float)dVar2;
  param_1[3] = fVar1;
  return;
}

