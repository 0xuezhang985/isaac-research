/* Static decompiler output; not original source. Address 0x0096d160 */

undefined4 FUN_0096d160(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  short sVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  float local_1c;
  float local_18;
  
  pfVar2 = *(float **)(in_ECX + 0x480);
  uVar6 = *(int *)(in_ECX + 0x484) - (int)pfVar2 >> 3;
  if (uVar6 < 2) {
    *param_1 = *(float *)(in_ECX + 0x33c);
    param_1[1] = *(float *)(in_ECX + 0x340);
    fVar8 = *(float *)(in_ECX + 0x41c) * 0.017453292;
    fVar9 = fVar8;
    FUN_0041d540();
    FUN_0041d520();
    *param_2 = fVar9;
    param_2[1] = fVar8;
    return 0;
  }
  if (0.0 < in_XMM1_Da) {
    sVar4 = fdclass();
    if (sVar4 < 1) {
      uVar7 = 0;
      local_1c = 0.0;
      if (uVar6 != 1) {
        do {
          fVar8 = pfVar2[uVar7 * 2 + 3] - pfVar2[uVar7 * 2 + 1];
          fVar10 = pfVar2[uVar7 * 2 + 2] - pfVar2[uVar7 * 2];
          fVar9 = fVar8 * fVar8 + fVar10 * fVar10;
          FUN_00435a50();
          if (in_XMM1_Da < fVar9 + local_1c) {
            local_1c = *(float *)(in_ECX + 0x558) - local_1c;
            fVar1 = pfVar2[uVar7 * 2 + 1];
            *param_1 = (local_1c * fVar10) / fVar9 + pfVar2[uVar7 * 2];
            param_1[1] = (local_1c * fVar8) / fVar9 + fVar1;
            *param_2 = fVar10 / fVar9;
            param_2[1] = fVar8 / fVar9;
            return 1;
          }
          uVar7 = uVar7 + 1;
          local_1c = fVar9 + local_1c;
        } while (uVar7 < uVar6 - 1);
      }
    }
    *param_1 = pfVar2[uVar6 * 2 + -2];
    param_1[1] = pfVar2[uVar6 * 2 + -1];
    iVar3 = *(int *)(in_ECX + 0x480);
    iVar5 = *(int *)(in_ECX + 0x484) - (int)pfVar2 >> 3;
    fVar8 = *(float *)(iVar3 + -8 + iVar5 * 8) - *(float *)(iVar3 + -0x10 + iVar5 * 8);
    local_18 = *(float *)(iVar3 + -4 + iVar5 * 8) - *(float *)(iVar3 + -0xc + iVar5 * 8);
    fVar9 = fVar8 * fVar8 + local_18 * local_18;
    FUN_00435a50();
  }
  else {
    *param_1 = *pfVar2;
    param_1[1] = pfVar2[1];
    fVar8 = pfVar2[2] - *pfVar2;
    local_18 = pfVar2[3] - pfVar2[1];
    fVar9 = fVar8 * fVar8 + local_18 * local_18;
    FUN_00435a50();
  }
  if (0.0 < fVar9) {
    fVar8 = fVar8 * (1.0 / fVar9);
    local_18 = local_18 * (1.0 / fVar9);
  }
  *param_2 = fVar8;
  param_2[1] = local_18;
  return 0;
}

