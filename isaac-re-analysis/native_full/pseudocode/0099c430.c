/* Static decompiler output; not original source. Address 0x0099c430 */

void FUN_0099c430(float *param_1,float *param_2)

{
  float *in_ECX;
  float *in_EDX;
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_20;
  float local_18;
  float local_c;
  
  fVar10 = 1e+06;
  fVar11 = 0.0;
  local_c = 0.0;
  uVar1 = 1;
  local_20 = in_EDX[4] * 0.0 + *in_EDX + param_1[2] * 0.0 + *param_1 * 0.0;
  local_18 = in_EDX[5] * 0.0 + in_EDX[1] + param_1[3] * 0.0 + param_1[1] * 0.0;
  do {
    fVar2 = (float)((double)(int)uVar1 + (double)(&DAT_00bacb00)[-((int)uVar1 >> 0x1f)]) / 5.0;
    fVar6 = 1.0 - fVar2;
    fVar3 = fVar6 * fVar6 * fVar6;
    fVar4 = fVar6 * fVar6 * 3.0 * fVar2;
    fVar7 = fVar6 * 3.0 * fVar2 * fVar2;
    fVar6 = fVar2 * fVar2 * fVar2;
    fVar9 = *in_EDX * fVar3 + in_EDX[4] * fVar4 + param_1[2] * fVar7 + *param_1 * fVar6;
    fVar8 = fVar9 - local_20;
    fVar5 = in_ECX[1] - local_18;
    fVar6 = in_EDX[1] * fVar3 + in_EDX[5] * fVar4 + param_1[3] * fVar7 + param_1[1] * fVar6;
    fVar7 = fVar6 - local_18;
    fVar3 = fVar7 * fVar7 + fVar8 * fVar8;
    fVar4 = *in_ECX - local_20;
    if ((fVar3 == 0.0) || (fVar3 = (fVar8 * fVar4 + fVar7 * fVar5) / fVar3, fVar3 < 0.0)) {
      fVar3 = 0.0;
      fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
    }
    else {
      if (fVar3 <= 1.0) {
        local_20 = fVar8 * fVar3 + local_20;
        local_18 = fVar7 * fVar3 + local_18;
      }
      else {
        fVar3 = 1.0;
        local_18 = fVar6;
        local_20 = fVar9;
      }
      fVar4 = (in_ECX[1] - local_18) * (in_ECX[1] - local_18) +
              (*in_ECX - local_20) * (*in_ECX - local_20);
    }
    if (fVar4 < fVar10) {
      fVar11 = (fVar2 - local_c) * fVar3 + local_c;
      fVar10 = 1.0 - fVar11;
      fVar3 = fVar10 * fVar10 * fVar10;
      fVar4 = fVar10 * fVar10 * 3.0 * fVar11;
      fVar7 = fVar10 * 3.0 * fVar11 * fVar11;
      fVar5 = fVar11 * fVar11 * fVar11;
      fVar10 = *in_ECX - (*in_EDX * fVar3 + in_EDX[4] * fVar4 + param_1[2] * fVar7 +
                         *param_1 * fVar5);
      fVar3 = in_ECX[1] -
              (in_EDX[1] * fVar3 + in_EDX[5] * fVar4 + param_1[3] * fVar7 + param_1[1] * fVar5);
      fVar10 = fVar3 * fVar3 + fVar10 * fVar10;
    }
    uVar1 = uVar1 + 1;
    local_20 = fVar9;
    local_18 = fVar6;
    local_c = fVar2;
  } while (uVar1 < 6);
  if (param_2 != (float *)0x0) {
    *param_2 = fVar11;
  }
  return;
}

