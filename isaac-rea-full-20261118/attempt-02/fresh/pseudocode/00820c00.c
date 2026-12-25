/* Static decompiler output; not original source. Address 0x00820c00 */

void FUN_00820c00(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  double dVar5;
  
  fVar3 = DAT_00bf941c * DAT_00bf93e8;
  dVar4 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + (param_2 - 60.0) * 0.65) * fVar3 + 0.5));
  dVar5 = floor((double)(((DAT_00c78edc - 182.0) * 0.5 + (param_3 - 140.0) * 0.65) * fVar3 + 0.5));
  fVar1 = *(float *)(in_ECX + 0x1208);
  fVar2 = *(float *)(DAT_00c71678 + 0x26510);
  *param_1 = (float)dVar4 / fVar3 + *(float *)(in_ECX + 0x1204) + *(float *)(DAT_00c71678 + 0x2650c)
  ;
  param_1[1] = (float)dVar5 / fVar3 + fVar1 + fVar2;
  return;
}

