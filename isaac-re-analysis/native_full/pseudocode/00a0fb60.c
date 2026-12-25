/* Static decompiler output; not original source. Address 0x00a0fb60 */

void FUN_00a0fb60(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2[4] != 2.8026e-45) {
    FUN_00a112c0(0x10,"Specified color isn\'t in the HSL color space");
  }
  fVar3 = param_2[1] * 0.01;
  fVar5 = *param_2 / 360.0;
  fVar4 = param_2[2] * 0.01;
  if (fVar3 != 0.0) {
    if (0.5 <= fVar4) {
      fVar3 = (fVar4 + fVar3) - fVar4 * fVar3;
    }
    else {
      fVar3 = (fVar3 + 1.0) * fVar4;
    }
    fVar1 = fVar5 - 0.33333334;
    fVar4 = (fVar4 + fVar4) - fVar3;
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + 1.0;
    }
    if (1.0 < fVar1) {
      fVar1 = fVar1 - 1.0;
    }
    if (0.16666667 <= fVar1) {
      fVar6 = fVar3;
      if ((0.5 <= fVar1) && (fVar6 = fVar4, fVar1 < 0.6666667)) {
        fVar6 = (fVar3 - fVar4) * (0.6666667 - fVar1) * 6.0 + fVar4;
      }
    }
    else {
      fVar6 = (fVar3 - fVar4) * 6.0 * fVar1 + fVar4;
    }
    fVar1 = fVar5;
    if (fVar5 < 0.0) {
      fVar1 = fVar5 + 1.0;
    }
    if (1.0 < fVar1) {
      fVar1 = fVar1 - 1.0;
    }
    if (0.16666667 <= fVar1) {
      fVar2 = fVar3;
      if ((0.5 <= fVar1) && (fVar2 = fVar4, fVar1 < 0.6666667)) {
        fVar2 = (fVar3 - fVar4) * (0.6666667 - fVar1) * 6.0 + fVar4;
      }
    }
    else {
      fVar2 = (fVar3 - fVar4) * 6.0 * fVar1 + fVar4;
    }
    fVar5 = fVar5 + 0.33333334;
    if (fVar5 < 0.0) {
      fVar5 = fVar5 + 1.0;
    }
    if (1.0 < fVar5) {
      fVar5 = fVar5 - 1.0;
    }
    if (0.16666667 <= fVar5) {
      fVar1 = fVar3;
      if ((0.5 <= fVar5) && (fVar1 = fVar4, fVar5 < 0.6666667)) {
        fVar1 = (fVar3 - fVar4) * (0.6666667 - fVar5) * 6.0 + fVar4;
      }
    }
    else {
      fVar1 = (fVar3 - fVar4) * 6.0 * fVar5 + fVar4;
    }
    *param_1 = fVar1;
    param_1[1] = fVar2;
    param_1[2] = fVar6;
    param_1[3] = 1.0;
    param_1[4] = 0.0;
    return;
  }
  fVar3 = param_2[3];
  *param_1 = fVar4;
  param_1[1] = fVar4;
  param_1[2] = fVar4;
  param_1[3] = fVar3;
  param_1[4] = 0.0;
  return;
}

