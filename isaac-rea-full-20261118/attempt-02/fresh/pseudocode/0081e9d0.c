/* Static decompiler output; not original source. Address 0x0081e9d0 */

float * FUN_0081e9d0(float *param_1,float param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (3 < *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48) - 9U) {
    iVar3 = FUN_006eef60();
    local_30 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    iVar3 = FUN_006eef60();
    local_30 = (*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) * local_30 +
               *(float *)(in_ECX + 0x14);
    local_2c = (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x18)) *
               (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 +
               *(float *)(in_ECX + 0x18);
    FUN_00812f50(param_1,&local_30,param_2,param_2,param_2);
    return param_1;
  }
  FUN_0081f8b0(&local_28);
  local_30 = local_28 - param_2;
  fVar7 = local_1c + param_2;
  fVar9 = (local_20 + param_2) - local_30;
  fVar6 = (local_10 + param_2) - (local_18 - param_2);
  if (fVar9 < fVar6) {
    fVar7 = local_14 - param_2;
  }
  fVar8 = fVar7 - (local_24 - param_2);
  fVar10 = (local_c + param_2) - fVar7;
  fVar5 = ABS(fVar8 * fVar9);
  iVar3 = FUN_006eef60();
  if ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 <
      fVar5 / (ABS(fVar10 * fVar6) + fVar5)) {
    iVar3 = FUN_006eef60();
    dVar1 = (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)];
    iVar4 = FUN_006eef60();
    dVar2 = (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)];
    *param_1 = fVar9 * (float)((double)iVar3 + dVar1) * 2.3283064e-10 + local_30;
    param_1[1] = (float)((double)iVar4 + dVar2) * 2.3283064e-10 * fVar8 + (local_24 - param_2);
    return param_1;
  }
  iVar3 = FUN_006eef60();
  dVar1 = (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)];
  iVar4 = FUN_006eef60();
  dVar2 = (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)];
  *param_1 = fVar6 * (float)((double)iVar3 + dVar1) * 2.3283064e-10 + (local_18 - param_2);
  param_1[1] = (float)((double)iVar4 + dVar2) * 2.3283064e-10 * fVar10 + fVar7;
  return param_1;
}

