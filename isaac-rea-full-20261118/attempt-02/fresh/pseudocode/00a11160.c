/* Static decompiler output; not original source. Address 0x00a11160 */

void FUN_00a11160(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  in_ECX[5] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[6] = 0.0;
  in_ECX[1] = 0.0;
  *in_ECX = 0.0;
  in_ECX[3] = 0.0;
  in_ECX[4] = 0.0;
  fVar1 = *param_1;
  in_ECX[6] = fVar1;
  fVar2 = param_1[1];
  in_ECX[7] = fVar2;
  in_ECX[5] = fVar2;
  in_ECX[3] = fVar2;
  in_ECX[1] = fVar2;
  in_ECX[2] = fVar1;
  in_ECX[4] = fVar1;
  *in_ECX = fVar1;
  in_ECX[2] = fVar1 + *param_2;
  in_ECX[5] = in_ECX[5] + param_2[1];
  in_ECX[6] = fVar1 + *param_2;
  fVar1 = param_2[1];
  *(undefined1 *)(in_ECX + 8) = 1;
  in_ECX[7] = in_ECX[7] + fVar1;
  return;
}

