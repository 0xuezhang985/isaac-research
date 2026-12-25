/* Static decompiler output; not original source. Address 0x0041e4c0 */

void FUN_0041e4c0(float *param_1)

{
  float *in_ECX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_8;
  
  fVar1 = in_ECX[2];
  if ((fVar1 == DAT_00c7b640) && (in_ECX[3] == DAT_00c7b644)) {
    fVar4 = *param_1 - *in_ECX;
    local_8 = param_1[1] - in_ECX[1];
    fVar1 = fVar4 * fVar4 + local_8 * local_8;
    FUN_00435a50();
    param_1 = (float *)fVar4;
    if (0.0 < fVar1) {
      param_1 = (float *)(fVar4 * (1.0 / fVar1));
      local_8 = local_8 * (1.0 / fVar1);
    }
    fVar1 = 1.5707964;
    FUN_0041d540();
    fVar4 = 1.5707964;
    FUN_0041d520();
    in_ECX[3] = (float)param_1 * fVar4 + local_8 * fVar1;
    in_ECX[2] = (float)param_1 * fVar1 - local_8 * fVar4;
    return;
  }
  fVar4 = in_ECX[3];
  local_8 = param_1[1] - in_ECX[1];
  param_1 = (float *)(*param_1 - *in_ECX);
  fVar2 = local_8 * local_8 + (float)param_1 * (float)param_1;
  FUN_00435a50();
  if (0.0 < fVar2) {
    param_1 = (float *)((float)param_1 * (1.0 / fVar2));
    local_8 = local_8 * (1.0 / fVar2);
  }
  fVar2 = 1.5707964;
  FUN_0041d540();
  fVar3 = 1.5707964;
  FUN_0041d520();
  fVar5 = ((float)param_1 * fVar2 - local_8 * fVar3) + fVar1;
  fVar3 = (float)param_1 * fVar3 + local_8 * fVar2 + in_ECX[3];
  in_ECX[2] = fVar5;
  in_ECX[3] = fVar3;
  fVar2 = fVar3 * fVar3 + fVar5 * fVar5;
  FUN_00435a50();
  if (fVar2 <= 0.0) {
    fVar2 = in_ECX[3];
  }
  else {
    fVar3 = fVar3 * (1.0 / fVar2);
    fVar5 = fVar5 * (1.0 / fVar2);
    fVar2 = fVar3;
  }
  fVar4 = fVar4 * fVar3 + fVar1 * fVar5;
  fVar1 = 0.4;
  if (0.4 <= fVar4) {
    fVar1 = fVar4;
  }
  in_ECX[3] = fVar2 / fVar1;
  in_ECX[2] = fVar5 / fVar1;
  return;
}

