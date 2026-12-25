/* Static decompiler output; not original source. Address 0x005b15f0 */

void FUN_005b15f0(float *param_1)

{
  float *in_ECX;
  float in_XMM2_Da;
  
  *in_ECX = (*param_1 - *in_ECX) * in_XMM2_Da + *in_ECX;
  in_ECX[1] = (param_1[1] - in_ECX[1]) * in_XMM2_Da + in_ECX[1];
  in_ECX[2] = (param_1[2] - in_ECX[2]) * in_XMM2_Da + in_ECX[2];
  in_ECX[3] = (param_1[3] - in_ECX[3]) * in_XMM2_Da + in_ECX[3];
  in_ECX[4] = (param_1[4] - in_ECX[4]) * in_XMM2_Da + in_ECX[4];
  in_ECX[5] = (param_1[5] - in_ECX[5]) * in_XMM2_Da + in_ECX[5];
  return;
}

