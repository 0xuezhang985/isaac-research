/* Static decompiler output; not original source. Address 0x00532cf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00532cf0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_148 [4];
  float local_144;
  float local_140;
  int *local_13c;
  float local_138;
  float local_134;
  int *local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_120;
  int *local_11c;
  float local_118;
  float local_114;
  int local_110 [8];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  int local_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  float local_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  uint local_c4;
  int *local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [24];
  float fStack_a0;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_148;
  piVar6 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  iVar2 = in_ECX[0x2d9];
  local_11c = piVar6;
  if (iVar2 == 0) {
    in_ECX[0x2d9] = 4;
    in_ECX[0x61] = 3;
    if (((in_ECX[10] == 0xd4) && (in_ECX[0xb] != 1)) && (in_ECX[0xb] != 4)) {
      in_ECX[0x5a] = in_ECX[0x5a] | 1;
      in_ECX[0x5b] = in_ECX[0x5b] | 8;
      *(undefined1 *)(in_ECX + 0xec) = 1;
    }
    iVar2 = FUN_006eef60();
    fVar8 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    piVar9 = (int *)(fVar8 + fVar8);
    local_13c = piVar9;
    FUN_0041d540();
    piVar6 = local_13c;
    local_130 = piVar9;
    FUN_0041d520();
    in_ECX[0xd8] = (int)local_130;
    in_ECX[0xd9] = (int)piVar6;
    iVar2 = in_ECX[10];
    if (iVar2 != 0x11e) {
      local_f0 = 0x3dcccccd;
      uStack_ec = 0x3dcccccd;
      local_e8 = 0x3dcccccd;
      if (in_ECX + 0x79 != local_110) {
        in_ECX[0x81] = 0x3dcccccd;
        in_ECX[0x82] = 0x3dcccccd;
        in_ECX[0x79] = 0x3e19999a;
        in_ECX[0x7a] = 0;
        in_ECX[0x7b] = 0;
        in_ECX[0x7c] = 0x3f800000;
        in_ECX[0x83] = 0x3dcccccd;
        in_ECX[0x7d] = 0;
        in_ECX[0x7e] = 0;
        in_ECX[0x7f] = 0;
        in_ECX[0x80] = 0;
        iVar2 = in_ECX[10];
      }
    }
    if (iVar2 != 0xd4) {
      return;
    }
    if (in_ECX[0xb] != 2) {
      return;
    }
    uVar3 = FUN_006eef60();
    iVar2 = FUN_006fe410(1000,0x7b,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,3,uVar3,0);
    *(undefined4 *)(iVar2 + 0xdc) = 0;
    *(undefined4 *)(iVar2 + 0xe0) = 0xc1700000;
    if (*(int *)(iVar2 + 0x3bc) != 0) {
      local_13c = (int *)(iVar2 + 0x3bc);
      FUN_004cf210(&local_13c);
    }
    *(undefined4 *)(iVar2 + 0x3bc) = in_ECX;
    FUN_004cdcf0((undefined4 *)(iVar2 + 0x3bc));
    fVar8 = (float)in_ECX[0xcf];
    fVar11 = (float)in_ECX[0xd0];
    piVar6 = in_ECX + 0xf0;
    *(undefined1 *)(iVar2 + 0x464) = 1;
    *(float *)(iVar2 + 0x468) = *(float *)(iVar2 + 0x33c) - fVar8;
    *(float *)(iVar2 + 0x46c) = *(float *)(iVar2 + 0x340) - fVar11;
    if (*piVar6 != 0) {
      local_13c = piVar6;
      FUN_004cf210(&local_13c);
    }
    *piVar6 = iVar2;
    FUN_004cdcf0(piVar6);
    return;
  }
  fVar8 = (float)in_ECX[0xdb];
  in_ECX[0xdb] = (int)(fVar8 * 0.9);
  if (iVar2 == 4) {
    FUN_0040a380(&DAT_00b1bc54,0);
    if (((in_ECX[0x5a] & 0x200U) == 0) || (in_ECX[0x3c7] != -1)) {
      fVar8 = 0.45;
      local_144 = 0.45;
      if ((in_ECX[10] == 0xd4) && (in_ECX[0xb] == 4)) {
        fVar8 = 0.35999998;
        local_144 = 0.35999998;
      }
      fVar10 = -fVar8;
      fVar11 = fVar8;
      if ((float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0) {
        fVar11 = fVar10;
      }
      if ((float)in_ECX[0xd9] <= 0.0 && (float)in_ECX[0xd9] != 0.0) {
        fVar8 = fVar10;
        local_144 = fVar10;
      }
      local_140 = fVar11;
      if (in_ECX[0x3c7] != -1) {
        pfVar4 = (float *)FUN_006d82d0(&local_12c);
        fVar11 = local_140 * local_140 + local_144 * local_144;
        FUN_00435a50();
        fVar8 = local_144 + fVar11 * 0.5 * pfVar4[1];
        fVar11 = fVar11 * 0.5 * *pfVar4 + local_140;
      }
      fVar10 = (float)in_ECX[0xdb];
      if (fVar10 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar8) / fVar10 + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar11) / fVar10 + (float)in_ECX[0xd8]);
      }
    }
    else {
      FUN_007e6300(0);
    }
    if (in_ECX[10] == 0xd4) {
      if (in_ECX[0xb] == 2) {
        uVar7 = 0;
        if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
          do {
            iVar2 = FUN_00417870(uVar7);
            if ((*(int *)(iVar2 + 0x188) != 0) &&
               (fVar11 = (float)in_ECX[0xcf] - *(float *)(iVar2 + 0x33c),
               fVar8 = (float)in_ECX[0xd0] - *(float *)(iVar2 + 0x340),
               fVar8 * fVar8 + fVar11 * fVar11 < 4900.0)) {
              local_e4 = in_ECX[10];
              local_d4 = (float)in_ECX[0xcf];
              fStack_d0 = (float)in_ECX[0xd0];
              iStack_e0 = in_ECX[0xb];
              iStack_dc = in_ECX[0xd];
              iStack_d8 = in_ECX[0xe];
              fStack_cc = (float)in_ECX[0xd8];
              fStack_c8 = (float)in_ECX[0xd9];
              local_144 = (float)(uint)((in_ECX[0x5a] & 0x100U) != 0);
              local_140 = 2.8026e-45;
              if ((in_ECX[0x5a] & 0x20000000U) == 0) {
                local_140 = 0.0;
              }
              if ((in_ECX[0x5b] & 0x400000U) == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = 4;
              }
              local_c4 = uVar5 | (uint)local_140 | (uint)local_144;
              local_c0 = in_ECX;
              FUN_006ae0a0(&local_e4,0xffffffd3,0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                  *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
        }
      }
      else if (in_ECX[0xb] == 3) {
        if (in_ECX[0x3c7] == -1) {
          cVar1 = FUN_00944a40(in_ECX + 0xcf);
          if ((cVar1 != '\0') &&
             (uVar7 = 0,
             *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
            do {
              iVar2 = FUN_00417870(uVar7);
              if (*(int *)(iVar2 + 0x188) != 0) {
                local_138 = (*(float *)(iVar2 + 0x360) * 5.0 + *(float *)(iVar2 + 0x33c)) -
                            (float)in_ECX[0xcf];
                local_134 = (*(float *)(iVar2 + 0x364) * 5.0 + *(float *)(iVar2 + 0x340)) -
                            (float)in_ECX[0xd0];
                if ((ABS(local_138) <= 24.0) || (ABS(local_134) <= 24.0)) {
                  iVar2 = FUN_0067f260();
                  if (iVar2 != -1) {
                    in_ECX[0x2f0] = iVar2;
                    in_ECX[0x2d9] = 8;
                    in_ECX[0x2ec] = in_ECX[0xd8];
                    in_ECX[0x2ed] = in_ECX[0xd9];
                    cVar1 = FUN_0040a5d0((&PTR_s_AttackLeft_00b60af0)[in_ECX[0x2f0]],1);
                    if (cVar1 != '\0') {
                      FUN_0040a1b0();
                      *(undefined1 *)(in_ECX + 0x23) = 1;
                    }
                    uVar3 = FUN_006eef60();
                    local_138 = (float)in_ECX[0xcf] + 0.0;
                    local_134 = (float)in_ECX[0xd0] - 20.0;
                    piVar6 = (int *)FUN_006fe410(1000,0xc6,&local_138,&DAT_00c7b640,0,0,uVar3,0);
                    FUN_004564b0(in_ECX);
                    local_c4 = 0;
                    local_d4 = 0.0;
                    fStack_d0 = 0.0;
                    fStack_cc = 0.0;
                    fStack_c8 = 0.0;
                    local_c0 = (int *)0x0;
                    local_bc = 0;
                    local_e4 = 0x3f19999a;
                    iStack_e0 = 0x3d4ccccd;
                    iStack_dc = 0;
                    iStack_d8 = 0x3f19999a;
                    FUN_004073d0(&local_e4);
                    fVar8 = DAT_00c3793c * 4.0;
                    piVar6[0x3a] = (int)(DAT_00c37940 * 4.0);
                    piVar6[0x39] = (int)fVar8;
                    piVar9 = (int *)FUN_0067f1d0();
                    iVar2 = piVar9[1];
                    piVar6[0xcd] = *piVar9;
                    piVar6[0xce] = iVar2;
                    piVar6[0x117] = 0x17;
                    piVar6[0x118] = 0x17;
                    (**(code **)(*piVar6 + 0xc))();
                  }
                  break;
                }
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) -
                                    *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
          }
        }
        else if ((in_ECX[0x2e8] < 1) &&
                ((FUN_006d85a0(&local_138), local_138 != DAT_00c7b640 || (local_134 != DAT_00c7b644)
                 ))) {
          in_ECX[0x2d9] = 8;
          iVar2 = FUN_0067f260();
          in_ECX[0x2f0] = iVar2;
          in_ECX[0x2ec] = in_ECX[0xd8];
          in_ECX[0x2ed] = in_ECX[0xd9];
          cVar1 = FUN_0040a5d0((&PTR_s_AttackLeft_00b60af0)[in_ECX[0x2f0]],1);
          if (cVar1 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
      }
      else if (((in_ECX[0xb] == 4) && (cVar1 = FUN_00417430(0x1000000,0), cVar1 == '\0')) &&
              (in_ECX[0x2e8] < 1)) {
        if (in_ECX[0x3c7] == -1) {
          cVar1 = FUN_006ac710(6,0);
          if (cVar1 == '\0') goto LAB_0053398b;
          iVar2 = FUN_006be840();
          fVar8 = (float)in_ECX[0xd0] - *(float *)(iVar2 + 0x340);
          fVar11 = (float)in_ECX[0xcf] - *(float *)(iVar2 + 0x33c);
          fVar8 = fVar8 * fVar8 + fVar11 * fVar11;
          FUN_00435a50();
          fVar11 = (float)in_ECX[0xcf] -
                   (fVar8 * 0.1 * *(float *)(iVar2 + 0x360) + *(float *)(iVar2 + 0x33c));
          fVar8 = (float)in_ECX[0xd0] -
                  (fVar8 * 0.1 * *(float *)(iVar2 + 0x364) + *(float *)(iVar2 + 0x340));
          if (10000.0 <= fVar8 * fVar8 + fVar11 * fVar11) goto LAB_0053398b;
        }
        else {
          cVar1 = FUN_006cae60(0,7);
          if ((cVar1 == '\0') && (cVar1 = FUN_006d8260(9), cVar1 == '\0')) goto LAB_0053398b;
        }
        in_ECX[0x2d9] = 8;
        cVar1 = FUN_0040a5d0("Attack",1);
        if (cVar1 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
        in_ECX[0x2e8] = 0;
      }
    }
    goto LAB_0053398b;
  }
  if ((iVar2 != 8) || (in_ECX[0xdb] = (int)(fVar8 * 0.9 * 0.6), in_ECX[10] != 0xd4))
  goto LAB_0053398b;
  if (in_ECX[0xb] == 3) {
    if (in_ECX[0x1f] != 0) {
      cVar1 = FUN_0040add0("Shoot");
      if (cVar1 != '\0') {
        FUN_006b6af0(&local_138,"LaserPos");
        local_120 = in_ECX[0xd0];
        local_124 = (float)in_ECX[0xcf] + local_138;
        local_138 = 0.0;
        iVar2 = FUN_0096f310(1,&local_124,(float)in_ECX[0x2f0] * 90.0 + 180.0,0x10,&local_138);
        if (in_ECX[0x2f0] == 1) {
          uVar3 = 0xc1200000;
        }
        else {
          uVar3 = 0x453b8000;
        }
        *(undefined4 *)(iVar2 + 0x358) = uVar3;
      }
      if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_0053398b;
    }
    in_ECX[0x2e8] = 0x3c;
  }
  else {
    if (in_ECX[0xb] != 4) goto LAB_0053398b;
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 == '\0') {
      iVar2 = in_ECX[0x2e8];
      if (iVar2 + 6U < 6) goto LAB_00533802;
    }
    else {
      FUN_006d6ba0(0x6a,0x3f800000,2,0,0x3f800000);
      in_ECX[0x2e8] = -1;
      iVar2 = -1;
LAB_00533802:
      if (0 < (int)piVar6) {
        do {
          local_13c = piVar6;
          if (iVar2 == -1) {
            local_140 = 40.0;
            local_130 = (int *)0x4;
LAB_00533838:
            iVar2 = 0;
            local_138 = (float)(int)local_130;
            do {
              fVar8 = (((float)iVar2 * 360.0) / local_138) * 0.017453292;
              local_124 = fVar8;
              FUN_0041d540();
              local_144 = fVar8 * local_140;
              FUN_0041d520();
              local_118 = local_144 + (float)in_ECX[0xcf];
              local_124 = local_124 * local_140;
              local_114 = local_124 + (float)in_ECX[0xd0];
              cVar1 = FUN_00813360(&local_118,0x41200000);
              if (cVar1 != '\0') {
                uVar3 = FUN_006eef60();
                local_12c = local_144 + (float)in_ECX[0xcf];
                local_128 = local_124 + (float)in_ECX[0xd0];
                piVar6 = (int *)FUN_006fe410(1000,0x93,&local_12c,&DAT_00c7b640,in_ECX,0,uVar3,0);
                (**(code **)(*piVar6 + 0xc))();
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)local_130);
            iVar2 = in_ECX[0x2e8];
          }
          else if (iVar2 == -6) {
            local_140 = 80.0;
            local_130 = (int *)0x8;
            goto LAB_00533838;
          }
          iVar2 = iVar2 + -1;
          local_13c = (int *)((int)local_13c + -1);
          in_ECX[0x2e8] = iVar2;
          piVar6 = local_13c;
        } while (local_13c != (int *)0x0);
      }
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_0053398b;
    in_ECX[0x2e8] = 0x1e;
  }
  in_ECX[0x2d9] = 4;
LAB_0053398b:
  if (0 < in_ECX[0x2e8]) {
    in_ECX[0x2e8] = in_ECX[0x2e8] - (int)local_11c;
  }
  iVar2 = FUN_006d6c20();
  uVar3 = extraout_ECX;
  if ((iVar2 < 1) &&
     ((((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7229) == '\0' ||
        (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) < 9)) && (in_ECX[0x2d9] != 0x12)) &&
      ((in_ECX[10] != 0xd4 || (in_ECX[0xb] != 1)))))) {
    in_ECX[0x2d9] = 0x12;
    in_ECX[0x104] = 0;
    FUN_006d6ba0(0x13c,0x3f800000,0x3c,0,0x3f800000);
    in_ECX[0x62] = 0;
    uVar3 = extraout_ECX_00;
  }
  if (((in_ECX[10] == 0x11e) && (in_ECX[0x3c7] != -1)) &&
     (cVar1 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,uVar3), cVar1 != '\0')) {
    local_e4 = 0;
    iStack_e0 = 0;
    iStack_dc = 0;
    iStack_d8 = 0;
    local_d4 = DAT_00c7b640;
    fStack_d0 = DAT_00c7b644;
    fStack_cc = DAT_00c7b640;
    fStack_c8 = DAT_00c7b644;
    local_c4 = 0;
    local_c0 = (int *)0x0;
    (**(code **)(*in_ECX + 0x24))(&local_e4);
  }
  if ((((*(char *)((int)in_ECX + 0x173) != '\0') || (in_ECX[0x2d9] == 0x12)) &&
      (in_ECX[10] == 0x11e)) && ((in_ECX[0x5a] & 0x1000000U) == 0)) {
    FUN_0043ef30();
    iVar2 = FUN_006eef60();
    local_12c = 7.0;
    local_128 = 6.0;
    fStack_a0 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
                360.0 - 180.0;
    FUN_006cb2e0(in_ECX + 0xcf,&local_12c,9,local_b8);
  }
  return;
}

