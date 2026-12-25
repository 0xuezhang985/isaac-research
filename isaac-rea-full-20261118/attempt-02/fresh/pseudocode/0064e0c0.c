/* Static decompiler output; not original source. Address 0x0064e0c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0064e0c0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int **ppiVar10;
  int iVar11;
  float *pfVar12;
  int **ppiVar13;
  int *in_ECX;
  int extraout_ECX;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  float fVar21;
  int *piVar22;
  int *piVar23;
  undefined1 local_b4 [40];
  undefined1 local_8c [4];
  float local_88;
  float local_84;
  char local_80 [4];
  int local_7c;
  int *local_74 [2];
  int *local_6c;
  float local_68;
  int *local_64;
  char local_60 [4];
  int local_5c;
  int *local_58;
  float local_54;
  float local_50;
  int *local_4c;
  char local_45;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  char *local_34 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af741d;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar8 = in_ECX[0x362];
  local_34[0] = "WalkLeft";
  local_34[1] = "WalkUp";
  local_34[2] = "WalkRight";
  local_34[3] = "WalkDown";
  if (iVar8 == 1) {
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
      return;
    }
    if ((char)param_1 != '\0') {
      return;
    }
    in_ECX[0x62] = 3;
    in_ECX[0x362] = 0;
    return;
  }
  ExceptionList = &local_1c;
  local_64 = in_ECX;
  local_24 = uVar6;
  if (iVar8 < 2) {
    puVar4 = &stack0xfffffffc;
    if ((iVar8 == -1000) &&
       ((puVar4 = &stack0xfffffffc, in_ECX[0x104] == 0 ||
        (cVar5 = FUN_009305f0(0x2c9), puVar4 = puStack_20, cVar5 == '\0')))) {
      puStack_20 = puVar4;
      in_ECX[0x362] = 0;
      puVar4 = puStack_20;
    }
    puStack_20 = puVar4;
    iVar8 = in_ECX[0x104];
    local_40 = DAT_00c7b640;
    iVar11 = *(int *)(iVar8 + 0x184);
    local_3c = (int *)DAT_00c7b644;
    if ((((iVar11 == 0) || (iVar11 == 3)) || (iVar11 == 1)) || (fVar15 = 7.00649e-45, iVar11 == 2))
    {
      fVar15 = 4.2039e-45;
    }
    in_ECX[0x61] = (int)fVar15;
    local_38 = *(int **)(iVar8 + 0x1568);
    local_4c = (int *)0x3f800000;
    local_50 = fVar15;
    if ((*(char *)(iVar8 + 0x410) != '\0') && (*(int *)(iVar8 + 0x414) < 1)) {
      pfVar12 = (float *)FUN_00779360(&local_58);
      local_40 = (int *)*pfVar12;
      local_3c = (int *)pfVar12[1];
      if (((in_ECX[0x5a] & 0x8000U) != 0) && (fVar15 == 7.00649e-45)) {
        local_3c = (int *)0x0;
      }
      fVar15 = (float)local_3c * (float)local_3c + (float)local_40 * (float)local_40;
      FUN_00435a50();
      iVar8 = extraout_ECX;
      if (((float)local_4c < fVar15) && (0.0 < fVar15)) {
        local_40 = (int *)(((float)local_4c / fVar15) * (float)local_40);
        local_3c = (int *)((float)local_3c * ((float)local_4c / fVar15));
      }
    }
    cVar5 = FUN_00956110(0xb,*(undefined4 *)(in_ECX[0x104] + 0x1618),in_ECX[0x104],iVar8);
    piVar9 = local_3c;
    if (cVar5 != '\0') {
      local_40 = DAT_00c7b640;
      piVar9 = (int *)DAT_00c7b644;
    }
    in_ECX[0xcd] = (int)local_40;
    in_ECX[0xce] = (int)piVar9;
    local_3c = (int *)0x0;
    local_44 = (int *)0x0;
    if (((float)local_40 != (float)DAT_00c7b640) || ((float)piVar9 != DAT_00c7b644)) {
      local_44 = local_40;
      local_3c = piVar9;
    }
    in_ECX[0x355] = -1;
    local_68 = (float)local_38 * 0.25 + 0.75;
    local_40 = (int *)((float)local_40 * local_68);
    local_68 = local_68 * (float)piVar9;
    if (ABS((float)local_40) <= ABS(local_68)) {
      if (local_68 < 0.0) {
        in_ECX[0x355] = 1;
        goto LAB_0064eea4;
      }
      iVar8 = in_ECX[0x355];
      if (0.0 < local_68) {
        iVar8 = 3;
      }
    }
    else {
      iVar8 = 0;
      if (0.0 <= (float)local_40) {
        iVar8 = 2;
      }
    }
    in_ECX[0x355] = iVar8;
LAB_0064eea4:
    uVar6 = in_ECX[0x5a];
    local_58 = local_44;
    local_54 = (float)local_3c;
    if ((((float)local_40 != 0.0) || (local_68 != 0.0)) &&
       (((uVar6 & 0x8000) == 0 || (local_50 != 7.00649e-45)))) {
      local_74[0] = (int *)in_ECX[0xd9];
      local_88 = (float)in_ECX[0xd8];
      fVar15 = local_68 * (float)local_74[0] + (float)local_40 * local_88;
      local_84 = (float)local_40 * fVar15;
      local_6c = (int *)(fVar15 * local_68);
      fVar15 = 0.8;
      FUN_00435a50();
      in_ECX[0xd9] = (int)(((float)local_74[0] - (float)local_6c) * fVar15 + (float)local_6c);
      in_ECX[0xd8] = (int)((local_88 - local_84) * fVar15 + local_84);
      uVar6 = in_ECX[0x5a];
    }
    local_6c = (int *)0x0;
    local_74[0] = (int *)((local_68 * (float)in_ECX[0xd9] + (float)local_40 * (float)in_ECX[0xd8]) *
                         -0.2);
    ppiVar13 = local_74;
    if ((float)local_74[0] <= 0.0) {
      ppiVar13 = &local_6c;
    }
    local_74[0] = (int *)(((float)*ppiVar13 / (float)local_38 + 3.0) * 0.4);
    fVar15 = 0.775;
    FUN_00435a50();
    fVar17 = ((float)local_74[0] * 0.25 - (float)local_74[0]) * 0.0 + (float)local_74[0];
    fVar16 = local_68 * 0.5 * fVar17 + (float)in_ECX[0xd9];
    in_ECX[0xd8] = (int)(((float)local_40 * 0.5 * fVar17 + (float)in_ECX[0xd8]) * fVar15);
    if (((uVar6 & 0x8000) == 0) || (local_50 != 7.00649e-45)) {
      fVar16 = fVar16 * fVar15;
    }
    else {
      fVar16 = fVar16 + 0.225;
    }
    in_ECX[0xd9] = (int)fVar16;
    local_38 = param_1;
    if ((char)param_1 == '\0') {
      if (((float)local_44 != (float)DAT_00c7b640) ||
         (local_45 = '\0', (float)local_3c != DAT_00c7b644)) {
        local_45 = '\x01';
      }
      piVar9 = local_44;
      piVar22 = local_3c;
      fVar15 = DAT_00c7b644;
      piVar23 = DAT_00c7b640;
      if (in_ECX[0x61] == 5) {
        if (((float)local_44 == (float)DAT_00c7b640) && ((float)local_3c == DAT_00c7b644)) {
          local_40 = (int *)&DAT_00b1bc54;
        }
        else {
          iVar8 = FUN_0067f260();
          local_40 = (int *)local_34[iVar8];
          piVar22 = local_3c;
        }
      }
      else {
        local_40 = (int *)0xb1d4d0;
      }
      fVar16 = 24.0;
      uVar14 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
      uVar6 = 7;
      if (uVar14 < 7) {
        uVar6 = uVar14;
      }
      piVar20 = *(int **)(&DAT_00c3423c + uVar6 * 100);
      local_3c = *(int **)(&DAT_00c34240 + uVar6 * 100);
      if (8 < in_ECX[0x354]) {
        local_3c = (int *)((float)local_3c + 24.0);
      }
      local_74[0] = piVar20;
      cVar5 = FUN_0062a8f0();
      if (((cVar5 == '\0') || (*(int *)(in_ECX[0x104] + 0x162c) == -1)) || (in_ECX[0x356] == -1)) {
        if (((float)piVar9 == (float)piVar23) && ((float)piVar22 == fVar15)) {
          fVar15 = 3.0;
        }
        else {
          iVar8 = FUN_0067f260();
          fVar16 = 24.0;
          fVar15 = (float)iVar8;
          piVar20 = local_74[0];
        }
        local_50 = (72.0 - fVar15 * fVar16) + (float)piVar20;
      }
      else {
        local_50 = (72.0 - (float)in_ECX[0x356] * fVar16) + (float)piVar20;
      }
      iVar8 = FUN_0040b220(0);
      *(float *)(iVar8 + 0x90) = local_50;
      *(int **)(iVar8 + 0x94) = local_3c;
      iVar8 = FUN_0040b220(1);
      *(float *)(iVar8 + 0x90) = local_50;
      *(int **)(iVar8 + 0x94) = local_3c;
      FUN_0040a380(local_40,0);
      piVar9 = local_4c;
      if (((local_45 != '\0') && (local_74[0] = local_4c, in_ECX[0x1f] != 0)) &&
         ((char)in_ECX[0x23] != '\0')) {
        fVar15 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                 (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
        FUN_00435a50();
        piVar22 = local_74[0];
        piVar9 = local_74[0];
        if (fVar15 < 2.3) {
          piVar9 = (int *)((fVar15 - (float)local_4c) / 1.3);
          if ((float)piVar9 <= 0.0) {
            piVar9 = (int *)0x0;
          }
          if ((float)local_4c <= (float)piVar9) {
            piVar9 = local_4c;
          }
          piVar22 = local_4c;
          piVar9 = (int *)((float)piVar9 * 0.5 + 0.5);
        }
        if (6.0 < fVar15) {
          piVar9 = (int *)((fVar15 - 6.0) * 0.25);
          if ((float)piVar9 <= 0.0) {
            piVar9 = (int *)0x0;
          }
          if ((float)piVar22 <= (float)piVar9) {
            piVar9 = piVar22;
          }
          piVar9 = (int *)((float)piVar9 + (float)piVar22);
        }
      }
      in_ECX[0x53] = (int)piVar9;
      pfVar12 = (float *)(in_ECX + 0xcf);
      FUN_0041a790(local_60,pfVar12,0x21);
      fVar15 = 0.0;
      fVar16 = 0.0;
      fVar17 = 0.0;
      local_3c = (int *)0x0;
      local_40 = (int *)0x0;
      if (local_54 != 0.0) {
        do {
          iVar8 = *(int *)(local_5c + (int)fVar15 * 4);
          if ((iVar8 == 0) || (iVar11 = iVar8, *(int *)(iVar8 + 0x28) != 1)) {
            if (iVar8 == 0) {
              iVar11 = 0;
              goto LAB_0064f6c1;
            }
            iVar11 = 0;
            if (*(int *)(iVar8 + 0x28) != 3) goto LAB_0064f6c1;
LAB_0064f36a:
            if ((iVar8 != 0) &&
               ((*(int *)(iVar8 + 0x2c) == in_ECX[0xb] && (*(int *)(iVar8 + 0x410) == in_ECX[0x104])
                ))) {
              fVar21 = *pfVar12 - *(float *)(iVar8 + 0x33c);
              fVar18 = (float)in_ECX[0xd0] - *(float *)(iVar8 + 0x340);
              goto LAB_0064f39d;
            }
          }
          else {
LAB_0064f6c1:
            iVar8 = 0;
            if ((iVar11 == 0) || (iVar11 != in_ECX[0x104])) goto LAB_0064f36a;
            fVar21 = *pfVar12 - *(float *)(iVar11 + 0x33c);
            fVar18 = (float)in_ECX[0xd0] - *(float *)(iVar11 + 0x340);
LAB_0064f39d:
            if ((fVar21 != (float)DAT_00c7b640) || (fVar18 != DAT_00c7b644)) {
              fVar19 = fVar18 * fVar18 + fVar21 * fVar21;
              fVar17 = fVar17 + (fVar21 * 0.5) / fVar19;
              fVar16 = fVar16 + (fVar18 * 0.5) / fVar19;
            }
          }
          fVar15 = (float)((int)fVar15 + 1);
          local_40 = (int *)fVar17;
          local_3c = (int *)fVar16;
        } while ((uint)fVar15 < (uint)local_54);
      }
      fVar15 = (float)local_3c * (float)local_3c + (float)local_40 * (float)local_40;
      FUN_00435a50();
      piVar9 = local_3c;
      piVar22 = local_40;
      if ((2.0 < fVar15) && (0.0 < fVar15)) {
        piVar9 = (int *)((float)local_3c * (2.0 / fVar15));
        piVar22 = (int *)((float)local_40 * (2.0 / fVar15));
      }
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)piVar9 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)piVar22 + (float)in_ECX[0xd8]);
      if (local_60[0] == '\0') {
        local_14 = 2;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    FUN_0062e620(local_38);
    if ((in_ECX[0x362] + 999U < 999) &&
       (iVar8 = in_ECX[0x362] + 1, in_ECX[0x362] = iVar8, -1 < iVar8)) {
      in_ECX[0x362] = 2;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      FUN_006b6470(0x1e,2,0,0x3f800000);
      uVar7 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,2,in_ECX + 0xcf,&DAT_00c7b640,0,2,uVar7);
      (**(code **)(*piVar9 + 0x3c))(local_64 + 0x79,0xffffffff,0xff,0,1);
      piVar9[0x37] = 0;
      piVar9[0x38] = -0x3f400000;
      piVar9[0xd6] = 0x41200000;
      (**(code **)(*piVar9 + 0xc))();
      local_64[0x62] = 0;
      local_64[0x61] = 0;
      local_58 = (int *)((float)in_ECX[0xcf] - *(float *)(local_64[0x104] + 0x33c));
      local_54 = (float)in_ECX[0xd0] - *(float *)(local_64[0x104] + 0x340);
      pfVar12 = (float *)FUN_00a10100(local_8c,0x40c00000);
      iVar8 = FUN_006eef60();
      piVar22 = (int *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
      local_74[0] = piVar22;
      FUN_0041d540();
      piVar9 = local_74[0];
      local_6c = piVar22;
      FUN_0041d520();
      fVar15 = *pfVar12;
      fVar16 = pfVar12[1];
      local_64[0xd8] = (int)(fVar15 * (float)local_6c - fVar16 * (float)piVar9);
      local_64[0xd9] = (int)(fVar16 * (float)local_6c + fVar15 * (float)piVar9);
      local_64[0x36c] = local_64[0x36b];
      in_ECX = local_64;
    }
    if ((char)local_38 == '\0') {
      uVar6 = in_ECX[0xc];
      if (uVar6 == 7) {
        piVar9 = (int *)((float)in_ECX[0xe0] / DAT_00c344f4);
        if ((float)piVar9 <= 0.0) {
          piVar9 = (int *)0x0;
        }
        if ((float)local_4c <= (float)piVar9) {
          piVar9 = local_4c;
        }
        fVar16 = (float)piVar9 * 0.39999998 + 0.6;
        fVar15 = fVar16 * (float)DAT_00c3793c;
        in_ECX[0x3a] = (int)(fVar16 * DAT_00c37940);
        in_ECX[0x39] = (int)fVar15;
      }
      else {
        cVar5 = FUN_006ac710(0xf,0);
        if (cVar5 != '\0') {
          if (uVar6 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar6;
            if (6 < uVar6) {
              uVar14 = 7;
            }
          }
          fVar15 = (float)in_ECX[0xe0];
          if ((float)(&DAT_00c34238)[uVar14 * 0x19] <= fVar15 &&
              fVar15 != (float)(&DAT_00c34238)[uVar14 * 0x19]) {
            fVar15 = fVar15 - 0.2;
            if (uVar6 == 0) {
              uVar6 = 0;
            }
            else if (6 < uVar6) {
              uVar6 = 7;
            }
            if (fVar15 <= (float)(&DAT_00c34238)[uVar6 * 0x19]) {
              fVar15 = (float)(&DAT_00c34238)[uVar6 * 0x19];
            }
            in_ECX[0xe0] = (int)fVar15;
          }
        }
        fVar15 = (float)in_ECX[0xe0];
        fVar16 = *(float *)(in_ECX[0xcc] + 0x50);
        in_ECX[0x40] = 0x3f800000;
        in_ECX[0x41] = 0x3f800000;
        in_ECX[0x42] = 0x3f800000;
        piVar9 = (int *)((fVar15 * fVar15) / (fVar16 * fVar16));
        if ((float)piVar9 <= 0.0) {
          piVar9 = (int *)0x0;
        }
        if ((float)local_4c <= (float)piVar9) {
          piVar9 = local_4c;
        }
        in_ECX[0x43] = (int)(0.6 - (float)piVar9 * 1.1);
        piVar9 = (int *)(fVar15 / *(float *)(in_ECX[0xcc] + 0x50));
        FUN_00435a50();
        if ((float)piVar9 <= 0.0) {
          piVar9 = (int *)0x0;
        }
        if ((float)local_4c <= (float)piVar9) {
          piVar9 = local_4c;
        }
        fVar15 = (float)piVar9 * 0.5 + 0.6;
        fVar16 = fVar15 * (float)DAT_00c3793c;
        in_ECX[0x3a] = (int)(fVar15 * DAT_00c37940);
        in_ECX[0x39] = (int)fVar16;
      }
    }
    ExceptionList = local_1c;
    return;
  }
  if ((char)param_1 != '\0') goto LAB_0064ea36;
  puStack_20 = &stack0xfffffffc;
  cVar5 = FUN_006ac710(2,0);
  if (cVar5 != '\0') {
    uVar7 = FUN_006eef60(uVar6);
    iVar8 = FUN_006eef60();
    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             0.25 + 0.25;
    local_54 = fVar15 * (float)in_ECX[0xd9];
    local_58 = (int *)(fVar15 * (float)in_ECX[0xd8]);
    piVar9 = (int *)FUN_00428b20(1000,0x6f,in_ECX + 0xcf,&local_58,0,0,uVar7);
    (**(code **)(*piVar9 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
    local_44 = DAT_00c3793c;
    local_68 = DAT_00c37940;
    iVar8 = FUN_006eef60();
    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             0.3 + 0.3;
    piVar9[0x3a] = (int)(fVar15 * local_68);
    piVar9[0x39] = (int)(fVar15 * (float)local_44);
    fVar15 = (float)in_ECX[0xd4];
    piVar9[0xd3] = (int)((float)in_ECX[0xd3] + 0.0);
    piVar9[0xd4] = (int)(fVar15 - 8.0);
  }
  FUN_0041a790(local_80,in_ECX + 0xcf,8);
  local_14 = 0;
  local_38 = (int *)0x0;
  if (local_74[0] != (int *)0x0) {
    do {
      piVar9 = local_38;
      cVar5 = FUN_006ac560(0);
      if ((cVar5 != '\0') &&
         (iVar8 = *(int *)(local_7c + (int)piVar9 * 4), (*(uint *)(iVar8 + 0x168) & 0x20000000) == 0
         )) {
        local_44 = in_ECX + 0x36b;
        cVar5 = FUN_00431640(iVar8);
        if (cVar5 == '\0') {
          uVar7 = FUN_006b62b0();
          FUN_00431570(uVar7);
          pcVar1 = *(code **)(**(int **)(local_7c + (int)piVar9 * 4) + 0x20);
          FUN_00431310(local_64);
          (*pcVar1)(*(float *)(local_64[0x104] + 0x157c) * 3.0,0,0,local_b4,0x1e);
          piVar9 = local_38;
          in_ECX = local_64;
        }
      }
      local_38 = (int *)((int)piVar9 + 1);
    } while (local_38 < local_74[0]);
  }
  iVar8 = in_ECX[0x362];
  in_ECX[0x362] = iVar8 + 1;
  local_68 = *(float *)(in_ECX[0x104] + 0x33c);
  local_50 = *(float *)(in_ECX[0x104] + 0x340);
  local_38 = (int *)(local_68 - (float)in_ECX[0xcf]);
  local_3c = (int *)(local_50 - (float)in_ECX[0xd0]);
  fVar15 = (float)local_38 * (float)local_38 + (float)local_3c * (float)local_3c;
  FUN_00435a50();
  piVar9 = local_38;
  if (0.0 < fVar15) {
    local_3c = (int *)((float)local_3c * (1.0 / fVar15));
    piVar9 = (int *)((float)local_38 * (1.0 / fVar15));
  }
  fVar15 = (float)(iVar8 + -1);
  local_3c = (int *)((float)local_3c * fVar15 * fVar15 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
  local_44 = (int *)(fVar15 * (float)piVar9 * fVar15 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
  in_ECX[0xd9] = (int)local_3c;
  in_ECX[0xd8] = (int)local_44;
  fVar15 = (float)local_3c * (float)local_3c + (float)local_44 * (float)local_44;
  FUN_00435a50();
  piVar9 = local_3c;
  if ((20.0 < fVar15) && (0.0 < fVar15)) {
    piVar9 = (int *)((float)local_3c * (20.0 / fVar15));
    in_ECX[0xd8] = (int)((float)local_44 * (20.0 / fVar15));
    in_ECX[0xd9] = (int)piVar9;
  }
  fVar15 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)piVar9 * (float)piVar9;
  FUN_00435a50();
  local_44 = (int *)(fVar15 + 2.0);
  local_38 = (int *)0x41200000;
  fVar15 = ((float)in_ECX[0xd0] - local_50) * ((float)in_ECX[0xd0] - local_50) +
           ((float)in_ECX[0xcf] - local_68) * ((float)in_ECX[0xcf] - local_68);
  local_3c = local_44;
  FUN_00435a50();
  ppiVar13 = (int **)(in_ECX + 0x362);
  ppiVar10 = &local_44;
  if ((float)local_3c <= 10.0) {
    ppiVar10 = &local_38;
  }
  if (fVar15 <= (float)*ppiVar10) {
    local_44 = (int *)0x59;
    ppiVar10 = &local_44;
    if (0x58 < (int)*ppiVar13) {
      ppiVar10 = ppiVar13;
    }
    *ppiVar13 = *ppiVar10;
    switch(in_ECX[0xc]) {
    case 0:
      cVar5 = FUN_007c3410();
      if (cVar5 == '\0') goto switchD_0064e588_default;
      local_38 = (int *)0xb9;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_00758a70(1,1,0);
      (**(code **)(*in_ECX + 0x28))();
      break;
    case 1:
      cVar5 = FUN_007c3460();
      if (cVar5 == '\0') goto switchD_0064e588_default;
      if (((*(uint *)(in_ECX[0x104] + 0x134c) & 1) == 0) ||
         (cVar5 = FUN_00759220(*(uint *)(in_ECX[0x104] + 0x134c)), cVar5 != '\0')) {
        FUN_0041af60(local_60,3,in_ECX[0xb],0xffffffff,0,0);
        fVar15 = 0.0;
        if (local_54 != 0.0) {
          do {
            iVar8 = *(int *)(local_5c + (int)fVar15 * 4);
            if (((iVar8 != 0) && (*(int *)(iVar8 + 0x28) == 3)) &&
               ((*(int *)(iVar8 + 0x410) == in_ECX[0x104] && (*(int *)(iVar8 + 0x30) == 2))))
            goto LAB_0064e7f1;
            fVar15 = (float)((int)fVar15 + 1);
          } while ((uint)fVar15 < (uint)local_54);
        }
        FUN_004175b0();
      }
      local_38 = (int *)0x36;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_00758d00(1,0);
      (**(code **)(*in_ECX + 0x28))();
      break;
    case 2:
      cVar5 = FUN_007c3550();
      if (cVar5 == '\0') goto switchD_0064e588_default;
      if (((*(uint *)(in_ECX[0x104] + 0x134c) & 1) != 0) &&
         (cVar5 = FUN_00759220(*(uint *)(in_ECX[0x104] + 0x134c)), cVar5 == '\0')) {
        FUN_0041af60(local_60,3,in_ECX[0xb],0xffffffff,0,0);
        fVar15 = 0.0;
        if (local_54 != 0.0) {
          do {
            iVar8 = *(int *)(local_5c + (int)fVar15 * 4);
            if ((((iVar8 != 0) && (*(int *)(iVar8 + 0x28) == 3)) &&
                (*(int *)(iVar8 + 0x410) == in_ECX[0x104])) && (*(int *)(iVar8 + 0x30) == 1))
            goto LAB_0064e7f1;
            fVar15 = (float)((int)fVar15 + 1);
          } while ((uint)fVar15 < (uint)local_54);
        }
        FUN_004175b0();
      }
      local_38 = (int *)0x1d4;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_00758f90(1);
      (**(code **)(*in_ECX + 0x28))();
      break;
    case 3:
      local_38 = (int *)0x10a;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_00758c20(1);
      (**(code **)(*in_ECX + 0x28))();
      break;
    case 4:
      cVar5 = FUN_007c9e30();
      if (cVar5 == '\0') goto switchD_0064e588_default;
      local_38 = (int *)0x1d1;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_007c9d10(1,0);
      (**(code **)(*in_ECX + 0x28))();
      break;
    case 5:
      cVar5 = FUN_007caa00();
      if (cVar5 == '\0') goto switchD_0064e588_default;
      local_38 = (int *)0x1cd;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_007ca840(1);
      (**(code **)(*in_ECX + 0x28))();
      break;
    case 6:
      cVar5 = FUN_007d3180();
      if (cVar5 == '\0') goto switchD_0064e588_default;
      local_38 = (int *)0x1f1;
      FUN_00956780();
      FUN_0092dc30(local_38,0x3f800000,2,0,0x3f800000,0);
      FUN_007d2fc0(2,0);
      (**(code **)(*in_ECX + 0x28))();
      break;
    default:
switchD_0064e588_default:
      if (0x5c < in_ECX[0x362]) {
        in_ECX[0x362] = -1000;
        if ((int *)in_ECX[0xf0] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0xf0] + 0x28))();
        }
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        iVar8 = *(int *)(in_ECX[0x104] + 0x184);
        if ((((iVar8 == 0) || (iVar8 == 3)) || (iVar8 == 1)) || (iVar11 = 5, iVar8 == 2)) {
          iVar11 = 3;
        }
        in_ECX[0x61] = iVar11;
        in_ECX[0x62] = 3;
        in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.25);
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.25);
      }
    }
  }
  if ((in_ECX[0xf0] == 0) && (1 < in_ECX[0x362])) {
    uVar7 = FUN_006eef60();
    local_38 = (int *)FUN_00428b20(1000,0xa6,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar7);
    uVar14 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar6 = 7;
    if (uVar14 < 7) {
      uVar6 = uVar14;
    }
    iVar8 = uVar6 * 100;
    if (local_38 + 0x3c != (int *)(&DAT_00c34270 + iVar8)) {
      iVar11 = *(int *)(iVar8 + 0xc34274);
      iVar2 = *(int *)(iVar8 + 0xc34278);
      iVar3 = *(int *)(iVar8 + 0xc3427c);
      local_38[0x3c] = *(int *)(&DAT_00c34270 + iVar8);
      local_38[0x3d] = iVar11;
      local_38[0x3e] = iVar2;
      local_38[0x3f] = iVar3;
      iVar11 = *(int *)(iVar8 + 0xc34284);
      iVar2 = *(int *)(iVar8 + 0xc34288);
      iVar3 = *(int *)(iVar8 + 0xc3428c);
      local_38[0x40] = *(int *)(&DAT_00c34280 + iVar8);
      local_38[0x41] = iVar11;
      local_38[0x42] = iVar2;
      local_38[0x43] = iVar3;
      *(undefined8 *)(local_38 + 0x44) = *(undefined8 *)(&DAT_00c34290 + iVar8);
      local_38[0x46] = *(int *)(&DAT_00c34298 + iVar8);
    }
    fVar15 = DAT_00c37940 * 2.0;
    local_38[0x39] = (int)((float)DAT_00c3793c * 2.0);
    local_38[0x3a] = (int)fVar15;
    uVar6 = DAT_00c798e4;
    iVar8 = FUN_0040b220(0);
    piVar9 = local_38;
    uVar7 = 1;
    if ((uVar6 & 4) == 0) {
      uVar7 = 6;
    }
    *(undefined4 *)(iVar8 + 0x78) = 0;
    *(undefined4 *)(iVar8 + 0x7c) = uVar7;
    *(undefined4 *)(iVar8 + 0x80) = 7;
    *(undefined4 *)(iVar8 + 0x84) = 1;
    *(undefined4 *)(iVar8 + 0x88) = 7;
    local_38[0x115] = 0x3e19999a;
    local_38[0x116] = 0x3e19999a;
    if (local_38[0xef] != 0) {
      local_44 = local_38 + 0xef;
      FUN_004cf210(&local_44);
    }
    piVar9[0xef] = (int)in_ECX;
    FUN_004cdcf0(piVar9 + 0xef);
    (**(code **)(*piVar9 + 0xc))();
    if (in_ECX[0xf0] != 0) {
      local_44 = in_ECX + 0xf0;
      FUN_004cf210(&local_44);
    }
    in_ECX[0xf0] = (int)piVar9;
    FUN_004cdcf0(in_ECX + 0xf0);
  }
  if (local_80[0] == '\0') {
    local_14 = 1;
    FUN_00a648b0(0,0);
  }
LAB_0064ea36:
  if (in_ECX[0xf0] == 0) {
    ExceptionList = local_1c;
    return;
  }
  *(undefined4 *)(in_ECX[0xf0] + 0xfc) = 0x3ecccccd;
  fVar15 = (float)in_ECX[0xd3];
  fVar16 = (float)in_ECX[0xcf];
  iVar8 = in_ECX[0xf0];
  *(float *)(iVar8 + 0x340) = ((float)in_ECX[0xd4] + (float)in_ECX[0xd0]) - 8.0;
  *(float *)(iVar8 + 0x33c) = fVar15 + fVar16 + 0.0;
  ExceptionList = local_1c;
  return;
LAB_0064e7f1:
  FUN_004175b0();
  goto switchD_0064e588_default;
}

