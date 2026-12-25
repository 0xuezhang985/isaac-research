/* Static decompiler output; not original source. Address 0x00499de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00499de0(void)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 *puVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int *in_ECX;
  int iVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  code *pcVar19;
  int *piVar20;
  bool bVar21;
  int *piVar22;
  int *piVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 local_328 [40];
  undefined1 local_300 [32];
  float local_2e0;
  undefined1 local_2d8 [4];
  int local_2d4;
  int *local_2cc;
  float local_2c8;
  float local_2c4;
  undefined4 local_2c0;
  int *local_2bc;
  float local_2b8;
  int *local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  int *local_2a4;
  uint local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  int local_28c;
  int *local_288;
  int *local_284;
  int *local_280;
  char local_27c [4];
  int local_278;
  float local_274;
  int *local_270;
  int local_26c;
  int *local_268;
  int *local_264;
  float local_260;
  int *local_25c;
  int *local_258;
  int *local_254;
  int *local_250;
  char local_249;
  undefined1 local_248 [148];
  undefined4 local_1b4;
  undefined1 local_1a0 [20];
  undefined4 local_18c;
  undefined4 local_10c;
  undefined1 local_f8 [4];
  undefined4 local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e4;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2efb;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2a0 = local_2a0 & 0xffffff00;
  local_249 = '\0';
  local_26c = *(int *)(DAT_00c71678 + 0x18300);
  local_28c = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  if ((char)in_ECX[100] == '\0') {
    in_ECX[0x2db] = 0;
  }
  else {
    in_ECX[0x2db] = in_ECX[0x2db] + 1;
  }
  local_288 = in_ECX;
  local_24 = uVar7;
  puVar4 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_254 = (int *)0x2cf;
    FUN_00956780(uVar7);
    FUN_0092dc30(local_254,0x3f800000,2,0,0x3f800000,0);
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  iVar17 = local_28c;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2d9] = 3;
    uVar8 = FUN_006eef60();
    in_ECX[0x2f1] = 0;
    in_ECX[0x2db] = 0;
    in_ECX[0x2f0] = uVar8 % 0x1e + 0x1e;
    *(undefined1 *)(in_ECX + 0x2d3) = 1;
    break;
  default:
    goto switchD_00499f10_caseD_1;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_0040a380(&DAT_00b1d428,0);
    in_ECX[0x2f0] = in_ECX[0x2f0] - iVar17;
    if (in_ECX[0x2f0] < 1) {
      in_ECX[0x2d9] = 4;
      uVar8 = FUN_006eef60();
      in_ECX[0x104] = 0;
      in_ECX[0x2f0] = uVar8 % 0x3c + 0x3c;
    }
    else {
      iVar17 = FUN_006be840();
      local_258 = *(int **)(iVar17 + 0x360);
      fVar25 = (float)in_ECX[0xcf] - *(float *)(iVar17 + 0x33c);
      fVar24 = (float)in_ECX[0xd0] - *(float *)(iVar17 + 0x340);
      fVar24 = fVar24 * fVar24 + fVar25 * fVar25;
      FUN_00435a50();
      local_284 = (int *)((float)local_258 * fVar24 * 0.1 + *(float *)(iVar17 + 0x33c));
      local_280 = (int *)(*(float *)(iVar17 + 0x364) * fVar24 * 0.1 + *(float *)(iVar17 + 0x340));
      local_268 = (int *)((float)local_284 - (float)in_ECX[0xcf]);
      local_264 = (int *)((float)local_280 - (float)in_ECX[0xd0]);
      local_258 = local_268;
      FUN_00a10030(&local_274);
      if ((((0.30710676 < (float)local_270) && ((float)local_270 < 0.90710676)) &&
          (cVar6 = FUN_007f0df0(in_ECX + 0xcf,&local_284,1,0,0,0,0), cVar6 != '\0')) &&
         (uVar8 = FUN_006eef60(), uVar8 % 10 == 0)) {
        FUN_0040a380("ButtBomb",0);
        in_ECX[0x2d9] = 0xb;
        *(bool *)(in_ECX + 0x52) = (float)local_258 < 0.0;
      }
    }
    break;
  case 4:
    iVar17 = in_ECX[0x2fb];
    if ((iVar17 == 0) ||
       (((*(char *)(iVar17 + 0x173) == '\0' && (*(int *)(iVar17 + 0x28) == 5)) &&
        (*(int *)(iVar17 + 0x2c) == 0x14)))) {
      cVar6 = FUN_006ac710(3,0);
      if ((cVar6 != '\0') && ((iVar17 == 0 || (uVar8 = FUN_006eef60(), (uVar8 & 3) == 0))))
      goto LAB_0049a295;
    }
    else {
      local_250 = in_ECX + 0x2fb;
      FUN_004cf210(&local_250);
      in_ECX[0x2fb] = 0;
LAB_0049a295:
      FUN_0041af60(local_27c,5,0x14,0xffffffff,0,0);
      local_14 = 0;
      piVar22 = (int *)0x0;
      local_258 = (int *)0x0;
      local_254 = (int *)0x47c35000;
      local_25c = (int *)0x0;
      piVar20 = local_270;
      iVar17 = local_278;
      if (local_270 != (int *)0x0) {
        do {
          piVar18 = *(int **)(iVar17 + (int)local_25c * 4);
          piVar3 = local_258;
          piVar23 = local_254;
          if (((piVar18 != (int *)0x0) && (piVar18[10] == 5)) &&
             ((*(char *)((int)piVar18 + 0x173) == '\0' && (piVar18[0x14d] == 0)))) {
            local_268 = (int *)piVar18[0xcf];
            local_264 = (int *)piVar18[0xd0];
            cVar6 = FUN_007e7070(&local_268,0);
            piVar20 = local_270;
            iVar17 = local_278;
            if ((cVar6 == '\0') ||
               (piVar23 = (int *)(((float)in_ECX[0xd0] - (float)piVar18[0xd0]) *
                                  ((float)in_ECX[0xd0] - (float)piVar18[0xd0]) +
                                 ((float)in_ECX[0xcf] - (float)piVar18[0xcf]) *
                                 ((float)in_ECX[0xcf] - (float)piVar18[0xcf])), piVar22 = piVar18,
               piVar3 = piVar18, (float)local_254 <= (float)piVar23)) {
              piVar22 = local_258;
              piVar3 = local_258;
              piVar23 = local_254;
            }
          }
          local_254 = piVar23;
          local_258 = piVar3;
          local_25c = (int *)((int)local_25c + 1);
        } while (local_25c < piVar20);
        if (piVar22 != (int *)0x0) {
          piVar20 = in_ECX + 0x2fb;
          if (in_ECX[0x2fb] != 0) {
            local_250 = piVar20;
            FUN_004cf210(&local_250);
            piVar22 = local_258;
          }
          *piVar20 = (int)piVar22;
          FUN_004cdcf0(piVar20);
        }
      }
      local_14 = 0xffffffff;
      if (local_27c[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    FUN_0040a380(&DAT_00b1dce4,0);
    if ((in_ECX[0x1f] == 0) || (cVar6 = FUN_0040add0(&DAT_00b1e5a8), cVar6 == '\0')) {
      iVar17 = in_ECX[0x104];
      if (0 < iVar17) goto LAB_0049a485;
    }
    else {
      FUN_006d6ba0(0x45,0x3f800000,2,0,0x3f800000);
      iVar17 = 3;
LAB_0049a485:
      in_ECX[0x104] = iVar17 - local_28c;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.4);
    }
    iVar17 = in_ECX[0x2fb];
    if (iVar17 == 0) {
      piVar22 = (int *)FUN_006bec40(&local_274,0);
      local_284 = (int *)*piVar22;
      local_280 = (int *)piVar22[1];
      local_25c = local_284;
      local_250 = local_280;
      iVar17 = FUN_00812d00(&local_274);
      if (*(float *)(iVar17 + 4) <= (float)in_ECX[0xd0] &&
          (float)in_ECX[0xd0] != *(float *)(iVar17 + 4)) {
        local_268 = (int *)0x0;
        local_264 = (int *)&DAT_bf800000;
        pfVar9 = (float *)FUN_007f0b40(&local_274,&local_284,&local_268);
        local_254 = (int *)(pfVar9[1] - (float)local_250);
        local_258 = (int *)(*pfVar9 - (float)local_25c);
        fVar24 = (float)local_254 * (float)local_254 + (float)local_258 * (float)local_258;
        FUN_00435a50();
        local_284 = local_258;
        local_280 = local_254;
        if ((80.0 < fVar24) && (0.0 < fVar24)) {
          local_284 = (int *)((float)local_258 * (80.0 / fVar24));
          local_280 = (int *)((float)local_254 * (80.0 / fVar24));
        }
        local_284 = (int *)((float)local_25c + (float)local_284);
        local_280 = (int *)((float)local_250 + (float)local_280);
      }
    }
    else {
      local_284 = *(int **)(iVar17 + 0x33c);
      local_280 = *(int **)(iVar17 + 0x340);
    }
    if (in_ECX[0x2fb] == 0) {
      uVar13 = 0x3f4ccccd;
    }
    else {
      uVar13 = 0x3f733333;
    }
    FUN_007e33c0(&local_284,uVar13,900,1);
    iVar17 = in_ECX[0x2f0] - local_28c;
    in_ECX[0x2f0] = iVar17;
    *(bool *)(in_ECX + 0x52) =
         (float)in_ECX[0xcf] <= (float)local_284 && (float)local_284 != (float)in_ECX[0xcf];
    if ((in_ECX[0x2db] < 9) || (0 < in_ECX[0x2e8])) {
      if (in_ECX[0x2fb] == 0) {
        iVar17 = FUN_006be840();
        fVar24 = (float)in_ECX[0xd0] - *(float *)(iVar17 + 0x340);
        fVar25 = (float)in_ECX[0xcf] - *(float *)(iVar17 + 0x33c);
        fVar24 = fVar24 * fVar24 + fVar25 * fVar25;
        FUN_00435a50();
        local_254 = (int *)(fVar24 * *(float *)(iVar17 + 0x360) * 0.1 + *(float *)(iVar17 + 0x33c));
        local_250 = (int *)(fVar24 * *(float *)(iVar17 + 0x364) * 0.1 + *(float *)(iVar17 + 0x340));
        uVar8 = FUN_006eef60();
        if (((((uVar8 & 3) == 0) && (ABS((float)local_250 - (float)in_ECX[0xd0]) <= 40.0)) &&
            (ABS((float)local_254 - (float)in_ECX[0xcf]) <= 200.0)) &&
           ((in_ECX[0x2e8] < 1 || (uVar8 = FUN_006eef60(), uVar8 % 0x32 == 0)))) {
          in_ECX[0x104] = 1;
          goto LAB_0049a69d;
        }
        if ((ABS((float)local_254 - (float)in_ECX[0xcf]) <= 40.0) &&
           (uVar8 = FUN_006eef60(), uVar8 % 6 == 0)) {
          pcVar16 = "UpCharge";
          in_ECX[0x2d9] = 10;
          in_ECX[0x2ec] = (int)((float)local_254 - (float)in_ECX[0xcf]);
          in_ECX[0x2ed] = (int)((float)local_250 - (float)in_ECX[0xd0]);
          if (0.0 <= (float)local_250 - (float)in_ECX[0xd0]) {
            pcVar16 = "DownCharge";
          }
          FUN_0040a380(pcVar16,0);
          in_ECX[0x104] = 0;
        }
      }
      else {
        if (iVar17 < 0xf) {
          iVar17 = 0xf;
        }
        in_ECX[0x2f0] = iVar17;
      }
    }
    else {
      in_ECX[0x104] = -1;
LAB_0049a69d:
      in_ECX[0x2ec] = (int)DAT_00c7b640;
      in_ECX[0x2ed] = DAT_00c7b644;
      in_ECX[0x2d9] = 8;
      cVar6 = FUN_0040a5d0("Swipe",1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      local_250 = (int *)0x2d3;
      FUN_00956780();
      FUN_0092dc30(local_250,0x3f800000,2,0,0x3f800000,0);
    }
    if (in_ECX[0x2f0] < 1) {
LAB_0049a8fb:
      in_ECX[0x2d9] = 3;
      uVar8 = FUN_006eef60();
      in_ECX[0x2f0] = uVar8 % 0x14 + 10;
    }
    break;
  case 5:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    cVar6 = FUN_0040a550(&DAT_00b1a4ec);
    if (in_ECX[0x104] == 0) {
      if (cVar6 != '\0') {
        FUN_0040a380("Dizzy",0);
        FUN_006b6470(0x2d0,2,0,0x3f800000);
      }
      iVar17 = local_28c;
      if (0 < local_28c) {
        do {
          in_ECX[0x2f0] = in_ECX[0x2f0] + -1;
          if ((10 < in_ECX[0x2f0]) && ((in_ECX[0x2f0] & 1U) == 0)) {
            uVar8 = FUN_006eef60();
            if (uVar8 % 5 == 0) {
              puVar10 = (undefined4 *)FUN_006bec40(&local_274,0);
            }
            else {
              uVar29 = 0;
              uVar28 = 0;
              uVar12 = 0;
              uVar11 = 0x42800000;
              uVar13 = FUN_0081e9d0(&local_29c,0x41200000);
              puVar10 = (undefined4 *)FUN_00813520(&local_2c8,uVar13,uVar11,uVar12,uVar28,uVar29);
            }
            local_2c0 = *puVar10;
            local_2bc = (int *)puVar10[1];
            FUN_0043ef30();
            iVar15 = FUN_006eef60();
            local_f4 = 0xc3c80000;
            local_ec = 0x40000000;
            local_e4 = 1.2 - (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                             2.3283064e-10 * 0.40000004;
            iVar15 = FUN_006eef60();
            local_64 = 9;
            local_f0 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                       2.3283064e-10 * 10.0 + 0.0;
            iVar15 = FUN_006eef60();
            fVar24 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_250 = (int *)(fVar24 + fVar24);
            iVar15 = FUN_006eef60();
            local_25c = (int *)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)])
                               * 2.3283064e-10);
            piVar22 = local_250;
            FUN_0041d540();
            local_268 = (int *)((float)piVar22 * (float)local_25c);
            piVar22 = local_250;
            FUN_0041d520();
            local_264 = (int *)((float)piVar22 * (float)local_25c);
            FUN_006cb2e0(&local_2c0,&local_268,0,local_f8);
          }
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      if (in_ECX[0x2f0] < 0) {
        FUN_0040a380("ShakeOff",0);
        FUN_006b6470(0x2d6,2,0,0x3f800000);
        in_ECX[0x104] = in_ECX[0x104] + 1;
      }
    }
    else if (cVar6 != '\0') {
      FUN_006b6470(0x2d2,2,0,0x3f800000);
      goto LAB_0049a8fb;
    }
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if ((in_ECX[0x1f] != 0) && (cVar6 = FUN_0040add0("Shoot"), cVar6 != '\0')) {
      FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
      iVar17 = FUN_006be840();
      local_25c = (int *)in_ECX[0xcf];
      local_250 = *(int **)(iVar17 + 0x340);
      fVar24 = (float)local_25c - *(float *)(iVar17 + 0x33c);
      fVar24 = ((float)in_ECX[0xd0] - (float)local_250) * ((float)in_ECX[0xd0] - (float)local_250) +
               fVar24 * fVar24;
      FUN_00435a50();
      if (fVar24 <= 0.001) {
        fVar24 = 0.0;
      }
      else {
        fVar24 = ((float)local_250 - (float)in_ECX[0xd0]) / fVar24;
      }
      fVar24 = fVar24 * 4.0;
      in_ECX[0x2ec] = -0x3ec00000;
      if (fVar24 <= -4.0) {
        fVar24 = -4.0;
      }
      if (4.0 <= fVar24) {
        fVar24 = 4.0;
      }
      in_ECX[0x2ed] = (int)fVar24;
      fVar24 = -12.0;
      if ((char)in_ECX[0x52] != '\0') {
        in_ECX[0x2ec] = 0x41400000;
        fVar24 = 12.0;
      }
      if (in_ECX[0x104] == 0) {
        fVar25 = (*(float *)(iVar17 + 0x33c) - (float)local_25c) / 20.0;
        if (0.0 <= fVar24) {
          if (fVar25 <= 4.0) {
            fVar25 = 4.0;
          }
          if (12.0 <= fVar25) {
            fVar25 = 12.0;
          }
        }
        else {
          if (fVar25 <= -12.0) {
            fVar25 = -12.0;
          }
          if (-4.0 <= fVar25) {
            fVar25 = -4.0;
          }
        }
        in_ECX[0x2ec] = (int)fVar25;
      }
    }
    cVar6 = FUN_00a10630(&DAT_00c7b640);
    if (cVar6 != '\0') {
      iVar17 = FUN_006ac760();
      if (iVar17 != 0) {
        uVar13 = FUN_006eef60();
        local_250 = (int *)((float)in_ECX[0xd8] * 0.2);
        local_25c = (int *)((float)in_ECX[0xd9] * 0.2);
        pfVar9 = (float *)FUN_0067f070(&local_274);
        local_268 = (int *)((float)local_250 + *pfVar9 + *pfVar9);
        local_264 = (int *)((float)local_25c + pfVar9[1] + pfVar9[1]);
        iVar17 = FUN_00428b20(1000,0x3b,in_ECX + 0xcf,&local_268,in_ECX,0,uVar13);
        iVar15 = FUN_006eef60();
        *(float *)(iVar17 + 0x474) =
             (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10 *
             10.0 + 2.0;
        uVar8 = FUN_006eef60();
        iVar15 = uVar8 % 0xf + 0xf;
        *(int *)(iVar17 + 0x45c) = iVar15;
        *(int *)(iVar17 + 0x460) = iVar15;
        uVar27 = FUN_004238f0(0x3f400000);
        (*(code *)((ulonglong)uVar27 >> 0x20))((int)uVar27,0xffffffff,0xff,0,1);
        *(undefined4 *)(iVar17 + 0x358) = 0xc0a00000;
      }
      pfVar9 = (float *)(in_ECX + 0x2ec);
      FUN_004314b0(pfVar9,0);
      fVar25 = 0.75;
      FUN_00684cb0();
      fVar24 = *pfVar9;
      in_ECX[0x2ed] = (int)(fVar25 * (float)in_ECX[0x2ed]);
      *pfVar9 = fVar25 * fVar24;
      if (ABS(fVar25 * fVar24) < 0.1) {
        *pfVar9 = DAT_00c7b640;
        in_ECX[0x2ed] = DAT_00c7b644;
      }
      if ((char)in_ECX[100] != '\0') {
        fVar24 = (float)in_ECX[0x65] * (float)in_ECX[0x65] +
                 (float)in_ECX[0x66] * (float)in_ECX[0x66];
        FUN_00435a50();
        if (10.0 < fVar24) {
          pfVar9 = (float *)FUN_00a10030(&local_274);
          local_2a0 = local_2a0 & 0xff;
          if (0.3 < pfVar9[1] * (float)in_ECX[0x68] + *pfVar9 * (float)in_ECX[0x67]) {
            local_2a0 = 1;
          }
        }
      }
      local_249 = '\x01';
    }
    FUN_006b6c20(local_300,"Hitbox");
    if (0.0 < local_2e0) {
      if ((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) {
        iVar17 = FUN_006b5f10(1);
        *(undefined4 *)(iVar17 + 4) = 1;
        FUN_0042eef0(local_300);
      }
      FUN_0041a790(local_2d8,local_300,0xffffffff);
      local_14 = 2;
      local_258 = (int *)0x0;
      if (local_2cc != (int *)0x0) {
        do {
          piVar22 = *(int **)(local_2d4 + (int)local_258 * 4);
          local_254 = piVar22;
          if (((piVar22[0x62] != 0) && (piVar22[0x61] != 4)) && (piVar22 != in_ECX)) {
            FUN_006a9ba0(&uStack_4c,&DAT_00c7b640);
            local_2c4 = 0.0;
            local_2c8 = 0.0;
            cVar6 = FUN_00945470(&local_2c8);
            if (cVar6 != '\0') {
              local_2b4 = (int *)((float)piVar22[0xcf] - (float)in_ECX[0xcf]);
              local_2a4 = (int *)((float)piVar22[0xd0] - (float)in_ECX[0xd0]);
              fVar24 = (float)local_2b4 * (float)local_2b4 + (float)local_2a4 * (float)local_2a4;
              local_25c = local_2a4;
              local_250 = local_2b4;
              FUN_00435a50();
              piVar18 = local_2a4;
              piVar20 = local_2b4;
              if (0.0 < fVar24) {
                piVar18 = (int *)((float)local_25c * (1.0 / fVar24));
                piVar20 = (int *)((float)local_250 * (1.0 / fVar24));
              }
              piVar22[0xd8] = (int)((float)piVar20 * 10.0 + (float)piVar22[0xd8]);
              piVar22[0xd9] = (int)((float)piVar18 * 10.0 + (float)piVar22[0xd9]);
              local_290 = fVar24;
              if ((piVar22[10] == 1) || (piVar22[10] == 3)) {
                pcVar19 = *(code **)(*piVar22 + 0x20);
                FUN_00431310(in_ECX);
                uVar13 = 0x40000000;
              }
              else {
                pcVar19 = *(code **)(*piVar22 + 0x20);
                FUN_00431310(in_ECX);
                uVar13 = 0x420c0000;
              }
              (*pcVar19)(uVar13,0,0,&uStack_4c,0x1e);
              piVar22 = local_254;
              if (((local_254[10] == 1) && (local_254[0xb] == 0)) &&
                 ((*(char *)((int)local_254 + 0x20a9) == '\0' &&
                  ((cVar6 = FUN_007c3100(0,0,0), cVar6 == '\0' && (0 < piVar22[0x4da])))))) {
                FUN_00759400(0xffffffff);
                uVar8 = FUN_006eef60();
                piVar18 = (int *)(uVar8 % 3 + 1);
                piVar20 = (int *)piVar22[0x4da];
                if ((int)piVar18 < piVar22[0x4da]) {
                  piVar20 = piVar18;
                }
                local_264 = piVar20;
                if (0 < (int)piVar20) {
                  do {
                    local_280 = (int *)FUN_006eef60();
                    piVar18 = local_25c;
                    local_2bc = local_250;
                    if (0.0 < local_290) {
                      local_2bc = (int *)((float)local_250 * (1.0 / local_290));
                      piVar18 = (int *)((float)local_25c * (1.0 / local_290));
                    }
                    local_2bc = (int *)((float)local_2bc * 3.0);
                    local_2ac = (float)piVar18 * 3.0;
                    iVar17 = FUN_006eef60();
                    fVar24 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                             2.3283064e-10 * 3.14;
                    piVar18 = (int *)(fVar24 + fVar24);
                    local_2a4 = piVar18;
                    FUN_0041d520();
                    local_254 = piVar18;
                    iVar17 = FUN_006eef60();
                    local_2b4 = (int *)((float)((double)iVar17 +
                                               (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                                        2.3283064e-10 * 5.0 + 2.0);
                    piVar18 = local_2a4;
                    FUN_0041d540();
                    local_274 = (float)piVar22[0xcf];
                    local_270 = (int *)piVar22[0xd0];
                    local_29c = (float)piVar18 * (float)local_2b4 + (float)local_2bc;
                    local_298 = (float)local_254 * (float)local_2b4 + local_2ac;
                    FUN_00428b20(5,0x14,&local_274,&local_29c,0,1,local_280);
                    piVar20 = (int *)((int)piVar20 + -1);
                    in_ECX = local_288;
                  } while (piVar20 != (int *)0x0);
                }
                FUN_00759400(-(int)local_264);
              }
            }
          }
          local_258 = (int *)((int)local_258 + 1);
        } while (local_258 < local_2cc);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    if ((0 < in_ECX[0x104]) && (cVar6 = FUN_0040b030("Sound"), cVar6 != '\0')) {
      in_ECX[0x104] = in_ECX[0x104] + -1;
      *(bool *)(in_ECX + 0x52) = (char)in_ECX[0x52] == '\0';
      FUN_0040a380("Swipe",1);
      FUN_006b6470(0x2d3,2,0,0x3f800000);
      FUN_0040a720(7);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      if (in_ECX[0x104] < 0) {
        in_ECX[0x2d9] = 3;
        in_ECX[0x2f0] = 1;
        in_ECX[0x2e8] = 1;
      }
      else {
        *(undefined1 *)(in_ECX + 0x52) = 0;
        FUN_0040a380("GroundSlam",0);
        in_ECX[0x2d9] = 9;
      }
    }
    goto switchD_00499f10_caseD_1;
  case 9:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    cVar6 = FUN_0040b030("Sound");
    if (cVar6 != '\0') {
      FUN_006b6470(0x2d5,2,0,0x3f800000);
    }
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      pfVar9 = (float *)FUN_006b6af0(&local_274,"Hitbox");
      local_294 = (float)in_ECX[0xcf] + *pfVar9;
      local_290 = pfVar9[1] + (float)in_ECX[0xd0];
      FUN_00703670(0xe);
      local_254 = (int *)0xf;
      do {
        iVar17 = FUN_006eef60();
        fVar24 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_250 = (int *)(fVar24 + fVar24);
        iVar17 = FUN_006eef60();
        local_25c = (int *)((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                            2.3283064e-10 * 5.0 + 15.0);
        piVar22 = local_250;
        FUN_0041d540();
        local_274 = (float)piVar22 * (float)local_25c;
        piVar22 = local_250;
        FUN_0041d520();
        local_270 = (int *)((float)piVar22 * (float)local_25c);
        uVar13 = FUN_006eef60();
        piVar22 = (int *)FUN_00428b20(1000,0x3b,&local_294,&local_274,in_ECX,0,uVar13);
        uVar8 = FUN_006eef60();
        if ((uVar8 & 1) == 0) {
          local_250 = (int *)&DAT_bf800000;
        }
        else {
          local_250 = (int *)0x3f800000;
        }
        iVar17 = FUN_006eef60();
        piVar22[0x11d] =
             (int)(((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 + 2.0) * (float)local_250);
        iVar17 = FUN_006eef60();
        fVar25 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                 2.3283064e-10 * 0.3 + 0.9;
        fVar24 = fVar25 * DAT_00c3793c;
        piVar22[0x3a] = (int)(fVar25 * DAT_00c37940);
        piVar22[0x39] = (int)fVar24;
        uVar8 = FUN_006eef60();
        iVar17 = uVar8 % 0x14 + 0x14;
        piVar22[0x117] = iVar17;
        piVar22[0x118] = iVar17;
        FUN_00682ed0();
        local_50 = 0x3f4ccccd;
        uStack_4c = 0x3f333333;
        uStack_48 = 0x3f266666;
        uStack_44 = 0x3f400000;
        (**(code **)(*piVar22 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        local_254 = (int *)((int)local_254 + -1);
      } while (local_254 != (int *)0x0);
      local_250 = (int *)0x0;
      local_254 = (int *)0x0;
      do {
        uVar13 = FUN_006eef60();
        local_280 = (int *)FUN_00428b20(1000,0x48,&local_294,&DAT_00c7b640,in_ECX,0,uVar13);
        piVar22 = local_280 + 0xef;
        if (local_280[0xef] != 0) {
          local_264 = piVar22;
          FUN_004cf210(&local_264);
        }
        *piVar22 = (int)in_ECX;
        FUN_004cdcf0(piVar22);
        piVar22 = (int *)((int)local_250 + 1);
        local_280[0x11d] =
             (int)((float)((double)(int)local_250 +
                          (double)(&DAT_00bacb00)[-((int)local_250 >> 0x1f)]) * 90.0 + 45.0);
        local_250 = piVar22;
      } while (piVar22 < (int *)0x4);
      local_250 = (int *)0x34;
      FUN_00956780();
      FUN_0092dc30(local_250,0x3f800000,0x14,0,0x3f800000,0);
      FUN_00703670(0xe);
      FUN_00682ed0();
      local_50 = 0x3f666666;
      uStack_4c = 0x3f59999a;
      uStack_48 = 0x3f570a3d;
      uStack_44 = 0x3f666666;
      FUN_006b6550(&local_294,&local_50);
      FUN_0043ef30();
      local_10c = 9;
      local_18c = 0x3fa00000;
      local_274 = 12.0;
      local_270 = (int *)0x0;
      FUN_006cb2e0(&local_294,&local_274,8,local_1a0);
      iVar17 = 10;
      do {
        iVar15 = FUN_006eef60();
        fVar24 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_250 = (int *)(fVar24 + fVar24);
        iVar15 = FUN_006eef60();
        local_25c = (int *)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                            2.3283064e-10 + 0.5);
        piVar22 = local_250;
        FUN_0041d540();
        local_264 = (int *)((float)piVar22 * (float)local_25c);
        piVar22 = local_250;
        FUN_0041d520();
        local_280 = (int *)((float)piVar22 * (float)local_25c * 0.8);
        uVar13 = FUN_006eef60();
        uVar8 = FUN_006eef60();
        local_29c = (float)local_264 * 10.0;
        local_2c8 = (float)local_264 * 3.0 + local_294;
        local_298 = (float)local_280 * 10.0;
        local_2c4 = (float)local_280 * 3.0 + local_290;
        FUN_00428b20(1000,4,&local_2c8,&local_29c,0,-(uint)(uVar8 % 3 != 0) & 0x20000,uVar13);
        in_ECX = local_288;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      piVar22 = (int *)(DAT_00c71678 + 0x1baa8);
      local_254 = (int *)0x0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar22 >> 2 != 0) {
        do {
          iVar17 = piVar22[1];
          if (iVar17 - *piVar22 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar17 = piVar22[1];
          }
          puVar10 = (undefined4 *)*piVar22;
          if (local_254 < (int *)(iVar17 - (int)puVar10 >> 2)) {
            puVar10 = puVar10 + (int)local_254;
          }
          piVar22 = (int *)*puVar10;
          local_25c = (int *)((float)piVar22[0xd0] - local_290);
          local_250 = (int *)((float)piVar22[0xcf] - local_294);
          fVar24 = (float)local_25c * (float)local_25c + (float)local_250 * (float)local_250;
          local_264 = piVar22;
          FUN_00435a50();
          if (fVar24 < 100.0) {
            piVar18 = local_250;
            piVar20 = local_25c;
            if (0.0 < fVar24) {
              piVar18 = (int *)((float)local_250 * (1.0 / fVar24));
              piVar20 = (int *)((float)local_25c * (1.0 / fVar24));
            }
            local_29c = (float)piVar18 * 3.0;
            local_298 = (float)piVar20 * 3.0;
            pcVar19 = *(code **)(*piVar22 + 0x54);
            FUN_00431310(in_ECX);
            (*pcVar19)(&uStack_4c,&local_29c,0x41100000);
          }
          piVar22 = (int *)(DAT_00c71678 + 0x1baa8);
          local_254 = (int *)((int)local_254 + 1);
        } while (local_254 < (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar22 >> 2));
      }
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      uVar8 = FUN_006eef60();
      in_ECX[0x2f0] = uVar8 % 0x14 + 10;
      uVar8 = FUN_006eef60();
      in_ECX[0x2e8] = uVar8 % 0x3c + 0x1e;
    }
    break;
  case 10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if (in_ECX[0x104] == 0) {
      cVar6 = FUN_0040b030("Sound");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
      }
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_006b6470(0x2d4,2,0,0x3f800000);
        in_ECX[0x104] = in_ECX[0x104] + 1;
        if ((float)in_ECX[0x2ed] <= 0.0) {
          fVar24 = -8.0;
        }
        else {
          fVar24 = 10.0;
        }
        in_ECX[0x2ed] = (int)fVar24;
        local_270 = (int *)(fVar24 + fVar24);
        in_ECX[0x2ec] = 0;
        local_274 = 0.0;
        FUN_004314b0(&local_274,0);
        break;
      }
    }
    else if (in_ECX[0x104] == 1) {
      iVar17 = FUN_006ac760();
      if (iVar17 != 0) {
        uVar13 = FUN_006eef60();
        local_264 = (int *)in_ECX[0xd8];
        local_280 = (int *)in_ECX[0xd9];
        pfVar9 = (float *)FUN_0067f070(&local_29c);
        local_274 = *pfVar9 + *pfVar9 + (float)local_264 * 0.2;
        local_270 = (int *)(pfVar9[1] + pfVar9[1] + (float)local_280 * 0.2);
        piVar22 = (int *)FUN_00428b20(1000,0x3b,in_ECX + 0xcf,&local_274,in_ECX,0,uVar13);
        iVar17 = FUN_006eef60();
        piVar22[0x11d] =
             (int)((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar8 = FUN_006eef60();
        iVar17 = uVar8 % 0xf + 0xf;
        piVar22[0x117] = iVar17;
        piVar22[0x118] = iVar17;
        uVar13 = FUN_004238f0(0x3f400000);
        (**(code **)(*piVar22 + 0x3c))(uVar13,0xffffffff,0xff,0,1);
        piVar22[0xd6] = -0x3f600000;
      }
      FUN_004314b0(in_ECX + 0x2ec,0);
      local_249 = '\x01';
      local_2a0 = CONCAT31(local_2a0._1_3_,(char)in_ECX[100] != '\0');
    }
switchD_00499f10_caseD_1:
    pfVar9 = (float *)(in_ECX[0xcc] + 0x28);
    if (local_249 == '\0') goto LAB_00499f61;
    fVar24 = *pfVar9;
    if (fVar24 <= 2.0) {
      fVar24 = 2.0;
    }
    goto LAB_00499f65;
  case 0xb:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    cVar6 = FUN_0040b030("Sound");
    if (cVar6 != '\0') {
      FUN_006d6ba0(0x2d1,0x3f800000,2,0,0x3f800000);
    }
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      pfVar9 = (float *)FUN_006b6af0(&local_274,"Hitbox");
      local_2b0 = (float)in_ECX[0xcf] + *pfVar9;
      local_2ac = pfVar9[1] + (float)in_ECX[0xd0];
      uVar13 = FUN_00407170();
      FUN_00703be0(&local_2b0,0x42aa0000,in_ECX,0x3f800000,0,uVar13);
      if ((char)in_ECX[0x52] == '\0') {
        local_250 = (int *)0x41f00000;
      }
      else {
        local_250 = (int *)0x43160000;
      }
      iVar17 = FUN_006be840();
      local_254 = *(int **)(iVar17 + 0x360);
      local_258 = *(int **)(iVar17 + 0x364);
      fVar24 = (float)in_ECX[0xd0] - *(float *)(iVar17 + 0x340);
      fVar25 = (float)in_ECX[0xcf] - *(float *)(iVar17 + 0x33c);
      fVar24 = fVar24 * fVar24 + fVar25 * fVar25;
      FUN_00435a50();
      local_254 = (int *)(((float)local_254 * fVar24 * 0.1 + *(float *)(iVar17 + 0x33c)) - local_2b0
                         );
      local_258 = (int *)(((float)local_258 * fVar24 * 0.1 + *(float *)(iVar17 + 0x340)) - local_2ac
                         );
      uVar13 = FUN_006eef60();
      FUN_00499d60();
      piVar22 = local_250;
      FUN_00682a50();
      piVar22 = (int *)((float)piVar22 * 0.017453292);
      local_264 = piVar22;
      FUN_0041d540();
      local_274 = (float)piVar22 * 12.0;
      piVar22 = local_264;
      FUN_0041d520();
      local_270 = (int *)((float)piVar22 * 12.0);
      iVar17 = FUN_00428b20(4,9,&local_2b0,&local_274,in_ECX,0,uVar13);
      *(undefined4 *)(iVar17 + 0x410) = 0x14;
      *(undefined4 *)(iVar17 + 0x414) = 0x14;
      *(undefined4 *)(iVar17 + 0x188) = 0;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_0049a8fb;
    break;
  case 0x10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      uVar13 = FUN_00737380(&DAT_00b1e620,0xc,in_ECX[0xfb],0x24,1,0);
      uVar11 = FUN_007e90f0();
      uVar12 = FUN_006eeaa0();
      iVar17 = FUN_00428b20(5,100,uVar12,&DAT_00c7b640,0,uVar13,uVar11);
      uVar13 = FUN_006eef60();
      local_274 = *(float *)(iVar17 + 0x33c);
      local_270 = *(int **)(iVar17 + 0x340);
      FUN_00428b20(1000,0xf,&local_274,&DAT_00c7b640,0,0,uVar13);
      FUN_009568e0(0x10c,2,0,0x3f800000);
      in_ECX = local_288;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
      FUN_007fec00(in_ECX);
      ExceptionList = local_1c;
      return;
    }
  }
  pfVar9 = (float *)(in_ECX[0xcc] + 0x28);
LAB_00499f61:
  fVar24 = *pfVar9;
LAB_00499f65:
  in_ECX[0xe2] = (int)fVar24;
  if (((char)in_ECX[100] == '\0') || (local_249 == '\0')) {
LAB_0049c479:
    if ((char)local_2a0 != '\0') {
      local_250 = (int *)0x34;
      FUN_00956780(uVar7);
      FUN_0092dc30(local_250,0x3f800000,0x14,0,0x3f800000,0);
      FUN_00703670(0xe);
      pbVar2 = (byte *)in_ECX[0x1f];
      if (pbVar2 == (byte *)0x0) {
LAB_0049c531:
        cVar6 = FUN_0040a5d0("WallImpact",1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar14 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar14 = *(byte **)pbVar2;
        }
        pcVar16 = "WallImpact";
        do {
          bVar1 = *pbVar14;
          bVar21 = bVar1 < (byte)*pcVar16;
          if (bVar1 != *pcVar16) {
LAB_0049c513:
            uVar7 = -(uint)bVar21 | 1;
            goto LAB_0049c518;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar14[1];
          bVar21 = bVar1 < (byte)pcVar16[1];
          if (bVar1 != pcVar16[1]) goto LAB_0049c513;
          pbVar14 = pbVar14 + 2;
          pcVar16 = pcVar16 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_0049c518:
        if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_0049c531;
      }
      local_250 = (int *)0x2d1;
      FUN_00956780();
      FUN_0092dc30(local_250,0x3f800000,2,0,0x3f800000,0);
      in_ECX[0x2d9] = 5;
      in_ECX[0x104] = 0;
      in_ECX[0x2f0] = 0x3c;
      FUN_006be840();
      local_25c = (int *)0xa;
      do {
        iVar17 = FUN_006eef60();
        piVar22 = (int *)(((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                           2.3283064e-10 * 160.0 + 100.0) * 0.017453292);
        local_264 = piVar22;
        FUN_0041d540();
        local_280 = piVar22;
        FUN_0041d520();
        local_2ac = (float)in_ECX[0x68];
        local_2bc = local_264;
        local_264 = (int *)in_ECX[0x67];
        iVar17 = FUN_006eef60();
        fVar24 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                 2.3283064e-10 * 4.0 + 15.0;
        local_274 = ((float)local_264 * (float)local_280 - local_2ac * (float)local_2bc) * fVar24;
        local_270 = (int *)(((float)local_264 * (float)local_2bc + local_2ac * (float)local_280) *
                           fVar24);
        uVar13 = FUN_006eef60();
        piVar22 = (int *)FUN_00428b20(1000,0x3b,in_ECX + 0xcf,&local_274,in_ECX,0,uVar13);
        uVar7 = FUN_006eef60();
        if ((uVar7 & 1) == 0) {
          local_250 = (int *)&DAT_bf800000;
        }
        else {
          local_250 = (int *)0x3f800000;
        }
        iVar17 = FUN_006eef60();
        piVar22[0x11d] =
             (int)(((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 + 2.0) * (float)local_250);
        iVar17 = FUN_006eef60();
        fVar25 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                 2.3283064e-10 * 0.3 + 0.9;
        fVar24 = fVar25 * DAT_00c3793c;
        piVar22[0x3a] = (int)(fVar25 * DAT_00c37940);
        piVar22[0x39] = (int)fVar24;
        uVar7 = FUN_006eef60();
        iVar17 = uVar7 % 0x14 + 0x14;
        piVar22[0x117] = iVar17;
        piVar22[0x118] = iVar17;
        FUN_00682ed0();
        local_50 = 0x3f4ccccd;
        uStack_4c = 0x3f333333;
        uStack_48 = 0x3f266666;
        uStack_44 = 0x3f400000;
        (**(code **)(*piVar22 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
        local_25c = (int *)((int)local_25c + -1);
      } while (local_25c != (int *)0x0);
      FUN_0043ef30();
      local_274 = (float)in_ECX[0xcf] - (float)in_ECX[0x67] * 100.0;
      local_270 = (int *)((float)in_ECX[0xd0] - (float)in_ECX[0x68] * 100.0);
      local_1b4 = 9;
      FUN_006ccdd0(8,&local_274,0,local_248);
      piVar22 = (int *)(DAT_00c71678 + 0x1baa8);
      local_254 = (int *)0x0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar22 >> 2 != 0) {
        do {
          iVar17 = piVar22[1];
          if (iVar17 - *piVar22 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar17 = piVar22[1];
          }
          puVar10 = (undefined4 *)*piVar22;
          if (local_254 < (int *)(iVar17 - (int)puVar10 >> 2)) {
            puVar10 = puVar10 + (int)local_254;
          }
          piVar22 = (int *)*puVar10;
          local_25c = (int *)((float)piVar22[0xd0] - (float)in_ECX[0xd0]);
          local_250 = (int *)((float)piVar22[0xcf] - (float)in_ECX[0xcf]);
          fVar24 = (float)local_25c * (float)local_25c + (float)local_250 * (float)local_250;
          local_264 = piVar22;
          FUN_00435a50();
          if (fVar24 < 150.0) {
            piVar20 = local_250;
            local_2a4 = local_25c;
            if (0.0 < fVar24) {
              piVar20 = (int *)((float)local_250 * (1.0 / fVar24));
              local_2a4 = (int *)((float)local_25c * (1.0 / fVar24));
            }
            local_2a8 = (float)piVar20 * 3.0;
            local_2a4 = (int *)((float)local_2a4 * 3.0);
            pcVar19 = *(code **)(*piVar22 + 0x54);
            FUN_00431310(in_ECX);
            (*pcVar19)(local_328,&local_2a8,0x41100000);
          }
          piVar22 = (int *)(DAT_00c71678 + 0x1baa8);
          local_254 = (int *)((int)local_254 + 1);
        } while (local_254 < (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar22 >> 2));
      }
    }
  }
  else {
    pfVar9 = (float *)in_ECX[0x5e];
    cVar6 = '\0';
    local_249 = '\0';
    if (pfVar9 == (float *)in_ECX[0x5f]) goto LAB_0049c479;
    do {
      iVar17 = (int)((((float)in_ECX[0x65] * 0.5 + (float)in_ECX[0xcf] + *pfVar9) - 40.0) / 40.0 +
                    0.5);
      iVar15 = (int)((((float)in_ECX[0x66] * 0.5 + (float)in_ECX[0xd0] + pfVar9[1]) - 120.0) / 40.0
                    + 0.5);
      if (((-1 < iVar17) && (cVar6 = local_249, iVar17 < *(int *)(local_26c + 0xc))) &&
         ((-1 < iVar15 &&
          ((in_ECX = local_288, iVar15 < *(int *)(local_26c + 0x10) &&
           (iVar17 = *(int *)(local_26c + 0xc) * iVar15 + iVar17, -1 < iVar17)))))) {
        if (iVar17 < 0x1c0) {
          local_258 = *(int **)(local_26c + 0x24 + iVar17 * 4);
        }
        else {
          local_258 = (int *)0x0;
        }
        iVar17 = FUN_007f0800(iVar17);
        cVar6 = local_249;
        if ((((iVar17 == 3) || (iVar17 == 2)) && (local_258 != (int *)0x0)) && (local_258[0xf] == 3)
           ) {
          pcVar19 = *(code **)(*local_258 + 0x14);
          FUN_00431310(local_288);
          cVar5 = (*pcVar19)(0,local_300);
          in_ECX = local_288;
          cVar6 = local_249;
          if (cVar5 != '\0') {
            fVar26 = 40.0;
            local_250 = *(int **)(DAT_00c71678 + 0x18300);
            fVar24 = (float)(local_258[9] % local_250[3]) * 40.0 + 40.0;
            fVar25 = (float)(local_258[9] / local_250[3]) * 40.0 + 120.0;
            local_2a8 = fVar24 - (float)local_288[0xcf];
            local_2a4 = (int *)(fVar25 - (float)local_288[0xd0]);
            FUN_0067f170();
            local_260 = local_2b8 * fVar26 + fVar24;
            local_25c = (int *)((float)local_2b4 * fVar26 + fVar25);
            iVar17 = FUN_00812c90(&local_260);
            if (-1 < iVar17) {
              if (iVar17 < 0x1c0) {
                uVar13 = *(undefined4 *)(local_26c + 0x24 + iVar17 * 4);
              }
              else {
                uVar13 = 0;
              }
              FUN_0081e6e0(uVar13,local_258);
            }
            local_249 = '\x01';
            cVar6 = '\x01';
          }
        }
      }
      pfVar9 = pfVar9 + 2;
    } while (pfVar9 != (float *)in_ECX[0x5f]);
    if (cVar6 == '\0') goto LAB_0049c479;
    in_ECX[0xd8] = (int)((float)in_ECX[0x65] * 0.5);
    in_ECX[0xd9] = (int)((float)in_ECX[0x66] * 0.5);
  }
  if (0 < in_ECX[0x2e8]) {
    in_ECX[0x2e8] = in_ECX[0x2e8] - local_28c;
  }
  if ((in_ECX[0x2d9] != 3) && (in_ECX[0x2d9] != 4)) {
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2f1] < 0xc) {
    ExceptionList = local_1c;
    return;
  }
  in_ECX[0x2f1] = 0;
  in_ECX[0x2d9] = 0x10;
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 != (byte *)0x0) {
    pbVar14 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar14 = *(byte **)pbVar2;
    }
    pcVar16 = "ItemSpawn";
    do {
      bVar1 = *pbVar14;
      bVar21 = bVar1 < (byte)*pcVar16;
      if (bVar1 != *pcVar16) {
LAB_0049ca87:
        uVar7 = -(uint)bVar21 | 1;
        goto LAB_0049ca8c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar14[1];
      bVar21 = bVar1 < (byte)pcVar16[1];
      if (bVar1 != pcVar16[1]) goto LAB_0049ca87;
      pbVar14 = pbVar14 + 2;
      pcVar16 = pcVar16 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_0049ca8c:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0049cac3;
  }
  cVar6 = FUN_0040a5d0("ItemSpawn",1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_0049cac3:
  *(undefined1 *)(in_ECX + 0x52) = 0;
  FUN_006ae630();
  in_ECX[0x62] = 0;
  ExceptionList = local_1c;
  return;
}

