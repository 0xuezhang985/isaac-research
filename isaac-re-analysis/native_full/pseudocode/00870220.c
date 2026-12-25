/* Static decompiler output; not original source. Address 0x00870220 */

void FUN_00870220(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  if (DAT_00c71678 == 0) {
    fVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar2;
    return;
  }
  fVar4 = DAT_00bf941c * DAT_00bf93e8;
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  dVar5 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + (*param_2 - 60.0) * 0.65) * fVar4 + 0.5));
  dVar6 = floor((double)(((DAT_00c78edc - 182.0) * 0.5 + (param_2[1] - 140.0) * 0.65) * fVar4 + 0.5)
               );
  fVar2 = *(float *)(iVar3 + 0x1208);
  fVar1 = *(float *)(DAT_00c71678 + 0x26510);
  *param_1 = (float)dVar5 / fVar4 + *(float *)(iVar3 + 0x1204) + *(float *)(DAT_00c71678 + 0x2650c);
  param_1[1] = (float)dVar6 / fVar4 + fVar2 + fVar1;
  return;
}

