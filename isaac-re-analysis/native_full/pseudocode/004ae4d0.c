/* Static decompiler output; not original source. Address 0x004ae4d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004ae4d0(void)

{
  char cVar1;
  byte bVar2;
  float *pfVar3;
  byte *pbVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int *in_ECX;
  float *extraout_ECX;
  float *extraout_ECX_00;
  int iVar8;
  float *extraout_ECX_01;
  float *extraout_ECX_02;
  float *extraout_ECX_03;
  float *extraout_ECX_04;
  float *extraout_ECX_05;
  float *extraout_ECX_06;
  float *extraout_ECX_07;
  float *extraout_ECX_08;
  float *extraout_ECX_09;
  float *extraout_ECX_10;
  float *extraout_ECX_11;
  float *extraout_ECX_12;
  float *extraout_ECX_13;
  char *pcVar9;
  float *extraout_ECX_14;
  float *extraout_ECX_15;
  float *extraout_ECX_16;
  float *extraout_ECX_17;
  float *extraout_ECX_18;
  float *extraout_ECX_19;
  float *pfVar10;
  int *piVar11;
  code *pcVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined1 local_140 [40];
  undefined1 local_118 [4];
  int local_114;
  int *local_10c;
  undefined1 local_108 [4];
  float local_104;
  undefined1 local_100 [4];
  int *local_fc;
  float *local_f8;
  float local_f4;
  int *local_f0;
  float local_ec;
  int *local_e8;
  undefined1 local_e4 [4];
  int *local_e0;
  int *local_dc;
  int *local_d8;
  undefined1 local_d1;
  undefined1 local_d0 [12];
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af31b0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_d8 = (int *)((float)in_ECX[0xe0] / (float)in_ECX[0xe1]);
  local_f8 = *(float **)(DAT_00c71678 + 0x18300);
  piVar11 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_dc = piVar11;
  if (in_ECX[0x2dd] == 1) {
    ExceptionList = &local_1c;
    if (0.0 < (float)in_ECX[5]) {
      in_ECX[5] = 0;
      iVar7 = in_ECX[2];
      local_e0 = (int *)0x0;
      iVar8 = in_ECX[3] - iVar7 >> 0x1f;
      if ((in_ECX[3] - iVar7) / 0x38 + iVar8 != iVar8) {
        local_f0 = (int *)0x0;
        do {
          if ((*(int *)(iVar7 + 0x10 + (int)local_f0) == 0x3b6) &&
             ((bool)((byte)(*(uint *)(iVar7 + 0x30 + (int)local_f0) >> 1) & 1) ==
              ((in_ECX[0x5a] & 0x20000000U) != 0))) {
            *(undefined4 *)(iVar7 + (int)local_f0) = 0;
          }
          pfVar6 = (float *)(iVar7 + (int)local_f0);
          local_e0 = (int *)((int)local_e0 + 1);
          local_f0 = local_f0 + 0xe;
          in_ECX[5] = (int)(*pfVar6 + (float)in_ECX[5]);
          iVar7 = in_ECX[2];
        } while (local_e0 < (int *)((in_ECX[3] - iVar7) / 0x38));
      }
    }
    pfVar6 = (float *)FUN_004aaef0(local_24);
    if (in_ECX[0x2d9] == 0x12) {
      if ((char)in_ECX[0x2b] != '\0') {
        uVar5 = 0;
        if (in_ECX[0x32] != 0) {
          do {
            local_d1 = uVar5 != 5;
            iVar7 = FUN_0040b220(uVar5);
            uVar5 = uVar5 + 1;
            *(undefined1 *)(iVar7 + 0x74) = local_d1;
          } while (uVar5 < (uint)in_ECX[0x32]);
        }
        FUN_00408830(0);
        in_ECX[0x2f1] = 1;
      }
      fVar14 = local_f8[0x47e];
      pfVar6 = local_f8;
      if (*(char *)((int)fVar14 + 0x8c) == '\0') {
        local_e0 = *(int **)((int)fVar14 + 0x54);
        piVar11 = *(int **)((int)fVar14 + 0x58);
        if (piVar11 == local_e0) {
          if ((int)piVar11 < 1) {
            FUN_00a112c0(0x10,"Cannot erase from empty buffer");
            local_e0 = *(int **)((int)fVar14 + 0x54);
            piVar11 = *(int **)((int)fVar14 + 0x58);
          }
          iVar7 = (*(int *)((int)fVar14 + 0x5c) + 1) % (int)local_e0;
          piVar11 = (int *)((int)piVar11 + -1);
          *(int *)((int)fVar14 + 0x5c) = iVar7;
          *(int **)((int)fVar14 + 0x58) = piVar11;
        }
        else {
          iVar7 = *(int *)((int)fVar14 + 0x5c);
        }
        piVar11 = (int *)(*(int *)((int)fVar14 + 0x50) +
                         ((iVar7 + (int)piVar11) % (int)local_e0) * 8);
        *piVar11 = in_ECX[0xcf];
        pfVar6 = (float *)in_ECX[0xd0];
        piVar11[1] = (int)pfVar6;
        *(int *)((int)fVar14 + 0x58) = *(int *)((int)fVar14 + 0x58) + 1;
        *(undefined1 *)((int)fVar14 + 0x8c) = 1;
      }
      if (in_ECX[0x1f] == 0) {
        ExceptionList = local_1c;
        return pfVar6;
      }
      pfVar6 = (float *)FUN_0040add0("Sound");
      if ((char)pfVar6 != '\0') {
        FUN_004214b0(2);
        ((int *)(DAT_00c7169c + 0x29fbc))[*(int *)(DAT_00c7169c + 0x29fbc) * 0x61 + 0x5c] = 0;
        pfVar6 = (float *)FUN_007e2280(1,0);
      }
      if (in_ECX[0x1f] == 0) {
        ExceptionList = local_1c;
        return pfVar6;
      }
      pfVar6 = (float *)FUN_0040add0("Shoot");
      iVar7 = DAT_00c71678;
      if ((char)pfVar6 == '\0') {
        ExceptionList = local_1c;
        return pfVar6;
      }
      piVar11 = *(int **)(DAT_00c71678 + 0x1baa8);
      if (piVar11 != *(int **)(DAT_00c71678 + 0x1baac)) {
        do {
          iVar8 = *piVar11;
          piVar11 = piVar11 + 1;
          *(undefined1 *)(iVar8 + 0x410) = 0;
        } while (piVar11 != *(int **)(iVar7 + 0x1baac));
      }
      FUN_004214b0(3);
      bVar2 = FUN_007e1e70(0x30,0x3f000000);
      iVar7 = DAT_00c7169c;
      pfVar6 = (float *)(uint)bVar2;
      if (*(float *)(DAT_00c7169c + 0x2a334) != -10.0) {
        *(undefined4 *)(DAT_00c7169c + 0x2a334) = 0xc1200000;
        pfVar6 = (float *)FUN_0092e430();
      }
      *(undefined4 *)(iVar7 + 0x2a338) = 0x3ba3d70a;
      ExceptionList = local_1c;
      return pfVar6;
    }
    if (0 < in_ECX[0x2e9]) {
      pfVar10 = (float *)(in_ECX[0x2e9] - (int)piVar11);
      pfVar6 = (float *)0x0;
      if (0 < (int)pfVar10) {
        pfVar6 = pfVar10;
      }
      in_ECX[0x2e9] = (int)pfVar6;
    }
    if ((float)local_d8 < 0.25) {
      iVar7 = FUN_006eef60();
      pfVar6 = (float *)-(iVar7 >> 0x1f);
      if ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 <
          0.02 - (float)local_d8 * 0.06) {
        uVar5 = FUN_006eef60();
        cVar1 = FUN_0040aaf0((&PTR_s_Glitch0_00b1ebf8)[uVar5 & 3],1);
        if (cVar1 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x2b) = 1;
        }
        iVar7 = in_ECX[0x27];
        if ((iVar7 != 0) && (*(int *)(iVar7 + 0x30) != 0)) {
          FUN_006eef60();
          iVar7 = in_ECX[0x27];
        }
        if (iVar7 != 0) {
          FUN_00408e00();
        }
        uVar5 = 0;
        in_ECX[0x2f1] = 1;
        if (in_ECX[0x32] != 0) {
          do {
            local_d1 = uVar5 != 5;
            iVar7 = FUN_0040b220(uVar5);
            uVar5 = uVar5 + 1;
            *(undefined1 *)(iVar7 + 0x74) = local_d1;
          } while (uVar5 < (uint)in_ECX[0x32]);
        }
        uVar5 = FUN_006eef60();
        pfVar6 = (float *)((uVar5 & 3) + 3);
        in_ECX[0x2e9] = (int)pfVar6;
      }
    }
    if ((char)in_ECX[0x2b] == '\0') {
      ExceptionList = local_1c;
      return pfVar6;
    }
    pfVar6 = (float *)FUN_0040b220(5);
    if (*(char *)(pfVar6 + 0x1d) != '\0') {
      if (0 < in_ECX[0x2e9]) {
        ExceptionList = local_1c;
        return pfVar6;
      }
      uVar5 = 0;
      if (in_ECX[0x32] != 0) {
        do {
          local_d1 = uVar5 != 5;
          iVar7 = FUN_0040b220(uVar5);
          uVar5 = uVar5 + 1;
          *(undefined1 *)(iVar7 + 0x74) = local_d1;
        } while (uVar5 < (uint)in_ECX[0x32]);
      }
      pfVar6 = (float *)FUN_00408830(0);
      in_ECX[0x2f1] = 1;
      ExceptionList = local_1c;
      return pfVar6;
    }
    if (0 < in_ECX[0x2f1]) {
      ExceptionList = local_1c;
      return pfVar6;
    }
    uVar5 = 0;
    if (in_ECX[0x32] == 0) {
      ExceptionList = local_1c;
      return pfVar6;
    }
    do {
      local_d1 = uVar5 == 5;
      pfVar6 = (float *)FUN_0040b220(uVar5);
      uVar5 = uVar5 + 1;
      *(undefined1 *)(pfVar6 + 0x1d) = local_d1;
    } while (uVar5 < (uint)in_ECX[0x32]);
    ExceptionList = local_1c;
    return pfVar6;
  }
  if (in_ECX[0x2dd] == 2) {
    return (float *)0x2;
  }
  pfVar10 = (float *)in_ECX[0x2d9];
  pfVar3 = pfVar10;
  pfVar6 = local_f8;
  ExceptionList = &local_1c;
  puStack_20 = &stack0xfffffffc;
  if (&DAT_00000011 <= pfVar10) goto switchD_004ae582_caseD_1;
  pfVar3 = (float *)(uint)*(byte *)(pfVar10 + 0x12c07a);
  puStack_20 = &stack0xfffffffc;
  switch(pfVar10) {
  case (float *)0x0:
    in_ECX[0x2d9] = 3;
    puStack_20 = &stack0xfffffffc;
    break;
  case (float *)0x3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.75);
    puStack_20 = &stack0xfffffffc;
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      FUN_006d6ba0(0x236,0x3f800000,2,0,0x3f800000);
    }
    if (0 < in_ECX[0x2e8]) {
      iVar8 = in_ECX[0x2e8] - (int)piVar11;
      iVar7 = 0;
      if (0 < iVar8) {
        iVar7 = iVar8;
      }
      in_ECX[0x2e8] = iVar7;
    }
    FUN_006bec40(&local_f4,0);
    pfVar10 = (float *)(in_ECX + 0xcf);
    piVar11 = (int *)((float)in_ECX[0xe9] * 0.03);
    local_dc = piVar11;
    FUN_0041d540();
    local_ec = ((float)piVar11 * 280.0 + local_f4) - *pfVar10;
    fVar14 = (float)local_dc + (float)local_dc;
    FUN_0041d520();
    local_e8 = (int *)((fVar14 * 0.5 * 220.0 + (float)local_f0) - (float)in_ECX[0xd0]);
    pfVar3 = (float *)FUN_00a10100(local_108,0x3fc00000);
    fVar14 = pfVar3[1];
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * *pfVar3 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(fVar14 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    pfVar6 = extraout_ECX_01;
    if (0 < in_ECX[0x2e8]) break;
    if (((ABS(local_f4 - *pfVar10) <= ABS((float)local_f0 - (float)in_ECX[0xd0])) ||
        (ABS(local_f4 - *pfVar10) <= 240.0)) || (uVar5 = FUN_006eef60(), uVar5 % 3 != 0)) {
      pfVar3 = (float *)FUN_00813360(pfVar10,0x42a00000);
      pfVar6 = extraout_ECX_03;
      if ((char)pfVar3 != '\0') {
        uVar5 = FUN_006eef60();
        pfVar3 = (float *)(uVar5 / 0x1e);
        if (uVar5 % 0x1e == 0) {
          FUN_0040a380("NukeStart",0);
          in_ECX[0x2d9] = 9;
          in_ECX[0x104] = 0;
          in_ECX[0xcd] = (int)*pfVar10;
          pfVar3 = (float *)in_ECX[0xd0];
          in_ECX[0xce] = (int)pfVar3;
          pfVar6 = extraout_ECX_04;
        }
        else {
          pfVar6 = (float *)0x1e;
          if (uVar5 % 0x1e == 1) {
            FUN_0040a380("RingStart",0);
            in_ECX[0x2d9] = 10;
            in_ECX[0x104] = 0;
            in_ECX[0xcd] = (int)*pfVar10;
            in_ECX[0xce] = in_ECX[0xd0];
            pfVar3 = (float *)FUN_006d6ba0(0x22a,0x3f800000,2,0,0x3f800000);
            pfVar6 = extraout_ECX_05;
          }
        }
      }
      break;
    }
    FUN_0040a380("SpreadAttack",0);
    bVar13 = *pfVar10 <= local_f4 && local_f4 != *pfVar10;
    *(bool *)(in_ECX + 0x52) = bVar13;
    in_ECX[0x2d9] = 8;
    pfVar6 = extraout_ECX_02;
LAB_004ae898:
    pfVar3 = (float *)(uint)bVar13;
    in_ECX[0x104] = 0;
    in_ECX[0xcd] = DAT_00c7b640;
    in_ECX[0xce] = DAT_00c7b644;
    break;
  case (float *)0x8:
  case (float *)0xd:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    puStack_20 = &stack0xfffffffc;
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      FUN_006bec40(&local_ec,0);
      FUN_00499d60();
      if ((char)in_ECX[0x52] == '\0') {
        piVar11 = (int *)0x43340000;
      }
      else {
        piVar11 = (int *)0x0;
      }
      FUN_00682a50();
      in_ECX[0x2ef] = 0x40a00000;
      in_ECX[0x2ee] = (int)((float)piVar11 + 180.0);
      local_d8 = piVar11;
      if (in_ECX[0x2d9] == 0xd) {
        piVar16 = in_ECX + 0x2fb;
        if (in_ECX[0x2fb] != 0) {
          piVar11 = (int *)((float)piVar11 * 0.017453292);
          local_d8 = piVar11;
          FUN_0041d540();
          local_dc = (int *)((float)piVar11 * 15.0);
          piVar11 = local_d8;
          FUN_0041d520();
          iVar7 = *piVar16;
          *(int **)(iVar7 + 0x360) = local_dc;
          *(float *)(iVar7 + 0x364) = (float)piVar11 * 15.0;
          local_e0 = (int *)(*piVar16 + 0x3bc);
          if (*local_e0 != 0) {
            local_dc = local_e0;
            FUN_004cf210(&local_dc);
          }
          *local_e0 = 0;
          if (*piVar16 != 0) {
            local_dc = piVar16;
            FUN_004cf210(&local_dc);
          }
          *piVar16 = 0;
          uVar17 = 0x232;
          goto LAB_004aee3a;
        }
      }
      else {
        FUN_0043ef30();
        uVar5 = 0;
        local_dc = (int *)((float)local_d8 - 10.0);
        local_3c = 0xd;
        local_c4 = 0xbe19999a;
        do {
          iVar7 = FUN_006eef60();
          local_e0 = (int *)((float)((double)(int)uVar5 +
                                    (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) * 0.6 + 7.0);
          piVar11 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10 * 20.0 + (float)local_dc) * 0.017453292);
          local_fc = piVar11;
          FUN_0041d540();
          local_f4 = (float)piVar11 * (float)local_e0;
          piVar11 = local_fc;
          FUN_0041d520();
          local_f0 = (int *)((float)piVar11 * (float)local_e0);
          iVar7 = FUN_006eef60();
          local_bc = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 0.4 + 0.8;
          local_ec = local_f4 + (float)in_ECX[0xcf];
          local_e8 = (int *)((float)local_f0 + (float)in_ECX[0xd0]);
          FUN_006cb2e0(&local_ec,&local_f4,0,local_d0);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xe);
        uVar5 = 0;
        local_d8 = (int *)((float)local_d8 - 60.0);
        local_c4 = 0xbe2e147b;
        do {
          iVar7 = FUN_006eef60();
          local_e0 = (int *)((float)((double)(int)uVar5 +
                                    (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) * 0.3 + 4.0);
          piVar11 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10 * 120.0 + (float)local_d8) * 0.017453292);
          local_fc = piVar11;
          FUN_0041d540();
          local_f4 = (float)piVar11 * (float)local_e0;
          piVar11 = local_fc;
          FUN_0041d520();
          local_f0 = (int *)((float)piVar11 * (float)local_e0);
          iVar7 = FUN_006eef60();
          local_bc = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 0.4 + 0.8;
          local_ec = local_f4 + (float)in_ECX[0xcf];
          local_e8 = (int *)((float)local_f0 + (float)in_ECX[0xd0]);
          FUN_006cb2e0(&local_ec,&local_f4,0,local_d0);
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xe);
        uVar17 = 0x22c;
LAB_004aee3a:
        FUN_006d6ba0(uVar17,0x3f800000,2,0,0x3f800000);
      }
      uVar17 = FUN_006eef60();
      FUN_00428b20(1000,0x84,in_ECX + 0xcf,&DAT_00c7b640,0,2,uVar17);
    }
    if (in_ECX[0x1f] != 0) {
      pfVar3 = (float *)FUN_0040ae70("Shoot");
      pfVar6 = extraout_ECX_06;
      if ((char)pfVar3 != '\0') {
        piVar11 = (int *)((float)in_ECX[0x2ee] * 0.017453292);
        local_e0 = (int *)in_ECX[0x2ef];
        local_d8 = (int *)in_ECX[0xe7];
        local_fc = piVar11;
        FUN_0041d540();
        in_ECX[0xd8] = (int)((float)piVar11 * (float)local_e0 * (float)local_d8 +
                            (float)in_ECX[0xd8]);
        piVar11 = local_fc;
        bVar2 = FUN_0041d520();
        fVar15 = 0.8;
        in_ECX[0xd9] = (int)((float)piVar11 * (float)local_e0 * (float)local_d8 +
                            (float)in_ECX[0xd9]);
        fVar14 = (float)in_ECX[0xe7];
        pfVar3 = (float *)(uint)bVar2;
        if (fVar14 != 1.0) {
          fVar15 = 0.8 / ((fVar14 + 0.8) - fVar14 * 0.8);
        }
        in_ECX[0x2ef] = (int)(fVar15 * (float)in_ECX[0x2ef]);
        pfVar6 = extraout_ECX_07;
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x2d9] = 3;
    uVar5 = FUN_006eef60();
    pfVar3 = (float *)(uVar5 / 0x1e);
    iVar7 = uVar5 % 0x1e + 0x5a;
    goto LAB_004afb59;
  case (float *)0x9:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    puStack_20 = &stack0xfffffffc;
    cVar1 = FUN_0040b030("Sound");
    if (cVar1 != '\0') {
      FUN_006d6ba0(2,0x3f800000,2,0,0x3f800000);
    }
    cVar1 = FUN_0040b030("Shoot");
    pfVar6 = extraout_ECX_08;
    if (cVar1 != '\0') {
      FUN_006d6ba0(0x231,0x3f800000,2,0,0x3f800000);
      uVar17 = FUN_006eef60();
      piVar11 = (int *)FUN_00428b20(1000,0xac,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar17);
      if (piVar11[0xef] != 0) {
        local_fc = piVar11 + 0xef;
        FUN_004cf210(&local_fc);
      }
      piVar11[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar11 + 0xef);
      piVar11[0xd3] = 0;
      piVar11[0xd4] = -0x3d380000;
      piVar11[0x115] = 0x40400000;
      piVar11[0x116] = 0;
      (**(code **)(*piVar11 + 0xc))();
      if (in_ECX[0x2fb] != 0) {
        local_fc = in_ECX + 0x2fb;
        FUN_004cf210(&local_fc);
      }
      in_ECX[0x2fb] = (int)piVar11;
      FUN_004cdcf0(in_ECX + 0x2fb);
      pfVar6 = extraout_ECX_09;
    }
    pfVar3 = (float *)in_ECX[0x1f];
    if ((pfVar3 == (float *)0x0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("NukeLoop",0);
      pfVar3 = (float *)in_ECX[0x1f];
      pfVar6 = extraout_ECX_10;
      if (pfVar3 == (float *)0x0) break;
    }
    if (*(char *)(pfVar3 + 0xd) == '\0') break;
    pfVar3 = (float *)in_ECX[0x2fb];
    if ((pfVar3 != (float *)0x0) && (pfVar3[10] == 1.4013e-42)) {
      if (-1 < (int)pfVar3[0x114]) break;
      FUN_006bec40(&local_ec,0);
      FUN_0040a380("SpreadAttack",0);
      bVar13 = (float)in_ECX[0xcf] <= local_ec && local_ec != (float)in_ECX[0xcf];
      *(bool *)(in_ECX + 0x52) = bVar13;
      in_ECX[0x2d9] = 0xd;
      pfVar6 = extraout_ECX_11;
      goto LAB_004ae898;
    }
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x2d9] = 3;
    uVar5 = FUN_006eef60();
    pfVar3 = (float *)(uVar5 / 0x1e);
    iVar7 = uVar5 % 0x1e + 0x8c;
LAB_004afb59:
    in_ECX[0x2e8] = iVar7;
    pfVar6 = (float *)0x1e;
    break;
  case (float *)0xa:
    pfVar3 = (float *)in_ECX[0x104];
    if (pfVar3 == (float *)0x0) {
      in_ECX[0xdb] = 0x3f4ccccd;
      puStack_20 = &stack0xfffffffc;
      pfVar3 = (float *)FUN_0040b030("Shoot");
      pfVar6 = extraout_ECX_12;
      if ((char)pfVar3 != '\0') {
        in_ECX[0x104] = 1;
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
        pfVar3 = (float *)in_ECX[0x5b];
        in_ECX[0x5a] = in_ECX[0x5a] | 0x44000000;
        in_ECX[0x2f0] = 0;
        in_ECX[0x5b] = (int)pfVar3;
        pfVar6 = extraout_ECX_12;
      }
      break;
    }
    if ((int)pfVar3 < 1) {
      in_ECX[0xdb] = 0x3f666666;
      if ((in_ECX[0x1f] != 0) &&
         (pfVar6 = (float *)(in_ECX + 0x12), puStack_20 = &stack0xfffffffc,
         (char)in_ECX[0x23] != '\0')) break;
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 3;
      uVar5 = FUN_006eef60();
      pfVar3 = (float *)in_ECX[0x5b];
      iVar7 = uVar5 % 0x1e + 0x8c;
      in_ECX[0x5b] = (int)pfVar3;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xbbffffff;
      goto LAB_004afb59;
    }
    in_ECX[0xdb] = 0x3f4ccccd;
    if ((in_ECX[0x1f] == 0) || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x23] == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("RingLoop",0);
      pfVar3 = (float *)in_ECX[0x104];
    }
    in_ECX[0x104] = (int)pfVar3 + (int)piVar11;
    iVar7 = FUN_006be840();
    local_ec = *(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf];
    local_e8 = (int *)(*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]);
    if (in_ECX[0x2f0] == 0) {
      pfVar6 = (float *)FUN_00a10100(&local_f4,0x3e800000);
      piVar11 = (int *)0x3e860a92;
      FUN_0041d540();
      fVar14 = 0.2617994;
      local_fc = piVar11;
      FUN_0041d520();
      fVar15 = (float)local_fc * pfVar6[1];
      local_fc = (int *)((float)in_ECX[0xcd] -
                        (*pfVar6 * (float)local_fc - fVar14 * pfVar6[1]) * (float)in_ECX[0xe7]);
      local_dc = (int *)((float)in_ECX[0xce] - (fVar15 + *pfVar6 * fVar14) * (float)in_ECX[0xe7]);
      in_ECX[0xcd] = (int)local_fc;
      in_ECX[0xce] = (int)local_dc;
      fVar14 = (float)local_dc * (float)local_dc + (float)local_fc * (float)local_fc;
      if ((64.0 < fVar14) && (FUN_00435a50(), 0.0 < fVar14)) {
        in_ECX[0xce] = (int)((8.0 / fVar14) * (float)local_dc);
        in_ECX[0xcd] = (int)((8.0 / fVar14) * (float)local_fc);
      }
      cVar1 = FUN_00813360(in_ECX + 0xcf,0);
      if ((cVar1 == '\0') &&
         (pfVar6 = (float *)FUN_00812d00(&local_ec),
         160000.0 <
         (pfVar6[1] - (float)in_ECX[0xd0]) * (pfVar6[1] - (float)in_ECX[0xd0]) +
         (*pfVar6 - (float)in_ECX[0xcf]) * (*pfVar6 - (float)in_ECX[0xcf]))) {
        in_ECX[0x2f0] = 1;
      }
    }
    else {
      pfVar6 = (float *)(in_ECX + 0xcd);
      local_d8 = (int *)in_ECX[0xe7];
      local_104 = local_ec;
      local_f0 = local_e8;
      if (in_ECX[0x2f0] == 1) {
        fVar14 = 0.8;
        if ((float)local_d8 != 1.0) {
          fVar14 = 0.8 / (((float)local_d8 + 0.8) - (float)local_d8 * 0.8);
        }
        local_fc = (int *)(fVar14 * *pfVar6);
        local_dc = (int *)(fVar14 * (float)in_ECX[0xce]);
        pfVar10 = (float *)FUN_00a10100(local_e4,0x3e800000);
        fVar14 = *pfVar10;
        piVar11 = (int *)((float)local_d8 * pfVar10[1] + (float)local_dc);
        in_ECX[0xce] = (int)piVar11;
        in_ECX[0xcd] = (int)((float)local_fc + (float)local_d8 * fVar14);
      }
      else {
        pfVar10 = (float *)FUN_00a10100(local_100,0x3e800000);
        piVar11 = (int *)((float)local_d8 * pfVar10[1] + (float)in_ECX[0xce]);
        *pfVar6 = (float)local_d8 * *pfVar10 + *pfVar6;
        in_ECX[0xce] = (int)piVar11;
      }
      fVar14 = (float)piVar11 * (float)piVar11 + *pfVar6 * *pfVar6;
      local_e0 = piVar11;
      local_d8 = piVar11;
      if ((64.0 < fVar14) && (FUN_00435a50(), piVar11 = local_e0, 0.0 < fVar14)) {
        *pfVar6 = (8.0 / fVar14) * *pfVar6;
        piVar11 = (int *)((float)local_d8 * (8.0 / fVar14));
        in_ECX[0xce] = (int)piVar11;
      }
      if (in_ECX[0x2f0] == 1) {
        pfVar6 = (float *)FUN_00a10030(local_100);
        pfVar10 = (float *)FUN_00a10030(&local_ec);
        if (0.9 < pfVar6[1] * pfVar10[1] + *pfVar6 * *pfVar10) {
          in_ECX[0x2f0] = 2;
          piVar11 = (int *)in_ECX[0xce];
LAB_004af666:
          if (local_104 * (float)in_ECX[0xcd] + (float)local_f0 * (float)piVar11 < 0.0) {
            in_ECX[0x2f0] = 0;
            FUN_006d6ba0(0x235,0x3f800000,2,0,0x3f800000);
            FUN_006d6ba0(0x10b,0x3f800000,2,0,0x3f800000);
            FUN_0043ef30();
            local_c4 = 0xbda3d70a;
            local_3c = 0xd;
            local_bc = 0.6;
            local_ec = 11.0;
            local_e8 = (int *)0x41400000;
            FUN_006cb2e0(in_ECX + 0xcf,&local_ec,9,local_d0);
            local_b8 = local_b8 + 0.2617994;
            local_bc = 0.8;
            local_ec = 9.0;
            local_e8 = (int *)0x41400000;
            FUN_006cb2e0(in_ECX + 0xcf,&local_ec,9,local_d0);
            local_b8 = local_b8 + 0.2617994;
            local_bc = 1.0;
            local_ec = 7.0;
            local_e8 = (int *)0x41400000;
            FUN_006cb2e0(in_ECX + 0xcf,&local_ec,9,local_d0);
            if (0x168 < in_ECX[0x104]) {
              in_ECX[0x104] = -1;
              FUN_0040a380("RingEnd",0);
            }
          }
        }
      }
      else if (in_ECX[0x2f0] == 2) goto LAB_004af666;
    }
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0xce] + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0xcd] + (float)in_ECX[0xd8]);
    iVar7 = FUN_006ac760();
    if (iVar7 != 0) {
      uVar17 = FUN_006eef60();
      local_ec = (float)in_ECX[0xd8] * 0.5;
      local_e8 = (int *)((float)in_ECX[0xd9] * 0.5);
      piVar11 = (int *)FUN_00428b20(1000,0xac,in_ECX + 0xcf,&local_ec,in_ECX,2,uVar17);
      piVar11[0xd3] = in_ECX[0xd3];
      piVar11[0xd4] = in_ECX[0xd4];
      (**(code **)(*piVar11 + 0xc))();
    }
    FUN_0041a790(local_118,in_ECX + 0xcf,0x29);
    local_14 = 0;
    local_dc = (int *)0x0;
    piVar11 = local_10c;
    if (local_10c != (int *)0x0) {
      do {
        local_e0 = *(int **)(local_114 + (int)local_dc * 4);
        if (local_e0 != in_ECX) {
          if ((local_e0[10] == 1) || (local_e0[10] == 3)) {
            pcVar12 = *(code **)(*local_e0 + 0x20);
            FUN_00431310(in_ECX);
            uVar17 = 0x3f800000;
          }
          else {
            pcVar12 = *(code **)(*local_e0 + 0x20);
            FUN_00431310(in_ECX);
            uVar17 = 0x42c80000;
          }
          (*pcVar12)(uVar17,0,0,local_140,0x1e);
          piVar11 = local_e0;
          piVar16 = (int *)((float)local_e0[0xd0] - (float)in_ECX[0xd0]);
          local_d8 = (int *)((float)local_e0[0xcf] - (float)in_ECX[0xcf]);
          fVar14 = (float)piVar16 * (float)piVar16 + (float)local_d8 * (float)local_d8;
          local_e0 = piVar16;
          FUN_00435a50();
          if (0.0 < fVar14) {
            local_d8 = (int *)((float)local_d8 * (10.0 / fVar14));
            local_e0 = (int *)((float)local_e0 * (10.0 / fVar14));
          }
          piVar16 = (int *)0x3fc90fdb;
          FUN_0041d540();
          fVar14 = 1.5707964;
          local_f0 = piVar16;
          FUN_0041d520();
          piVar11[0xd9] =
               (int)(((float)local_d8 * fVar14 + (float)local_e0 * (float)local_f0) *
                     (float)piVar11[0xe7] + (float)piVar11[0xd9]);
          piVar11[0xd8] =
               (int)(((float)local_d8 * (float)local_f0 - (float)local_e0 * fVar14) *
                     (float)piVar11[0xe7] + (float)piVar11[0xd8]);
          piVar11 = local_10c;
        }
        local_dc = (int *)((int)local_dc + 1);
      } while (local_dc < piVar11);
    }
    local_14 = 0xffffffff;
    pfVar3 = (float *)FUN_004175b0();
    pfVar6 = extraout_ECX_13;
    break;
  case (float *)0x10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    puStack_20 = &stack0xfffffffc;
    FUN_00944d10(in_ECX + 0xcf);
    FUN_0040b030("Sound");
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      FUN_006d6ba0(0x230,0x3f800000,2,0,0x3f800000);
      iVar7 = DAT_00c71678;
      piVar11 = (int *)(DAT_00c7169c + 0x29fbc);
      *(undefined4 *)(DAT_00c71678 + 0x2652c) = 6;
      *(undefined4 *)(iVar7 + 0x26528) = 6;
      *(undefined4 *)(iVar7 + 0x26530) = 0x3f000000;
      piVar11[*piVar11 * 0x61 + 0x5c] = 0;
      FUN_007e2280(0,0);
    }
    if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) ||
       (pfVar3 = (float *)FUN_00417430(0,0x400), pfVar6 = extraout_ECX, (char)pfVar3 != '\0')) {
      pfVar3 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x5a] = in_ECX[0x5a] & 0x7fffffee;
      in_ECX[0x5b] = in_ECX[0x5b] & 0xfffffff7;
      in_ECX[0x2d9] = 3;
      in_ECX[0x62] = 4;
      in_ECX[0x61] = 0;
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0x2e8] = 0;
      in_ECX[0x2e9] = 0;
      in_ECX[0x104] = 0;
      pfVar6 = extraout_ECX_00;
    }
  }
switchD_004ae582_caseD_1:
  if ((*(char *)((int)in_ECX + 0x173) != '\0') &&
     (local_e0 = (int *)0x0, pfVar3 = local_f8, local_f8[0x499] != 0.0)) {
    do {
      piVar11 = *(int **)((int)local_f8[0x497] + (int)local_e0 * 4);
      if (piVar11[0xd] == 0x3b6) {
        iVar7 = piVar11[10];
        if (iVar7 == 9) {
          piVar11[0x10e] = 0;
          piVar11[0x10f] = 0;
          *(undefined1 *)((int)piVar11 + 0x173) = 1;
        }
        else if (iVar7 == 7) {
          piVar11[0x116] = 1;
        }
        else {
          local_dc = piVar11;
          if ((iVar7 == 1000) && (piVar11[0xb] == 0xac)) {
            if (piVar11[0xc] == 0) {
              local_f0 = piVar11 + 0x12;
              piVar11[0x114] = -2;
              pbVar4 = (byte *)piVar11[0x1f];
              if (pbVar4 == (byte *)0x0) {
LAB_004afc74:
                cVar1 = FUN_0040a5d0("Fizzle",1);
                piVar16 = local_f0;
                pfVar6 = extraout_ECX_14;
                if (cVar1 != '\0') {
                  FUN_0040a1b0();
                  *(undefined1 *)(piVar16 + 0x11) = 1;
                  pfVar6 = extraout_ECX_15;
                  piVar11 = local_dc;
                }
              }
              else {
                if (0xf < *(uint *)(pbVar4 + 0x14)) {
                  pbVar4 = *(byte **)pbVar4;
                }
                pcVar9 = "Fizzle";
                do {
                  bVar2 = *pbVar4;
                  bVar13 = bVar2 < (byte)*pcVar9;
                  if (bVar2 != *pcVar9) {
LAB_004afc54:
                    uVar5 = -(uint)bVar13 | 1;
                    goto LAB_004afc59;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar4[1];
                  bVar13 = bVar2 < (byte)pcVar9[1];
                  if (bVar2 != pcVar9[1]) goto LAB_004afc54;
                  pbVar4 = pbVar4 + 2;
                  pcVar9 = pcVar9 + 2;
                } while (bVar2 != 0);
                uVar5 = 0;
LAB_004afc59:
                pfVar6 = (float *)(piVar11 + 0x12);
                if ((uVar5 != 0) ||
                   ((*(char *)(piVar11[0x1f] + 0x34) != '\0' && ((char)piVar11[0x23] == '\0'))))
                goto LAB_004afc74;
              }
              *(undefined1 *)((int)piVar11 + 0x173) = 1;
            }
            else if (piVar11[0xc] == 1) {
              (**(code **)(*piVar11 + 0x28))();
              pfVar6 = extraout_ECX_16;
            }
          }
          else {
            cVar1 = FUN_006a8f20(pfVar6);
            pfVar6 = extraout_ECX_17;
            if ((cVar1 != '\0') &&
               (cVar1 = (**(code **)(*piVar11 + 0x4c))(), pfVar6 = extraout_ECX_18, cVar1 == '\0'))
            {
              pcVar12 = *(code **)(*piVar11 + 0x24);
              FUN_00431310(in_ECX);
              (*pcVar12)(local_140);
              pfVar6 = extraout_ECX_19;
            }
          }
        }
      }
      local_e0 = (int *)((int)local_e0 + 1);
      pfVar3 = local_f8;
    } while (local_e0 < (uint)local_f8[0x499]);
  }
  ExceptionList = local_1c;
  return pfVar3;
}

