/* Static decompiler output; not original source. Address 0x009bc280 */

/* WARNING: Removing unreachable block (ram,0x009bc63a) */
/* WARNING: Removing unreachable block (ram,0x009bc64c) */
/* WARNING: Removing unreachable block (ram,0x009bc65c) */
/* WARNING: Removing unreachable block (ram,0x009bc662) */

float * FUN_009bc280(float *param_1,float param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *local_4c;
  undefined1 local_44 [8];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0e9dd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pfVar8 = (float *)0x0;
  local_4c = (float *)0x0;
  *param_1 = DAT_00c7b640;
  param_1[1] = DAT_00c7b644;
  local_20 = 0.0;
  local_1c = 0;
  local_8 = 0;
  local_18 = 0.0;
  local_24 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(local_24 + 0x1264) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(local_24 + 0x125c) + (int)local_18 * 4);
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar7 + 0x28) == 1)) ||
          (*(int *)(iVar7 + 0x28) - 10U < 0x3de)) || (*(int *)(iVar7 + 0x28) == 9)) {
        local_34 = *(float *)(iVar7 + 0x33c);
        local_30 = *(float *)(iVar7 + 0x340);
        if (pfVar8 == (float *)0x0) {
          FUN_0042f430(0,&local_34);
        }
        else {
          *pfVar8 = local_34;
          pfVar8[1] = local_30;
          local_4c = pfVar8 + 2;
        }
        local_2c = *(float *)(iVar7 + 0x360) * 30.0 * 1.5 + *(float *)(iVar7 + 0x33c);
        local_28 = *(float *)(iVar7 + 0x364) * 30.0 * 1.5 + *(float *)(iVar7 + 0x340);
        if (local_4c == (float *)0x0) {
          FUN_0042f430(0,&local_2c);
          pfVar8 = (float *)0x0;
        }
        else {
          *local_4c = local_2c;
          local_4c[1] = local_28;
          pfVar8 = local_4c + 2;
          local_4c = pfVar8;
        }
      }
      local_18 = (float)((int)local_18 + 1);
    } while ((uint)local_18 < (uint)*(float *)(local_24 + 0x1264));
  }
  local_1c = 0;
  uVar9 = (int)pfVar8 >> 3;
  local_24 = 0;
  do {
    iVar7 = local_24;
    iVar5 = FUN_006eef60(uVar4);
    fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    local_18 = (float)iVar7 + 30.0;
    fVar10 = fVar10 + fVar10;
    local_28 = fVar10;
    FUN_0041d540();
    local_34 = fVar10 * local_18 + param_2;
    fVar10 = local_28;
    FUN_0041d520();
    local_30 = fVar10 * local_18 + param_3;
    FUN_00812f50(&local_3c,&local_34,0,0,0);
    local_34 = local_3c;
    local_30 = local_38;
    pfVar8 = (float *)FUN_00813520(local_44,&local_34,0,1,0,0);
    fVar13 = 1e+08;
    fVar10 = *pfVar8;
    fVar3 = pfVar8[1];
    uVar6 = 0;
    if (uVar9 < 4) {
      if (uVar9 != 0) goto LAB_009bc5d1;
    }
    else {
      pfVar8 = (float *)&DAT_00000014;
      iVar7 = (uVar9 - 4 >> 2) + 1;
      uVar6 = iVar7 * 4;
      do {
        fVar11 = (fVar3 - pfVar8[-4]) * (fVar3 - pfVar8[-4]) +
                 (fVar10 - pfVar8[-5]) * (fVar10 - pfVar8[-5]);
        if (fVar13 <= fVar11) {
          fVar11 = fVar13;
        }
        fVar13 = (fVar3 - pfVar8[-2]) * (fVar3 - pfVar8[-2]) +
                 (fVar10 - pfVar8[-3]) * (fVar10 - pfVar8[-3]);
        if (fVar11 <= fVar13) {
          fVar13 = fVar11;
        }
        fVar11 = (fVar10 - pfVar8[-1]) * (fVar10 - pfVar8[-1]) +
                 (fVar3 - *pfVar8) * (fVar3 - *pfVar8);
        pfVar1 = pfVar8 + 1;
        if (fVar13 <= fVar11) {
          fVar11 = fVar13;
        }
        pfVar2 = pfVar8 + 2;
        pfVar8 = pfVar8 + 8;
        fVar13 = (fVar3 - *pfVar2) * (fVar3 - *pfVar2) + (fVar10 - *pfVar1) * (fVar10 - *pfVar1);
        if (fVar11 <= fVar13) {
          fVar13 = fVar11;
        }
        iVar7 = iVar7 + -1;
        fVar11 = fVar13;
      } while (iVar7 != 0);
      while (fVar13 = fVar11, uVar6 < uVar9) {
LAB_009bc5d1:
        fVar11 = fVar3 - *(float *)(uVar6 * 8 + 4);
        fVar12 = fVar10 - *(float *)(uVar6 * 8);
        uVar6 = uVar6 + 1;
        fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
        if (fVar13 <= fVar11) {
          fVar11 = fVar13;
        }
      }
    }
    if (local_20 < fVar13) {
      *param_1 = fVar10;
      param_1[1] = fVar3;
      local_20 = fVar13;
    }
  } while ((local_20 <= 14400.0) && (local_24 = local_24 + 3, local_24 < 0x96));
  ExceptionList = local_10;
  return param_1;
}

