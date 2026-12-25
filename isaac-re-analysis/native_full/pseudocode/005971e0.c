/* Static decompiler output; not original source. Address 0x005971e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005971e0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *in_ECX;
  int *extraout_ECX;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 local_40 [4];
  float local_3c;
  float local_38;
  float local_34;
  int *local_2c;
  int *local_28;
  int local_24;
  undefined8 local_20;
  float local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_18 = (float)in_ECX[0x2dd];
  local_2c = in_ECX;
  if (local_18 == 5.60519e-45) {
    fVar13 = 1.0;
  }
  else {
    if (local_18 != 2.8026e-45) {
      switch(in_ECX[0x2d9]) {
      case 0:
        in_ECX[0xd4] = -0x3e900000;
        iVar7 = FUN_006eef60();
        piVar8 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                          2.3283064e-10 * 20.0 - 10.0) * 0.017453292);
        local_28 = piVar8;
        FUN_0041d540();
        piVar6 = local_28;
        local_2c = piVar8;
        FUN_0041d520();
        local_24 = in_ECX[0xfb];
        local_18 = 3.78351e-44;
        fVar13 = (float)local_2c * 0.0 - (float)piVar6 * -1.0;
        fVar12 = (float)piVar6 * 0.0 - (float)local_2c * 1.0;
        local_20 = 0x1b00000001;
        in_ECX[0x2ee] = (int)fVar13;
        in_ECX[0x2ef] = (int)fVar12;
        in_ECX[0xd8] = (int)(fVar13 * 10.0);
        in_ECX[0xd9] = (int)(fVar12 * 10.0);
        uVar5 = FUN_007e9020(4);
        FUN_0040a6e0(&DAT_00b1bc54,uVar5);
        *(undefined1 *)(in_ECX + 0xec) = 1;
        in_ECX[0x2ec] = 0x3f800000;
        in_ECX[0x5b] = in_ECX[0x5b] | 0x2008;
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x40011;
        in_ECX[0x2d9] = 3;
        in_ECX[0x3c6] = 10;
        return;
      default:
        return;
      case 3:
        fVar13 = (float)in_ECX[0x2ec] - (float)in_ECX[0xe7] * 0.002;
        in_ECX[0x2ec] = (int)fVar13;
        pfVar4 = (float *)FUN_00a10100(&local_38,fVar13 * fVar13);
        iVar7 = FUN_006eef60();
        fVar13 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                  * 0.1 + 0.4) * (float)in_ECX[0xe9];
        FUN_0041d520();
        piVar8 = (int *)(fVar13 * 90.0 * 0.017453292);
        local_28 = piVar8;
        FUN_0041d540();
        piVar6 = local_28;
        local_2c = piVar8;
        FUN_0041d520();
        fVar13 = (float)in_ECX[0xd8];
        fVar12 = (float)in_ECX[0xd9];
        local_18 = (float)local_2c * pfVar4[1] + (float)piVar6 * *pfVar4 + fVar12;
        local_20 = CONCAT44(((float)local_2c * *pfVar4 - (float)piVar6 * pfVar4[1]) + fVar13,
                            (undefined4)local_20);
        fVar13 = fVar12 * fVar12 + fVar13 * fVar13;
        FUN_00435a50();
        pfVar4 = (float *)FUN_00a10100(local_40,fVar13);
        fVar13 = (float)in_ECX[0x2ec];
        fVar12 = (float)in_ECX[0xe7];
        if (fVar13 <= 0.95) {
          fVar13 = 0.95;
        }
        if (fVar12 != 1.0) {
          fVar13 = fVar13 / ((fVar12 + fVar13) - fVar12 * fVar13);
        }
        fVar12 = fVar13 * pfVar4[1];
        fVar13 = fVar13 * *pfVar4;
        in_ECX[0xd9] = (int)fVar12;
        in_ECX[0xd8] = (int)fVar13;
        if (1.0 < fVar13 * fVar13 + fVar12 * fVar12) {
          piVar6 = (int *)FUN_00a10030((int)&local_20 + 4);
          in_ECX[0x2ee] = *piVar6;
          in_ECX[0x2ef] = piVar6[1];
        }
        if (0.9 < (float)in_ECX[0x2ec] || (float)in_ECX[0x2ec] == 0.9) {
          return;
        }
        in_ECX[0x2d9] = 8;
        local_28 = (int *)0x2bd;
        FUN_00956780();
        FUN_0092dc30(local_28,0x3f800000,2,0,0x3f800000,0);
        local_2c = (int *)FUN_006be840();
        piVar6 = in_ECX + 0xf1;
        if (in_ECX[0xf1] != 0) {
          local_28 = piVar6;
          FUN_004cf210(&local_28);
        }
        *piVar6 = (int)local_2c;
        if (local_2c != (int *)0x0) {
          FUN_004cdcf0(piVar6);
        }
        in_ECX[0x104] = 0;
        return;
      case 5:
        uVar5 = FUN_006eef60();
        uVar14 = 1000;
        piVar6 = (int *)FUN_00428b20(1000,0x90,in_ECX + 0xcf,&DAT_00c7b640,local_2c,2,uVar5);
        iVar7 = FUN_006eef60();
        piVar6[0x3b] = (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10 * 360.0);
        piVar6[0x39] = DAT_00c3793c;
        piVar6[0x3a] = DAT_00c37940;
        (**(code **)(*piVar6 + 0x40))(0x41a00000);
        (**(code **)(*piVar6 + 0xc))();
        FUN_006fed60(in_ECX + 0xcf,local_2c,0,0,0,uVar14,0x42480000,DAT_00c79100,DAT_00c79104,
                     DAT_00c79108,DAT_00c7910c);
        iVar7 = FUN_006eef60();
        FUN_009568e0(0x1dd,2,0,
                     (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 + 1.2);
        (**(code **)(*local_2c + 0x28))();
        return;
      case 8:
        goto switchD_00597234_caseD_8;
      }
    }
    fVar13 = 0.5;
  }
  local_28 = (int *)(fVar13 * (float)in_ECX[0xe7]);
  uVar9 = in_ECX[0x305];
  piVar6 = local_28;
  if ((uint)in_ECX[0x30a] < uVar9) {
    FUN_004f83a0(uVar9);
    uVar9 = in_ECX[0x305];
    piVar6 = local_28;
  }
  local_28 = (int *)0x0;
  if (uVar9 != 0) {
    fVar13 = 0.98;
    FUN_00684cb0();
    piVar8 = extraout_ECX;
    do {
      uVar9 = in_ECX[0x304] + (int)piVar8;
      uVar11 = uVar9 & 1;
      iVar7 = *(int *)(local_2c[0x302] + (local_2c[0x303] - 1U & uVar9 >> 1) * 4);
      uVar9 = (int)local_28 + in_ECX[0x304] + 1;
      uVar10 = uVar9 & 1;
      iVar2 = *(int *)(local_2c[0x302] + (local_2c[0x303] - 1U & uVar9 >> 1) * 4);
      fVar12 = *(float *)(iVar2 + 4 + uVar10 * 8);
      fVar1 = *(float *)(iVar7 + 4 + uVar11 * 8);
      uVar9 = local_2c[0x309] + (int)local_28 & 1;
      iVar3 = *(int *)(local_2c[0x307] +
                      (local_2c[0x308] - 1U & (uint)(local_2c[0x309] + (int)local_28) >> 1) * 4);
      *(float *)(iVar3 + uVar9 * 8) =
           (float)piVar6 * *(float *)(iVar2 + uVar10 * 8) + *(float *)(iVar7 + uVar11 * 8);
      *(float *)(iVar3 + 4 + uVar9 * 8) = (float)piVar6 * fVar12 + fVar1;
      uVar9 = (int)local_28 + local_2c[0x304] + 1;
      uVar10 = uVar9 & 1;
      iVar7 = *(int *)(local_2c[0x302] + (local_2c[0x303] - 1U & uVar9 >> 1) * 4);
      fVar12 = *(float *)(iVar7 + 4 + uVar10 * 8);
      uVar9 = (int)local_28 + local_2c[0x309] + 1;
      uVar11 = uVar9 & 1;
      iVar2 = *(int *)(local_2c[0x307] + (uVar9 >> 1 & local_2c[0x308] - 1U) * 4);
      *(float *)(iVar2 + uVar11 * 8) = fVar13 * *(float *)(iVar7 + uVar10 * 8);
      *(float *)(iVar2 + 4 + uVar11 * 8) = fVar13 * fVar12;
      uVar9 = (int)local_28 + local_2c[0x304] + 2;
      uVar10 = (int)local_28 + local_2c[0x309] + 2;
      fVar12 = *(float *)(*(int *)(local_2c[0x302] + (uVar9 >> 1 & local_2c[0x303] - 1U) * 4) +
                         (uVar9 & 1) * 8) - 0.1;
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      piVar8 = (int *)((int)local_28 + 3);
      *(float *)(*(int *)(local_2c[0x307] + (uVar10 >> 1 & local_2c[0x308] - 1U) * 4) +
                (uVar10 & 1) * 8) = fVar12;
      in_ECX = local_2c;
      local_28 = piVar8;
    } while (piVar8 < (int *)local_2c[0x305]);
  }
  local_38 = 1.4;
  local_34 = 0.0;
  FUN_00499190(&local_38);
  fVar13 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
  FUN_00435a50();
  if (fVar13 <= 0.0) {
    local_28 = (int *)in_ECX[0xd8];
    local_2c = (int *)in_ECX[0xd9];
  }
  else {
    local_28 = (int *)((float)in_ECX[0xd8] * (8.0 / fVar13));
    local_2c = (int *)((float)in_ECX[0xd9] * (8.0 / fVar13));
  }
  fVar13 = (float)in_ECX[0xe9] * 0.4;
  FUN_0041d520();
  fVar12 = fVar13 * 30.0 * 0.017453292;
  local_3c = fVar12;
  FUN_0041d540();
  fVar13 = local_3c;
  local_34 = fVar12;
  FUN_0041d520();
  local_38 = -(local_34 * (float)local_28 - fVar13 * (float)local_2c);
  local_34 = -(fVar13 * (float)local_28 + local_34 * (float)local_2c);
  FUN_00499190(&local_38);
  local_38 = (float)in_ECX[0xd3] + (float)in_ECX[0xcf];
  local_34 = (float)in_ECX[0xd4] + (float)in_ECX[0xd0];
  FUN_00499190(&local_38);
  if (in_ECX[0x30a] != 0) {
    do {
      iVar7 = in_ECX[0x30a];
      uVar9 = (in_ECX[0x309] + iVar7) - 1;
      if (0.0 < *(float *)(*(int *)(in_ECX[0x307] + (in_ECX[0x308] - 1U & uVar9 >> 1) * 4) +
                          (uVar9 & 1) * 8)) break;
      if (iVar7 == 1) {
        in_ECX[0x309] = 0;
LAB_00597c51:
        in_ECX[0x30a] = iVar7 + -3;
        if (iVar7 + -3 == 0) {
          in_ECX[0x309] = 0;
          break;
        }
      }
      else {
        if (iVar7 != 2) goto LAB_00597c51;
        in_ECX[0x309] = 0;
        in_ECX[0x30a] = -1;
      }
    } while (iVar7 != 3);
  }
  fVar13 = (float)in_ECX[0xd9];
  FUN_00499d60();
  in_ECX[0x3b] = (int)(fVar13 * 57.295776 + 90.0);
  if (local_18 != 2.8026e-45) {
    FUN_004b0e40(in_ECX + 0x306);
  }
  return;
switchD_00597234_caseD_8:
  if (in_ECX[0xf1] != 0) {
    local_28 = (int *)(((float)in_ECX[0x2ee] + (float)in_ECX[0x2ee]) * (float)in_ECX[0xe7] +
                      (float)in_ECX[0xd8]);
    local_2c = (int *)(((float)in_ECX[0x2ef] + (float)in_ECX[0x2ef]) * (float)in_ECX[0xe7] +
                      (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)local_28;
    in_ECX[0xd9] = (int)local_2c;
    fVar13 = (float)local_28 * (float)local_28 + (float)local_2c * (float)local_2c;
    FUN_00435a50();
    if ((20.0 < fVar13) && (0.0 < fVar13)) {
      in_ECX[0xd8] = (int)((20.0 / fVar13) * (float)local_28);
      in_ECX[0xd9] = (int)((float)local_2c * (20.0 / fVar13));
    }
    iVar7 = in_ECX[0x104];
    if (iVar7 < 0x28) {
      local_18 = *(float *)(in_ECX[0xf1] + 0x340) - (float)in_ECX[0xd0];
      local_20 = CONCAT44(*(float *)(in_ECX[0xf1] + 0x33c) - (float)in_ECX[0xcf],
                          (undefined4)local_20);
      fVar13 = (float)iVar7 * 0.25;
      if (20.0 <= fVar13) {
        fVar13 = 20.0;
      }
      pfVar4 = (float *)FUN_00a10100(&local_38,fVar13);
      fVar13 = pfVar4[1];
      in_ECX[0x2ee] = (int)((float)in_ECX[0xe7] * *pfVar4 + (float)in_ECX[0x2ee]);
      in_ECX[0x2ef] = (int)((float)in_ECX[0xe7] * fVar13 + (float)in_ECX[0x2ef]);
      FUN_00a0ffc0();
      iVar7 = in_ECX[0x104];
    }
    iVar7 = ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]) + iVar7;
    in_ECX[0x104] = iVar7;
    if (iVar7 < 0x3d) {
      return;
    }
  }
  in_ECX[0x2d9] = 5;
  return;
}

