/* Static decompiler output; not original source. Address 0x0060ac70 */

void FUN_0060ac70(float *param_1,float *param_2)

{
  int iVar1;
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
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = DAT_00c71678;
  fVar2 = *param_2;
  if (fVar2 <= -10.0) {
    fVar2 = -10.0;
  }
  if (40.0 <= fVar2) {
    fVar2 = 40.0;
  }
  *param_2 = fVar2;
  iVar1 = *(int *)(iVar1 + 0x18300);
  fVar5 = *(float *)(iVar1 + 0x20);
  fVar7 = *(float *)(iVar1 + 0x18);
  fVar8 = *(float *)(iVar1 + 0x1c);
  local_24 = *(float *)(iVar1 + 0x14);
  local_28 = fVar5 - fVar7;
  fVar4 = fVar8 - local_24;
  fVar3 = param_2[1];
  FUN_00499d20();
  param_2[1] = fVar3;
  if (fVar3 < 0.0) {
    fVar3 = fVar3 + fVar4 + fVar4 + local_28 + local_28;
    param_2[1] = fVar3;
  }
  if (local_28 <= fVar3) {
    fVar9 = fVar8 + 40.0;
    fVar11 = fVar9;
    if (fVar4 + local_28 <= fVar3) {
      fVar10 = local_28 + local_28 + fVar4;
      local_2c = fVar5 + 40.0;
      if (fVar3 < fVar10) {
        fVar3 = fVar3 - (fVar4 + local_28);
        fVar6 = fVar7 - 40.0;
        fVar10 = fVar5;
        local_24 = fVar8;
        goto LAB_0060ae81;
      }
      fVar11 = local_24 - 40.0;
      fVar6 = local_2c;
      fVar7 = fVar8;
    }
    else {
      fVar5 = fVar7;
      fVar6 = fVar7 - 40.0;
      fVar7 = local_24;
      fVar9 = local_24 - 40.0;
      fVar10 = local_28;
      local_24 = fVar8;
    }
    fVar3 = fVar3 - fVar10;
    fVar10 = fVar5;
    fVar8 = fVar7;
    fVar7 = fVar5;
    local_2c = fVar6;
    local_28 = fVar4;
  }
  else {
    local_2c = fVar7 - 40.0;
    fVar6 = fVar5 + 40.0;
    fVar10 = fVar7;
    fVar8 = local_24;
    fVar7 = fVar5;
    fVar9 = local_24 - 40.0;
    fVar11 = local_24 - 40.0;
  }
LAB_0060ae81:
  fVar2 = fVar2 / 40.0;
  fVar9 = (fVar8 - fVar9) * fVar2 + fVar9;
  fVar6 = (fVar7 - fVar6) * fVar2 + fVar6;
  param_1[1] = (((fVar10 - local_2c) * fVar2 + local_2c) - fVar6) * (fVar3 / local_28) + fVar6;
  *param_1 = (((local_24 - fVar11) * fVar2 + fVar11) - fVar9) * (fVar3 / local_28) + fVar9;
  return;
}

