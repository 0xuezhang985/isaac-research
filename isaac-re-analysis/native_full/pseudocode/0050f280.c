/* Static decompiler output; not original source. Address 0x0050f280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0050f280(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 extraout_ECX;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auStack_138 [4];
  int *local_134;
  int *local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  int *local_11c;
  int *local_118;
  int iStack_114;
  int local_110 [8];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  uint local_c4;
  int local_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  float fStack_a0;
  uint uStack_5c;
  undefined4 local_24;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_138;
  if (in_ECX[0x2d9] == 0) {
    iVar2 = in_ECX[0xb];
    if (iVar2 == 3) {
      local_f0 = 0x3f800000;
      uStack_ec = 0x3f038384;
      local_e8 = 0x3b808081;
      if (in_ECX + 0x79 != local_110) {
        in_ECX[0x79] = 0;
        in_ECX[0x7a] = 0;
        in_ECX[0x7b] = 0;
        in_ECX[0x7c] = 0x3f8ccccd;
        in_ECX[0x81] = 0x3f800000;
        in_ECX[0x82] = 0x3f038384;
        in_ECX[0x7d] = 0;
        in_ECX[0x7e] = 0;
        in_ECX[0x7f] = 0;
        in_ECX[0x80] = 0;
        in_ECX[0x83] = 0x3b808081;
      }
    }
    else if (iVar2 == 4) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x10000;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    else if (iVar2 == 5) {
      FUN_004071f0(&DAT_00c34e80);
    }
    in_ECX[0x2d9] = 4;
    in_ECX[0x61] = 3;
    iVar2 = FUN_006eef60();
    fVar9 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar9 = fVar9 + fVar9;
    local_134 = (int *)fVar9;
    FUN_0041d540();
    local_128 = fVar9;
    uVar3 = FUN_0041d520();
    in_ECX[0xd8] = (int)local_128;
    in_ECX[0xd9] = (int)local_134;
    return uVar3;
  }
  iVar2 = FUN_009be530(DAT_00c71678 + 0x1baa8,in_ECX[0xfb]);
  if (iVar2 == 0) {
LAB_0050f4ca:
    bVar8 = *(char *)((int)in_ECX + 0x173) == '\0';
  }
  else {
    bVar8 = false;
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        local_e4 = *(int *)(iVar2 + 0x28);
        local_d4 = *(float *)(iVar2 + 0x33c);
        local_d0 = *(float *)(iVar2 + 0x340);
        local_e0 = *(undefined4 *)(iVar2 + 0x2c);
        local_dc = *(undefined4 *)(iVar2 + 0x34);
        local_d8 = *(undefined4 *)(iVar2 + 0x38);
        local_cc = *(float *)(iVar2 + 0x360);
        local_c8 = *(float *)(iVar2 + 0x364);
        local_128 = (float)(uint)((*(uint *)(iVar2 + 0x168) & 0x100) != 0);
        if ((*(uint *)(iVar2 + 0x168) & 0x20000000) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 2;
        }
        if ((*(uint *)(iVar2 + 0x16c) & 0x400000) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 4;
        }
        local_c4 = uVar4 | uVar3 | (uint)local_128;
        local_c0 = iVar2;
        FUN_006ad870(&local_e4,0xffffffff,1,0);
      }
      goto LAB_0050f4ca;
    }
  }
  if (bVar8) {
    if (in_ECX[0x2d9] == 5) {
      in_ECX[0xd8] = in_ECX[0xcd];
      in_ECX[0xd9] = in_ECX[0xce];
      if ((char)in_ECX[100] != '\0') {
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        in_ECX[0x2d9] = 4;
      }
    }
    else if (in_ECX[0x2d9] == 0x10) {
      fVar9 = (float)in_ECX[0xe7];
      fVar10 = (float)in_ECX[0x2ec] - (float)in_ECX[0xd4] * 0.1 * fVar9;
      in_ECX[0x2ec] = (int)fVar10;
      fVar11 = 0.7;
      in_ECX[0xd4] = (int)(fVar10 * fVar9 + (float)in_ECX[0xd4]);
      if (fVar9 != 1.0) {
        fVar11 = 0.7 / ((fVar9 + 0.7) - fVar9 * 0.7);
      }
      fVar10 = (1.0 - (float)in_ECX[0x39]) * (1.0 - fVar11) + (float)in_ECX[0x39];
      fVar9 = fVar10 * DAT_00c3793c;
      in_ECX[0x3a] = (int)(fVar10 * DAT_00c37940);
      in_ECX[0x39] = (int)fVar9;
      in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.1);
      in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.1);
    }
  }
  fVar9 = (float)in_ECX[0xdb] * 0.9;
  local_128 = 0.0;
  in_ECX[0xdb] = (int)fVar9;
  if (in_ECX[0x2d9] != 8) {
    if (in_ECX[0x2d9] == 9) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        uVar13 = FUN_00435c70();
        (*(code *)((ulonglong)uVar13 >> 0x20))((int)uVar13);
        uVar6 = FUN_00407170();
        FUN_00700060(in_ECX + 0xcf,0x42a00000,0,0,0,0,uVar6,in_ECX,0x3fc00000,0,4,0,0);
        FUN_00703670(10);
        local_11c = (int *)0x0;
        do {
          piVar7 = local_11c;
          iVar2 = FUN_006eef60();
          piVar7 = (int *)(((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                            2.3283064e-10 * 0.8 + ((float)(int)piVar7 - 0.4)) * 36.0 * 0.017453292);
          local_134 = piVar7;
          FUN_0041d520();
          local_130 = piVar7;
          uVar6 = FUN_006eef60();
          iVar2 = FUN_006eef60();
          local_118 = (int *)((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                              2.3283064e-10 * 5.0 + 10.0);
          piVar7 = local_134;
          FUN_0041d540();
          local_124 = (float)piVar7 * (float)local_118;
          local_120 = (float)local_130 * (float)local_118;
          piVar7 = (int *)FUN_006fe410(1000,0x3b,in_ECX + 0xcf,&local_124,in_ECX,0,uVar6,0);
          iVar2 = FUN_006eef60();
          piVar7[0x11d] =
               (int)((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                     2.3283064e-10 * 10.0 + 2.0);
          uVar3 = FUN_006eef60();
          local_c4 = 0;
          local_c0 = 0;
          iVar2 = uVar3 % 0xf + 0xf;
          uStack_bc = 0;
          local_d4 = 0.0;
          local_d0 = 0.0;
          local_cc = 0.0;
          local_c8 = 0.0;
          piVar7[0x117] = iVar2;
          piVar7[0x118] = iVar2;
          local_e4 = 0x3f4ccccd;
          local_e0 = 0x3f2e147b;
          local_dc = 0x3f266666;
          local_d8 = 0x3f19999a;
          (**(code **)(*piVar7 + 0x3c))(&local_e4,0xffffffff,0xff,0,1);
          fVar9 = DAT_00c37940;
          fVar10 = DAT_00c3793c * 2.0;
          piVar7[0xd5] = -600;
          piVar7[0x39] = (int)fVar10;
          piVar7[0x3a] = (int)(fVar9 * 2.0);
          local_11c = (int *)((int)local_11c + 1);
        } while ((int)local_11c < 10);
        iVar2 = 0;
        do {
          piVar7 = (int *)((float)iVar2 * 90.0 * 0.017453292);
          local_130 = piVar7;
          FUN_0041d520();
          local_118 = piVar7;
          FUN_0041d540();
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_006fe410(1000,0xbb,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6,0);
          piVar7[0xcd] = (int)local_130;
          piVar7[0xce] = (int)local_118;
          (**(code **)(*piVar7 + 0xc))();
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        local_e4 = 0x3f800000;
        local_e0 = 0x3f800000;
        local_dc = 0x3f800000;
        local_d8 = 0x3f800000;
        local_c4 = 0;
        local_c0 = 0;
        local_d4 = 0.0;
        local_d0 = 0.0;
        local_cc = 0.0;
        local_c8 = 0.0;
        uStack_bc = 0;
        FUN_006b6550(in_ECX + 0xcf,&local_e4);
        iVar2 = DAT_00c71678;
        *(undefined4 *)(DAT_00c71678 + 0x2652c) = 6;
        *(undefined4 *)(iVar2 + 0x26528) = 6;
        *(undefined4 *)(iVar2 + 0x26530) = 0x3f800000;
        fVar9 = (float)in_ECX[0xdb];
      }
      in_ECX[0xdb] = (int)(fVar9 * 0.6);
    }
    else {
      FUN_0040a380(&DAT_00b1de04,0);
      if ((in_ECX[0xb] == 4) && (cVar1 = FUN_00417430(0x1000a00,0), cVar1 == '\0')) {
        if (in_ECX[0x3c7] == -1) {
          cVar1 = FUN_006ac710(3,in_ECX[8]);
          if ((cVar1 == '\0') ||
             ((cVar1 = FUN_00417430(0x20000000,0), cVar1 != '\0' &&
              (iVar2 = FUN_006be840(), *(int *)(iVar2 + 0x28) == 1)))) goto LAB_0050fd83;
          iVar2 = FUN_006be840();
          local_134 = *(int **)(iVar2 + 0x33c);
          local_11c = *(int **)(iVar2 + 0x340);
          iVar2 = FUN_006be840();
          local_130 = *(int **)(iVar2 + 0x360);
          local_118 = *(int **)(iVar2 + 0x364);
          iVar2 = FUN_006eef60();
          fVar9 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                  * 16.0;
          local_124 = (float)local_134 + (float)local_130 * fVar9;
          local_120 = (float)local_11c + (float)local_118 * fVar9;
          FUN_00812f50(&local_130,&local_124,0x41a00000,0x41a00000,0x41a00000);
          fVar10 = (float)in_ECX[0xcf] - (float)local_130;
          fVar9 = (float)in_ECX[0xd0] - local_12c;
          if ((20.0 <= ABS(fVar10)) && (20.0 <= ABS(fVar9))) goto LAB_0050fd83;
          fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
          FUN_00435a50();
          if ((200.0 <= fVar9) ||
             (cVar1 = FUN_007f0df0(in_ECX + 0xcf,&local_130,3,999,0,0,0), cVar1 == '\0'))
          goto LAB_0050fd83;
        }
        else {
          cVar1 = FUN_006cae60(0,7);
          if (cVar1 == '\0') goto LAB_0050fd83;
          FUN_006d9050(1);
        }
        in_ECX[0x2d9] = 8;
        FUN_0040a380("Attack",0);
      }
    }
    goto LAB_0050fd83;
  }
  if (in_ECX[0x1f] == 0) {
LAB_0050f798:
    in_ECX[0x2d9] = 4;
  }
  else {
    cVar1 = FUN_0040add0("Shoot");
    if ((cVar1 != '\0') && (in_ECX[0xb] == 4)) {
      iVar2 = FUN_006be840();
      local_12c = *(float *)(iVar2 + 0x340) - (float)in_ECX[0xd0];
      if (((float)in_ECX[0x3c8] != DAT_00c7b640) ||
         (local_130 = (int *)(*(float *)(iVar2 + 0x33c) - (float)in_ECX[0xcf]),
         (float)in_ECX[0x3c9] != DAT_00c7b644)) {
        local_12c = (float)in_ECX[0x3c9];
        local_130 = (int *)in_ECX[0x3c8];
      }
      FUN_0043ef30();
      local_24 = 1;
      FUN_004071f0(&DAT_00c5c7d4);
      FUN_006d6ba0(0xf9,0x3f800000,2,0,0x3f800000);
      pfVar5 = (float *)FUN_00a10030(&local_124);
      local_130 = (int *)(*pfVar5 * 10.0);
      local_12c = pfVar5[1] * 10.0;
      FUN_006cb2e0(in_ECX + 0xcf,&local_130,0,local_b8);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_0050f798;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
LAB_0050fd83:
  if (((in_ECX[0x5a] & 0x200U) == 0) || (in_ECX[0x3c7] != -1)) {
    local_11c = (int *)0x3ee66666;
    if (in_ECX[0xb] == 2) {
      local_11c = (int *)0x3ecccccd;
    }
    iVar2 = FUN_009be080(9,DAT_00c71678 + 0x1baa8,1);
    if ((iVar2 != 0) && ((in_ECX[0x5a] & 0x20000000U) == 0)) {
      local_11c = (int *)0x3e800000;
    }
    piVar7 = local_11c;
    if ((float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0) {
      piVar7 = (int *)((uint)local_11c ^ 0x80000000);
    }
    if ((float)in_ECX[0xd9] <= 0.0 && (float)in_ECX[0xd9] != 0.0) {
      local_11c = (int *)((uint)local_11c ^ 0x80000000);
    }
    piVar12 = local_11c;
    local_134 = piVar7;
    if (in_ECX[0x3c7] != -1) {
      piVar7 = (int *)((float)local_11c * (float)local_11c + (float)piVar7 * (float)piVar7);
      FUN_00435a50();
      local_130 = piVar7;
      pfVar5 = (float *)FUN_006d82d0(&local_124);
      piVar12 = (int *)((float)local_11c + (float)local_130 * 0.5 * pfVar5[1]);
      piVar7 = (int *)((float)local_134 + (float)local_130 * 0.5 * *pfVar5);
    }
    fVar9 = (float)in_ECX[0xdb];
    if (fVar9 != 0.0) {
      in_ECX[0xd8] = (int)(((float)piVar7 * (float)in_ECX[0xe7]) / fVar9 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(((float)piVar12 * (float)in_ECX[0xe7]) / fVar9 + (float)in_ECX[0xd9]);
    }
    if (((in_ECX[0x5a] & 0x1000800U) != 0) && (in_ECX[0x3c7] == -1)) {
      iVar2 = FUN_006be840();
      local_134 = (int *)-(*(float *)(iVar2 + 0x33c) - (float)in_ECX[0xcf]);
      local_11c = (int *)-(*(float *)(iVar2 + 0x340) - (float)in_ECX[0xd0]);
      fVar10 = (float)local_134 * (float)local_134 + (float)local_11c * (float)local_11c;
      FUN_00435a50();
      fVar9 = (120.0 - fVar10) * 0.02;
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      if (1.0 <= fVar9) {
        fVar9 = 1.0;
      }
      piVar7 = local_11c;
      piVar12 = local_134;
      if (0.0 < fVar10) {
        piVar7 = (int *)((fVar9 / fVar10) * (float)local_11c);
        piVar12 = (int *)((float)local_134 * (fVar9 / fVar10));
      }
      fVar9 = (float)in_ECX[0xdb];
      if (fVar9 != 0.0) {
        in_ECX[0xd8] = (int)(((float)piVar12 * (float)in_ECX[0xe7]) / fVar9 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(((float)piVar7 * (float)in_ECX[0xe7]) / fVar9 + (float)in_ECX[0xd9]);
      }
    }
  }
  else {
    FUN_007e6300(0);
  }
  if ((in_ECX[0x3c7] != -1) && (cVar1 = FUN_009561e0(9,in_ECX[0x3c7],in_ECX,0), cVar1 != '\0')) {
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = DAT_00c7b640;
    local_d0 = DAT_00c7b644;
    local_cc = DAT_00c7b640;
    local_c8 = DAT_00c7b644;
    local_c4 = 0;
    local_c0 = 0;
    (**(code **)(*in_ECX + 0x24))(&local_e4);
  }
  uVar3 = in_ECX[0xb];
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    if ((((uVar3 == 5) && (uVar3 = in_ECX[0x5a] & 0x4000, uVar3 == 0)) &&
        (uVar3 = FUN_006fd350(), (char)uVar3 == '\0')) &&
       (uVar3 = 0,
       (int)(((float)in_ECX[0xe8] + 0.0) / -10.0) != (int)(((float)in_ECX[0xe9] + 0.0) / -10.0))) {
      uVar6 = FUN_006eef60();
      iVar2 = FUN_006eef60();
      fVar9 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      local_134 = (int *)(fVar9 + fVar9);
      iVar2 = FUN_006eef60();
      local_128 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
      ;
      piVar7 = local_134;
      FUN_0041d540();
      local_130 = (int *)((float)piVar7 * local_128);
      piVar7 = local_134;
      FUN_0041d520();
      local_124 = (float)local_130 + (float)local_130;
      local_120 = (float)piVar7 * local_128 + (float)piVar7 * local_128;
      piVar7 = (int *)FUN_006fe410(1000,0x8d,in_ECX + 0xcf,&local_124,in_ECX,0,uVar6,0);
      piVar7[0x117] = 0x5a;
      piVar7[0x118] = 0x5a;
      fVar9 = DAT_00c37940 * 0.7;
      piVar7[0x39] = (int)(DAT_00c3793c * 0.7);
      piVar7[0x3a] = (int)fVar9;
      uVar3 = (**(code **)(*piVar7 + 0xc))();
    }
  }
  else if (uVar3 == 0) {
    uVar3 = in_ECX[0x5a] & 0x1000000;
    if (uVar3 == 0) {
      uVar3 = FUN_00700060(in_ECX + 0xcf,0x42200000,0,0,0,0,in_ECX + 0x6e,in_ECX,0x3f800000,1,4,0,0)
      ;
      return uVar3;
    }
  }
  else if (uVar3 == 2) {
    uVar3 = in_ECX[0x5a] & 0x1000000;
    if (uVar3 == 0) {
      piVar7 = in_ECX + 0xcf;
      FUN_00700060(piVar7,0x42200000,0,0,0,0,in_ECX + 0x6e,in_ECX,0x3f800000,1,4,0,0);
      uVar6 = FUN_0043ef30();
      if ((*(int *)(DAT_00c71678 + 0x269c8) == 1) || (*(int *)(DAT_00c71678 + 0x269c8) == 3)) {
        local_124 = 10.0;
      }
      else {
        local_124 = 8.0;
      }
      local_120 = 0.0;
      FUN_006cb2e0(piVar7,&local_124,6,uVar6);
      uVar4 = FUN_006eef60();
      uVar3 = uVar4 / 3;
      if (uVar4 % 3 == 0) {
        local_130 = (int *)*piVar7;
        local_12c = (float)in_ECX[0xd0];
        uVar3 = FUN_007f0780(local_130,local_12c);
        if (uVar3 == 0) {
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_006fe410(0x17,1,piVar7,&DAT_00c7b640,in_ECX,0,uVar6,0);
          uVar3 = (**(code **)(*piVar7 + 0xc))();
          fVar9 = (float)piVar7[0xe1];
          piVar7[0xe1] = (int)(fVar9 * 0.5);
          piVar7[0xe0] = (int)(fVar9 * 0.5);
          return uVar3;
        }
      }
    }
  }
  else if (uVar3 == 3) {
    uVar3 = in_ECX[0x5a] & 0x1000000;
    if (uVar3 == 0) {
      FUN_0043ef30();
      local_e4 = 0x3f800000;
      local_e0 = 0x3f800000;
      local_dc = 0x3f800000;
      local_d8 = 0x3f800000;
      uStack_a4 = 0x40000000;
      uStack_ac = 0x3f800000;
      uStack_b0 = 0;
      local_d4 = 0.0;
      local_d0 = 0.0;
      local_cc = 0.0;
      local_c8 = 0.0;
      local_c4 = 0x3f800000;
      local_c0 = 0x3e99999a;
      uStack_bc = 0;
      FUN_004071f0(&local_e4);
      uVar3 = 8;
      if (in_ECX[0xc] != 0) {
        uVar3 = 0x10;
      }
      uStack_5c = uStack_5c | uVar3;
      uVar3 = FUN_006cb2e0(in_ECX + 0xcf,&DAT_00c7b640,0,local_b8);
      return uVar3;
    }
  }
  else {
    if (uVar3 == 4) {
      FUN_006eef60();
      iVar2 = FUN_006be840();
      local_124 = *(float *)(iVar2 + 0x33c) - (float)in_ECX[0xcf];
      local_120 = *(float *)(iVar2 + 0x340) - (float)in_ECX[0xd0];
      uVar6 = FUN_0067f260();
      switch(uVar6) {
      case 0:
        local_128 = 3.1415927;
        break;
      case 1:
        local_128 = -1.5707964;
        break;
      case 2:
        break;
      case 3:
        local_128 = 1.5707964;
        break;
      default:
        iVar2 = FUN_006eef60();
        local_128 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                    2.3283064e-10 * 3.1415927;
      }
      FUN_0043ef30();
      local_24 = 1;
      fStack_a0 = local_128;
      FUN_004071f0(&DAT_00c5c7d4);
      iVar2 = FUN_006d8240();
      if (iVar2 < 1) {
        local_124 = 9.0;
      }
      else {
        local_124 = 10.0;
      }
      local_120 = 3.0;
      uVar3 = FUN_006cb2e0(in_ECX + 0xcf,&local_124,9,local_b8);
      return uVar3;
    }
    if (uVar3 == 5) {
      uVar3 = FUN_00417430(0x1000000,0);
      if ((char)uVar3 == '\0') {
        local_c4 = 0;
        local_c0 = 0;
        local_e4 = 0x3f800000;
        local_e0 = 0x3f800000;
        local_dc = 0x3f800000;
        local_d8 = 0x3f800000;
        uStack_bc = 0;
        local_d4 = 1.0;
        local_d0 = 1.0;
        local_cc = 0.0;
        local_c8 = 0.5;
        FUN_00700060(in_ECX + 0xcf,0x42200000,0,0,0,0,&local_e4,in_ECX,0x3f800000,1,4,0,0);
        if (in_ECX[0xd] != 0x38e) {
          FUN_0043ef30();
          FUN_004071f0(&DAT_00c34ed8);
          local_124 = 10.0;
          local_120 = 6.0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_124,9,local_b8);
        }
        uVar3 = 0;
        do {
          iVar2 = FUN_006eef60();
          local_134 = (int *)((((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                                2.3283064e-10 * 16.0 - 8.0) +
                              (float)((double)(int)uVar3 +
                                     (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) * 45.0) *
                             0.017453292);
          iVar2 = FUN_006eef60();
          local_128 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                      2.3283064e-10 * 6.0 + 13.0;
          piVar7 = local_134;
          FUN_0041d540();
          local_124 = (float)piVar7 * local_128;
          piVar7 = local_134;
          FUN_0041d520();
          local_120 = (float)piVar7 * local_128;
          uVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_006fe410(1000,0x8d,in_ECX + 0xcf,&local_124,in_ECX,0,uVar6,0);
          iVar2 = 0x96;
          if (in_ECX[0xd] != 0x38e) {
            iVar2 = 300;
          }
          piVar7[0x117] = iVar2;
          piVar7[0x118] = iVar2;
          uVar4 = (**(code **)(*piVar7 + 0xc))();
          uVar3 = uVar3 + 1;
        } while (uVar3 < 8);
        return uVar4;
      }
    }
    else if (uVar3 == 6) {
      uVar3 = FUN_00417430(0x1000000,0);
      if (((char)uVar3 == '\0') && (in_ECX[0x2d9] != 9)) {
        in_ECX[0x2d9] = 9;
        cVar1 = FUN_0040a5d0("Explode",1);
        if (cVar1 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
        in_ECX[0x62] = 0;
        *(undefined1 *)((int)in_ECX + 0x173) = 0;
        FUN_006ae630();
        *(undefined1 *)(in_ECX + 0xec) = 1;
        local_134 = (int *)0x0;
        do {
          FUN_0067f1d0();
          uVar6 = FUN_006eef60();
          local_124 = (float)in_ECX[0xcf] + 0.0;
          local_120 = (float)in_ECX[0xd0] - 30.0;
          piVar7 = (int *)FUN_006fe410(1000,0xc6,&local_124,&DAT_00c7b640,0,0,uVar6,0);
          if (piVar7[0xef] != 0) {
            local_130 = piVar7 + 0xef;
            FUN_004cf210(&local_130);
          }
          piVar7[0xef] = (int)in_ECX;
          FUN_004cdcf0(piVar7 + 0xef);
          local_c4 = 0;
          local_c0 = 0;
          uStack_bc = 0;
          fVar9 = (float)in_ECX[0xcf];
          fVar10 = (float)in_ECX[0xd0];
          *(undefined1 *)(piVar7 + 0x119) = 1;
          piVar7[0x11a] = (int)((float)piVar7[0xcf] - fVar9);
          piVar7[0x11b] = (int)((float)piVar7[0xd0] - fVar10);
          if (piVar7 + 0x3c != &local_e4) {
            piVar7[0x40] = 0;
            piVar7[0x41] = 0;
            piVar7[0x42] = 0;
            piVar7[0x43] = 0;
            piVar7[0x44] = 0;
            piVar7[0x45] = 0;
            piVar7[0x3c] = 0x3f4ccccd;
            piVar7[0x3d] = 0x3ecccccd;
            piVar7[0x3e] = 0x3d4ccccd;
            piVar7[0x3f] = 0x3f800000;
            piVar7[0x46] = 0;
          }
          piVar7[0xcd] = (int)local_118;
          piVar7[0xce] = iStack_114;
          piVar7[0x117] = 0x19;
          piVar7[0x118] = 0x19;
          (**(code **)(*piVar7 + 0xc))();
          local_134 = (int *)((int)local_134 + 1);
        } while ((int)local_134 < 4);
        return (uint)local_134;
      }
    }
    else {
      uVar3 = FUN_00417430(0x1000000,0);
      if ((char)uVar3 == '\0') {
        FUN_0043ef30();
        iVar2 = FUN_006d8240();
        if (iVar2 < 1) {
          local_124 = 8.0;
        }
        else {
          local_124 = 10.0;
        }
        local_120 = 6.0;
        uVar3 = FUN_006cb2e0(in_ECX + 0xcf,&local_124,9,extraout_ECX);
        return uVar3;
      }
    }
  }
  return uVar3;
}

