/* Static decompiler output; not original source. Address 0x00a1eed0 */

float * FUN_00a1eed0(float *param_1,undefined4 param_2)

{
  float fVar1;
  int *in_ECX;
  float fVar2;
  
  (**(code **)(*in_ECX + 0x7c))(param_1,param_2);
  fVar2 = (float)in_ECX[0x34];
  fVar1 = *param_1;
  if (-fVar2 <= fVar1) {
    if (fVar1 <= fVar2) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = (fVar1 - fVar2) / (1.0 - fVar2);
    }
  }
  else {
    fVar2 = (fVar1 + fVar2) / (1.0 - fVar2);
  }
  *param_1 = fVar2;
  fVar2 = (float)in_ECX[0x34];
  fVar1 = param_1[1];
  if (fVar1 < -fVar2) {
    param_1[1] = (fVar1 + fVar2) / (1.0 - fVar2);
    return param_1;
  }
  if (fVar2 < fVar1) {
    param_1[1] = (fVar1 - fVar2) / (1.0 - fVar2);
    return param_1;
  }
  param_1[1] = 0.0;
  return param_1;
}

