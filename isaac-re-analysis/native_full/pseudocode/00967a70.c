/* Static decompiler output; not original source. Address 0x00967a70 */

void FUN_00967a70(float *param_1)

{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  undefined8 local_20;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar7 = *(int *)(in_ECX + 0x3bc);
  if (iVar7 != 0) {
    local_14 = 0.0;
    local_8 = 0.0;
    if (*(int *)(iVar7 + 0x28) == 1) {
      local_8 = *(float *)(iVar7 + 0x33c) - *(float *)(in_ECX + 0x33c);
      local_c = *(float *)(iVar7 + 0x340) - *(float *)(in_ECX + 0x340);
      fVar8 = local_8 * local_8 + local_c * local_c;
      FUN_00435a50();
      fVar9 = local_c;
      if (0.0 < fVar8) {
        local_8 = local_8 * (1.0 / fVar8);
        fVar9 = local_c * (1.0 / fVar8);
      }
    }
    else {
      fVar9 = 0.0;
      if ((*(int *)(iVar7 + 0x28) == 8) &&
         (iVar5 = *(int *)(iVar7 + 0x3bc), *(int *)(iVar5 + 0x28) == 1)) {
        local_10 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_c = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
        pfVar3 = (float *)FUN_00a10030((int)&local_20 + 4);
        local_8 = *pfVar3;
        fVar9 = pfVar3[1];
      }
    }
    fVar11 = 0.0;
    fVar8 = local_8;
    piVar4 = (int *)FUN_00417170(&DAT_00c34b60);
    iVar5 = in_ECX;
    fVar2 = fVar9;
    local_c = fVar8;
    if ((*piVar4 == 0 && piVar4[1] == 0) && (piVar4[2] == 0 && piVar4[3] == 0)) {
      fVar2 = local_8;
      local_c = -fVar9;
    }
    do {
      local_8 = fVar2;
      if (*(int *)(iVar7 + 0x28) != 8) break;
      piVar4 = (int *)(iVar7 + 0x3bc);
      iVar5 = iVar7;
      iVar7 = *piVar4;
      fVar2 = local_8;
    } while (*piVar4 != 0);
    if (iVar5 != in_ECX) {
      uVar6 = *(uint *)(in_ECX + 0x3ec);
      local_20 = 0x900000005;
      local_14 = 9.80909e-45;
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar6 = uVar6 >> 5 ^ uVar6;
      uVar6 = uVar6 << 9 ^ uVar6;
      uVar6 = uVar6 >> 7 ^ uVar6;
      fVar9 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) *
              2.3283062e-10;
      fVar11 = (fVar9 + fVar9) * 3.1415927;
      local_14 = fVar11;
    }
    fVar11 = *(float *)(in_ECX + 0x444) / 20.0 + fVar11;
    FUN_0041d520();
    fVar9 = ((fVar11 * 30.0 * *(float *)(in_ECX + 0x444)) / *(float *)(in_ECX + 0x45c)) *
            *(float *)(in_ECX + 0x460);
    *(float *)(in_ECX + 0x33c) = local_c * fVar9 + *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x340) = local_8 * fVar9 + *(float *)(in_ECX + 0x340);
    fVar9 = *(float *)(in_ECX + 0x444) / 20.0 + local_14;
    FUN_0041d540();
    dVar10 = (double)((((fVar9 / 20.0) * 30.0 * *(float *)(in_ECX + 0x444)) /
                      *(float *)(in_ECX + 0x45c)) * *(float *)(in_ECX + 0x460));
    libm_sse2_atan_precise();
    *param_1 = *param_1 - ((float)dVar10 * 180.0) / 3.1415927;
  }
  return;
}

