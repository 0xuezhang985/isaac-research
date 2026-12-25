/* Static decompiler output; not original source. Address 0x00945190 */

void FUN_00945190(float *param_1,float *param_2,float param_3)

{
  float *in_ECX;
  float fVar1;
  float fVar2;
  float in_XMM2_Da;
  float fVar3;
  
  param_3 = param_3 * 0.017453292;
  in_ECX[1] = 0.0;
  *in_ECX = 0.0;
  in_ECX[3] = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[5] = 0.0;
  in_ECX[4] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[6] = 0.0;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  fVar2 = in_XMM2_Da * *param_2;
  fVar3 = in_XMM2_Da * param_2[1];
  fVar1 = param_3;
  FUN_0041d520();
  FUN_0041d540();
  if (fVar2 <= fVar3) {
    in_ECX[8] = fVar2;
    in_ECX[9] = fVar3 - fVar2;
    in_ECX[6] = fVar1;
    in_ECX[7] = param_3;
    fVar2 = param_3;
  }
  else {
    in_ECX[8] = fVar3;
    in_ECX[9] = fVar2 - fVar3;
    in_ECX[6] = param_3;
    in_ECX[7] = fVar1;
    fVar2 = fVar1;
    fVar1 = param_3;
  }
  in_ECX[2] = *in_ECX - in_ECX[9] * fVar1;
  in_ECX[3] = in_ECX[1] - in_ECX[9] * fVar2;
  in_ECX[5] = in_ECX[9] * in_ECX[7] + in_ECX[1];
  in_ECX[4] = in_ECX[9] * in_ECX[6] + *in_ECX;
  return;
}

