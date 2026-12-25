/* Static decompiler output; not original source. Address 0x0063d2e0 */

undefined8 FUN_0063d2e0(float *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = (int)param_2;
  iVar1 = DAT_00c71678;
  local_1c = *(float *)(in_ECX + 0x33c) - *(float *)((int)param_2 + 0x33c);
  iVar3 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328);
  local_18 = *(float *)(in_ECX + 0x340) - *(float *)((int)param_2 + 0x340);
  local_24 = in_ECX;
  if (*(int *)(in_ECX + 0x30) == 99) {
    param_2 = *(float *)((int)param_2 + 0x370) + 10.0;
    fVar6 = ((float)iVar3 * 3.1415927) / 15.0;
    FUN_0041d520();
    fVar6 = fVar6 * 10.0;
    local_c = param_2 + 20.0;
  }
  else {
    param_2 = *(float *)((int)param_2 + 0x370) + 40.0;
    fVar6 = ((float)iVar3 * 3.1415927) / 15.0;
    FUN_0041d520();
    fVar6 = fVar6 * 40.0;
    local_c = param_2 + 100.0;
  }
  local_c = local_c + fVar6;
  local_28 = *(undefined4 *)(iVar1 + 0x18300);
  pfVar5 = (float *)&DAT_00c5ca94;
  local_30 = *(undefined4 *)(iVar2 + 0x33c);
  local_2c = *(undefined4 *)(iVar2 + 0x340);
  local_10 = 10000.0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  local_14 = 4;
  do {
    fVar6 = local_18 * pfVar5[1] + local_1c * *pfVar5;
    local_20 = param_2;
    if (param_2 <= fVar6) {
      local_20 = fVar6;
    }
    pfVar4 = (float *)FUN_007f0b40(local_38,&local_30,pfVar5);
    local_8 = pfVar4[1] - *(float *)(iVar2 + 0x340);
    fVar8 = *pfVar4 - *(float *)(iVar2 + 0x33c);
    fVar6 = local_8 * local_8 + fVar8 * fVar8;
    FUN_00435a50();
    if (param_2 <= fVar6) {
      local_20 = (local_c - local_20) * 0.2 + local_20;
      fVar7 = local_8;
      if ((local_20 < fVar6) && (0.0 < fVar6)) {
        local_20 = local_20 / fVar6;
        fVar8 = fVar8 * local_20;
        fVar7 = local_8 * local_20;
      }
      fVar8 = *(float *)(iVar2 + 0x33c) + fVar8;
      local_20 = *(float *)(iVar2 + 0x340) + fVar7;
      fVar7 = *(float *)(local_24 + 0x33c) - fVar8;
      fVar6 = *(float *)(local_24 + 0x340) - local_20;
      fVar6 = fVar6 * fVar6 + fVar7 * fVar7;
      FUN_00435a50();
      if (fVar6 < local_10) {
        *param_1 = fVar8;
        param_1[1] = local_20;
        local_10 = fVar6;
      }
    }
    pfVar5 = pfVar5 + 2;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return CONCAT44(local_28,param_1);
}

