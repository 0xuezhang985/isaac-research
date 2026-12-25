/* Static decompiler output; not original source. Address 0x00971810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00971810(void)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar9;
  float *extraout_EDX;
  float *extraout_EDX_00;
  float *extraout_EDX_01;
  int extraout_EDX_02;
  bool bVar10;
  float in_XMM0_Da;
  int *piVar11;
  float fVar12;
  undefined4 *puVar13;
  float *in_XMM1_Da;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float *pfVar18;
  float fVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined1 local_270 [256];
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float *local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 local_110;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float *local_f4;
  float *local_f0;
  float *local_ec;
  float *local_e8;
  float *local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  char local_b1;
  float *local_b0;
  float *local_ac;
  float local_a8;
  float *local_a4;
  int *local_a0;
  float *local_9c;
  float *local_98;
  float *local_94;
  float *local_90;
  int local_8c;
  float *local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0caa0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_8c = in_ECX;
  if (*(char *)(in_ECX + 0x45d) == '\0') {
    pfVar16 = (float *)(*(float *)(in_ECX + 0x41c) * 0.017453292);
    local_ac = pfVar16;
    FUN_0041d540(local_24);
    pfVar14 = local_ac;
    local_9c = pfVar16;
    FUN_0041d520();
    local_a0 = (int *)0x0;
    local_a8 = *(float *)(DAT_00c71678 + 0x18300);
    local_90 = pfVar14;
    if (*(int *)((int)local_a8 + 0x1264) != 0) {
      do {
        iVar7 = *(int *)(*(int *)((int)local_a8 + 0x125c) + (int)local_a0 * 4);
        cVar2 = FUN_0096cf80(iVar7);
        if (cVar2 != '\0') {
          fVar17 = *(float *)(iVar7 + 0x33c) - *(float *)(in_ECX + 0x33c);
          fVar12 = *(float *)(iVar7 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar19 = *(float *)(iVar7 + 0x370) + *(float *)(in_ECX + 0x370);
          local_88 = (float *)((float)local_90 * fVar12 + (float)local_9c * fVar17);
          local_ac = (float *)ABS((float)local_90 * fVar17 - (float)local_9c * fVar12);
          if (*(int *)(in_ECX + 0x2c) == 4) {
            fVar19 = fVar12 * fVar12 + fVar17 * fVar17;
            FUN_00435a50();
            fVar19 = fVar19 * 0.1;
          }
          if ((((float)local_ac < fVar19) && (0.0 < (float)local_88)) &&
             ((float)local_88 < ABS(*(float *)(in_ECX + 0x350)) + *(float *)(in_ECX + 0x460))) {
            FUN_0097e3c0(iVar7);
            pfVar14 = local_90;
            pfVar16 = local_9c;
            if ((*(uint *)(iVar7 + 0x168) & 0x4000000) == 0) {
              iVar5 = *(int *)(iVar7 + 0x28);
              if ((iVar5 == 1) && (*(int *)(in_ECX + 0x3c8) != 0)) {
                if ((*(uint *)(*(int *)(in_ECX + 0x3c8) + 0x168) & 0x20000000) != 0)
                goto LAB_00973251;
                iVar5 = 1;
              }
LAB_009736b9:
              fVar19 = *(float *)(iVar7 + 0x37c);
              fVar12 = 0.0;
              pfVar18 = local_90;
              pfVar15 = local_9c;
              if (0.0 < fVar19) {
                pfVar15 = (float *)((float)local_9c / fVar19);
                pfVar18 = (float *)((float)local_90 / fVar19);
              }
              fVar19 = *(float *)(in_ECX + 0x37c) * 1.8000001;
              fVar17 = fVar19 * (float)pfVar18;
              fVar19 = fVar19 * (float)pfVar15;
              if ((iVar5 == 1) || (iVar5 == 3)) {
                fVar19 = fVar19 * 0.2;
                fVar17 = fVar17 * 0.2;
              }
              piVar3 = (int *)FUN_00417170(&DAT_00c34ae0);
              if ((*piVar3 != 0 || piVar3[1] != 0) || (piVar3[2] != 0 || piVar3[3] != 0)) {
                fVar19 = fVar19 + fVar19;
                fVar17 = fVar17 + fVar17;
              }
              fVar1 = *(float *)(iVar7 + 0x36c);
              if (fVar1 != fVar12) {
                *(float *)(iVar7 + 0x360) =
                     (fVar19 * *(float *)(iVar7 + 0x39c)) / fVar1 + *(float *)(iVar7 + 0x360);
                *(float *)(iVar7 + 0x364) =
                     (fVar17 * *(float *)(iVar7 + 0x39c)) / fVar1 + *(float *)(iVar7 + 0x364);
              }
            }
            else if (((*(int *)(iVar7 + 0x28) == 4) && (*(int *)(in_ECX + 0x3c8) != 0)) &&
                    (iVar5 = 4, *(int *)(*(int *)(in_ECX + 0x3c8) + 0x28) == 1)) goto LAB_009736b9;
LAB_00973251:
            cVar2 = FUN_0096ce30();
            if (cVar2 != '\0') {
              fVar19 = (float)local_88 * (float)pfVar16;
              local_88 = (float *)((float)local_88 * (float)pfVar14 + *(float *)(in_ECX + 0x340));
              local_e0 = -(float)pfVar16;
              local_d4 = (int *)(fVar19 + *(float *)(in_ECX + 0x33c));
              fVar19 = *(float *)(in_ECX + 0x370);
              local_bc = (*(float *)(iVar7 + 0x340) - (float)local_88) * (float)pfVar14 +
                         (*(float *)(iVar7 + 0x33c) - (float)local_d4) * (float)pfVar16;
              local_b8 = local_bc + *(float *)(iVar7 + 0x370);
              local_bc = local_bc - *(float *)(iVar7 + 0x370);
              if (local_bc <= -fVar19) {
                local_bc = -fVar19;
              }
              if (fVar19 <= local_b8) {
                local_b8 = fVar19;
              }
              if (local_bc + 2.0 < local_b8) {
                iVar7 = FUN_0040a220(0);
                iVar5 = FUN_0040b220(0);
                local_138 = *(undefined4 *)(in_ECX + 0xf0);
                uStack_134 = *(undefined4 *)(in_ECX + 0xf4);
                uStack_130 = *(undefined4 *)(in_ECX + 0xf8);
                uStack_12c = *(undefined4 *)(in_ECX + 0xfc);
                local_110 = *(undefined4 *)(in_ECX + 0x118);
                local_128 = *(undefined4 *)(in_ECX + 0x100);
                uStack_124 = *(undefined4 *)(in_ECX + 0x104);
                uStack_120 = *(undefined4 *)(in_ECX + 0x108);
                uStack_11c = *(undefined4 *)(in_ECX + 0x10c);
                local_118 = *(undefined8 *)(in_ECX + 0x110);
                FUN_006831c0(iVar5 + 0x48);
                local_58 = local_138;
                uStack_54 = uStack_134;
                uStack_50 = uStack_130;
                uStack_4c = uStack_12c;
                local_30 = local_110;
                local_48 = local_128;
                uStack_44 = uStack_124;
                uStack_40 = uStack_120;
                uStack_3c = uStack_11c;
                local_38 = local_118;
                FUN_006831c0(iVar7 + 0x30);
                local_5c = local_30;
                local_84 = local_58;
                uStack_80 = uStack_54;
                uStack_7c = uStack_50;
                uStack_78 = uStack_4c;
                local_74 = local_48;
                uStack_70 = uStack_44;
                uStack_6c = uStack_40;
                uStack_68 = uStack_3c;
                local_64 = local_38;
                local_d8 = *(float *)(in_ECX + 0x350);
                uVar9 = FUN_006eef60();
                pfVar14 = (float *)(uVar9 & 3);
                local_ac = pfVar14;
                if (pfVar14 != (float *)0x0) {
                  local_b8 = local_b8 - local_bc;
                  local_a4 = (float *)((float)local_9c * 3.0);
                  local_dc = (float)local_90 * 3.0;
                  do {
                    uVar6 = FUN_006eef60();
                    iVar7 = FUN_006eef60();
                    local_d0 = (int *)((float)((double)iVar7 +
                                              (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                       2.3283064e-10 * 6.0 + 4.0);
                    iVar7 = FUN_006eef60();
                    fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10 * 3.14;
                    fVar19 = fVar19 + fVar19;
                    local_ac = (float *)fVar19;
                    FUN_0041d540();
                    local_104 = fVar19 + (float)local_d0 * (float)local_9c;
                    pfVar16 = local_ac;
                    FUN_0041d520();
                    local_100 = (float)pfVar16 + (float)local_d0 * (float)local_90;
                    iVar7 = FUN_006eef60();
                    local_ac = (float *)(local_b8 *
                                         (float)((double)iVar7 +
                                                (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                         2.3283064e-10 + local_bc);
                    iVar7 = FUN_006eef60();
                    fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10;
                    local_fc = (float)local_ac * (float)local_90 + (float)local_d4 +
                               (float)local_a4 * fVar19;
                    local_f8 = (float)local_ac * local_e0 + (float)local_88 + local_dc * fVar19;
                    piVar3 = (int *)FUN_00428b20(1000,99,&local_fc,&local_104,0,1,uVar6);
                    piVar3[0x39] = (int)((float)piVar3[0x39] + (float)piVar3[0x39]);
                    piVar3[0x3a] = (int)((float)piVar3[0x3a] + (float)piVar3[0x3a]);
                    (**(code **)(*piVar3 + 0x3c))(&local_84,0xffffffff,0xff,0,1);
                    piVar3[0xd3] = 0;
                    piVar3[0xd4] = (int)local_d8;
                    (**(code **)(*piVar3 + 0xc))();
                    pfVar14 = (float *)((int)pfVar14 - 1);
                    in_ECX = local_8c;
                  } while (pfVar14 != (float *)0x0);
                }
              }
            }
          }
        }
        local_a0 = (int *)((int)local_a0 + 1);
      } while (local_a0 < *(uint *)((int)local_a8 + 0x1264));
    }
  }
  else {
    local_cc = (int *)0x0;
    local_c8 = (int *)0x0;
    local_c4 = (int *)0x0;
    local_14 = 0;
    local_e4 = in_XMM1_Da;
    puStack_20 = &stack0xfffffffc;
    FUN_0042c880(10);
    local_c0 = in_ECX + 0x428;
    piVar3 = (int *)FUN_00417170(&DAT_00c34c60);
    if ((*piVar3 != 0 || piVar3[1] != 0) || (local_b1 = '\0', piVar3[2] != 0 || piVar3[3] != 0)) {
      local_b1 = '\x01';
    }
    local_b0 = (float *)0x0;
    local_a0 = *(int **)(DAT_00c71678 + 0x18300);
    piVar3 = local_c8;
    if (local_a0[0x499] != 0) {
      do {
        local_98 = *(float **)(local_a0[0x497] + (int)local_b0 * 4);
        local_90 = local_98;
        if (((local_98[10] == 1.4013e-42) &&
            ((((fVar19 = local_98[0xb], fVar19 == 2.94273e-44 || (fVar19 == 4.62428e-44)) ||
              (fVar19 == 8.82818e-44)) || ((fVar19 == 8.96831e-44 || (fVar19 == 2.22806e-43)))))) ||
           (cVar2 = FUN_0096cf80(local_98), cVar2 != '\0')) {
joined_r0x00971bfa:
          if (piVar3 == local_c4) {
LAB_0097195e:
            FUN_0042c920(piVar3,&local_90);
            local_98 = local_90;
            piVar3 = local_c8;
          }
          else {
            *piVar3 = (int)local_98;
            piVar3 = piVar3 + 1;
            local_c8 = piVar3;
          }
        }
        else {
          fVar19 = local_98[10];
          if (fVar19 == 5.60519e-45) {
            iVar7 = *(int *)(in_ECX + 0x3bc);
            if (iVar7 == 0) {
LAB_00971b64:
              if ((*(int *)(in_ECX + 0x34) != 1) && (*(int *)(in_ECX + 0x34) != 3)) {
                fVar19 = local_98[10];
                goto LAB_00971b90;
              }
            }
            else {
              iVar5 = *(int *)(iVar7 + 0x28);
              if (iVar5 == 2) {
                if (*(int *)(iVar7 + 0x34) == 1) goto LAB_00971b71;
                goto LAB_00971b64;
              }
              if (iVar5 == 1000) {
                if (*(int *)(iVar7 + 0x34) != 1) goto LAB_00971b64;
              }
              else if ((iVar5 != 1) && (iVar5 != 3)) goto LAB_00971b64;
            }
LAB_00971b71:
            if (piVar3 == local_c4) goto LAB_0097195e;
            *piVar3 = (int)local_98;
            piVar3 = piVar3 + 1;
            local_c8 = piVar3;
          }
          else {
LAB_00971b90:
            if ((((local_b1 != '\0') && (fVar19 == 1.26117e-44)) &&
                (((uint)local_98[0x10e] & 0x80000000) == 0)) &&
               (((((iVar7 = *(int *)(in_ECX + 0x30), iVar7 == 1 || (iVar7 == 2)) || (iVar7 == 3)) &&
                 (uVar9 = FUN_006eef60(), uVar9 % 0x32 == 0)) ||
                (uVar9 = FUN_006eef60(), uVar9 % 5 == 0)))) goto joined_r0x00971bfa;
          }
        }
        piVar4 = (int *)FUN_00417170(&DAT_00c34b20);
        if ((((*piVar4 != 0 || piVar4[1] != 0) || (piVar4[2] != 0 || piVar4[3] != 0)) &&
            ((cVar2 = FUN_006ac560(0), cVar2 != '\0' || (local_98[10] == 7.00649e-45)))) &&
           (((pfVar14 = local_98, local_98 == (float *)0x0 || (local_98[10] != 7.00649e-45)) ||
            ((local_98[0x14d] == 0.0 &&
             ((cVar2 = FUN_006ee340(), pfVar14 = extraout_EDX, cVar2 == '\0' ||
              (extraout_EDX[0xc] != 0.0)))))))) {
          local_bc = (float)((*(int *)(in_ECX + 0x484) - *(int *)(in_ECX + 0x480) >> 3) + -1);
          local_b8 = 1e+06;
          local_88 = DAT_00c7b640;
          local_94 = DAT_00c7b644;
          local_a8 = 0.0;
          if (local_bc != 0.0) {
            local_e8 = (float *)pfVar14[0xd0];
            local_ec = (float *)pfVar14[0xcf];
            local_9c = (float *)(*(int *)(in_ECX + 0x480) + 8);
            do {
              FUN_0099c340(local_9c,&local_d0);
              fVar19 = 40000.0;
              if ((in_XMM0_Da < 40000.0) && (fVar19 = local_b8, in_XMM0_Da < local_b8)) {
                local_88 = (float *)(((*local_9c - *extraout_EDX_00) * (float)local_d0 +
                                     *extraout_EDX_00) - local_98[0xcf]);
                local_94 = (float *)(((local_9c[1] - local_9c[-1]) * (float)local_d0 + local_9c[-1])
                                    - local_98[0xd0]);
                local_b8 = in_XMM0_Da;
              }
              in_XMM0_Da = fVar19;
              if (((float)local_88 != (float)DAT_00c7b640) ||
                 ((float)local_94 != (float)DAT_00c7b644)) {
                fVar19 = (float)local_94 * (float)local_94 + (float)local_88 * (float)local_88;
                FUN_00435a50();
                pfVar14 = local_88;
                pfVar16 = local_94;
                if (0.0 < fVar19) {
                  pfVar14 = (float *)((float)local_88 * (1.0 / fVar19));
                  pfVar16 = (float *)((float)local_94 * (1.0 / fVar19));
                }
                in_XMM0_Da = 0.0;
                fVar12 = 10.0;
                if (((1 < *(int *)(DAT_00c71678 + 0x26614)) && (local_98[10] == 1.4013e-45)) ||
                   ((9 < (int)local_98[10] && ((int)local_98[10] < 1000)))) {
                  fVar12 = 40.0;
                }
                if (10.0 <= fVar19) {
                  fVar17 = ((float)pfVar14 * fVar12) / fVar19;
                  fVar19 = ((float)pfVar16 * fVar12) / fVar19;
                }
                else {
                  fVar17 = (float)pfVar14 * fVar12 * (fVar19 / 100.0);
                  fVar19 = (float)pfVar16 * fVar12 * (fVar19 / 100.0);
                }
                fVar12 = local_98[0xdb];
                if (fVar12 != 0.0) {
                  in_XMM0_Da = local_98[0xe7];
                  local_98[0xd9] = (fVar19 * in_XMM0_Da) / fVar12 + local_98[0xd9];
                  local_98[0xd8] = (fVar17 * in_XMM0_Da) / fVar12 + local_98[0xd8];
                }
                break;
              }
              local_9c = local_9c + 2;
              local_a8 = (float)((int)local_a8 + 1);
            } while ((uint)local_a8 < (uint)local_bc);
          }
        }
        local_b0 = (float *)((int)local_b0 + 1);
      } while (local_b0 < (float *)local_a0[0x499]);
    }
    local_d0 = local_cc;
    if (local_cc != piVar3) {
      fVar19 = 0.0;
      iVar7 = local_8c;
      piVar4 = local_cc;
      do {
        local_88 = *(float **)(iVar7 + 0x480);
        local_bc = (float)(*(int *)(iVar7 + 0x484) - (int)local_88 >> 3);
        local_9c = (float *)0x0;
        local_a4 = (float *)((int)local_bc + -1);
        local_a8 = fVar19;
        if (local_a4 != (float *)0x0) {
          local_94 = (float *)*piVar4;
          local_160 = local_94[0xcf];
          local_15c = local_94[0xd0];
          local_e0 = local_94[0xdc] + *(float *)(iVar7 + 0x370);
          local_d0 = piVar4;
LAB_00971e12:
          local_ec = (float *)local_88[(int)local_9c * 2 + 2];
          pfVar14 = (float *)local_88[(int)local_9c * 2 + 3];
          local_e8 = pfVar14;
          local_98 = pfVar14;
          local_90 = local_ec;
          cVar2 = FUN_00435f50();
          if ((((cVar2 == '\0') && (local_9c == (float *)((int)local_bc + -2))) &&
              (*(char *)(local_8c + 0x516) == '\0')) &&
             (pfVar14 = (float *)0x0, *(float *)(local_8c + 0x4d0) <= 0.0)) {
            local_a0 = (int *)((float)local_98 - (local_88 + (int)local_9c * 2)[1]);
            local_b0 = (float *)((float)local_90 - local_88[(int)local_9c * 2]);
            fVar19 = (float)local_a0 * (float)local_a0 + (float)local_b0 * (float)local_b0;
            FUN_00435a50();
            piVar11 = local_a0;
            local_ec = local_b0;
            if (0.0 < fVar19) {
              piVar11 = (int *)((40.0 / fVar19) * (float)local_a0);
              local_ec = (float *)((40.0 / fVar19) * (float)local_b0);
            }
            local_ec = (float *)((float)local_ec + (float)local_90);
            pfVar14 = (float *)((float)piVar11 + (float)local_98);
            local_e8 = pfVar14;
            local_98 = pfVar14;
            local_90 = local_ec;
          }
          FUN_0099c340(&local_ec,&local_b8);
          piVar11 = (int *)(((float)local_98 - extraout_EDX_01[1]) *
                            ((float)local_98 - extraout_EDX_01[1]) +
                           ((float)local_90 - *extraout_EDX_01) *
                           ((float)local_90 - *extraout_EDX_01));
          local_b0 = pfVar14;
          FUN_00435a50();
          pfVar14 = local_b0;
          local_a0 = piVar11;
          if ((local_9c == (float *)0x0) &&
             (cVar2 = FUN_0096ce30(), pfVar14 = local_b0, cVar2 != '\0')) {
            fVar19 = *(float *)(extraout_ECX + 0x41c) * 0.017453292;
            local_d8 = fVar19;
            FUN_0041d540();
            local_dc = local_94[0xcf] - (*local_88 - fVar19 * 16.0);
            fVar19 = local_d8;
            FUN_0041d520();
            fVar19 = local_94[0xd0] - (local_88[1] - fVar19 * 16.0);
            pfVar16 = (float *)(fVar19 * fVar19 + local_dc * local_dc);
            pfVar14 = local_b0;
            if ((float)pfVar16 < (float)local_b0) {
              local_b8 = 0.0;
              pfVar14 = pfVar16;
            }
          }
          fVar19 = 0.0;
          if (local_e0 * local_e0 <= (float)pfVar14) goto code_r0x0097207c;
          if (local_94[10] == 1.26117e-44) {
            local_94[0x10e] = 0.0;
            local_94[0x10f] = 0.0;
            *(undefined1 *)((int)local_94 + 0x173) = 1;
            goto LAB_00973070;
          }
          if (local_94[10] == 1.4013e-42) {
            *(undefined1 *)((int)local_94 + 0x173) = 1;
            goto LAB_00973070;
          }
          local_a4 = (float *)(local_94[0xdc] * local_94[0xdc]);
          FUN_00435a50();
          fVar19 = (float)pfVar14 - *(float *)(local_8c + 0x370);
          fVar19 = fVar19 * fVar19;
          if ((float)local_a4 <= fVar19) {
            fVar19 = 0.0;
          }
          else {
            fVar19 = (float)local_a4 - fVar19;
            FUN_00435a50();
          }
          local_88 = local_88 + (int)local_9c * 2;
          piVar11 = (int *)((float)local_a0 * local_b8 + local_a8);
          fVar12 = (float)local_a0 * local_b8 - fVar19;
          local_90 = (float *)(((float)local_90 - *local_88) / (float)local_a0);
          fVar19 = (float)piVar11 - fVar19;
          local_98 = (float *)(((float)local_98 - local_88[1]) / (float)local_a0);
          pfVar14 = (float *)((float)local_90 * fVar12 + *local_88);
          pfVar16 = (float *)((float)local_98 * fVar12 + local_88[1]);
          if (fVar19 < *(float *)(local_8c + 0x544)) {
            *(float *)(local_8c + 0x544) = fVar19;
            *(float **)(local_8c + 0x548) = pfVar14;
            *(float **)(local_8c + 0x54c) = pfVar16;
            *(float **)(local_8c + 0x550) = local_90;
            *(float **)(local_8c + 0x554) = local_98;
          }
          local_a0 = piVar11;
          local_94 = pfVar16;
          local_88 = pfVar14;
          piVar11 = (int *)FUN_00417170(&DAT_00c34ac0);
          if (((*piVar11 != 0 || piVar11[1] != 0) || (iVar7 = 0, piVar11[2] != 0 || piVar11[3] != 0)
              ) && ((*(char *)(local_8c + 0x45c) != '\0' ||
                    (iVar5 = FUN_006ac760(), iVar7 = extraout_ECX_00, pfVar14 = local_88,
                    pfVar16 = local_94, iVar5 != 0)))) {
            local_f4 = pfVar14;
            local_f0 = pfVar16;
            FUN_00812f50(&local_140,&local_f4,0x41700000,0x41700000,0x41700000);
            local_f4 = local_140;
            local_f0 = (float *)local_13c;
            uVar6 = FUN_006eef60();
            uVar23 = 0;
            pTVar22 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar20 = 0;
            uVar6 = FUN_00428b20(1000,0x35,&local_f4,&DAT_00c7b640,*(undefined4 *)(local_8c + 0x3c8)
                                 ,0,uVar6);
            piVar11 = (int *)__RTDynamicCast(uVar6,uVar20,pTVar21,pTVar22,uVar23);
            fVar19 = DAT_00c37940 * 0.4;
            piVar11[0x39] = (int)(DAT_00c3793c * 0.4);
            piVar11[0x3a] = (int)fVar19;
            (**(code **)(*piVar11 + 0xc))();
            iVar7 = extraout_ECX_01;
          }
          iVar5 = *piVar4;
          if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar5 + 0x28) != 1)) {
            iVar7 = *(int *)(iVar5 + 0x28);
            if ((iVar7 - 10U < 0x3de) && (((iVar7 != 0x21 && (iVar7 != 0x11)) && (iVar7 != 0x124))))
            {
              if (iVar7 == 0x375) {
                bVar10 = *(int *)(iVar5 + 0x2c) == 10;
              }
              else {
                if ((iVar7 == 0x3c0) || (iVar7 == 0x3c5)) goto LAB_009726e0;
                bVar10 = iVar7 == 0xf5;
              }
              if (!bVar10) goto LAB_009723bd;
            }
          }
          else {
LAB_009723bd:
            if (*(char *)(iVar5 + 0x173) == '\0') {
              FUN_00435c20(&DAT_00c34a50,iVar7,&DAT_00c34630);
              uVar6 = FUN_00435c20();
              piVar11 = (int *)FUN_00417170(uVar6);
              if (((*piVar11 != 0 || piVar11[1] != 0) || (piVar11[2] != 0 || piVar11[3] != 0)) &&
                 ((*(char *)(local_8c + 0x45c) != '\0' || (iVar7 = FUN_006ac760(), iVar7 != 0)))) {
                local_94 = (float *)((float)local_94 - *(float *)(*piVar4 + 0x340));
                local_88 = (float *)((float)local_88 - *(float *)(*piVar4 + 0x33c));
                fVar19 = (float)local_94 * (float)local_94 + (float)local_88 * (float)local_88;
                FUN_00435a50();
                if ((*(float *)(*piVar4 + 0x370) < fVar19) && (0.0 < fVar19)) {
                  fVar19 = *(float *)(*piVar4 + 0x370) / fVar19;
                  local_88 = (float *)((float)local_88 * fVar19);
                  local_94 = (float *)((float)local_94 * fVar19);
                }
                puVar8 = (uint *)FUN_00417170(&DAT_00c34a50);
                uVar9 = *puVar8 | puVar8[1];
                if ((uVar9 == 0) && (uVar9 = puVar8[2] | puVar8[3], uVar9 == 0)) {
                  puVar8 = (uint *)FUN_00417170(&DAT_00c34630);
                  uVar9 = *puVar8 | puVar8[1];
                  if ((uVar9 == 0) && (uVar9 = puVar8[2] | puVar8[3], uVar9 == 0)) {
                    local_a8 = 2.66247e-44;
                  }
                  else {
                    local_a8 = 6.72623e-44;
                  }
                }
                else {
                  local_a8 = 3.64338e-44;
                }
                FUN_00435c20(&DAT_00c34850,uVar9,&DAT_00c34c50,uVar9,&DAT_00c348f0,uVar9,
                             &DAT_00c345c0,uVar9,&DAT_00c345e0,uVar9,&DAT_00c345d0);
                FUN_00435c20();
                FUN_00435c20();
                FUN_00435c20();
                FUN_00435c20();
                FUN_00435c20();
                uVar6 = FUN_00592200(local_270);
                FUN_00417170(uVar6);
                uVar6 = FUN_006eef60();
                local_148 = (float)local_88 + *(float *)(*piVar4 + 0x33c);
                local_144 = (float)local_94 + *(float *)(*piVar4 + 0x340);
                local_88 = (float *)FUN_00428b20(2,local_a8,&local_148,&DAT_00c7b640,
                                                 *(undefined4 *)(local_8c + 0x3c8),0,uVar6);
                (**(code **)((int)*local_88 + 0xc))();
                FUN_00676150(local_170,uStack_16c,uStack_168,uStack_164);
                (**(code **)((int)*local_88 + 0x40))(*(undefined4 *)(local_8c + 0x388));
                fVar19 = *(float *)(local_8c + 0x4e0);
                if (fVar19 <= 0.01) {
                  fVar19 = 0.01;
                }
                local_88[0x109] = fVar19;
                local_88[0x108] = fVar19;
                FUN_00677780();
                local_a4 = (float *)*piVar4;
                DAT_00c79c64 = DAT_00c79c64 + 1;
                (**(code **)((int)*local_88 + 0x5c))(local_a4,1);
                (**(code **)((int)*local_a4 + 0x5c))(local_88,0);
                DAT_00c79c64 = DAT_00c79c64 + -1;
              }
            }
          }
LAB_009726e0:
          local_a4 = local_e4;
          cVar2 = FUN_00435f50();
          if (cVar2 == '\0') {
            FUN_00417170(&DAT_00c34b30);
            FUN_00417170(&DAT_00c34c40);
          }
          FUN_0097e3c0(*piVar4);
          cVar2 = FUN_00435f50();
          if ((cVar2 == '\0') || (*(int *)(local_8c + 0x30) == 2)) {
            iVar7 = *piVar4;
            if ((*(uint *)(iVar7 + 0x168) & 0x4000000) != 0) {
              if ((*(int *)(iVar7 + 0x28) == 4) && (*(int *)(local_8c + 0x3c8) != 0)) {
                bVar10 = *(int *)(*(int *)(local_8c + 0x3c8) + 0x28) == 1;
                goto LAB_00972846;
              }
              goto LAB_009729ca;
            }
            if ((*(int *)(iVar7 + 0x28) == 1) && (*(int *)(local_8c + 0x3c8) != 0)) {
              bVar10 = (*(uint *)(*(int *)(local_8c + 0x3c8) + 0x168) & 0x20000000) == 0;
LAB_00972846:
              if (!bVar10) goto LAB_009729ca;
            }
            local_88 = local_90;
            local_94 = local_98;
            pfVar14 = local_98;
            if (*(int *)(local_8c + 0x30) == 2) {
              local_88 = *(float **)(local_8c + 0x360);
              local_94 = *(float **)(local_8c + 0x364);
              pfVar14 = (float *)((float)local_88 * (float)local_88 +
                                 (float)local_94 * (float)local_94);
              FUN_00435a50();
              if (0.0 < (float)pfVar14) {
                local_88 = (float *)((float)local_88 * (1.0 / (float)pfVar14));
                pfVar14 = (float *)((float)local_94 * (1.0 / (float)pfVar14));
                local_94 = pfVar14;
              }
            }
            FUN_006b2210(local_8c);
            fVar19 = 0.0;
            pfVar15 = local_94;
            pfVar16 = local_88;
            if (0.0 < (float)pfVar14) {
              pfVar16 = (float *)((float)local_88 / (float)pfVar14);
              pfVar15 = (float *)((float)local_94 / (float)pfVar14);
            }
            fVar12 = *(float *)(local_8c + 0x37c) * 1.8000001;
            fVar17 = fVar12 * (float)pfVar15;
            fVar12 = fVar12 * (float)pfVar16;
            if ((*(int *)(*piVar4 + 0x28) == 1) || (*(int *)(*piVar4 + 0x28) == 3)) {
              fVar12 = fVar12 * 0.2;
              fVar17 = fVar17 * 0.2;
            }
            piVar11 = (int *)FUN_00417170(&DAT_00c34ae0);
            if ((*piVar11 != 0 || piVar11[1] != 0) || (piVar11[2] != 0 || piVar11[3] != 0)) {
              fVar12 = fVar12 + fVar12;
              fVar17 = fVar17 + fVar17;
            }
            iVar7 = *piVar4;
            fVar1 = *(float *)(iVar7 + 0x36c);
            if (fVar1 != fVar19) {
              *(float *)(iVar7 + 0x364) =
                   (*(float *)(iVar7 + 0x39c) * fVar17) / fVar1 + *(float *)(iVar7 + 0x364);
              *(float *)(iVar7 + 0x360) =
                   (*(float *)(iVar7 + 0x39c) * fVar12) / fVar1 + *(float *)(iVar7 + 0x360);
            }
          }
          else {
LAB_009729ca:
            fVar19 = 0.0;
          }
          cVar2 = FUN_0096ce30();
          iVar7 = extraout_EDX_02;
          if (cVar2 != '\0') {
            iVar7 = *(int *)(extraout_EDX_02 + 0x480);
            iVar5 = *piVar4;
            local_94 = (float *)-(float)local_90;
            pfVar16 = (float *)((*(float *)(iVar7 + 0xc + (int)local_9c * 8) -
                                *(float *)(iVar7 + 4 + (int)local_9c * 8)) * local_b8 +
                               *(float *)(iVar7 + 4 + (int)local_9c * 8));
            local_88 = (float *)((*(float *)(iVar7 + 8 + (int)local_9c * 8) -
                                 *(float *)(iVar7 + (int)local_9c * 8)) * local_b8 +
                                *(float *)(iVar7 + (int)local_9c * 8));
            pfVar14 = *(float **)(local_8c + 0x370);
            fVar12 = (*(float *)(iVar5 + 0x340) - (float)pfVar16) * (float)local_94 +
                     (*(float *)(iVar5 + 0x33c) - (float)local_88) * (float)local_98;
            local_a8 = fVar12 - *(float *)(iVar5 + 0x370);
            local_b0 = (float *)(*(float *)(iVar5 + 0x370) + fVar12);
            if (local_a8 <= -(float)pfVar14) {
              local_a8 = -(float)pfVar14;
            }
            if ((float)pfVar14 <= (float)local_b0) {
              local_b0 = pfVar14;
            }
            iVar7 = local_8c;
            local_9c = pfVar16;
            if (local_a8 + 2.0 < (float)local_b0) {
              iVar7 = FUN_0040a220(0);
              local_a4 = (float *)(iVar7 + 0x30);
              iVar7 = FUN_0040b220(0);
              local_ac = (float *)(local_8c + 0xf0);
              local_58 = *local_ac;
              uStack_54 = *(undefined4 *)(local_8c + 0xf4);
              uStack_50 = *(undefined4 *)(local_8c + 0xf8);
              uStack_4c = *(undefined4 *)(local_8c + 0xfc);
              local_48 = *(undefined4 *)(local_8c + 0x100);
              uStack_44 = *(undefined4 *)(local_8c + 0x104);
              uStack_40 = *(undefined4 *)(local_8c + 0x108);
              uStack_3c = *(undefined4 *)(local_8c + 0x10c);
              local_38 = *(undefined8 *)(local_8c + 0x110);
              local_30 = *(undefined4 *)(local_8c + 0x118);
              FUN_006831c0(iVar7 + 0x48);
              local_138 = local_58;
              uStack_134 = uStack_54;
              uStack_130 = uStack_50;
              uStack_12c = uStack_4c;
              local_110 = local_30;
              local_128 = local_48;
              uStack_124 = uStack_44;
              uStack_120 = uStack_40;
              uStack_11c = uStack_3c;
              local_118 = local_38;
              FUN_006831c0(local_a4);
              local_5c = local_110;
              local_84 = local_138;
              uStack_80 = uStack_134;
              uStack_7c = uStack_130;
              uStack_78 = uStack_12c;
              local_74 = local_128;
              uStack_70 = uStack_124;
              uStack_6c = uStack_120;
              uStack_68 = uStack_11c;
              local_64 = local_118;
              local_bc = *(float *)(local_8c + 0x350);
              uVar9 = FUN_006eef60();
              pfVar14 = (float *)(uVar9 & 3);
              local_a4 = pfVar14;
              if (pfVar14 != (float *)0x0) {
                local_e0 = (float)local_b0 - local_a8;
                local_dc = (float)local_90 * 3.0;
                local_d8 = (float)local_98 * 3.0;
                do {
                  local_d4 = (int *)FUN_006eef60();
                  iVar7 = FUN_006eef60();
                  local_a0 = (int *)((float)((double)iVar7 +
                                            (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                     2.3283064e-10 * 6.0 + 4.0);
                  iVar7 = FUN_006eef60();
                  fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  fVar19 = fVar19 + fVar19;
                  local_a4 = (float *)fVar19;
                  FUN_0041d540();
                  local_150 = fVar19 + (float)local_a0 * (float)local_90;
                  pfVar16 = local_a4;
                  FUN_0041d520();
                  local_14c = (float)pfVar16 + (float)local_a0 * (float)local_98;
                  iVar7 = FUN_006eef60();
                  local_a4 = (float *)(local_e0 *
                                       (float)((double)iVar7 +
                                              (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                       2.3283064e-10 + local_a8);
                  iVar7 = FUN_006eef60();
                  fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10;
                  local_154 = (float)local_a4 * (float)local_94 + (float)local_9c +
                              fVar19 * local_d8;
                  local_158 = (float)local_a4 * (float)local_98 + (float)local_88 +
                              fVar19 * local_dc;
                  local_d4 = (int *)FUN_00428b20(1000,99,&local_158,&local_150,0,1,local_d4);
                  local_d4[0x39] = (int)((float)local_d4[0x39] + (float)local_d4[0x39]);
                  local_d4[0x3a] = (int)((float)local_d4[0x3a] + (float)local_d4[0x3a]);
                  (**(code **)(*local_d4 + 0x3c))(&local_84,0xffffffff,0xff,0,1);
                  local_d4[0xd3] = 0;
                  local_d4[0xd4] = (int)local_bc;
                  (**(code **)(*local_d4 + 0xc))();
                  pfVar14 = (float *)((int)pfVar14 + -1);
                  piVar4 = local_d0;
                } while (pfVar14 != (float *)0x0);
              }
              if ((*(uint *)(*piVar4 + 0x16c) & 0x1000000) != 0) {
                FUN_00682ed0();
                local_138 = 0x40000000;
                uStack_134 = 0x3f800000;
                uStack_130 = 0x3f800000;
                uStack_12c = 0x3f800000;
                FUN_006831c0(local_ac);
                local_30 = local_110;
                local_58 = local_138;
                uStack_54 = uStack_134;
                uStack_50 = uStack_130;
                uStack_4c = uStack_12c;
                local_48 = local_128;
                uStack_44 = uStack_124;
                uStack_40 = uStack_120;
                uStack_3c = uStack_11c;
                local_38 = local_118;
                local_d4 = (int *)FUN_006eef60();
                iVar7 = FUN_006eef60();
                fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10;
                local_a0 = (int *)(fVar19 + fVar19 + 2.0);
                iVar7 = FUN_006eef60();
                fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                puVar13 = (undefined4 *)(fVar19 + fVar19);
                local_ac = (float *)puVar13;
                FUN_0041d540();
                local_fc = (float)puVar13 + (float)local_a0 * (float)local_90;
                pfVar14 = local_ac;
                FUN_0041d520();
                local_f8 = (float)pfVar14 + (float)local_a0 * (float)local_98;
                iVar7 = FUN_006eef60();
                fVar19 = ((float)local_b0 - local_a8) *
                         (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 + local_a8;
                local_100 = fVar19 * (float)local_94 + (float)local_9c;
                local_104 = fVar19 * (float)local_98 + (float)local_88;
                local_a0 = (int *)FUN_00428b20(1000,2,&local_104,&local_fc,0,2,local_d4);
                (**(code **)(*local_a0 + 0x3c))(&local_58,0xffffffff,0xff,0,1);
                local_a0[0xd3] = 0;
                local_a0[0xd4] = (int)local_bc;
                iVar7 = FUN_006eef60();
                local_a0[0x11d] =
                     (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 360.0);
                (**(code **)(*local_a0 + 0xc))();
              }
LAB_00973070:
              fVar19 = 0.0;
              iVar7 = local_8c;
            }
          }
        }
LAB_00973073:
        piVar4 = piVar4 + 1;
        local_d0 = piVar4;
      } while (piVar4 != piVar3);
    }
    if (local_cc != (int *)0x0) {
      deallocate(local_cc,(int)local_c4 - (int)local_cc >> 2);
    }
  }
  ExceptionList = local_1c;
  return;
code_r0x0097207c:
  local_a8 = (float)local_a0 + local_a8;
  local_9c = (float *)((int)local_9c + 1);
  iVar7 = local_8c;
  if (local_a4 <= local_9c) goto LAB_00973073;
  goto LAB_00971e12;
}

