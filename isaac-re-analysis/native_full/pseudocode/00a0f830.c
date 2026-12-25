/* Static decompiler output; not original source. Address 0x00a0f830 */

float * FUN_00a0f830(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2[4] != 0.0) {
    FUN_00a112c0(0x10,"Specified color isn\'t in the RGB color space");
  }
  param_1[3] = param_2[3];
  *param_1 = 0.0;
  param_1[2] = 0.0;
  param_1[4] = 0.0;
  param_1[1] = 0.0;
  fVar3 = param_2[1];
  fVar8 = param_2[2];
  fVar5 = fVar3;
  if (*param_2 <= fVar3) {
    fVar5 = *param_2;
  }
  if (fVar3 <= *param_2) {
    fVar3 = *param_2;
  }
  fVar7 = fVar8;
  if (fVar5 <= fVar8) {
    fVar7 = fVar5;
  }
  if (fVar8 <= fVar3) {
    fVar8 = fVar3;
  }
  fVar3 = fVar8 + fVar7;
  fVar6 = fVar8 - fVar7;
  fVar5 = fVar3 * 0.5;
  param_1[2] = fVar5;
  *param_1 = fVar5;
  if (fVar7 == fVar8) {
    *param_1 = 0.0;
    return param_1;
  }
  if (0.5 < fVar5) {
    fVar3 = (2.0 - fVar8) - fVar7;
  }
  param_1[1] = fVar6 / fVar3;
  fVar7 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  if (fVar8 == fVar7) {
    if (fVar2 <= fVar1) {
      fVar4 = (fVar1 - fVar2) / fVar6 + 0.0;
    }
    else {
      fVar4 = (fVar1 - fVar2) / fVar6 + 6.0;
    }
  }
  else if (fVar8 == fVar1) {
    fVar4 = (fVar2 - fVar7) / fVar6 + 2.0;
  }
  else {
    fVar4 = fVar5;
    if (fVar8 == fVar2) {
      fVar4 = (fVar7 - fVar1) / fVar6 + 4.0;
    }
  }
  *param_1 = (fVar4 / 6.0) * 360.0;
  param_1[1] = (fVar6 / fVar3) * 100.0;
  param_1[2] = fVar5 * 100.0;
  return param_1;
}

