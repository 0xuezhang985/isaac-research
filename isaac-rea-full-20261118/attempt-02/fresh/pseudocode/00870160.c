/* Static decompiler output; not original source. Address 0x00870160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00870160(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (DAT_00c71678 == 0) {
    fVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar1;
    return;
  }
  fVar3 = param_2[1] / _DAT_00bf9420;
  fVar1 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
  fVar2 = DAT_00c78edc - 182.0;
  *param_1 = ((*param_2 / _DAT_00bf9420 - *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204)) -
             (DAT_00c78dc4 - 338.0) * 0.5) / 0.65 + 60.0;
  param_1[1] = ((fVar3 - fVar1) - fVar2 * 0.5) / 0.65 + 140.0;
  return;
}

