/* Static decompiler output; not original source. Address 0x00932090 */

void FUN_00932090(float *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  
  param_1[3] = 0.0;
  param_1[5] = 0.0;
  param_1[7] = 0.0;
  *(undefined1 *)(param_1 + 8) = 1;
  fVar2 = (float)(param_4 + param_2) * 26.0;
  fVar1 = (float)(param_5 + param_3) * 26.0;
  param_1[4] = (float)param_2 * 26.0;
  *param_1 = (float)param_2 * 26.0;
  param_1[3] = (float)param_3 * 26.0;
  param_1[1] = (float)param_3 * 26.0;
  param_1[6] = fVar2;
  param_1[2] = fVar2;
  param_1[7] = fVar1;
  param_1[5] = fVar1;
  return;
}

