/* Static decompiler output; not original source. Address 0x00ab8cc0 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00ab8cc0(float *param_1,int param_2,float param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint *in_EDX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_60;
  int local_34;
  int local_30;
  float local_2c;
  float local_24;
  
  iVar1 = in_ECX * -4;
  pfVar6 = (float *)(&stack0xffffffa4 + iVar1);
  (&uStack_60)[-in_ECX] = 0xab8ceb;
  (&uStack_60)[in_ECX * -2] = 0xab8cf5;
  (&uStack_60)[in_ECX * -3] = 0xab8cff;
  (&uStack_60)[in_ECX * -4] = 0xab8d09;
  local_2c = 0.0;
  local_24 = 0.0;
  fVar9 = 1.0;
  if (1.0 <= param_3 + *param_1) {
    fVar9 = param_3 + *param_1;
  }
  fVar14 = fVar9 * fVar9 * 0.5;
  fVar15 = fVar14 + 0.0;
  fVar9 = fVar14 * fVar9 + 0.0;
  *(float *)(&stack0xffffffa4 + iVar1) = fVar15;
  *(float *)(&stack0xffffffa4 + in_ECX * -8) = fVar15;
  *(undefined4 *)(&stack0xffffffa4 + in_ECX * -0xc) = 0;
  *(float *)(&stack0xffffffa4 + in_ECX * -0x10) = fVar9;
  *(undefined4 *)(&stack0xffffffa4 + in_ECX * -0x14) = 0;
  if (1 < in_ECX) {
    local_30 = in_ECX + -1;
    fVar16 = 1.0;
    fVar14 = fVar15;
    do {
      pfVar6 = pfVar6 + 1;
      fVar12 = param_3 + *(float *)(((int)param_1 - (int)(&stack0xffffffa4 + iVar1)) + (int)pfVar6);
      fVar11 = 1.0;
      if (1.0 <= fVar12) {
        fVar11 = fVar12;
      }
      fVar13 = fVar11 * fVar11;
      fVar10 = fVar16 * fVar13;
      fVar14 = fVar14 + fVar13;
      fVar15 = fVar15 + fVar10;
      fVar12 = fVar10 * fVar16;
      fVar9 = fVar9 + fVar13 * fVar11;
      local_2c = fVar10 * fVar11 + local_2c;
      fVar16 = fVar16 + 1.0;
      local_24 = fVar12 + local_24;
      *pfVar6 = fVar14;
      pfVar6[-in_ECX] = fVar15;
      pfVar6[in_ECX * -2] = local_24;
      pfVar6[in_ECX * -3] = fVar9;
      pfVar6[in_ECX * -4] = local_2c;
      local_30 = local_30 + -1;
    } while (local_30 != 0);
  }
  fVar15 = 0.0;
  fVar9 = 0.0;
  fVar14 = 1.0;
  fVar16 = 0.0;
  iVar5 = 0;
  param_1 = (float *)0x0;
  uVar3 = *in_EDX;
  iVar7 = (int)uVar3 >> 0x10;
  if (iVar7 < 0) {
    local_34 = 0;
    do {
      uVar3 = uVar3 & 0xffff;
      iVar5 = iVar5 + 1;
      fVar14 = *(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -8) -
               *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -8);
      fVar9 = (*(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -0x14) -
              *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -0x14)) *
              (*(float *)(&stack0xffffffa4 + uVar3 * 4 + iVar1 + -0x5c + 0x5c) +
              *(float *)(&stack0xffffffa4 + iVar7 * -4 + iVar1 + -0x5c + 0x5c)) -
              (*(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -0x10) +
              *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -0x10)) * fVar14;
      fVar15 = (*(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -0x10) +
               *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -0x10)) *
               (*(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -0xc) +
               *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -0xc)) -
               (*(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -0x14) -
               *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -0x14)) * fVar14;
      fVar14 = (*(float *)(&stack0xffffffa4 + uVar3 * 4 + in_ECX * -0xc) +
               *(float *)(&stack0xffffffa4 + iVar7 * -4 + in_ECX * -0xc)) *
               (*(float *)(&stack0xffffffa4 + uVar3 * 4 + iVar1 + -0x5c + 0x5c) +
               *(float *)(&stack0xffffffa4 + iVar7 * -4 + iVar1 + -0x5c + 0x5c)) - fVar14 * fVar14;
      fVar11 = (float)param_1 * fVar9;
      param_1 = (float *)((float)param_1 + 1.0);
      fVar12 = (fVar11 + fVar15) / fVar14;
      fVar11 = 0.0;
      if (0.0 <= fVar12) {
        fVar11 = fVar12;
      }
      *(float *)(local_34 + param_2) = fVar11 - param_3;
      local_34 = iVar5 * 4;
      uVar3 = in_EDX[iVar5];
      iVar7 = (int)uVar3 >> 0x10;
    } while (iVar7 < 0);
  }
  uVar3 = in_EDX[iVar5];
  while (uVar2 = uVar3 & 0xffff, (int)uVar2 < in_ECX) {
    iVar7 = (int)uVar3 >> 0x10;
    fVar14 = *(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -8) -
             *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -8);
    fVar9 = (*(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -0x14) -
            *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x14)) *
            (*(float *)(&stack0xffffffa4 + uVar2 * 4 + iVar1 + -0x5c + 0x5c) -
            *(float *)(&stack0xffffffa4 + iVar7 * 4 + iVar1 + -0x5c + 0x5c)) -
            (*(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -0x10) -
            *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x10)) * fVar14;
    fVar15 = (*(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -0x10) -
             *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x10)) *
             (*(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -0xc) -
             *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0xc)) -
             (*(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -0x14) -
             *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x14)) * fVar14;
    fVar14 = (*(float *)(&stack0xffffffa4 + uVar2 * 4 + in_ECX * -0xc) -
             *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0xc)) *
             (*(float *)(&stack0xffffffa4 + uVar2 * 4 + iVar1 + -0x5c + 0x5c) -
             *(float *)(&stack0xffffffa4 + iVar7 * 4 + iVar1 + -0x5c + 0x5c)) - fVar14 * fVar14;
    fVar11 = (float)param_1 * fVar9;
    param_1 = (float *)((float)param_1 + 1.0);
    fVar12 = (fVar11 + fVar15) / fVar14;
    fVar11 = 0.0;
    if (0.0 <= fVar12) {
      fVar11 = fVar12;
    }
    *(float *)(param_2 + iVar5 * 4) = fVar11 - param_3;
    iVar5 = iVar5 + 1;
    uVar3 = in_EDX[iVar5];
  }
  for (; iVar5 < in_ECX; iVar5 = iVar5 + 1) {
    fVar11 = (float)param_1 * fVar9;
    param_1 = (float *)((float)param_1 + 1.0);
    fVar12 = (fVar11 + fVar15) / fVar14;
    fVar11 = 0.0;
    if (0.0 <= fVar12) {
      fVar11 = fVar12;
    }
    *(float *)(param_2 + iVar5 * 4) = fVar11 - param_3;
  }
  if (0 < (int)param_4) {
    iVar5 = 0;
    uVar3 = param_4 >> 1;
    local_34 = uVar3 - param_4;
    if (local_34 < 0) {
      iVar8 = uVar3 << 2;
      iVar4 = local_34 * -4;
      iVar7 = (param_4 - uVar3) * 4;
      do {
        fVar14 = *(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -8) -
                 *(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -8);
        fVar9 = (*(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -0x14) -
                *(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -0x14)) *
                (*(float *)(&stack0xffffffa4 + iVar4 + iVar1) +
                *(float *)(&stack0xffffffa4 + iVar8 + iVar1)) -
                (*(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -0x10) +
                *(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -0x10)) * fVar14;
        fVar15 = (*(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -0x10) +
                 *(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -0x10)) *
                 (*(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -0xc) +
                 *(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -0xc)) -
                 (*(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -0x14) -
                 *(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -0x14)) * fVar14;
        fVar14 = (*(float *)(&stack0xffffffa4 + iVar4 + in_ECX * -0xc) +
                 *(float *)(&stack0xffffffa4 + iVar8 + in_ECX * -0xc)) *
                 (*(float *)(&stack0xffffffa4 + iVar4 + iVar1) +
                 *(float *)(&stack0xffffffa4 + iVar8 + iVar1)) - fVar14 * fVar14;
        fVar11 = (fVar16 * fVar9 + fVar15) / fVar14 - param_3;
        if (fVar11 < *(float *)(param_2 + iVar5 * 4)) {
          *(float *)(param_2 + iVar5 * 4) = fVar11;
        }
        iVar4 = iVar7 + -4;
        iVar8 = iVar8 + 4;
        iVar5 = iVar5 + 1;
        local_34 = local_34 + 1;
        fVar16 = fVar16 + 1.0;
        iVar7 = iVar4;
      } while (local_34 < 0);
    }
    for (iVar7 = uVar3 + iVar5; iVar7 < in_ECX; iVar7 = iVar7 + 1) {
      iVar4 = iVar7 - param_4;
      fVar14 = *(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -8) -
               *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -8);
      fVar9 = (*(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x14) -
              *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -0x14)) *
              (*(float *)(&stack0xffffffa4 + iVar7 * 4 + iVar1) -
              *(float *)(&stack0xffffffa4 + iVar4 * 4 + iVar1)) -
              (*(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x10) -
              *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -0x10)) * fVar14;
      fVar15 = (*(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x10) -
               *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -0x10)) *
               (*(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0xc) -
               *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -0xc)) -
               (*(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0x14) -
               *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -0x14)) * fVar14;
      fVar14 = (*(float *)(&stack0xffffffa4 + iVar7 * 4 + in_ECX * -0xc) -
               *(float *)(&stack0xffffffa4 + iVar4 * 4 + in_ECX * -0xc)) *
               (*(float *)(&stack0xffffffa4 + iVar7 * 4 + iVar1) -
               *(float *)(&stack0xffffffa4 + iVar4 * 4 + iVar1)) - fVar14 * fVar14;
      fVar11 = (fVar16 * fVar9 + fVar15) / fVar14 - param_3;
      if (fVar11 < *(float *)(param_2 + iVar5 * 4)) {
        *(float *)(param_2 + iVar5 * 4) = fVar11;
      }
      iVar5 = iVar5 + 1;
      fVar16 = fVar16 + 1.0;
    }
    for (; iVar5 < in_ECX; iVar5 = iVar5 + 1) {
      fVar11 = (fVar16 * fVar9 + fVar15) / fVar14 - param_3;
      if (fVar11 < *(float *)(param_2 + iVar5 * 4)) {
        *(float *)(param_2 + iVar5 * 4) = fVar11;
      }
      fVar16 = fVar16 + 1.0;
    }
  }
  return;
}

