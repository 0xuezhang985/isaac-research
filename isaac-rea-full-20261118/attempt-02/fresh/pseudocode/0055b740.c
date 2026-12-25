/* Static decompiler output; not original source. Address 0x0055b740 */

void FUN_0055b740(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  float *pfVar6;
  int in_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  float fVar12;
  undefined8 local_2c;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  char local_11;
  
  fVar9 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240);
  local_11 = 0.0 < fVar9;
  if (*(int *)(in_ECX + 0xb64) != 6) {
    *(uint *)(in_ECX + 0x184) = (byte)local_11 + 5;
  }
  if (((*(char *)(DAT_00c7169c + 0x2a3c9) == '\0') || (fVar9 <= 0.0)) ||
     (*(float *)(in_ECX + 0x350) <= -3.0)) {
    iVar3 = FUN_0040b220(0);
    *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x4c) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x50) = 0x3f800000;
LAB_0055b857:
    *(undefined4 *)(iVar3 + 0x54) = 0x3f800000;
  }
  else {
    iVar3 = FUN_00738470(local_11);
    if (iVar3 == 0x1c) {
      iVar3 = FUN_0040b220(0);
      *(undefined4 *)(iVar3 + 0x48) = 0x3fb33333;
      *(undefined4 *)(iVar3 + 0x4c) = 0x3fb33333;
      *(undefined4 *)(iVar3 + 0x50) = 0x3fb33333;
      goto LAB_0055b857;
    }
    iVar3 = FUN_0040b220(0);
    *(undefined4 *)(iVar3 + 0x48) = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x4c) = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x50) = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x54) = 0x3f800000;
    iVar3 = FUN_0040b220(0);
    *(undefined4 *)(iVar3 + 0x58) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x5c) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x60) = 0x3f800000;
    *(undefined4 *)(iVar3 + 100) = 0x3f19999a;
  }
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x184) = 6;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(undefined4 *)(in_ECX + 0xbb4) = 0;
    FUN_0040a380("SwimRight",0);
    return;
  case 3:
    if (local_11 == '\0') {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        bVar1 = FUN_006eef60();
        bVar1 = ~bVar1 & 1;
      }
      else {
        FUN_006d82d0((int)&local_2c + 4);
        bVar1 = FUN_00a10630(&DAT_00c7b640);
      }
      if (bVar1 == 0) {
        return;
      }
      pfVar6 = (float *)FUN_006bec40(&local_20,0);
      local_2c._4_4_ = (undefined1 *)(*pfVar6 - *(float *)(in_ECX + 0x33c));
      local_24 = (undefined1 *)(pfVar6[1] - *(float *)(in_ECX + 0x340));
      if (((float)local_2c._4_4_ == DAT_00c7b640) && ((float)local_24 == DAT_00c7b644)) {
        pfVar6 = (float *)FUN_0067f070(&local_20);
        local_24 = (undefined1 *)pfVar6[1];
        puVar10 = (undefined1 *)*pfVar6;
      }
      else {
        FUN_00a0ffc0();
        puVar10 = local_2c._4_4_;
      }
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        local_1c = local_24;
        local_24 = puVar10;
        pfVar6 = (float *)FUN_006d82d0(&local_20);
        puVar10 = (undefined1 *)*pfVar6;
        local_24 = (undefined1 *)pfVar6[1];
      }
      if (((float)puVar10 == DAT_00c7b640) && ((float)local_24 == DAT_00c7b644)) {
        return;
      }
      local_1c = local_24;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        local_24 = puVar10;
        iVar3 = FUN_006eef60();
        fVar9 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
        fVar9 = fVar9 + fVar9 + 2.0;
        puVar10 = local_24;
      }
      else {
        fVar9 = 4.0;
      }
      local_24 = puVar10;
      fVar8 = *(float *)(in_ECX + 0x36c);
      if (fVar8 != 0.0) {
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * (float)local_1c * fVar9) / fVar8 +
             *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) =
             (*(float *)(in_ECX + 0x39c) * (float)local_24 * fVar9) / fVar8 +
             *(float *)(in_ECX + 0x360);
      }
      if (ABS((float)local_24) <= ABS((float)local_1c)) {
        if ((float)local_1c <= 0.0) {
          if (0.0 <= (float)local_1c) goto LAB_0055c43a;
          pcVar4 = "HopUp";
        }
        else {
          pcVar4 = "HopDown";
        }
      }
      else if ((float)local_24 <= 0.0) {
        if (0.0 <= (float)local_24) goto LAB_0055c43a;
        pcVar4 = "HopLeft";
      }
      else {
        pcVar4 = "HopRight";
      }
      cVar2 = FUN_0040a5d0(pcVar4,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
LAB_0055c43a:
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      return;
    }
    if ((*(int *)(in_ECX + 0xf1c) != -1) && (*(int *)(in_ECX + 0x3bc) != 0)) {
      local_24 = (undefined1 *)(in_ECX + 0x3bc);
      FUN_004cf210(&local_24);
      *(undefined4 *)(in_ECX + 0x3bc) = 0;
    }
    if ((*(float *)(in_ECX + 0xbb4) == 0.0) && (*(int *)(in_ECX + 0x3bc) != 0)) {
      iVar3 = FUN_006eef60();
      *(float *)(in_ECX + 0xbb4) =
           *(float *)(*(int *)(in_ECX + 0x3bc) + 0x370) + 20.0 +
           (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 * 40.0
      ;
      fVar9 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340);
      FUN_00499d60();
      *(float *)(in_ECX + 3000) = fVar9 * 57.295776;
      uVar5 = FUN_006eef60();
      if ((uVar5 & 1) == 0) {
        local_24 = (undefined1 *)0x3f800000;
      }
      else {
        local_24 = &DAT_bf800000;
      }
      iVar3 = FUN_006eef60();
      *(float *)(in_ECX + 0xbbc) =
           ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 + 4.0
           ) * (float)local_24;
    }
    if ((0.0 < *(float *)(in_ECX + 0x14)) && (uVar5 = FUN_006eef60(), (uVar5 & 1) == 0)) {
      iVar3 = FUN_006eef60();
      FUN_006d6ba0(0xdd,0x3f4ccccd,10,0,
                   (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 1.3);
    }
    local_1c = *(undefined1 **)(in_ECX + 0x3bc);
    if (local_1c == (undefined1 *)0x0) {
      puVar10 = (undefined1 *)FUN_006be840();
LAB_0055be2a:
      local_24 = (undefined1 *)(*(float *)(puVar10 + 0x340) - *(float *)(in_ECX + 0x340));
      local_2c = CONCAT44(*(float *)(puVar10 + 0x33c) - *(float *)(in_ECX + 0x33c),
                          (undefined4)local_2c);
      FUN_00a10030(&local_20);
      cVar2 = FUN_00417430(0x200,0);
      if (cVar2 == '\0') {
        local_18 = local_1c;
        local_1c = local_20;
      }
      else {
        local_2c = 0x900000001;
        local_24 = (undefined1 *)0x1d;
        FUN_007e90f0();
        fVar7 = (float10)FUN_007e9080();
        puVar10 = (undefined1 *)(float)(fVar7 * (float10)360.0 * (float10)0.017453292);
        local_24 = puVar10;
        FUN_0041d540();
        puVar11 = local_24;
        local_1c = puVar10;
        FUN_0041d520();
        local_18 = puVar11;
      }
      cVar2 = FUN_00417430(0x1000800,0);
      if (cVar2 != '\0') {
        local_1c = (undefined1 *)((float)local_1c * -1.0);
        local_18 = (undefined1 *)((float)local_18 * -1.0);
      }
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        pfVar6 = (float *)FUN_006d82d0((int)&local_2c + 4);
        local_1c = (undefined1 *)*pfVar6;
        local_18 = (undefined1 *)pfVar6[1];
      }
      if (*(int *)(in_ECX + 0x30) == 1) {
        local_1c = (undefined1 *)((float)local_1c * 0.75);
        local_18 = (undefined1 *)((float)local_18 * 0.75);
      }
      fVar9 = *(float *)(in_ECX + 0x39c);
      fVar12 = fVar9 * 0.016 + *(float *)(in_ECX + 0xbb0);
      fVar8 = 0.35;
      if (fVar12 <= 0.35) {
        fVar8 = fVar12;
      }
      *(float *)(in_ECX + 0xbb0) = fVar8;
      *(float *)(in_ECX + 0x360) = fVar8 * (float)local_1c * fVar9 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = fVar8 * (float)local_18 * fVar9 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.96;
      if (((float)local_1c != DAT_00c7b640) || ((float)local_18 != DAT_00c7b644)) {
        if (ABS((float)local_1c) <= ABS((float)local_18)) {
          if ((float)local_18 <= 0.0) {
            if (0.0 <= (float)local_18) goto LAB_0055c07d;
            pcVar4 = "SwimUp";
          }
          else {
            pcVar4 = "SwimDown";
          }
        }
        else if (0.0 < (float)local_1c) {
          pcVar4 = "SwimRight";
        }
        else {
          if (0.0 <= (float)local_1c) goto LAB_0055c07d;
          pcVar4 = "SwimLeft";
        }
        FUN_0040a380(pcVar4,0);
      }
LAB_0055c07d:
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        fVar9 = (float)local_18 * (float)local_18 + (float)local_1c * (float)local_1c;
        FUN_00435a50();
        if (*(int *)(in_ECX + 0x30) == 1) {
          fVar9 = fVar9 / 0.75;
        }
        *(float *)(in_ECX + 0x14c) = fVar9 * 0.5 + 0.5;
      }
    }
    else {
      puVar10 = (undefined1 *)(*(float *)(in_ECX + 0xbbc) + *(float *)(in_ECX + 3000));
      FUN_00682740();
      *(undefined1 **)(in_ECX + 3000) = puVar10;
      fVar9 = *(float *)(local_1c + 0x340) - *(float *)(in_ECX + 0x340);
      fVar8 = *(float *)(local_1c + 0x33c) - *(float *)(in_ECX + 0x33c);
      fVar9 = fVar9 * fVar9 + fVar8 * fVar8;
      local_24 = puVar10;
      FUN_00435a50();
      if (*(float *)(in_ECX + 0xbb4) + 30.0 < fVar9) {
        *(undefined4 *)(in_ECX + 0xbb0) = 0x3f000000;
        puVar10 = local_1c;
        goto LAB_0055be2a;
      }
      puVar10 = (undefined1 *)((float)local_24 * 0.017453292);
      local_24 = puVar10;
      FUN_0041d540();
      local_18 = (undefined1 *)
                 (((float)puVar10 * *(float *)(in_ECX + 0xbb4) + *(float *)(local_1c + 0x33c)) -
                 *(float *)(in_ECX + 0x33c));
      FUN_0041d520();
      local_24 = (undefined1 *)
                 (((float)local_24 * *(float *)(in_ECX + 0xbb4) + *(float *)(local_1c + 0x340)) -
                 *(float *)(in_ECX + 0x340));
      fVar9 = (float)local_24 * (float)local_24 + (float)local_18 * (float)local_18;
      FUN_00435a50();
      puVar10 = local_18;
      if ((20.0 < fVar9) && (0.0 < fVar9)) {
        puVar10 = (undefined1 *)((float)local_18 * (20.0 / fVar9));
        local_24 = (undefined1 *)((float)local_24 * (20.0 / fVar9));
      }
      fVar9 = *(float *)(in_ECX + 0x39c);
      fVar8 = 0.35000002;
      if (fVar9 != 1.0) {
        fVar8 = 0.35000002 / ((fVar9 + 0.35000002) - fVar9 * 0.35000002);
      }
      fVar9 = *(float *)(local_1c + 0x364);
      *(float *)(in_ECX + 0x360) =
           (((float)puVar10 + *(float *)(local_1c + 0x360)) - *(float *)(in_ECX + 0x360)) *
           (1.0 - fVar8) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (((float)local_24 + fVar9) - *(float *)(in_ECX + 0x364)) * (1.0 - fVar8) +
           *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
      if (*(float *)(in_ECX + 0xbbc) <= 0.0) {
        fVar9 = -90.0;
      }
      else {
        fVar9 = 90.0;
      }
      puVar11 = (undefined1 *)((fVar9 + *(float *)(in_ECX + 3000)) * 0.017453292);
      local_24 = puVar11;
      FUN_0041d540();
      puVar10 = local_24;
      local_1c = puVar11;
      FUN_0041d520();
      if (ABS((float)local_1c) <= ABS((float)puVar10)) {
        if ((float)puVar10 <= 0.0) {
          if ((float)puVar10 < 0.0) {
            FUN_0040a380("SwimUp",0);
          }
        }
        else {
          FUN_0040a380("SwimDown",0);
        }
      }
      else if (0.0 < (float)local_1c) {
        FUN_0040a380("SwimRight",0);
      }
      else if ((float)local_1c < 0.0) {
        FUN_0040a380("SwimLeft",0);
      }
    }
    fVar9 = *(float *)(in_ECX + 0x360);
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    fVar12 = fVar9 * *(float *)(in_ECX + 0x36c) + *(float *)(in_ECX + 0x33c);
    fVar8 = *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x364) + *(float *)(in_ECX + 0x340);
    if (((fVar9 < 0.0) && (fVar12 < *(float *)(iVar3 + 0x14) + 10.0)) ||
       ((0.0 < fVar9 && (*(float *)(iVar3 + 0x1c) - 10.0 < fVar12)))) {
      *(float *)(in_ECX + 0x360) = fVar9 * -0.6;
    }
    fVar9 = *(float *)(in_ECX + 0x364);
    if (((fVar9 < 0.0) && (fVar8 < *(float *)(iVar3 + 0x18) + 20.0)) ||
       ((0.0 < fVar9 && (*(float *)(iVar3 + 0x20) - 4.0 < fVar8)))) {
      *(float *)(in_ECX + 0x364) = fVar9 * -0.6;
    }
    local_24 = (undefined1 *)(10.0 / *(float *)(in_ECX + 0x36c));
    local_1c = *(undefined1 **)(in_ECX + 0x364);
    fVar9 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
            (float)local_1c * (float)local_1c;
    FUN_00435a50();
    if (((float)local_24 < fVar9) && (0.0 < fVar9)) {
      *(float *)(in_ECX + 0x360) = ((float)local_24 / fVar9) * *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = (float)local_1c * ((float)local_24 / fVar9);
      return;
    }
    break;
  case 6:
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 3000);
    *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(in_ECX + 0xbbc);
    fVar9 = *(float *)(in_ECX + 0x39c);
    fVar12 = fVar9 * 0.7 + *(float *)(in_ECX + 0xbb0);
    *(float *)(in_ECX + 0xbb0) = fVar12;
    fVar8 = fVar12 * fVar9 + *(float *)(in_ECX + 0x350);
    *(float *)(in_ECX + 0x350) = fVar8;
    if (fVar8 <= -fVar12 * fVar9) {
      pcVar4 = "SwimRight";
      if (*(float *)(in_ECX + 3000) < 0.0) {
        pcVar4 = "SwimLeft";
      }
      FUN_0040a380(pcVar4,0);
      return;
    }
    *(undefined4 *)(in_ECX + 0x350) = 0;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(float *)(in_ECX + 3000) = DAT_00c7b640;
    *(float *)(in_ECX + 0xbbc) = DAT_00c7b644;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
    *(undefined4 *)(in_ECX + 0x184) = 6;
    *(undefined4 *)(in_ECX + 0x188) = 4;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    return;
  case 7:
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040ae70(&DAT_00b1d574);
      if (cVar2 != '\0') {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
  return;
}

