/* Static decompiler output; not original source. Address 0x00709e50 */

float * FUN_00709e50(float *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  fVar3 = DAT_00bf941c * DAT_00bf93e8;
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  dVar4 = floor((double)(((((float)(iVar1 % iVar2) * 40.0 + 40.0) - 60.0) * 0.65 +
                         (DAT_00c78dc4 - 338.0) * 0.5) * fVar3 + 0.5));
  *param_1 = (float)dVar4 / fVar3;
  dVar4 = floor((double)(((((float)(iVar1 / iVar2) * 40.0 + 120.0) - 140.0) * 0.65 +
                         (DAT_00c78edc - 182.0) * 0.5) * fVar3 + 0.5));
  param_1[1] = (float)dVar4 / fVar3;
  return param_1;
}

