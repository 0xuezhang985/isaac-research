/* Static decompiler output; not original source. Address 0x005a7b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005a7b20(void)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float **ppfVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float *in_ECX;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  float fVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  float *pfStack_358;
  float *pfStack_354;
  float *local_350 [2];
  float *pfStack_348;
  float fStack_344;
  float *local_340;
  float *pfStack_33c;
  char cStack_335;
  float *apfStack_334 [2];
  float *apfStack_32c [2];
  float *local_324 [2];
  float *local_31c [2];
  float *apfStack_314 [2];
  undefined1 auStack_30c [8];
  undefined1 auStack_304 [8];
  undefined1 auStack_2fc [16];
  undefined1 auStack_2ec [8];
  undefined1 auStack_2e4 [8];
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  uint local_2bc;
  undefined1 auStack_2b0 [4];
  float fStack_2ac;
  undefined4 uStack_21c;
  undefined1 auStack_208 [4];
  float fStack_204;
  undefined4 uStack_174;
  undefined1 auStack_160 [4];
  float fStack_15c;
  undefined4 uStack_cc;
  undefined1 auStack_b8 [4];
  float fStack_b4;
  uint local_c;
  
  uVar12 = DAT_00c798e4;
  local_c = DAT_00bf93b4 ^ (uint)&pfStack_358;
  pfVar15 = (float *)((int)in_ECX[0xe9] - (int)in_ECX[0xe8]);
  local_350[0] = in_ECX;
  local_340 = pfVar15;
  switch(in_ECX[0x2d9]) {
  case 0.0:
    iVar10 = FUN_0040b220(1);
    uVar9 = 1;
    if ((uVar12 & 4) == 0) {
      uVar9 = 6;
    }
    *(undefined4 *)(iVar10 + 0x7c) = uVar9;
    *(undefined4 *)(iVar10 + 0x78) = 0;
    *(undefined4 *)(iVar10 + 0x80) = 1;
    *(undefined4 *)(iVar10 + 0x84) = 1;
    *(undefined4 *)(iVar10 + 0x88) = 1;
    in_ECX[0x2d9] = 1.4013e-43;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    FUN_004071f0(&DAT_00c34c70);
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x11);
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2ec] = 0.0;
    FUN_006d81c0();
    local_350[0] = (float *)0x0;
    FUN_004b6a90(local_350);
    in_ECX[0x2ed] = 150.0;
    uVar9 = FUN_006eef60();
    pfStack_358 = (float *)(in_ECX[0xcf] + 0.0);
    pfStack_354 = (float *)(in_ECX[0xd0] + 26.0);
    local_340 = (float *)FUN_006fe410(0x387,1,&pfStack_358,&DAT_00c7b640,0,0,uVar9,0);
    pfVar15 = local_340 + 0xef;
    if (local_340[0xef] != 0.0) {
      local_350[0] = pfVar15;
      FUN_004cf210(local_350);
    }
    *pfVar15 = (float)in_ECX;
    FUN_004cdcf0(pfVar15);
    pfVar15 = in_ECX + 0xf0;
    if (in_ECX[0xf0] != 0.0) {
      local_350[0] = pfVar15;
      FUN_004cf210(local_350);
    }
    *pfVar15 = (float)local_340;
    FUN_004cdcf0(pfVar15);
    FUN_005a7310();
    break;
  case 1.4013e-43:
    FUN_0040a380(&DAT_00b601c4,0);
    FUN_007e6650(0);
    iVar10 = DAT_00c71678;
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    iVar10 = *(int *)(iVar10 + 0x18300);
    iVar8 = (int)((in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
    iVar14 = (int)((in_ECX[0xd0] - 120.0) / 40.0 + 0.5);
    if ((((-1 < iVar8) && (iVar8 < *(int *)(iVar10 + 0xc))) &&
        ((-1 < iVar14 &&
         (((iVar14 < *(int *)(iVar10 + 0x10) &&
           (iVar8 = *(int *)(iVar10 + 0xc) * iVar14 + iVar8, -1 < iVar8)) && (iVar8 < 0x1c0)))))) &&
       (*(int *)(iVar10 + 0x76c + iVar8 * 4) < 0x3b7)) {
      *(undefined4 *)(iVar10 + 0x76c + iVar8 * 4) = 900;
    }
    if (((uint)in_ECX[0x2d9] < 0x69) && (fVar16 = in_ECX[0xf0], fVar16 != 0.0)) {
      local_340 = (float *)(*(float *)((int)fVar16 + 0x340) - in_ECX[0xd0]);
      local_350[0] = (float *)(*(float *)((int)fVar16 + 0x33c) - in_ECX[0xcf]);
      pfVar15 = (float *)((float)local_340 * (float)local_340 +
                         (float)local_350[0] * (float)local_350[0]);
      local_324[0] = pfVar15;
      FUN_00435a50();
      apfStack_314[0] = (float *)0x41700000;
      if ((float)pfVar15 - in_ECX[0x2ed] <= 15.0) {
        apfStack_314[0] = (float *)((float)pfVar15 - in_ECX[0x2ed]);
      }
      if (0.0 < (float)apfStack_314[0]) {
        pfVar22 = local_324[0];
        FUN_00435a50();
        pfVar15 = local_350[0];
        pfVar5 = local_340;
        if (0.0 < (float)pfVar22) {
          pfVar15 = (float *)((float)local_350[0] * (1.0 / (float)pfVar22));
          pfVar5 = (float *)((float)local_340 * (1.0 / (float)pfVar22));
        }
        fVar16 = in_ECX[0xdb];
        if (fVar16 != 0.0) {
          in_ECX[0xd8] = ((float)pfVar15 * (float)apfStack_314[0] * 0.2 * in_ECX[0xe7]) / fVar16 +
                         in_ECX[0xd8];
          in_ECX[0xd9] = ((float)pfVar5 * (float)apfStack_314[0] * 0.2 * in_ECX[0xe7]) / fVar16 +
                         in_ECX[0xd9];
        }
      }
    }
    break;
  case 1.41531e-43:
    FUN_0040a380("Unwind",0);
    cVar4 = FUN_0040b090(&DAT_00b62850);
    if (cVar4 != '\0') {
      fVar16 = in_ECX[0xf0];
      in_ECX[0x2ed] = in_ECX[0x2ed] + 20.0;
      if (fVar16 != 0.0) {
        fVar20 = *(float *)((int)fVar16 + 0x338);
        in_ECX[0xd8] = in_ECX[0xd8] - *(float *)((int)fVar16 + 0x334) * 0.8;
        in_ECX[0xd9] = in_ECX[0xd9] - fVar20 * 0.8;
      }
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x2d9] = 1.4013e-43;
    }
    break;
  case 1.42932e-43:
    FUN_0040a380("Rewind",0);
    cVar4 = FUN_0040b030(&DAT_00b62850);
    if (cVar4 != '\0') {
      FUN_0092dc30(0x1f7,0x3f4ccccd,2,1,0x3f800000,0);
    }
    cVar4 = FUN_0040b090(&DAT_00b62850);
    if (((cVar4 == '\0') && (in_ECX[0x1f] != 0.0)) && (*(char *)(in_ECX + 0x23) != '\0')) {
      fVar16 = in_ECX[0x2ed];
    }
    else {
      fVar16 = in_ECX[0x2ed] - 30.0;
      if (fVar16 <= 35.0) {
        fVar16 = 35.0;
      }
      in_ECX[0x2ed] = fVar16;
    }
    if (fVar16 < 40.0) {
      FUN_0092e230(0x1f7);
      in_ECX[0x2ed] = 150.0;
      if (in_ECX[0xf0] != 0.0) {
        *(undefined4 *)((int)in_ECX[0xf0] + 0xb64) = 100;
      }
      in_ECX[0x2d9] = 1.4013e-43;
    }
    break;
  case 1.44334e-43:
  case 1.45735e-43:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.1;
    FUN_0040a380("Transition",0);
    if (in_ECX[0x1f] != 0.0) {
      cVar4 = FUN_0040add0("Break");
      if (cVar4 != '\0') {
        uVar9 = FUN_004238f0(0x3f800000);
        iVar10 = FUN_006eef60();
        local_350[0] = (float *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]
                                        ) * 2.3283064e-10);
        uVar12 = FUN_006eef60();
        FUN_00703330(in_ECX + 0xcf,0x23,(uVar12 & 3) + 3,
                     (float)local_350[0] + (float)local_350[0] + 3.0,uVar9,0x47c35000,0);
        FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
        in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xffffffee);
        in_ECX[0x2d9] = 1.45735e-43;
        *(undefined1 *)(in_ECX + 0xec) = 0;
        in_ECX[0x5b] = in_ECX[0x5b];
      }
      if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) break;
    }
    in_ECX[0x2d9] = 1.47136e-43;
    if (in_ECX[0x2fb] == 0.0) {
      FUN_005a7310();
    }
    break;
  case 1.47136e-43:
    FUN_0040a380(&DAT_00b1d428,0);
    if (0 < (int)in_ECX[0x2e8]) {
      in_ECX[0x2e8] = (float)((int)in_ECX[0x2e8] - (int)pfVar15);
    }
    if ((in_ECX[0xf0] == 0.0) || (*(int *)((int)in_ECX[0xf0] + 0xb64) == 0x6d)) {
      in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
      FUN_007e6650(0);
      if (((int)in_ECX[0x2e8] < 1) && (uVar12 = FUN_006eef60(), uVar12 % 0x28 == 0)) {
LAB_005a83be:
        if (in_ECX[0x2fb] != 0.0) {
          in_ECX[0x2d9] = 1.48538e-43;
        }
      }
    }
    else {
      in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
      FUN_006be840();
      uVar12 = FUN_006eef60();
      if ((uVar12 % 0x14 == 0) ||
         ((0.0 < in_ECX[5] && (uVar12 = FUN_006eef60(), (uVar12 & 3) == 0)))) {
        FUN_005a7920();
      }
      pfStack_358 = (float *)(in_ECX[0xcd] - in_ECX[0xcf]);
      pfStack_354 = (float *)(in_ECX[0xce] - in_ECX[0xd0]);
      local_350[0] = pfStack_354;
      local_324[0] = pfStack_358;
      pfVar15 = (float *)FUN_00a10030(&pfStack_348);
      apfStack_314[0] = (float *)0x40000000;
      fVar20 = (float)local_350[0] * (float)local_350[0] + (float)local_324[0] * (float)local_324[0]
      ;
      FUN_00435a50();
      fVar16 = pfVar15[1];
      local_350[0] = (float *)(fVar20 * 0.1);
      ppfVar7 = apfStack_314;
      if (fVar20 * 0.1 <= 2.0) {
        ppfVar7 = local_350;
      }
      pfVar5 = *ppfVar7;
      in_ECX[0xd8] = (float)*ppfVar7 * *pfVar15 + in_ECX[0xd8];
      in_ECX[0xd9] = fVar16 * (float)pfVar5 + in_ECX[0xd9];
      if (((int)in_ECX[0x2e8] < 1) && (uVar12 = FUN_006eef60(), uVar12 % 0x14 == 0)) {
        fVar16 = in_ECX[0xd0] - *(float *)((int)in_ECX[0xf0] + 0x340);
        fVar20 = in_ECX[0xcf] - *(float *)((int)in_ECX[0xf0] + 0x33c);
        fVar16 = fVar16 * fVar16 + fVar20 * fVar20;
        FUN_00435a50();
        if (256.0 < fVar16) goto LAB_005a83be;
      }
    }
    cVar4 = FUN_00a10600(&DAT_00c7b640);
    if (cVar4 == '\0') {
      fVar16 = (in_ECX[0x2ef] - in_ECX[0xd0]) * (in_ECX[0x2ef] - in_ECX[0xd0]) +
               (in_ECX[0x2ee] - in_ECX[0xcf]) * (in_ECX[0x2ee] - in_ECX[0xcf]);
      FUN_00435a50();
      if (fVar16 <= 80.0) {
        in_ECX[0x2e9] = (float)((int)local_340 + (int)in_ECX[0x2e9]);
        break;
      }
    }
    in_ECX[0x2ee] = in_ECX[0xcf];
    in_ECX[0x2ef] = in_ECX[0xd0];
    in_ECX[0x2e9] = 0.0;
    break;
  case 1.48538e-43:
    in_ECX[0x2ec] = 0.0;
    in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
    FUN_0040a380("Unwind2",0);
    if (in_ECX[0x2fb] == 0.0) {
      in_ECX[0x2f0] = -NAN;
    }
    else {
      cVar4 = FUN_0040b030(&DAT_00b62850);
      if (cVar4 != '\0') {
        if ((in_ECX[0xf0] == 0.0) ||
           ((*(int *)((int)in_ECX[0xf0] + 0xb64) == 0x6d &&
            (uVar12 = FUN_006eef60(), (uVar12 & 1) != 0)))) {
          fVar16 = (float)FUN_006be840();
          apfStack_32c[0] = *(float **)((int)fVar16 + 0x364);
          apfStack_334[0] = *(float **)((int)fVar16 + 0x360);
          fVar20 = in_ECX[0xd0] - *(float *)((int)fVar16 + 0x340);
          fVar21 = in_ECX[0xcf] - *(float *)((int)fVar16 + 0x33c);
          fVar20 = fVar20 * fVar20 + fVar21 * fVar21;
          FUN_00435a50();
          fVar21 = (float)apfStack_334[0] * fVar20 * 0.06;
          fVar20 = (float)apfStack_32c[0] * fVar20 * 0.06;
        }
        else {
          fVar16 = in_ECX[0xf0];
          apfStack_32c[0] = *(float **)((int)fVar16 + 0x364);
          apfStack_334[0] = *(float **)((int)fVar16 + 0x360);
          fVar20 = in_ECX[0xd0] - *(float *)((int)fVar16 + 0x340);
          fVar21 = in_ECX[0xcf] - *(float *)((int)fVar16 + 0x33c);
          fVar20 = fVar20 * fVar20 + fVar21 * fVar21;
          FUN_00435a50();
          fVar21 = (float)apfStack_334[0] * fVar20 * 0.01;
          fVar20 = (float)apfStack_32c[0] * fVar20 * 0.01;
        }
        fVar1 = *(float *)((int)fVar16 + 0x340);
        fVar16 = *(float *)((int)fVar16 + 0x33c);
        fVar2 = in_ECX[0x2fb];
        iVar10 = *(int *)((int)fVar2 + 0x3c0);
        if ((((iVar10 == 0) || (*(int *)(iVar10 + 0x28) != 0x387)) ||
            (*(int *)(iVar10 + 0x2c) != 10)) && (*(int *)((int)fVar2 + 0xb64) == 4)) {
          *(undefined4 *)((int)fVar2 + 0xb64) = 5;
          apfStack_334[0] = (float *)((fVar21 + fVar16) - *(float *)((int)fVar2 + 0x33c));
          apfStack_32c[0] = (float *)((fVar20 + fVar1) - *(float *)((int)fVar2 + 0x340));
          fVar16 = (float)apfStack_334[0] * (float)apfStack_334[0] +
                   (float)apfStack_32c[0] * (float)apfStack_32c[0];
          FUN_00435a50();
          pfVar15 = apfStack_334[0];
          pfVar5 = apfStack_32c[0];
          if (0.0 < fVar16) {
            pfVar15 = (float *)((float)apfStack_334[0] * (1.0 / fVar16));
            pfVar5 = (float *)((float)apfStack_32c[0] * (1.0 / fVar16));
          }
          *(float **)((int)fVar2 + 0x334) = pfVar15;
          *(float **)((int)fVar2 + 0x338) = pfVar5;
          FUN_0092dc30(0x1f7,0x3f4ccccd,2,1,0x3f800000,0);
        }
        in_ECX[0x104] = 0.0;
      }
      fVar16 = in_ECX[0x2fb];
      iVar10 = *(int *)((int)fVar16 + 0xb64);
      if ((iVar10 != 6) && (iVar10 != 7)) {
        if ((iVar10 == 5) && (fVar16 = in_ECX[0xf0], fVar16 != 0.0)) {
          *(float *)((int)fVar16 + 0x36c) = *(float *)((int)fVar16 + 0x36c) * 0.6;
        }
        break;
      }
      fVar20 = in_ECX[0xd0] - *(float *)((int)fVar16 + 0x340);
      fVar21 = in_ECX[0xcf] - *(float *)((int)fVar16 + 0x33c);
      fVar20 = fVar20 * fVar20 + fVar21 * fVar21;
      FUN_00435a50();
      in_ECX[0x2ed] = fVar20;
      pfVar15 = *(float **)((int)fVar16 + 0x3c4);
      local_350[0] = pfVar15;
      if (((pfVar15 != (float *)0x0) && (pfVar15[10] == 1.26537e-42)) &&
         (pfVar15[0xb] == 1.4013e-45)) {
        local_324[0] = (float *)FUN_006be840();
        pfStack_358 = (float *)(local_324[0][0xcf] - in_ECX[0xcf]);
        pfStack_354 = (float *)(local_324[0][0xd0] - in_ECX[0xd0]);
        pfStack_348 = (float *)(pfVar15[0xcf] - in_ECX[0xcf]);
        fStack_344 = pfVar15[0xd0] - in_ECX[0xd0];
        pfVar15 = (float *)FUN_00a10030(local_31c);
        pfVar5 = (float *)FUN_00a10030(apfStack_314);
        local_340 = (float *)(pfVar15[1] * pfVar5[1] + *pfVar5 * *pfVar15);
        if (((int)in_ECX[0x2e9] < 0x5b) &&
           (uVar12 = FUN_006eef60(), pfVar15 = local_350[0], uVar12 % 7 != 0)) {
          if ((local_350[0][0x2d9] == 1.52742e-43) ||
             (((float)local_340 <= 0.9 &&
              (((float)local_340 <= 0.4 || (uVar12 = FUN_006eef60(), (uVar12 & 3) != 0)))))) {
            pfStack_358 = (float *)(pfVar15[0xcf] - in_ECX[0xcf]);
            pfStack_354 = (float *)(pfVar15[0xd0] - in_ECX[0xd0]);
            pfVar15 = (float *)FUN_00a10030(&pfStack_348);
            pfVar5 = (float *)0x3fc90fdb;
            FUN_0041d540();
            fVar16 = 1.5707964;
            local_340 = pfVar5;
            FUN_0041d520();
            if (((float)local_340 * *pfVar15 - fVar16 * pfVar15[1]) *
                (local_324[0][0xcf] - local_350[0][0xcf]) +
                ((float)local_340 * pfVar15[1] + fVar16 * *pfVar15) *
                (local_324[0][0xd0] - local_350[0][0xd0]) <= 0.0) {
              fVar16 = -9.0;
            }
            else {
              fVar16 = 9.0;
            }
            in_ECX[0x2ec] = fVar16;
            in_ECX[0x2f0] = 0.0;
            in_ECX[0x2d9] = 1.49939e-43;
          }
          else {
            in_ECX[0x2f0] = 1.4013e-45;
            in_ECX[0x2d9] = 1.49939e-43;
          }
        }
        else {
          in_ECX[0x2f0] = 2.8026e-45;
          in_ECX[0x2d9] = 1.49939e-43;
        }
        break;
      }
    }
    in_ECX[0x2d9] = 1.49939e-43;
    break;
  case 1.49939e-43:
    FUN_0040a380("Rewind2",0);
    cVar4 = FUN_0040b090(&DAT_00b62850);
    if (((cVar4 != '\0') || (in_ECX[0x1f] == 0.0)) ||
       (cStack_335 = '\0', *(char *)(in_ECX + 0x23) == '\0')) {
      cStack_335 = '\x01';
      in_ECX[0x104] = (float)((int)pfVar15 + (int)in_ECX[0x104]);
    }
    fVar16 = in_ECX[0x2fb];
    if (fVar16 != 0.0) {
      if (*(int *)((int)fVar16 + 0xb64) == 6) {
        pfStack_358 = (float *)(*(float *)((int)fVar16 + 0x33c) - in_ECX[0xcf]);
        pfStack_354 = (float *)(*(float *)((int)fVar16 + 0x340) - in_ECX[0xd0]);
        if (*(char *)(in_ECX + 100) != '\0') {
          FUN_006d6ba0(0x34,0x3f800000,10,0,0x3f800000);
          FUN_00703670(0xf);
          pfStack_358 = (float *)(in_ECX[0x67] * -1.0);
          pfStack_354 = (float *)(in_ECX[0x68] * -1.0);
          FUN_005a7010();
          FUN_0043ef30();
          fStack_2ac = fStack_2ac - 10.0;
          uStack_21c = 9;
          uVar12 = FUN_006eef60();
          FUN_006ccdd0((uVar12 & 1) + 5,&DAT_00c7b640,0,auStack_2b0);
          uVar12 = FUN_006eef60();
          FUN_006ccdd0((uVar12 & 1) + 5,&DAT_00c7b640,0,auStack_2b0);
          in_ECX[0xd8] = DAT_00c7b640;
          in_ECX[0xd9] = DAT_00c7b644;
          FUN_005ad1c0();
          FUN_005a7920();
          break;
        }
        if (cStack_335 != '\0') {
          pfVar15 = (float *)FUN_00a10030(local_350);
          fVar16 = pfVar15[1];
          in_ECX[0xd8] = *pfVar15 * 8.0 * in_ECX[0xe7] + in_ECX[0xd8];
          in_ECX[0xd9] = fVar16 * 8.0 * in_ECX[0xe7] + in_ECX[0xd9];
        }
        fVar16 = in_ECX[0x104];
        bVar19 = SBORROW4((int)fVar16,0x5a);
        bVar18 = (int)fVar16 + -0x5a < 0;
        bVar17 = fVar16 == 1.26117e-43;
        goto LAB_005a8ba1;
      }
      if (*(int *)((int)fVar16 + 0xb64) != 7) goto LAB_005a98f3;
      in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
      pfVar15 = *(float **)((int)fVar16 + 0x3c4);
      apfStack_314[0] = pfVar15;
      if ((pfVar15 == (float *)0x0) || (*(char *)((int)pfVar15 + 0x173) != '\0')) {
LAB_005a9793:
        FUN_00703670(8);
        if ((pfVar15 != (float *)0x0) && (*(char *)((int)pfVar15 + 0x173) == '\0')) {
          fVar16 = pfVar15[10];
          if (fVar16 == 1.4013e-45) {
            pcVar3 = *(code **)((int)*pfVar15 + 0x20);
            FUN_00431310(in_ECX);
            (*pcVar3)(0x40000000,0,0,&local_2dc,0x1e);
            pfVar15 = apfStack_314[0];
          }
          else if (fVar16 == 5.60519e-45) {
            pfVar15[0x104] = 1.4013e-45;
            pfVar15[0x105] = 1.4013e-45;
          }
          else if ((fVar16 == 1.26537e-42) && (pfVar15[0xb] == 1.4013e-45)) {
            if ((in_ECX[0x2f0] == 1.4013e-45) && (pfVar15[0x2d9] != 1.52742e-43)) {
              pfVar15[0x2d9] = 1.5134e-43;
              FUN_0044bc90(0);
              FUN_006b5b50();
              in_ECX[0x2d9] = 1.52742e-43;
            }
            else if (in_ECX[0x2f0] == 2.8026e-45) {
              if (pfVar15[0x2d9] == 1.49939e-43) {
                pfVar15[0x2d9] = 1.48538e-43;
              }
              iVar10 = FUN_006be840();
              fVar16 = *(float *)(iVar10 + 0x340);
              in_ECX[0xcd] = *(float *)(iVar10 + 0x33c);
              in_ECX[0xce] = fVar16;
              in_ECX[0x2d9] = 1.54143e-43;
            }
            else if (pfVar15[0x2d9] == 1.49939e-43) {
              pfVar15[0x2d9] = 1.48538e-43;
            }
          }
          pfVar15[0xd8] = DAT_00c7b640;
          pfVar15[0xd9] = DAT_00c7b644;
          FUN_005ad1c0();
          break;
        }
      }
      else {
        apfStack_334[0] = (float *)in_ECX[0xcf];
        apfStack_32c[0] = (float *)in_ECX[0xd0];
        fVar16 = (pfVar15[0xd0] - (float)apfStack_32c[0]) * (pfVar15[0xd0] - (float)apfStack_32c[0])
                 + (pfVar15[0xcf] - (float)apfStack_334[0]) *
                   (pfVar15[0xcf] - (float)apfStack_334[0]);
        FUN_00435a50();
        if (fVar16 <= 40.0) goto LAB_005a9793;
        pfStack_358 = (float *)((float)apfStack_334[0] - pfVar15[0xcf]);
        pfStack_354 = (float *)((float)apfStack_32c[0] - pfVar15[0xd0]);
        apfStack_334[0] = pfStack_358;
        apfStack_32c[0] = pfStack_354;
        if (cStack_335 == '\0') {
          fVar16 = 0.5;
          FUN_00684cb0();
          local_350[0] = (float *)(fVar16 * pfVar15[0xd8]);
          pfVar15[0xd8] = (float)local_350[0];
          pfVar15[0xd9] = fVar16 * pfVar15[0xd9];
          pfVar15 = (float *)FUN_00a10030(auStack_2fc);
          fVar20 = (float)apfStack_32c[0] * (float)apfStack_32c[0] +
                   (float)apfStack_334[0] * (float)apfStack_334[0];
          FUN_00435a50();
          fVar16 = pfVar15[1];
          local_31c[0] = (float *)0x0;
          pfStack_348 = (float *)(fVar20 - in_ECX[0x2ed]);
          ppfVar7 = &pfStack_348;
          if (fVar20 - in_ECX[0x2ed] <= 0.0) {
            ppfVar7 = local_31c;
          }
          pfVar5 = *ppfVar7;
          apfStack_314[0][0xd8] =
               (float)pfVar5 * *pfVar15 * apfStack_314[0][0xe7] + (float)local_350[0];
          apfStack_314[0][0xd9] =
               (float)pfVar5 * fVar16 * apfStack_314[0][0xe7] + apfStack_314[0][0xd9];
          break;
        }
        if (pfVar15[10] == 1.4013e-45) {
          iVar10 = FUN_006eef60();
          FUN_006b64d0((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 * 0.5 + 0.2);
          fVar16 = in_ECX[0xe7];
          if (fVar16 == 1.0) {
            local_350[0] = (float *)0x3f000000;
          }
          else {
            local_350[0] = (float *)(0.5 / ((fVar16 + 0.5) - fVar16 * 0.5));
          }
          pfVar5 = (float *)FUN_00a10030(&local_340);
          fVar16 = in_ECX[0xe7];
          fVar20 = pfVar5[1];
          pfVar15[0xd8] = *pfVar5 * 22.0 * fVar16 + pfVar15[0xd8] * (float)local_350[0];
          pfVar15[0xd9] = fVar20 * 22.0 * fVar16 + pfVar15[0xd9] * (float)local_350[0];
LAB_005a8d84:
          fVar16 = in_ECX[0x104];
          bVar19 = SBORROW4((int)fVar16,0x3c);
          bVar18 = (int)fVar16 + -0x3c < 0;
          bVar17 = fVar16 == 8.40779e-44;
        }
        else if ((pfVar15[10] == 1.26537e-42) && (pfVar15[0xb] == 1.4013e-45)) {
          fVar16 = in_ECX[0xe7];
          fVar20 = 0.9;
          if (in_ECX[0x2ec] != 0.0) {
            if ((int)in_ECX[0x104] < 0x3d) {
              if (fVar16 != 1.0) {
                fVar20 = 0.9 / ((fVar16 + 0.9) - fVar16 * 0.9);
              }
              local_350[0] = (float *)(pfVar15[0xd8] * fVar20);
              pfVar15[0xd8] = (float)local_350[0];
              pfVar15[0xd9] = pfVar15[0xd9] * fVar20;
              puVar6 = (undefined4 *)FUN_00a10030(auStack_30c);
              pfStack_348 = (float *)*puVar6;
              local_31c[0] = (float *)puVar6[1];
              local_340 = (float *)((uint)apfStack_334[0] ^ 0x80000000);
              pfStack_33c = (float *)((uint)apfStack_32c[0] ^ 0x80000000);
              apfStack_334[0] = local_340;
              apfStack_32c[0] = pfStack_33c;
              pfVar5 = (float *)FUN_00a10030(auStack_304);
              pfVar15 = (float *)0x3fc90fdb;
              FUN_0041d540();
              pfVar22 = (float *)0x3fc90fdb;
              local_324[0] = pfVar15;
              FUN_0041d520();
              pfVar15 = apfStack_314[0];
              fVar16 = pfVar5[1];
              fVar20 = *pfVar5;
              fVar21 = in_ECX[0x2ec];
              apfStack_314[0][0xd8] =
                   (((float)local_324[0] * fVar20 - (float)pfVar22 * fVar16) * fVar21 +
                   (float)pfStack_348 * 9.0) * apfStack_314[0][0xe7] + (float)local_350[0];
              apfStack_314[0][0xd9] =
                   (((float)local_324[0] * fVar16 + (float)pfVar22 * fVar20) * fVar21 +
                   (float)local_31c[0] * 9.0) * apfStack_314[0][0xe7] + apfStack_314[0][0xd9];
              local_340 = pfVar22;
              iVar10 = FUN_006ac760();
              if ((iVar10 != 0) && (pfVar15[0x2d9] != 1.52742e-43)) {
                FUN_0043ef30();
                fStack_b4 = fStack_b4 - 10.0;
                pfVar5 = (float *)FUN_00a10030(auStack_30c);
                fStack_344 = pfVar5[1] * -10.0;
                pfStack_348 = (float *)(*pfVar5 * -10.0);
                FUN_006cb2e0(pfVar15 + 0xcf,&pfStack_348,0,auStack_b8);
                FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
              }
              if (0x1e < (int)in_ECX[0x104]) {
                puVar6 = (undefined4 *)FUN_00a10030(auStack_30c);
                pfStack_348 = (float *)*puVar6;
                local_31c[0] = (float *)puVar6[1];
                pfStack_358 = apfStack_334[0];
                pfStack_354 = apfStack_32c[0];
                pfVar5 = (float *)FUN_00a10030(auStack_304);
                pfStack_354 = (float *)((pfVar5[1] * (float)local_324[0] +
                                        *pfVar5 * (float)local_340) * 3.0 * in_ECX[0x2ec] -
                                       (float)local_31c[0] * 9.0);
                pfStack_358 = (float *)((*pfVar5 * (float)local_324[0] -
                                        pfVar5[1] * (float)local_340) * 3.0 * in_ECX[0x2ec] -
                                       (float)pfStack_348 * 9.0);
                FUN_00a10030(&pfStack_348);
                iVar10 = FUN_006be840();
                pfStack_358 = (float *)(*(float *)(iVar10 + 0x33c) - in_ECX[0xcf]);
                pfStack_354 = (float *)(*(float *)(iVar10 + 0x340) - in_ECX[0xd0]);
                pfVar5 = (float *)FUN_00a10030(auStack_2ec);
                if (0.85 < fStack_344 * pfVar5[1] + (float)pfStack_348 * *pfVar5) {
                  in_ECX[0x104] = 8.40779e-44;
                }
              }
            }
            else {
              if (fVar16 != 1.0) {
                fVar20 = 0.9 / ((fVar16 + 0.9) - fVar16 * 0.9);
              }
              local_350[0] = (float *)(pfVar15[0xd8] * fVar20);
              pfVar15[0xd8] = (float)local_350[0];
              pfVar15[0xd9] = pfVar15[0xd9] * fVar20;
              pfVar15 = (float *)FUN_00a10030(auStack_304);
              local_31c[0] = (float *)*pfVar15;
              pfStack_348 = (float *)pfVar15[1];
              pfStack_358 = (float *)((uint)apfStack_334[0] ^ 0x80000000);
              pfStack_354 = (float *)((uint)apfStack_32c[0] ^ 0x80000000);
              apfStack_334[0] = pfStack_358;
              apfStack_32c[0] = pfStack_354;
              pfVar15 = (float *)FUN_00a10030(auStack_30c);
              pfVar5 = (float *)0x3fc90fdb;
              FUN_0041d540();
              pfVar22 = (float *)0x3fc90fdb;
              local_324[0] = pfVar5;
              FUN_0041d520();
              fVar16 = *pfVar15;
              fVar20 = pfVar15[1];
              fVar21 = in_ECX[0x2ec];
              apfStack_314[0][0xd8] =
                   (((float)local_324[0] * fVar16 - (float)pfVar22 * fVar20) * fVar21 -
                   (float)local_31c[0] * 9.0) * apfStack_314[0][0xe7] + (float)local_350[0];
              apfStack_314[0][0xd9] =
                   (((float)local_324[0] * fVar20 + (float)pfVar22 * fVar16) * fVar21 -
                   (float)pfStack_348 * 9.0) * apfStack_314[0][0xe7] + apfStack_314[0][0xd9];
              pfVar15 = apfStack_314[0];
              local_340 = pfVar22;
            }
            if (*(char *)(pfVar15 + 100) == '\0') break;
            pfStack_358 = apfStack_334[0];
            pfStack_354 = apfStack_32c[0];
            pfVar5 = (float *)FUN_00a10030(&pfStack_348);
            fVar16 = in_ECX[0x2ec];
            fVar20 = *pfVar5;
            fVar21 = pfVar5[1];
            pfVar15[0xd8] = (fVar20 * (float)local_324[0] - fVar21 * (float)local_340) * -fVar16;
            pfVar15[0xd9] = (fVar21 * (float)local_324[0] + fVar20 * (float)local_340) * -fVar16;
            FUN_006d6ba0(0x34,0x3f800000,10,0,0x3f800000);
            FUN_00703670(0xf);
            FUN_0043ef30();
            fStack_204 = fStack_204 - 10.0;
            uStack_174 = 9;
            if (pfVar15[0x2d9] == 1.52742e-43) {
              uVar12 = FUN_006eef60();
              iVar10 = (uVar12 & 1) + 6;
            }
            else {
              uVar12 = FUN_006eef60();
              iVar10 = (uVar12 & 3) + 10;
            }
            FUN_006ccdd0(iVar10,&DAT_00c7b640,0,auStack_208);
            fVar16 = in_ECX[0xd0] - *(float *)((int)in_ECX[0x2fb] + 0x340);
            fVar20 = in_ECX[0xcf] - *(float *)((int)in_ECX[0x2fb] + 0x33c);
            fVar16 = fVar16 * fVar16 + fVar20 * fVar20;
            FUN_00435a50();
            in_ECX[0x2ed] = fVar16;
            cVar4 = FUN_0040a5d0("Rewind2",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x23) = 1;
              pfVar15 = apfStack_314[0];
            }
            if (in_ECX[0x1f] != 0.0) {
              FUN_00408e00();
            }
            pfStack_358 = (float *)(pfVar15[0x67] * -1.0);
            pfStack_354 = (float *)(pfVar15[0x68] * -1.0);
            FUN_005a7010();
            in_ECX[0x2ec] = 0.0;
            goto LAB_005a94a3;
          }
          if (fVar16 != 1.0) {
            fVar20 = 0.9 / ((fVar16 + 0.9) - fVar16 * 0.9);
          }
          pfStack_348 = (float *)(fVar20 * pfVar15[0xd8]);
          pfVar15[0xd8] = (float)pfStack_348;
          pfVar15[0xd9] = fVar20 * pfVar15[0xd9];
          pfVar5 = (float *)FUN_00a10030(local_324);
          fVar16 = pfVar5[1];
          pfVar15[0xd8] = *pfVar5 * 15.0 * pfVar15[0xe7] + (float)pfStack_348;
          pfVar15[0xd9] = fVar16 * 15.0 * pfVar15[0xe7] + pfVar15[0xd9];
          if (in_ECX[0x2f0] != 1.4013e-45) goto LAB_005a8d84;
          pfVar15 = (float *)FUN_00a10030(apfStack_334);
          fVar16 = pfVar15[1];
          in_ECX[0xd8] = in_ECX[0xd8] - *pfVar15 * 15.0;
          in_ECX[0xd9] = in_ECX[0xd9] - fVar16 * 15.0;
          fVar16 = in_ECX[0x104];
          bVar19 = SBORROW4((int)fVar16,0x3c);
          bVar18 = (int)fVar16 + -0x3c < 0;
          bVar17 = fVar16 == 8.40779e-44;
        }
        else {
          fVar16 = 0.9;
          FUN_00684cb0();
          pfStack_348 = (float *)(fVar16 * pfVar15[0xd8]);
          pfVar15[0xd8] = (float)pfStack_348;
          pfVar15[0xd9] = fVar16 * pfVar15[0xd9];
          pfVar5 = (float *)FUN_00a10030(apfStack_32c);
          fVar16 = pfVar5[1];
          pfVar15[0xd8] = *pfVar5 * 15.0 * pfVar15[0xe7] + (float)pfStack_348;
          pfVar15[0xd9] = fVar16 * 15.0 * pfVar15[0xe7] + pfVar15[0xd9];
          fVar16 = in_ECX[0x104];
          bVar19 = SBORROW4((int)fVar16,0x3c);
          bVar18 = (int)fVar16 + -0x3c < 0;
          bVar17 = fVar16 == 8.40779e-44;
        }
LAB_005a8ba1:
        if (bVar17 || bVar19 != bVar18) break;
      }
      FUN_005ad1c0();
      break;
    }
LAB_005a98f3:
    fVar16 = in_ECX[0xf0];
    if ((fVar16 != 0.0) && (*(int *)((int)fVar16 + 0xb64) == 0x6b)) {
      *(undefined4 *)((int)fVar16 + 0xb64) = 0x6a;
    }
    goto LAB_005a9910;
  case 1.52742e-43:
    FUN_0040a380(&DAT_00b1d428,0);
    piVar11 = (int *)FUN_0044bc90(0);
    iVar10 = *piVar11;
    if ((iVar10 != 0) && (*(int *)(iVar10 + 0xb64) == 0x6c)) {
      FUN_0067f1d0();
      pfStack_348 = (float *)FUN_006be840();
      pfVar15 = (float *)0x3fc90fdb;
      FUN_0041d540();
      fVar16 = 1.5707964;
      local_350[0] = pfVar15;
      FUN_0041d520();
      local_31c[0] = (float *)((float)local_350[0] * (float)pfStack_358 -
                              fVar16 * (float)pfStack_354);
      local_350[0] = (float *)((float)local_350[0] * (float)pfStack_354 +
                              fVar16 * (float)pfStack_358);
      cVar4 = FUN_0040b090("Break");
      fVar16 = (pfStack_348[0xd0] - in_ECX[0xd0]) * (float)local_350[0] +
               (pfStack_348[0xcf] - in_ECX[0xcf]) * (float)local_31c[0];
      if (fVar16 <= 10.0) {
        if (fVar16 < -10.0) {
          if (cVar4 == '\0') {
            fVar16 = 0.7;
          }
          else {
            fVar16 = 0.015;
          }
          fVar16 = -fVar16;
          goto LAB_005a9a6a;
        }
      }
      else {
        if (cVar4 == '\0') {
          fVar16 = 0.7;
        }
        else {
          fVar16 = 0.015;
        }
LAB_005a9a6a:
        in_ECX[0xd9] = fVar16 * (float)local_350[0] * in_ECX[0xe7] + in_ECX[0xd9];
        in_ECX[0xd8] = fVar16 * (float)local_31c[0] * in_ECX[0xe7] + in_ECX[0xd8];
      }
      if (cVar4 == '\0') {
        if (0.0 < (pfStack_348[0xd0] - in_ECX[0xd0]) * (float)pfStack_354 +
                  (pfStack_348[0xcf] - in_ECX[0xcf]) * (float)pfStack_358) {
          in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
          in_ECX[0xd8] = (float)pfStack_358 * 0.5 * in_ECX[0xe7] + in_ECX[0xd8];
          fVar16 = (float)pfStack_354 * 0.5 * in_ECX[0xe7] + in_ECX[0xd9];
          goto LAB_005a9ba6;
        }
      }
      else {
        in_ECX[0xdb] = in_ECX[0xdb] * 0.95;
        in_ECX[0xd8] = in_ECX[0xd8] - (float)pfStack_358 * 0.5 * in_ECX[0xe7];
        fVar16 = in_ECX[0xd9] - (float)pfStack_354 * 0.5 * in_ECX[0xe7];
LAB_005a9ba6:
        in_ECX[0xd9] = fVar16;
      }
      fVar16 = in_ECX[0xd0];
      *(float *)(iVar10 + 0x33c) = (float)pfStack_358 * 40.0 + in_ECX[0xcf] + 0.0;
      *(float *)(iVar10 + 0x340) = (float)pfStack_354 * 40.0 + fVar16 + 1.0;
      *(float *)(iVar10 + 0x360) = in_ECX[0xd8];
      *(float *)(iVar10 + 0x364) = in_ECX[0xd9];
      break;
    }
    goto LAB_005a9910;
  case 1.54143e-43:
    FUN_0040a380(&DAT_00b1e0e4,0);
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      in_ECX[0x62] = 0.0;
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0xcf] = in_ECX[0xcd];
      in_ECX[0xd0] = in_ECX[0xce];
      in_ECX[0x2d9] = 1.55544e-43;
    }
    break;
  case 1.55544e-43:
    FUN_0040a380("JumpDown",0);
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      in_ECX[0x62] = 5.60519e-45;
      FUN_006d6ba0(0x34,0x40000000,2,0,0x3f800000);
      FUN_00703670(0xf);
      FUN_0043ef30();
      fStack_15c = fStack_15c - 10.0;
      uStack_cc = 9;
      uVar12 = FUN_006eef60();
      FUN_006ccdd0((uVar12 & 3) + 10,&DAT_00c7b640,0,auStack_160);
      local_350[0] = (float *)0x0;
      do {
        uVar9 = FUN_006eef60();
        local_31c[0] = (float *)FUN_006fe410(1000,0x48,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar9,0)
        ;
        pfVar15 = local_31c[0] + 0xef;
        if (local_31c[0][0xef] != 0.0) {
          pfStack_348 = pfVar15;
          FUN_004cf210(&pfStack_348);
        }
        *pfVar15 = (float)in_ECX;
        FUN_004cdcf0(pfVar15);
        pfVar15 = (float *)((int)local_350[0] + 1);
        local_31c[0][0x11d] = (float)(int)local_350[0] * 90.0 + 45.0;
        local_350[0] = pfVar15;
      } while ((int)pfVar15 < 4);
    }
    if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) break;
LAB_005a9910:
    in_ECX[0x2d9] = 1.47136e-43;
    uVar12 = FUN_006eef60();
    in_ECX[0x2e8] = (float)(uVar12 % 0x1e + 0xf);
    break;
  case 1.56945e-43:
  case 1.58347e-43:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.1;
    FUN_0040a380("Transition2",0);
    cVar4 = FUN_0040b030("Break");
    if (cVar4 != '\0') {
      uVar9 = FUN_004238f0(0x3f800000);
      iVar10 = FUN_006eef60();
      pfStack_348 = (float *)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                              2.3283064e-10 * 3.0 + 4.0);
      uVar12 = FUN_006eef60();
      pfVar15 = local_350[0] + 0xcf;
      FUN_00703330(pfVar15,0x23,(uVar12 & 7) + 8,pfStack_348,uVar9,0x47c35000,0);
      uVar9 = FUN_006eef60();
      FUN_006fe410(1000,0xf,pfVar15,&DAT_00c7b640,0,0,uVar9,0);
      in_ECX = local_350[0];
      FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xffffffee);
      in_ECX[0x2d9] = 1.58347e-43;
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x2d9] = 1.59748e-43;
    }
    break;
  case 1.59748e-43:
    FUN_0040a380(&DAT_00b1d43c,0);
    if ((in_ECX[0xf0] == 0.0) || (*(int *)((int)in_ECX[0xf0] + 0xb64) == 0x6d)) {
      in_ECX[0xdb] = in_ECX[0xdb] * 0.75;
      FUN_007e6650(0);
    }
    else {
      in_ECX[0xdb] = in_ECX[0xdb] * 0.75;
      FUN_006be840();
      uVar12 = FUN_006eef60();
      if ((uVar12 % 0x14 == 0) ||
         ((0.0 < in_ECX[5] && (uVar12 = FUN_006eef60(), (uVar12 & 3) == 0)))) {
        FUN_005a7920();
      }
      pfStack_358 = (float *)(in_ECX[0xcd] - in_ECX[0xcf]);
      pfStack_354 = (float *)(in_ECX[0xce] - in_ECX[0xd0]);
      pfStack_348 = pfStack_354;
      local_31c[0] = pfStack_358;
      pfVar15 = (float *)FUN_00a10030(auStack_2e4);
      local_350[0] = (float *)0x40400000;
      fVar20 = (float)pfStack_348 * (float)pfStack_348 + (float)local_31c[0] * (float)local_31c[0];
      FUN_00435a50();
      fVar16 = pfVar15[1];
      pfStack_348 = (float *)(fVar20 * 0.1);
      ppfVar7 = local_350;
      if (fVar20 * 0.1 <= 3.0) {
        ppfVar7 = &pfStack_348;
      }
      pfVar5 = *ppfVar7;
      in_ECX[0xd8] = (float)*ppfVar7 * *pfVar15 * in_ECX[0xe7] + in_ECX[0xd8];
      in_ECX[0xd9] = fVar16 * (float)pfVar5 * in_ECX[0xe7] + in_ECX[0xd9];
    }
    fVar16 = in_ECX[0x2e8];
    if (0 < (int)fVar16) {
      fVar16 = (float)((int)fVar16 + -1);
      in_ECX[0x2e8] = fVar16;
    }
    if ((fVar16 != 0.0) || (uVar12 = FUN_006eef60(), uVar12 % 0xf != 0)) break;
    iVar10 = FUN_006d0c60(auStack_2fc,0x387,0x14);
    iVar10 = *(int *)(iVar10 + 0xc);
    FUN_004175b0();
    if (iVar10 < 3) {
      if (0 < iVar10) goto LAB_005aa16b;
    }
    else {
      uVar12 = FUN_006eef60();
      if ((uVar12 & 1) == 0) {
        in_ECX[0x2d9] = 1.65353e-43;
        FUN_0040a380("Attack4",0);
        in_ECX[0x2e8] = 0.0;
LAB_005a94a3:
        in_ECX[0x104] = 0.0;
        break;
      }
LAB_005aa16b:
      uVar12 = FUN_006eef60();
      if ((uVar12 % 3 == 0) || (iVar8 = FUN_005a7510(), iVar8 <= iVar10)) {
        in_ECX[0x2d9] = 1.62551e-43;
        FUN_0040a380(&DAT_00b1d2e4,0);
        in_ECX[0x2e8] = 0.0;
        break;
      }
    }
    iVar8 = FUN_005a7510();
    if (iVar10 < iVar8) {
      in_ECX[0x2d9] = 1.61149e-43;
      in_ECX[0x2f0] = 0.0;
      if (((in_ECX[0xf0] != 0.0) && (*(int *)((int)in_ECX[0xf0] + 0xb64) == 0x6d)) &&
         ((iVar10 == 0 || (uVar12 = FUN_006eef60(), (uVar12 & 1) == 0)))) {
        in_ECX[0x2f0] = 1.4013e-45;
      }
    }
    break;
  case 1.61149e-43:
    FUN_0040a380("Attack",0);
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      uVar12 = FUN_006eef60();
      local_350[0] = (float *)((((float)(uVar12 & 3) + 0.0) * 90.0 + 45.0) * 0.017453292);
      uVar9 = FUN_006eef60();
      pfVar15 = local_350[0];
      FUN_0041d540();
      pfStack_358 = (float *)((float)pfVar15 * 10.0);
      pfVar15 = local_350[0];
      FUN_0041d520();
      pfStack_354 = (float *)((float)pfVar15 * 10.0);
      iVar10 = FUN_00428b20(0x387,0x14,in_ECX + 0xcf,&pfStack_358,in_ECX,0,uVar9);
      *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
      FUN_006a92a0(in_ECX);
      if ((in_ECX[0x2f0] != 0.0) && (in_ECX[0xf0] != 0.0)) {
        FUN_006a9320(in_ECX[0xf0]);
      }
      FUN_006d6ba0(0x1d7,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
    }
    goto LAB_005aa33f;
  case 1.62551e-43:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      FUN_0040a380("Attack3Loop",0);
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x10b,0x3f000000,2,0,0x3f800000);
      FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
      local_350[0] = (float *)0x0;
      do {
        pfVar15 = (float *)((float)(int)local_350[0] * 22.5 * 0.017453292);
        pfStack_348 = pfVar15;
        FUN_0041d540();
        pfStack_358 = (float *)((float)pfVar15 * 10.0);
        pfVar15 = pfStack_348;
        FUN_0041d520();
        pfStack_354 = (float *)((float)pfVar15 * 10.0);
        uVar9 = FUN_006eef60();
        piVar11 = (int *)FUN_006fe410(9,0,in_ECX + 0xcf,&pfStack_358,in_ECX,1,uVar9,0);
        piVar11[0x104] = -0x3e600000;
        piVar11[0x105] = 0;
        piVar11[0x108] = 0x3f800000;
        piVar11[0x10e] = 0x2000;
        piVar11[0x10f] = 0;
        if (piVar11[0xef] != 0) {
          pfStack_348 = (float *)(piVar11 + 0xef);
          FUN_004cf210(&pfStack_348);
        }
        piVar11[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar11 + 0xef);
        fVar16 = in_ECX[0xd0];
        piVar11[0xcd] = (int)in_ECX[0xcf];
        piVar11[0xce] = (int)fVar16;
        (**(code **)(*piVar11 + 0xc))();
        local_350[0] = (float *)((int)local_350[0] + 1);
      } while ((int)local_350[0] < 0x10);
    }
    in_ECX[0x2e8] = (float)((int)in_ECX[0x2e8] + 1);
    iVar10 = DAT_00c71678;
    if (0x3c < (int)in_ECX[0x2e8]) {
      uVar12 = 0;
      in_ECX[0x2d9] = 1.63952e-43;
      iVar10 = *(int *)(iVar10 + 0x18300);
      if (*(int *)(iVar10 + 0x1264) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(iVar10 + 0x125c) + uVar12 * 4);
          if (((*(int *)(iVar8 + 0x28) == 9) && (*(float **)(iVar8 + 0x3bc) == in_ECX)) &&
             (*(int *)(iVar8 + 0x30) == 1)) {
            *(undefined4 *)(iVar8 + 0x30) = 2;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(iVar10 + 0x1264));
      }
    }
    break;
  case 1.63952e-43:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
    FUN_0040a380("Attack3End",0);
LAB_005aa33f:
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x2d9] = 1.59748e-43;
      uVar12 = FUN_006eef60();
      in_ECX[0x2e8] = (float)(uVar12 % 0x1e + 0x1e);
    }
    break;
  case 1.65353e-43:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
    if ((3 < (int)in_ECX[0x2e8]) && (cVar4 = FUN_0040b090("Break"), cVar4 == '\0')) {
      if ((in_ECX[0x2e8] == 5.60519e-45) &&
         ((in_ECX[0xf0] != 0.0 && (*(int *)((int)in_ECX[0xf0] + 0xb64) != 0x6d)))) {
        FUN_005ab3e0();
        uVar9 = FUN_006eef60();
        iVar10 = FUN_006fe410(0x387,0x14,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar9,0);
        *(uint *)(iVar10 + 0x168) = *(uint *)(iVar10 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar10 + 0x16c) = *(undefined4 *)(iVar10 + 0x16c);
        FUN_006a92a0(in_ECX);
        FUN_006d6ba0(0x1d7,0x3f800000,2,0,0x3f800000);
      }
      apfStack_334[0] = (float *)0x0;
      pfStack_348 = *(float **)(DAT_00c71678 + 0x18300);
      iVar10 = DAT_00c71678;
      if (pfStack_348[0x499] != 0.0) {
        do {
          pfVar15 = *(float **)((int)pfStack_348[0x497] + (int)apfStack_334[0] * 4);
          if (pfVar15 != in_ECX) {
            if ((*(int *)(iVar10 + 0x26614) < 2) || (pfVar15[10] != 1.4013e-45)) {
              local_350[0] = (float *)pfVar15[10];
              if ((((undefined1 *)0x3dd < (undefined1 *)((int)local_350[0] + -10)) ||
                  (local_350[0] == (float *)0x21)) &&
                 ((((local_350[0] != (float *)0x1 && (local_350[0] != (float *)0x2)) &&
                   (local_350[0] != (float *)&DAT_00000009)) &&
                  (iVar10 = DAT_00c71678, local_350[0] != (float *)&DAT_00000005))))
              goto LAB_005aa83d;
            }
            else {
              local_350[0] = (float *)0x1;
            }
            apfStack_314[0] = (float *)(in_ECX[0xd0] - pfVar15[0xd0]);
            local_324[0] = (float *)(in_ECX[0xcf] - pfVar15[0xcf]);
            fVar20 = (float)apfStack_314[0] * (float)apfStack_314[0] +
                     (float)local_324[0] * (float)local_324[0];
            FUN_00435a50();
            fVar16 = ((600.0 - fVar20) * 0.9) / 600.0;
            if (fVar16 <= 0.0) {
              fVar16 = 0.0;
            }
            if (0.9 <= fVar16) {
              fVar16 = 0.9;
            }
            pfVar22 = local_324[0];
            pfVar5 = apfStack_314[0];
            if (0.0 < fVar20) {
              pfVar22 = (float *)((float)local_324[0] * (1.0 / fVar20));
              pfVar5 = (float *)((1.0 / fVar20) * (float)apfStack_314[0]);
            }
            if (local_350[0] == (float *)0x1) {
              fVar16 = fVar16 * 0.6;
            }
            else if (((local_350[0] == (float *)0x387) && (pfVar15[0xb] == 2.8026e-44)) &&
                    ((float *)pfVar15[0xef] == in_ECX)) {
              fVar16 = fVar16 * 1.6;
              pfVar15[0x2d9] = 5.60519e-45;
            }
            iVar10 = DAT_00c71678;
            fVar20 = pfVar15[0xdb];
            if (fVar20 != 0.0) {
              pfVar15[0xd8] = ((float)pfVar22 * fVar16 * pfVar15[0xe7]) / fVar20 + pfVar15[0xd8];
              pfVar15[0xd9] = ((float)pfVar5 * fVar16 * pfVar15[0xe7]) / fVar20 + pfVar15[0xd9];
            }
          }
LAB_005aa83d:
          apfStack_334[0] = (float *)((int)apfStack_334[0] + 1);
        } while (apfStack_334[0] < (float *)pfStack_348[0x499]);
      }
    }
    cVar4 = FUN_0040b030("Shoot");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x130,0x3f800000,2,0,0x3f800000);
      pfStack_354 = (float *)0xc1a00000;
      local_350[0] = (float *)0x0;
      pfStack_358 = (float *)0x0;
      do {
        pfStack_348 = (float *)((float)(int)local_350[0] * 90.0 + 45.0);
        piVar11 = (int *)FUN_0096f310(1,in_ECX + 0xcf,pfStack_348,0x14,&pfStack_358);
        fVar16 = (float)pfStack_348 * 0.017453292;
        FUN_0041d520();
        iVar10 = 0;
        if (0.0 <= fVar16) {
          iVar10 = 0x447a0000;
        }
        piVar11[0xd6] = iVar10;
        piVar11[0x134] = 0x42c80000;
        (**(code **)(*piVar11 + 0xc))();
        local_350[0] = (float *)((int)local_350[0] + 1);
      } while ((int)local_350[0] < 4);
    }
    if (in_ECX[0x1f] == 0.0) {
LAB_005aaa9f:
      in_ECX[0x2d9] = 1.59748e-43;
      uVar12 = FUN_006eef60();
      iVar10 = DAT_00c71678;
      uVar13 = 0;
      in_ECX[0x2e8] = (float)(uVar12 % 0x1e + 0x1e);
      iVar10 = *(int *)(iVar10 + 0x18300);
      if (*(int *)(iVar10 + 0x1264) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(iVar10 + 0x125c) + uVar13 * 4);
          if (((*(int *)(iVar8 + 0x28) == 0x387) && (*(int *)(iVar8 + 0x2c) == 0x14)) &&
             (*(float **)(iVar8 + 0x3bc) == in_ECX)) {
            *(undefined4 *)(iVar8 + 0xb64) = 3;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(iVar10 + 0x1264));
      }
    }
    else {
      cVar4 = FUN_0040ae70("Shoot");
      if (((cVar4 != '\0') && (iVar10 = FUN_006ac760(), iVar10 != 0)) && (0 < (int)in_ECX[0x104])) {
        in_ECX[0x104] = (float)((int)in_ECX[0x104] + -1);
        local_350[0] = (float *)0x0;
        do {
          pfVar15 = (float *)(((float)(int)local_350[0] * 15.0 + (float)(int)in_ECX[0x104] * 7.5) *
                             0.017453292);
          pfStack_348 = pfVar15;
          FUN_0041d540();
          pfStack_358 = (float *)((float)pfVar15 * 14.0);
          pfVar15 = pfStack_348;
          FUN_0041d520();
          pfStack_354 = (float *)((float)pfVar15 * 14.0);
          uVar9 = FUN_006eef60();
          piVar11 = (int *)FUN_006fe410(9,2,in_ECX + 0xcf,&pfStack_358,in_ECX,0,uVar9,0);
          (**(code **)(*piVar11 + 0x3c))(&DAT_00c34d78,0xffffffff,0xff,0,1);
          piVar11[0x10e] = 0x2080;
          piVar11[0x10f] = 0;
          if (piVar11[0xef] != 0) {
            FUN_004cf210(&stack0xfffffca4);
          }
          piVar11[0xef] = (int)in_ECX;
          FUN_004cdcf0(piVar11 + 0xef);
          (**(code **)(*piVar11 + 0xc))();
          local_350[0] = (float *)((int)local_350[0] + 1);
        } while ((int)local_350[0] < 0x18);
      }
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) goto LAB_005aaa9f;
    }
    in_ECX[0x2e8] = (float)((int)local_340 + (int)in_ECX[0x2e8]);
  }
  fVar16 = in_ECX[0x2d9];
  if ((uint)fVar16 < 0x71) {
    if ((uint)fVar16 < 0x68) {
      if ((in_ECX[0x2fb] == 0.0) && (fVar16 != 1.44334e-43)) {
        FUN_0092e230(0x1f7);
        if (in_ECX[0xf0] != 0.0) {
          *(undefined4 *)((int)in_ECX[0xf0] + 0xb64) = 0x68;
        }
        in_ECX[0x2d9] = 1.44334e-43;
      }
    }
    else {
      fVar20 = in_ECX[5];
      if (in_ECX[0xe0] - fVar20 <= in_ECX[0xe1] * 0.5) {
        if (fVar16 == 1.47136e-43) {
          in_ECX[0x2d9] = 1.56945e-43;
        }
        else if (0.0 < fVar20) {
          fVar21 = in_ECX[0xe0] - in_ECX[0xe1] * 0.5;
          fVar16 = fVar20;
          if (fVar21 <= fVar20) {
            fVar16 = fVar21;
          }
          in_ECX[5] = 0.0;
          pfVar5 = (float *)in_ECX[3];
          for (pfVar15 = (float *)in_ECX[2]; pfVar15 != pfVar5; pfVar15 = pfVar15 + 0xe) {
            fVar21 = (fVar16 / fVar20) * *pfVar15;
            *pfVar15 = fVar21;
            in_ECX[5] = fVar21 + in_ECX[5];
          }
        }
      }
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    fVar16 = 0.0;
    local_324[0] = *(float **)(DAT_00c71678 + 0x18300);
    if (local_324[0][0x499] != 0.0) {
      do {
        piVar11 = *(int **)((int)local_324[0][0x497] + (int)fVar16 * 4);
        if (piVar11[10] == 9) {
          if ((float *)piVar11[0xef] != in_ECX) {
LAB_005aac26:
            bVar17 = false;
            goto LAB_005aac28;
          }
          *(undefined1 *)((int)piVar11 + 0x173) = 1;
        }
        else {
          if ((piVar11[10] != 0x387) || (piVar11[0xb] != 0x14)) goto LAB_005aac26;
          bVar17 = true;
LAB_005aac28:
          if (bVar17) {
            local_2cc = in_ECX[0xcf];
            local_2c8 = in_ECX[0xd0];
            local_31c[0] = *(float **)(*piVar11 + 0x24);
            local_2dc = in_ECX[10];
            local_2d8 = in_ECX[0xb];
            local_2d4 = in_ECX[0xd];
            local_2d0 = in_ECX[0xe];
            local_2c4 = in_ECX[0xd8];
            local_2c0 = in_ECX[0xd9];
            local_340 = (float *)(uint)(((uint)in_ECX[0x5a] & 0x100) != 0);
            local_350[0] = (float *)0x2;
            if (((uint)in_ECX[0x5a] & 0x20000000) == 0) {
              local_350[0] = (float *)0x0;
            }
            if (((uint)in_ECX[0x5b] & 0x400000) == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = 4;
            }
            local_2bc = uVar12 | (uint)local_350[0] | (uint)local_340;
            (*(code *)local_31c[0])(&local_2dc);
          }
        }
        fVar16 = (float)((int)fVar16 + 1);
      } while ((uint)fVar16 < (uint)local_324[0][0x499]);
    }
  }
  return;
}

