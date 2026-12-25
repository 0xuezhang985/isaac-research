/* Static decompiler output; not original source. Address 0x006ef410 */

void FUN_006ef410(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float fVar3;
  
  fVar1 = *in_ECX;
  fVar3 = *param_1;
  fVar2 = *param_2;
  if (fVar2 < ABS(fVar1 - fVar3)) {
    if (fVar3 <= fVar1) {
      fVar3 = fVar1 - fVar2;
    }
    else {
      fVar3 = fVar1 + fVar2;
    }
  }
  fVar1 = in_ECX[1];
  *in_ECX = fVar3;
  fVar3 = param_1[1];
  fVar2 = param_2[1];
  if (fVar2 < ABS(fVar1 - fVar3)) {
    if (fVar3 <= fVar1) {
      fVar3 = fVar1 - fVar2;
    }
    else {
      fVar3 = fVar1 + fVar2;
    }
  }
  fVar1 = in_ECX[2];
  in_ECX[1] = fVar3;
  fVar3 = param_1[2];
  fVar2 = param_2[2];
  if (fVar2 < ABS(fVar1 - fVar3)) {
    if (fVar3 <= fVar1) {
      fVar3 = fVar1 - fVar2;
    }
    else {
      fVar3 = fVar1 + fVar2;
    }
  }
  fVar1 = in_ECX[3];
  in_ECX[2] = fVar3;
  fVar3 = param_1[3];
  fVar2 = param_2[3];
  if (fVar2 < ABS(fVar1 - fVar3)) {
    if (fVar3 <= fVar1) {
      fVar3 = fVar1 - fVar2;
    }
    else {
      fVar3 = fVar1 + fVar2;
    }
  }
  fVar1 = in_ECX[4];
  in_ECX[3] = fVar3;
  fVar3 = param_1[4];
  fVar2 = param_2[4];
  if (fVar2 < ABS(fVar1 - fVar3)) {
    if (fVar3 <= fVar1) {
      fVar3 = fVar1 - fVar2;
    }
    else {
      fVar3 = fVar1 + fVar2;
    }
  }
  in_ECX[4] = fVar3;
  fVar1 = in_ECX[5];
  fVar3 = param_1[5];
  fVar2 = param_2[5];
  if (ABS(fVar1 - fVar3) <= fVar2) {
    in_ECX[5] = fVar3;
    return;
  }
  if (fVar1 < fVar3) {
    in_ECX[5] = fVar1 + fVar2;
    return;
  }
  in_ECX[5] = fVar1 - fVar2;
  return;
}

