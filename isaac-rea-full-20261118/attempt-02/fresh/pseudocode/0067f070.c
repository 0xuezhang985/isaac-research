/* Static decompiler output; not original source. Address 0x0067f070 */

float * FUN_0067f070(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = FUN_006eef60();
  fVar2 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 * 3.14;
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar2;
  FUN_0041d540();
  *param_1 = fVar3;
  FUN_0041d520();
  param_1[1] = fVar2;
  return param_1;
}

