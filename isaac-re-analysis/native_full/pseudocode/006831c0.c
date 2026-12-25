/* Static decompiler output; not original source. Address 0x006831c0 */

void FUN_006831c0(float *param_1)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = *param_1 * *in_ECX;
  in_ECX[1] = param_1[1] * in_ECX[1];
  in_ECX[2] = param_1[2] * in_ECX[2];
  in_ECX[3] = param_1[3] * in_ECX[3];
  fVar1 = param_1[4];
  if (fVar1 + param_1[5] + param_1[6] != 0.0) {
    if (in_ECX[4] + in_ECX[5] + in_ECX[6] == 0.0) {
      in_ECX[4] = fVar1;
      in_ECX[5] = param_1[5];
      in_ECX[6] = param_1[6];
      in_ECX[7] = param_1[7];
    }
    else {
      in_ECX[4] = (in_ECX[4] + fVar1) * 0.5;
      in_ECX[5] = (in_ECX[5] + param_1[5]) * 0.5;
      in_ECX[6] = (in_ECX[6] + param_1[6]) * 0.5;
      in_ECX[7] = (in_ECX[7] + param_1[7]) * 0.5;
    }
  }
  in_ECX[8] = param_1[8] + in_ECX[8];
  in_ECX[9] = param_1[9] + in_ECX[9];
  in_ECX[10] = param_1[10] + in_ECX[10];
  return;
}

