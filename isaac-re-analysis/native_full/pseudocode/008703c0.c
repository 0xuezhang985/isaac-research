/* Static decompiler output; not original source. Address 0x008703c0 */

float * FUN_008703c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  fVar2 = DAT_00bf941c * DAT_00bf93e8;
  dVar3 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + (*param_2 - 60.0) * 0.65) * fVar2 + 0.5));
  fVar1 = DAT_00c78edc - 182.0;
  *param_1 = (float)dVar3 / fVar2;
  dVar3 = floor((double)((fVar1 * 0.5 + (param_2[1] - 140.0) * 0.65) * fVar2 + 0.5));
  param_1[1] = (float)dVar3 / fVar2;
  return param_1;
}

