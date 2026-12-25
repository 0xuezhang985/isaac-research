/* Static decompiler output; not original source. Address 0x00434e70 */

void FUN_00434e70(float *param_1,float *param_2,float *param_3,float param_4)

{
  float *in_ECX;
  float *in_EDX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_1[1];
  fVar4 = param_1[2] * -0.1;
  *in_ECX = *param_1 * -0.1;
  in_ECX[2] = fVar4;
  in_ECX[1] = fVar2 * -0.1;
  if ((*param_2 == (float)DAT_00c79c58) && (fVar2 = param_2[1], fVar2 == DAT_00c79c58._4_4_)) {
    fVar5 = param_2[2];
    if (fVar5 != DAT_00c79c60) goto LAB_00434f12;
  }
  else {
    fVar2 = param_2[1];
    fVar5 = param_2[2];
LAB_00434f12:
    fVar3 = *in_EDX - *param_2;
    fVar2 = in_EDX[1] - fVar2;
    fVar5 = in_EDX[2] - fVar5;
    fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5;
    FUN_00435a50();
    fVar1 = (fVar1 - param_4) * (1.0 / fVar1);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    *in_ECX = *in_ECX - fVar3 * 0.7 * fVar1;
    in_ECX[1] = in_ECX[1] - fVar2 * 0.7 * fVar1;
    fVar4 = fVar4 - fVar5 * 0.7 * fVar1;
    in_ECX[2] = fVar4;
  }
  if ((*param_3 == (float)DAT_00c79c58) && (fVar2 = param_3[1], fVar2 == DAT_00c79c58._4_4_)) {
    fVar5 = param_3[2];
    if (fVar5 == DAT_00c79c60) goto LAB_004350fb;
  }
  else {
    fVar2 = param_3[1];
    fVar5 = param_3[2];
  }
  fVar2 = in_EDX[1] - fVar2;
  fVar3 = *in_EDX - *param_3;
  fVar5 = in_EDX[2] - fVar5;
  fVar1 = fVar2 * fVar2 + fVar3 * fVar3 + fVar5 * fVar5;
  FUN_00435a50();
  fVar1 = (fVar1 - param_4) * (1.0 / fVar1);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  *in_ECX = *in_ECX - fVar3 * 0.7 * fVar1;
  in_ECX[1] = in_ECX[1] - fVar2 * 0.7 * fVar1;
  fVar4 = fVar4 - fVar5 * 0.7 * fVar1;
  in_ECX[2] = fVar4;
LAB_004350fb:
  fVar2 = in_EDX[2] * 0.5;
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  in_ECX[2] = (0.05 - fVar2) + fVar4;
  return;
}

