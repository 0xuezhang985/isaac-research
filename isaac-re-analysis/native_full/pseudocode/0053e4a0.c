/* Static decompiler output; not original source. Address 0x0053e4a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0053e4a0(void)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  int *in_ECX;
  int iVar10;
  undefined4 extraout_ECX;
  int *extraout_EDX;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 auStack_138 [4];
  int *local_134;
  int *local_130;
  int *local_12c;
  int *local_124;
  int *local_120;
  int *local_11c;
  float *local_118;
  int *local_114;
  int *local_110;
  int *local_10c;
  int *local_108;
  int *local_104;
  float *local_100;
  char local_f9;
  undefined1 local_f8 [4];
  int local_f4;
  int *local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float local_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 local_b8 [4];
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a4;
  undefined1 local_8c [16];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint local_60;
  undefined4 local_5c;
  int local_50;
  int local_4c;
  int *local_c;
  
  local_c = (int *)(DAT_00bf93b4 ^ (uint)auStack_138);
  if (in_ECX[0x2dd] == 1) {
    iVar6 = in_ECX[10];
    piVar5 = local_c;
    iVar10 = iVar6;
    if (((iVar6 == 0x114) && (iVar10 = 0x114, 0.0 < (float)in_ECX[5])) &&
       (piVar5 = (int *)in_ECX[2], piVar5 != (int *)in_ECX[3])) {
      do {
        if (((*(byte *)(piVar5 + 0xc) & 1) == 0) &&
           ((piVar5[4] == in_ECX[10] || (piVar5[6] == in_ECX[10])))) {
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 0xe;
      } while (piVar5 != (int *)in_ECX[3]);
      iVar6 = in_ECX[10];
      iVar10 = iVar6;
    }
    if (iVar10 != 0xf4) {
      return piVar5;
    }
    if (((in_ECX[0xb] == 3) && (0.0 < (float)in_ECX[5])) &&
       (piVar5 = (int *)in_ECX[2], piVar5 != (int *)in_ECX[3])) {
      do {
        local_f4 = piVar5[3];
        if ((((((piVar5[2] & 6U) != 0) && (((uint)piVar5[0xc] >> 1 & 1) == 0)) && (piVar5[4] != 1))
            && ((piVar5[6] != 1 && (piVar5[6] != 3)))) && ((piVar5[2] & 0x1000U) == 0)) {
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 0xe;
      } while (piVar5 != (int *)in_ECX[3]);
      iVar6 = in_ECX[10];
      if (iVar6 != 0xf4) {
        return piVar5;
      }
    }
    if (in_ECX[0xb] != 2) {
      return piVar5;
    }
    if (in_ECX[0xc] == 1) {
      piVar5 = (int *)in_ECX[0xef];
      piVar7 = in_ECX;
      if ((int *)in_ECX[0xef] != (int *)0x0) {
        do {
          piVar7 = piVar5;
          piVar5 = (int *)piVar7[0xef];
        } while ((int *)piVar7[0xef] != (int *)0x0);
        iVar6 = in_ECX[10];
      }
      piVar5 = (int *)0x0;
      if (((piVar7[10] != iVar6) || (piVar7[0xb] != 2)) || (piVar7[0xc] != 0)) {
        uVar4 = FUN_00435c70();
        piVar5 = (int *)(**(code **)(*in_ECX + 0x24))(uVar4);
      }
    }
    fVar11 = 0.0;
    if (in_ECX[0xc] == 0) {
      fVar13 = 1e+10;
      piVar5 = in_ECX;
      do {
        fVar2 = (float)piVar5[0xe0];
        if (fVar13 <= (float)piVar5[0xe0]) {
          fVar2 = fVar13;
        }
        fVar13 = fVar2;
        pfVar9 = (float *)(piVar5 + 5);
        piVar5 = (int *)piVar5[0xf0];
        fVar2 = *pfVar9;
        if (*pfVar9 <= fVar11) {
          fVar2 = fVar11;
        }
        fVar11 = fVar2;
      } while (piVar5 != (int *)0x0);
      local_10c = (int *)(fVar11 + fVar13);
      piVar7 = in_ECX;
      local_118 = (float *)fVar11;
      do {
        piVar7[0xe0] = (int)local_10c;
        local_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        local_d4 = DAT_00c7b640;
        fStack_d0 = DAT_00c7b644;
        fStack_cc = DAT_00c7b640;
        fStack_c8 = DAT_00c7b644;
        uStack_c4 = 0;
        uStack_c0 = 0;
        piVar5 = (int *)(**(code **)(*piVar7 + 0x20))(local_118,0x2000,0,&local_e4,0x1e);
        piVar7 = (int *)piVar7[0xf0];
      } while (piVar7 != (int *)0x0);
    }
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      return piVar5;
    }
    piVar5 = (int *)in_ECX[0xef];
    while (piVar7 = piVar5, piVar7 != (int *)0x0) {
      in_ECX = piVar7;
      piVar5 = (int *)piVar7[0xef];
    }
    do {
      local_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      local_d4 = DAT_00c7b640;
      fStack_d0 = DAT_00c7b644;
      fStack_cc = DAT_00c7b640;
      fStack_c8 = DAT_00c7b644;
      uStack_c4 = 0;
      uStack_c0 = 0;
      piVar5 = (int *)(**(code **)(*in_ECX + 0x24))(&local_e4);
      in_ECX = (int *)in_ECX[0xf0];
    } while (in_ECX != (int *)0x0);
    return piVar5;
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    return local_c;
  }
  FUN_006d8e40(1);
  uVar8 = in_ECX[0x2d9];
  if (uVar8 == 0) {
    in_ECX[0x2d9] = 6;
    local_100 = (float *)(in_ECX + 0xcf);
    in_ECX[0xcd] = (int)*local_100;
    in_ECX[0xce] = in_ECX[0xd0];
    FUN_006c04b0(1);
    local_108 = in_ECX + 10;
    in_ECX[0x3c6] = 1;
    if (in_ECX[10] != 0xf4) {
      return local_108;
    }
    local_ec = in_ECX + 0xb;
    if (in_ECX[0xb] != 2) {
      return local_ec;
    }
    if (in_ECX[0xc] != 0) {
      return local_ec;
    }
    FUN_004cdd80(local_100,900);
    local_118 = (float *)(in_ECX + 0xd0);
    local_10c = (int *)0x5;
    local_114 = (int *)0x3e8;
    do {
      iVar6 = FUN_006eef60();
      fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      local_11c = (int *)(fVar11 + fVar11);
      iVar6 = FUN_006eef60();
      local_134 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                          2.3283064e-10 * 80.0 + 20.0);
      piVar5 = local_11c;
      FUN_0041d540();
      local_124 = (int *)((float)piVar5 * (float)local_134 + *local_100);
      piVar5 = local_11c;
      FUN_0041d520();
      local_120 = (int *)((float)piVar5 * (float)local_134 + *local_118);
      FUN_00812f50(local_f8,&local_124,0x41200000,0x41200000,0x41200000);
      FUN_00813520(&local_130,local_f8,0,1,0,0);
      iVar6 = FUN_006eef60();
      fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      local_134 = (int *)(fVar11 + fVar11);
      iVar6 = FUN_006eef60();
      local_11c = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                         2.3283064e-10);
      piVar5 = local_134;
      FUN_0041d540();
      local_130 = (int *)((float)piVar5 * 15.0 * (float)local_11c + (float)local_130);
      piVar5 = local_134;
      FUN_0041d520();
      local_12c = (int *)((float)piVar5 * 15.0 * (float)local_11c + (float)local_12c);
      uVar4 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(*local_108,*local_ec,&local_130,&DAT_00c7b640,0,1,uVar4,0);
      if (piVar5[0xef] != 0) {
        local_134 = piVar5 + 0xef;
        FUN_004cf210(&local_134);
      }
      piVar5[0xef] = (int)in_ECX;
      if (in_ECX != (int *)0x0) {
        FUN_004cdcf0(piVar5 + 0xef);
      }
      piVar7 = in_ECX + 0xf0;
      if (in_ECX[0xf0] != 0) {
        local_134 = piVar7;
        FUN_004cf210(&local_134);
      }
      *piVar7 = (int)piVar5;
      FUN_004cdcf0(piVar7);
      (**(code **)(*piVar5 + 0xc))();
      local_11c = (int *)(DAT_00c71678 + 0x18300);
      iVar6 = *local_11c;
      iVar10 = (int)(((float)piVar5[0xcf] - 40.0) / 40.0 + 0.5);
      piVar7 = (int *)(int)(((float)piVar5[0xd0] - 120.0) / 40.0 + 0.5);
      if ((((-1 < iVar10) && (iVar10 < *(int *)(iVar6 + 0xc))) && (-1 < (int)piVar7)) &&
         (((int)piVar7 < *(int *)(iVar6 + 0x10) &&
          (local_134 = (int *)((int)piVar7 * *(int *)(iVar6 + 0xc) + iVar10), piVar7 = local_134,
          local_134 < (int *)0x1c0)))) {
        iVar10 = *(int *)(iVar6 + 0x76c + (int)local_134 * 4);
        piVar7 = (int *)(iVar10 / (int)local_114);
        if (iVar10 % (int)local_114 < 900) {
          *(int *)(iVar6 + 0x76c + (int)local_134 * 4) = (iVar10 - iVar10 % (int)local_114) + 900;
          piVar7 = local_134;
        }
      }
      local_10c = (int *)((int)local_10c + -1);
      in_ECX = piVar5;
    } while (local_10c != (int *)0x0);
    return piVar7;
  }
  if (uVar8 == 6) {
    uVar8 = FUN_0040a380("DigIn",0);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      if ((float)in_ECX[5] < (float)in_ECX[0xe0]) {
        in_ECX[0x2d9] = 4;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        in_ECX[0x62] = 0;
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
      }
      else {
        in_ECX[0x2d9] = 8;
        in_ECX[0x2f0] = 0;
      }
    }
  }
  else if (uVar8 == 4) {
    if (((in_ECX[10] != 0xf4) || (in_ECX[0xb] != 2)) || (in_ECX[0xc] != 1)) {
      if (in_ECX[0x3c7] == -1) {
        if (in_ECX[0x104] < 1) {
          iVar6 = *(int *)(DAT_00c71678 + 0x18300);
          local_108 = *(int **)(iVar6 + 0x14);
          local_114 = *(int **)(iVar6 + 0x1c);
          local_118 = *(float **)(iVar6 + 0x18);
          local_ec = *(int **)(iVar6 + 0x20);
          pfVar9 = (float *)FUN_0067f070(local_f8);
          iVar6 = FUN_006eef60();
          fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 250.0 + 60.0;
          local_114 = (int *)(((float)local_114 + (float)local_108) * 0.5 + fVar11 * *pfVar9);
          local_110 = (int *)(((float)local_ec + (float)local_118) * 0.5 + fVar11 * pfVar9[1]);
          FUN_00812f50(&local_124,&local_114,0x41a00000,0x41a00000,0x41a00000);
          local_114 = local_124;
          local_110 = local_120;
          pfVar9 = (float *)FUN_00813520(local_f8,&local_114,0,1,0,0);
          local_114 = (int *)*pfVar9;
          local_134 = (int *)pfVar9[1];
          local_110 = local_134;
          local_10c = local_114;
          iVar6 = FUN_00703950(&local_114);
          fVar13 = (float)local_134 - *(float *)(iVar6 + 0x340);
          fVar11 = (float)local_10c - *(float *)(iVar6 + 0x33c);
          local_114 = (int *)(fVar13 * fVar13 + fVar11 * fVar11);
          uVar8 = FUN_006eef60();
          if ((((uVar8 & 1) == 0) && (10000.0 < (float)local_114)) && ((float)local_114 < 1e+06)) {
            in_ECX[0xcd] = (int)local_10c;
            in_ECX[0xce] = (int)local_134;
            in_ECX[0xcf] = (int)local_10c;
            in_ECX[0xd0] = (int)local_134;
          }
        }
      }
      else {
        in_ECX[0x2f1] = in_ECX[0x2f1] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
        FUN_007e33c0(&DAT_00c7b640,0x40400000,0,1);
        cVar3 = FUN_006cae60(0,7);
        if ((cVar3 != '\0') || (0x59 < in_ECX[0x2f1])) {
          piVar5 = (int *)in_ECX[0xcf];
          pfVar9 = (float *)(in_ECX + 0xcf);
          piVar7 = (int *)in_ECX[0xd0];
          local_130 = piVar5;
          local_12c = piVar7;
          iVar6 = FUN_007f0780(piVar5,piVar7);
          if ((iVar6 != 0) || (cVar3 = FUN_006b9740(pfVar9,piVar5,piVar7), cVar3 != '\0')) {
            FUN_00813520(&local_130,pfVar9,0,1,0,0);
            fVar11 = ((float)in_ECX[0xd0] - (float)local_12c) *
                     ((float)in_ECX[0xd0] - (float)local_12c) +
                     (*pfVar9 - (float)local_130) * (*pfVar9 - (float)local_130);
            FUN_00435a50();
            if (30.0 <= fVar11) {
              if (0x77 < in_ECX[0x2f1]) {
                in_ECX[0x2f1] = 0x5a;
                uVar4 = FUN_00435c70();
                (**(code **)(*in_ECX + 0x20))(0x40600000,0,0,uVar4,0x1e);
              }
              goto LAB_0053efd1;
            }
            *pfVar9 = (float)local_130;
            in_ECX[0xd0] = (int)local_12c;
          }
          in_ECX[0xcd] = (int)*pfVar9;
          in_ECX[0xce] = in_ECX[0xd0];
        }
      }
LAB_0053efd1:
      if (0 < in_ECX[0x104]) {
        in_ECX[0x104] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x104];
      }
      uVar8 = FUN_00a10630(&DAT_00c7b640);
      if ((char)uVar8 != '\0') {
        in_ECX[0x2d9] = 8;
        in_ECX[0x2f0] = 0;
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        uVar8 = FUN_006c04b0(1);
        in_ECX[0x2f1] = 0;
      }
    }
  }
  else if (uVar8 == 8) {
    FUN_006d8b20(0);
    FUN_0040a380("DigOut",0);
    iVar6 = in_ECX[0xb];
    in_ECX[0x62] = 4;
    if ((iVar6 == 1) || (iVar6 == 3)) {
      cVar3 = FUN_0040b030("PreShoot");
      if ((cVar3 != '\0') &&
         ((in_ECX[0x3c7] == -1 && (cVar3 = FUN_00944a40(in_ECX + 0xcf), cVar3 == '\0')))) {
        in_ECX[0x2d9] = 6;
      }
      cVar3 = FUN_0040b030("Shoot");
      if (cVar3 != '\0') {
        iVar6 = 1;
        if (in_ECX[0xb] != 3) {
          iVar6 = 10;
        }
        in_ECX[0x2f0] = iVar6;
        FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
      }
      uVar8 = in_ECX[0x2f0];
      if (0 < (int)uVar8) {
        in_ECX[0x2f0] = uVar8 - 1;
        local_118 = (float *)0x41f00000;
        if (in_ECX[0xb] == 3) {
          local_118 = (float *)0x42a00000;
        }
        iVar6 = FUN_006be840();
        local_114 = *(int **)(iVar6 + 0x33c);
        local_108 = *(int **)(iVar6 + 0x340);
        fVar11 = ((float)in_ECX[0xd0] - (float)local_108) * ((float)in_ECX[0xd0] - (float)local_108)
                 + ((float)in_ECX[0xcf] - (float)local_114) *
                   ((float)in_ECX[0xcf] - (float)local_114);
        FUN_00435a50();
        local_124 = (int *)(*(float *)(iVar6 + 0x360) * 0.2 * fVar11 + (float)local_114);
        local_120 = (int *)(*(float *)(iVar6 + 0x364) * 0.2 * fVar11 + (float)local_108);
        FUN_00812f50(&local_130,&local_124,0x40800000,0x40800000,0x40800000);
        pfVar9 = (float *)FUN_0067f070(local_f8);
        iVar6 = FUN_006eef60();
        fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
        fVar13 = fVar11 * pfVar9[1] * (float)local_118 + (float)local_12c;
        fVar11 = fVar11 * *pfVar9 * (float)local_118 + (float)local_130;
        if (in_ECX[0x3c7] != -1) {
          pfVar9 = (float *)FUN_006d8d30(local_f8);
          fVar11 = *pfVar9;
          fVar13 = pfVar9[1];
        }
        local_ec = (int *)((fVar11 - (float)in_ECX[0xcf]) * 0.025);
        local_e8 = (fVar13 - (float)in_ECX[0xd0]) * 0.025;
        FUN_0043ef30();
        iVar6 = FUN_006eef60();
        local_b4 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 25.0;
        iVar6 = FUN_006eef60();
        local_ac = 0x3fc00000;
        local_b0 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 8.0 - 56.0;
        iVar6 = FUN_006eef60();
        local_a4 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 + 0.5;
        if (in_ECX[0xb] == 3) {
          local_60 = 2;
          local_5c = 0;
          local_a4 = 1.6;
          local_7c = 0x3ecccccd;
          uStack_78 = 0x40000000;
          uStack_74 = 0x3f000000;
          uStack_70 = 0x3f800000;
          local_124 = (int *)0x0;
          iVar6 = FUN_006eef60();
          local_130 = (int *)0x0;
          local_12c = (int *)0xc1f00000;
          local_120 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 * -2.0);
          FUN_006d7cf0(&local_130,local_8c,&local_124);
        }
        FUN_006cb2e0(in_ECX + 0xcf,&local_ec,0,local_b8);
        uVar8 = in_ECX[0x2f0] / 6;
        piVar5 = (int *)(in_ECX[0x2f0] % 6);
        if ((piVar5 == (int *)0x0) && (in_ECX[0xb] != 3)) {
          local_124 = piVar5;
          iVar6 = FUN_006eef60();
          local_120 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 * -2.0);
          uVar4 = FUN_00407170();
          local_130 = (int *)0x0;
          local_12c = (int *)0xc1f00000;
          iVar6 = FUN_006d7cf0(&local_130,uVar4,&local_124);
          iVar10 = FUN_006eef60();
          *(float *)(iVar6 + 0xec) =
               (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               * 360.0;
          iVar10 = FUN_006eef60();
          uVar8 = -(iVar10 >> 0x1f);
          fVar11 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 0.4 + 0.8;
          fVar13 = fVar11 * DAT_00c37940;
          fVar11 = fVar11 * DAT_00c3793c;
          *(undefined4 *)(iVar6 + 0x354) = 100;
          *(float *)(iVar6 + 0xe8) = fVar13;
          *(float *)(iVar6 + 0xe4) = fVar11;
        }
      }
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x2d9] = 6;
      }
    }
    else {
      if ((((in_ECX[10] == 0xf4) && (iVar6 == 2)) && (in_ECX[0xf0] != 0)) &&
         (cVar3 = FUN_0040b030(&DAT_00b61210), cVar3 != '\0')) {
        local_118 = (float *)FUN_004567e0();
        local_11c = (int *)0x0;
        do {
          iVar6 = FUN_006eef60();
          fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_10c = (int *)(fVar11 + fVar11);
          iVar6 = FUN_006eef60();
          local_134 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 * 250.0 + 60.0);
          piVar5 = local_10c;
          FUN_0041d540();
          local_108 = (int *)((float)piVar5 * (float)local_134 + (float)in_ECX[0xcf]);
          piVar5 = local_10c;
          FUN_0041d520();
          local_104 = (int *)((float)piVar5 * (float)local_134 + (float)in_ECX[0xd0]);
          FUN_00812f50(&local_124,&local_108,0x41a00000,0x41a00000,0x41a00000);
          local_108 = local_124;
          local_104 = local_120;
          pfVar9 = (float *)FUN_00813520(local_f8,&local_108,0,1,0,0);
          iVar6 = FUN_006eef60();
          fVar11 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_10c = (int *)(fVar11 + fVar11);
          iVar6 = FUN_006eef60();
          local_134 = (int *)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                             2.3283064e-10);
          piVar5 = local_10c;
          FUN_0041d540();
          local_100 = (float *)((float)piVar5 * 15.0 * (float)local_134 + *pfVar9);
          piVar5 = local_10c;
          FUN_0041d520();
          local_108 = (int *)local_100;
          local_114 = (int *)((float)piVar5 * 15.0 * (float)local_134 + pfVar9[1]);
          local_104 = local_114;
          iVar6 = FUN_00703950(&local_108);
          fVar13 = (float)local_114 - *(float *)(iVar6 + 0x340);
          fVar11 = (float)local_100 - *(float *)(iVar6 + 0x33c);
          fVar11 = fVar13 * fVar13 + fVar11 * fVar11;
          if ((10000.0 < fVar11) &&
             ((piVar5 = local_114, pfVar9 = local_100, (int)local_11c < 2 || (fVar11 < 1e+06))))
          goto LAB_0053f35a;
          local_11c = (int *)((int)local_11c + 1);
        } while ((int)local_11c < 10);
        pfVar9 = (float *)FUN_0067f070(local_f8);
        piVar5 = (int *)(pfVar9[1] * 26.0 + (float)in_ECX[0xd0]);
        pfVar9 = (float *)(*pfVar9 * 26.0 + (float)in_ECX[0xcf]);
LAB_0053f35a:
        pfVar1 = local_118;
        *(float **)((int)local_118 + 0x334) = pfVar9;
        *(int **)((int)local_118 + 0x338) = piVar5;
        *(float **)((int)local_118 + 0x33c) = pfVar9;
        *(int **)((int)local_118 + 0x340) = piVar5;
        *(undefined4 *)((int)local_118 + 0xb64) = 8;
        *(undefined1 *)((int)local_118 + 0x171) = 1;
        local_118 = (float *)((int)local_118 + 0x334);
        FUN_006c04b0(1);
        *(undefined4 *)((int)pfVar1 + 0xbc4) = 0;
      }
      uVar8 = FUN_0040b030("Shoot");
      if ((char)uVar8 != '\0') {
        iVar6 = FUN_006be840();
        local_120 = (int *)(*(float *)(iVar6 + 0x364) * 10.0);
        local_124 = (int *)(*(float *)(iVar6 + 0x360) * 10.0);
        local_114 = (int *)((float)local_120 * (float)local_120 +
                           (float)local_124 * (float)local_124);
        local_11c = local_124;
        local_100 = (float *)local_120;
        if (100.0 < (float)local_114) {
          local_130 = *(int **)(iVar6 + 0x33c);
          local_12c = *(int **)(iVar6 + 0x340);
          pfVar9 = (float *)FUN_007f0b40(local_f8,&local_130,&local_124);
          fVar11 = *(float *)(iVar6 + 0x340) - pfVar9[1];
          fVar13 = *(float *)(iVar6 + 0x33c) - *pfVar9;
          fVar11 = fVar11 * fVar11 + fVar13 * fVar13;
          FUN_00435a50();
          local_108 = (int *)(fVar11 - 8.0);
          piVar5 = local_114;
          FUN_00435a50();
          if ((float)local_108 < (float)piVar5) {
            local_11c = (int *)((float)local_11c * ((float)local_108 / (float)piVar5));
            local_100 = (float *)((float)local_100 * ((float)local_108 / (float)piVar5));
          }
        }
        iVar10 = FUN_006be840();
        local_124 = (int *)(*(float *)(iVar6 + 0x33c) + (float)local_11c);
        local_130 = *(int **)(iVar10 + 0x33c);
        local_12c = *(int **)(iVar10 + 0x340);
        local_120 = (int *)((float)local_100 + *(float *)(iVar6 + 0x340));
        FUN_00812f50(&local_114,&local_124,0x41a00000,0x41a00000,0x41a00000);
        if (in_ECX[0x3c7] != -1) {
          pfVar9 = (float *)FUN_006d8d30(local_f8);
          local_130 = (int *)*pfVar9;
          local_12c = (int *)pfVar9[1];
          local_114 = local_130;
          local_110 = local_12c;
        }
        local_108 = (int *)((float)local_114 - (float)in_ECX[0xcf]);
        local_104 = (int *)((float)local_110 - (float)in_ECX[0xd0]);
        piVar5 = in_ECX + 0xcf;
        uVar8 = FUN_00417430(0x1000a00,0);
        if ((char)uVar8 == '\0') {
          iVar6 = in_ECX[10];
          if (iVar6 == 0xff) {
            FUN_0043ef30();
            local_50 = *piVar5;
            local_60 = local_60 | 0x800;
            local_4c = in_ECX[0xd0];
            local_124 = (int *)0x41200000;
            local_120 = (int *)0x40a00000;
            FUN_006cb2e0(piVar5,&local_124,6,local_b8);
            uVar8 = FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
          }
          else if (iVar6 == 0x114) {
            uVar4 = FUN_0043ef30();
            if (in_ECX[10] == 0x121) {
              uVar12 = 0x41000000;
            }
            else {
              uVar12 = 0x41200000;
            }
            iVar6 = FUN_006ccdd0(1,&local_130,uVar12,uVar4);
            *(uint *)(iVar6 + 0x438) = *(uint *)(iVar6 + 0x438) | 2;
            *(float *)(iVar6 + 0x418) = *(float *)(iVar6 + 0x418) - 0.3;
            *(undefined4 *)(iVar6 + 0x43c) = *(undefined4 *)(iVar6 + 0x43c);
            *(undefined4 *)(iVar6 + 0x420) = 0x3fcccccd;
            *(float *)(iVar6 + 0x414) = *(float *)(iVar6 + 0x414) * 0.7 - 13.0;
            *(float *)(iVar6 + 0x410) = *(float *)(iVar6 + 0x410) - 20.0;
            *(float *)(iVar6 + 0x360) = *(float *)(iVar6 + 0x360) * 0.55;
            *(float *)(iVar6 + 0x364) = *(float *)(iVar6 + 0x364) * 0.55;
            FUN_00435a80();
            local_d4 = 0.4;
            fStack_d0 = 2.0;
            fStack_cc = 0.5;
            fStack_c8 = 1.0;
            (**(code **)(*extraout_EDX + 0x3c))(extraout_ECX,0xffffffff,0xff,0,1);
            uVar8 = FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
          }
          else if (iVar6 == 0x121) {
            if ((in_ECX[0x3c7] != -1) || (uVar8 = FUN_00944a40(piVar5), (char)uVar8 != '\0')) {
              local_f9 = FUN_007f0df0(piVar5,&local_114,3,999,0,0,0);
              uVar8 = FUN_006eef60();
              if (((uVar8 % 100 < 0x4b) || (local_f9 == '\0')) &&
                 (iVar6 = FUN_006d6c20(), iVar6 < 7)) {
                uVar4 = FUN_006eef60();
                iVar6 = FUN_006fe410(0x100,0,piVar5,&DAT_00c7b640,in_ECX,0,uVar4,0);
                *(uint *)(iVar6 + 0x168) = *(uint *)(iVar6 + 0x168) & 0xfffffffb;
                *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)(iVar6 + 0x16c);
                uVar8 = FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
              }
              else {
                uVar4 = FUN_0043ef30();
                if (in_ECX[10] == 0x121) {
                  uVar12 = 0x41000000;
                }
                else {
                  uVar12 = 0x41200000;
                }
                iVar6 = FUN_006ccdd0(1,&local_130,uVar12,uVar4);
                *(undefined4 *)(iVar6 + 0x420) = 0x3f800000;
                uVar8 = FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
              }
            }
          }
          else if (((iVar6 == 0xf4) && (in_ECX[0xb] == 2)) && (in_ECX[0xc] == 0)) {
            FUN_0043ef30();
            local_60 = 0;
            local_5c = 0x40;
            local_a4 = 2.0;
            pfVar9 = (float *)FUN_00a10030(local_f8);
            local_120 = (int *)(pfVar9[1] * 10.0);
            local_124 = (int *)(*pfVar9 * 10.0);
            FUN_006cb2e0(piVar5,&local_124,0,local_b8);
            uVar8 = FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
          }
          else if ((in_ECX[0x3c7] != -1) ||
                  (uVar8 = FUN_007f0df0(piVar5,&local_114,3,999,0,0,0), (char)uVar8 != '\0')) {
            uVar4 = FUN_0043ef30();
            pfVar9 = (float *)FUN_00a10030(local_f8);
            local_120 = (int *)(pfVar9[1] * 10.0);
            local_124 = (int *)(*pfVar9 * 10.0);
            FUN_006cb2e0(in_ECX + 0xcf,&local_124,0,uVar4);
            uVar8 = FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
          }
        }
      }
    }
    if ((in_ECX[10] == 0x114) && (uVar8 = uVar8 & 0xff, (float)in_ECX[0x22] == 0.0)) {
      uVar4 = FUN_006eef60();
      iVar6 = FUN_006fe410(1000,0x3d,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar4,0);
      if (*(int *)(iVar6 + 0x3bc) != 0) {
        local_114 = (int *)(iVar6 + 0x3bc);
        FUN_004cf210(&local_114);
      }
      *(undefined4 *)(iVar6 + 0x3bc) = in_ECX;
      FUN_004cdcf0((undefined4 *)(iVar6 + 0x3bc));
      *(int *)(iVar6 + 0x454) = in_ECX[0xdc];
      *(undefined4 *)(iVar6 + 0x458) = 0x42480000;
      *(undefined4 *)(iVar6 + 0x45c) = 5;
      *(undefined4 *)(iVar6 + 0x460) = 5;
      uVar8 = FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
    }
    if ((((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) &&
        (in_ECX[0x2d9] = 6, in_ECX[10] == 0xf4)) && (in_ECX[0xb] == 2)) {
      in_ECX[0x104] = 0x2d;
    }
  }
  fVar11 = (float)in_ECX[0xcd];
  piVar5 = (int *)(uint)CONCAT11((fVar11 == DAT_00c7b640) << 6 |
                                 (NAN(fVar11) || NAN(DAT_00c7b640)) << 2 | 2U |
                                 fVar11 < DAT_00c7b640,(char)uVar8);
  if (fVar11 == DAT_00c7b640) {
    fVar13 = (float)in_ECX[0xce];
    piVar5 = (int *)(uint)CONCAT11((fVar13 == DAT_00c7b644) << 6 |
                                   (NAN(fVar13) || NAN(DAT_00c7b644)) << 2 | 2U |
                                   fVar13 < DAT_00c7b644,(char)uVar8);
    if (fVar13 == DAT_00c7b644) goto LAB_0054009c;
  }
  in_ECX[0xd8] = (int)(fVar11 - (float)in_ECX[0xcf]);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
LAB_0054009c:
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  return piVar5;
}

