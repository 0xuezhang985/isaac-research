/* Static decompiler output; not original source. Address 0x0057e4a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0057e4a0(void)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int in_ECX;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  int *piVar12;
  float fVar13;
  undefined1 local_300 [8];
  undefined1 local_2f8 [8];
  float local_2f0;
  float local_2ec;
  float local_2e8 [2];
  uint local_2e0;
  int *local_2dc;
  float local_2d8;
  int local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  undefined1 local_2c0 [4];
  int *local_2bc;
  int *local_2b8;
  char local_2b1;
  float local_2b0;
  int *local_2ac;
  int *local_2a8 [12];
  undefined1 local_278 [8];
  undefined4 local_270;
  undefined4 local_26c;
  float local_264;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined8 local_22c;
  undefined4 local_224;
  undefined1 local_1d0 [8];
  undefined4 local_1c8;
  undefined4 local_1c4;
  float local_1bc;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_128 [8];
  undefined4 local_120;
  undefined4 local_11c;
  float local_114;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af52bd;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0x36c) = 0x3f19999a;
  iVar9 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  local_2e0 = *(uint *)(DAT_00c71678 + 0x18300);
  local_2d4 = iVar9;
  local_24 = uVar1;
  iVar2 = FUN_006be840(uVar1);
  if (*(int *)(iVar2 + 0x184) == 5) {
LAB_0057e54b:
    local_2b1 = '\0';
  }
  else {
    iVar2 = FUN_006be840(uVar1);
    fVar11 = *(float *)(in_ECX + 0x340) - 80.0;
    local_2b1 = '\x01';
    if (fVar11 < *(float *)(iVar2 + 0x340) || fVar11 == *(float *)(iVar2 + 0x340))
    goto LAB_0057e54b;
  }
  uVar1 = *(uint *)(in_ECX + 0xb64);
  switch(uVar1) {
  case 0:
    FUN_004071f0(&DAT_00c34e80);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    FUN_0040a380(&DAT_00b1bc54,0);
    *(undefined4 *)(in_ECX + 0x350) = 0x42100000;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0x410) = 0;
    uVar4 = FUN_006eef60();
    local_2d0 = *(float *)(in_ECX + 0x33c) + 0.0;
    local_2cc = *(float *)(in_ECX + 0x340) + 36.0;
    piVar5 = (int *)FUN_00428b20(1000,6,&local_2d0,&DAT_00c7b640,0,0,uVar4);
    local_2c = 0;
    local_28 = 0xf;
    pcStack_3c = (char *)0x0;
    pcStack_3c = (char *)FUN_0040cf00();
    local_2c = 0x1f;
    local_28 = 0x1f;
    builtin_strncpy(pcStack_3c,"gfx/1000.006_rotgut detail.anm2",0x20);
    local_14 = 0;
    FUN_0040bd50(&pcStack_3c,1);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar1 = local_28 + 1;
      pcVar7 = pcStack_3c;
      if (0xfff < uVar1) {
        pcVar7 = *(char **)(pcStack_3c + -4);
        uVar1 = local_28 + 0x24;
        if ((char *)0x1f < pcStack_3c + (-4 - (int)pcVar7)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar7,uVar1);
    }
    FUN_0040a380("Detail",0);
    piVar5[0x5a] = piVar5[0x5a] | 0x200000;
    piVar5[0x5b] = piVar5[0x5b];
    piVar5[0xd6] = 0x42c80000;
    if (*(int *)(in_ECX + 0x3c0) != 0) {
      local_2a8[0] = (int *)(in_ECX + 0x3c0);
      FUN_004cf210(local_2a8);
    }
    *(undefined4 *)(in_ECX + 0x3c0) = piVar5;
    FUN_004cdcf0((undefined4 *)(in_ECX + 0x3c0));
    uVar1 = (**(code **)(*piVar5 + 0xc))();
  default:
    goto switchD_0057e561_caseD_1;
  case 3:
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      uVar1 = FUN_0040a380(&DAT_00b1bc54,0);
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    if (0xf < *(int *)(in_ECX + 0x410)) {
      uVar8 = FUN_006eef60();
      uVar1 = uVar8 / 0x1e;
      if (uVar8 % 0x1e == 0) {
        iVar2 = FUN_006be840();
        local_2a8[0] = *(int **)(iVar2 + 0x340);
        if (((*(float *)(in_ECX + 0x340) <= (float)local_2a8[0] &&
              (float)local_2a8[0] != *(float *)(in_ECX + 0x340)) &&
            (uVar1 = FUN_006eef60(), uVar1 % 3 != 0)) ||
           (((*(float *)(in_ECX + 0x340) <= (float)local_2a8[0] ||
             (uVar1 = FUN_006eef60(), uVar1 % 3 == 0)) && (uVar1 = FUN_006eef60(), (uVar1 & 1) == 0)
            ))) {
          uVar1 = FUN_006eef60();
          uVar8 = uVar1 % 3 + 3;
        }
        else {
          uVar1 = FUN_006eef60();
          uVar8 = uVar1 % 3;
        }
        uVar1 = uVar1 / 3;
        *(undefined4 *)(in_ECX + 0xba0) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        switch(uVar8) {
        case 0:
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          uVar1 = FUN_0040a380("ButtAttack1",0);
          break;
        case 1:
          *(undefined4 *)(in_ECX + 0xb64) = 9;
          uVar1 = FUN_0040a380("ButtAttack2",0);
          break;
        case 2:
          *(undefined4 *)(in_ECX + 0xb64) = 10;
          uVar1 = FUN_0040a380("ButtAttack3",0);
          break;
        case 3:
          *(undefined4 *)(in_ECX + 0xb64) = 0xb;
          uVar1 = FUN_0040a380("HeadAttack1",0);
          break;
        case 4:
          *(undefined4 *)(in_ECX + 0xb64) = 0xc;
          uVar1 = FUN_0040a380("HeadAttack2",0);
          break;
        case 5:
          *(undefined4 *)(in_ECX + 0xb64) = 7;
          FUN_0040a380("HeadAttack3",0);
          uVar1 = FUN_006d6ba0(0x138,0x3f800000,0x14,0,0x3f400000);
        }
      }
    }
    goto switchD_0057e561_caseD_1;
  case 7:
    local_2ac = (int *)0x0;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar1 = FUN_0040add0("Shoot");
      if ((char)uVar1 != '\0') {
        *(undefined4 *)(in_ECX + 0xba0) = 0;
        FUN_006d6ba0(0xb,0x3f800000,2,0,0x3f800000);
        uVar1 = FUN_00703670(0x14);
        local_2ac = (int *)0xc0000000;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (uVar1 = FUN_0040add0("Sound"), (char)uVar1 != '\0')) {
        uVar1 = FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
      }
    }
    if (*(int *)(in_ECX + 0xba0) < 0) {
      FUN_00703670(4);
      local_2ac = (int *)0x3f000000;
LAB_0057f9f9:
      local_2a8[0] = (int *)0x0;
      uVar1 = local_2e0;
      if (*(int *)(local_2e0 + 0x1264) != 0) {
        do {
          iVar2 = *(int *)(*(int *)(local_2e0 + 0x125c) + (int)local_2a8[0] * 4);
          if (iVar2 != in_ECX) {
            if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar2 + 0x28) != 1)) {
              local_2c4 = *(float *)(iVar2 + 0x28);
              if (((0x3dd < (int)local_2c4 - 10U) || (local_2c4 == 4.62428e-44)) &&
                 (((local_2c4 != 1.4013e-45 && (local_2c4 != 2.8026e-45)) &&
                  (local_2c4 != 1.26117e-44)))) goto LAB_0057fbdc;
            }
            else {
              local_2c4 = 1.4013e-45;
            }
            local_2bc = (int *)(*(float *)(in_ECX + 0x340) - *(float *)(iVar2 + 0x340));
            local_2b0 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar2 + 0x33c);
            fVar11 = (float)local_2bc * (float)local_2bc + local_2b0 * local_2b0;
            local_2b8 = (int *)(2.0 / (fVar11 * 1e-05 + 1.0));
            FUN_00435a50();
            if (0.0 < fVar11) {
              local_2bc = (int *)((float)local_2bc * (1.0 / fVar11));
              local_2b0 = local_2b0 * (1.0 / fVar11);
            }
            if (local_2c4 == 1.4013e-45) {
              fVar11 = 0.8;
              if ((float)local_2b8 * 1.4 <= 0.8) {
                fVar11 = (float)local_2b8 * 1.4;
              }
              fVar13 = *(float *)(iVar2 + 0x37c);
              if (1.0 <= fVar13) {
                fVar13 = 1.0;
              }
              local_2b8 = (int *)(fVar11 / fVar13);
            }
            else if (local_2c4 == 2.8026e-45) {
              local_2b8 = (int *)((float)local_2b8 * 0.7);
            }
            else if (local_2c4 == 1.26117e-44) {
              local_2b8 = (int *)((float)local_2b8 * 0.4);
            }
            fVar11 = *(float *)(iVar2 + 0x36c);
            if (fVar11 != 0.0) {
              *(float *)(iVar2 + 0x360) =
                   ((float)local_2b8 * (float)local_2ac * local_2b0 * *(float *)(iVar2 + 0x39c)) /
                   fVar11 + *(float *)(iVar2 + 0x360);
              *(float *)(iVar2 + 0x364) =
                   ((float)local_2b8 * (float)local_2ac * (float)local_2bc *
                   *(float *)(iVar2 + 0x39c)) / fVar11 + *(float *)(iVar2 + 0x364);
            }
          }
LAB_0057fbdc:
          local_2a8[0] = (int *)((int)local_2a8[0] + 1);
          uVar1 = local_2e0;
        } while (local_2a8[0] < *(int **)(local_2e0 + 0x1264));
      }
    }
    else {
      uVar1 = (uint)CONCAT11(((float)local_2ac == 0.0) << 6 | NAN((float)local_2ac) << 2 | 2U |
                             (float)local_2ac < 0.0,(char)uVar1);
      if ((float)local_2ac != 0.0) goto LAB_0057f9f9;
    }
    local_2a8[0] = (int *)0x0;
    if (0 < local_2d4) {
      uVar1 = *(uint *)(in_ECX + 0xba0);
      iVar2 = local_2d4;
      do {
        if (0x1d < uVar1) break;
        if ((uVar1 & 1) == 0) {
          local_2b8 = *(int **)(in_ECX + 0x34c);
          local_2ac = *(int **)(in_ECX + 0x33c);
          local_2b0 = *(float *)(in_ECX + 0x350);
          local_2bc = *(int **)(in_ECX + 0x340);
          pfVar3 = (float *)FUN_006b6af0(local_2f8,"ShootPos");
          iVar2 = 3;
          local_2ec = local_2b0 + (float)local_2bc + pfVar3[1];
          local_2f0 = (float)local_2ac + (float)local_2b8 + *pfVar3;
          do {
            FUN_0043ef30();
            local_1c4 = 0x3f3851ec;
            uVar1 = FUN_006eef60();
            uVar8 = uVar1 % 3 + 5;
            uVar1 = 0xd;
            if (uVar8 < 0xd) {
              uVar1 = uVar8;
            }
            local_1bc = ((float)uVar1 - 3.0) / 3.0;
            iVar9 = FUN_006eef60();
            local_2ac = (int *)(-10.0 - (float)((double)iVar9 +
                                               (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                                        2.3283064e-10 * 11.0);
            iVar9 = FUN_006eef60();
            fVar11 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                      2.3283064e-10 * 15.0 + 10.0) * 0.017453292;
            local_2b0 = fVar11;
            FUN_0041d540();
            local_2bc = (int *)fVar11;
            FUN_0041d520();
            fVar11 = local_2b0 * (float)local_2ac;
            local_2b0 = (float)local_2bc * (float)local_2ac - local_2b0 * 0.0;
            local_2bc = (int *)(fVar11 + (float)local_2bc * 0.0);
            iVar9 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_1d0);
            *(undefined4 *)(iVar9 + 0x414) = local_1c8;
            *(undefined4 *)(iVar9 + 0x418) = local_1c4;
            *(float *)(iVar9 + 0x420) = local_1bc;
            *(float *)(iVar9 + 0x33c) = local_2f0;
            *(float *)(iVar9 + 0x340) = local_2ec;
            *(float *)(iVar9 + 0x360) = local_2b0;
            *(int **)(iVar9 + 0x364) = local_2bc;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          uVar1 = FUN_006eef60();
          if (uVar1 % 6 == 0) {
            iVar2 = FUN_006eef60();
            local_2b0 = -4.0 - (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                               2.3283064e-10 * 4.0;
            iVar2 = FUN_006eef60();
            local_2e8[1] = 0.0;
            local_2e8[0] = -6.0 - (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)])
                                  * 2.3283064e-10 * 4.0;
            FUN_004d8b50(local_2e8,local_2b0);
          }
          else {
            uVar1 = FUN_006eef60();
            if (uVar1 % 6 == 0) {
              uVar4 = FUN_006eef60();
              iVar2 = FUN_006eef60();
              local_2ac = (int *)(-10.0 - (float)((double)iVar2 +
                                                 (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                                          2.3283064e-10 * 10.0);
              iVar2 = FUN_006eef60();
              fVar13 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                       2.3283064e-10 * 30.0 * 0.017453292;
              local_2b0 = fVar13;
              FUN_0041d540();
              fVar11 = local_2b0;
              local_2bc = (int *)fVar13;
              FUN_0041d520();
              local_2d0 = (float)local_2bc * (float)local_2ac - fVar11 * 0.0;
              local_2cc = fVar11 * (float)local_2ac + (float)local_2bc * 0.0;
              iVar2 = FUN_00428b20(0x12,0,&local_2f0,&local_2d0,0,0,uVar4);
              *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) & 0xfffffffb;
              *(undefined4 *)(iVar2 + 0x16c) = *(undefined4 *)(iVar2 + 0x16c);
            }
          }
          iVar2 = FUN_006eef60();
          fVar11 = ((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 - 5.0) * 0.017453292;
          local_2b0 = fVar11;
          FUN_0041d540();
          local_2bc = (int *)fVar11;
          FUN_0041d520();
          iVar2 = FUN_006eef60();
          fVar11 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                   2.3283064e-10;
          local_2d8 = ((float)local_2bc * 0.0 - local_2b0 * 6.0) * fVar11;
          local_2dc = (int *)(((float)local_2bc * -6.0 - local_2b0 * 0.0) * fVar11);
          uVar4 = FUN_00407170();
          iVar2 = FUN_006d7cf0(&DAT_00c7b640,uVar4,&local_2dc);
          iVar9 = FUN_006eef60();
          fVar11 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                   2.3283064e-10 * 0.32000002;
          fVar13 = fVar11 * DAT_00c37940;
          fVar11 = fVar11 * DAT_00c3793c;
          *(undefined4 *)(iVar2 + 0x354) = 2000;
          *(float *)(iVar2 + 0xe8) = fVar13;
          *(float *)(iVar2 + 0xe4) = fVar11;
          uVar1 = *(uint *)(in_ECX + 0xba0);
          iVar2 = local_2d4;
        }
        local_2a8[0] = (int *)((int)local_2a8[0] + 1);
        uVar1 = uVar1 + 1;
        *(uint *)(in_ECX + 0xba0) = uVar1;
      } while ((int)local_2a8[0] < iVar2);
    }
    break;
  case 8:
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar1 = FUN_0040add0("Shoot");
      if ((char)uVar1 != '\0') {
        FUN_006d6ba0(0x25,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0xd5,0x3f4ccccd,2,0,0x3f800000);
        FUN_0043ef30();
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_178 = 2;
        local_174 = 0x20000;
        local_1bc = 2.0;
        local_1c8 = 0;
        local_1c4 = 0x3f3851ec;
        local_40 = 0x3ecccccd;
        pcStack_3c = (char *)0x40000000;
        uStack_38 = 0x3f000000;
        uStack_34 = 0x3f800000;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        FUN_004071f0(&local_50);
        iVar2 = FUN_006eef60();
        local_2a8[0] = (int *)((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                              2.3283064e-10);
        FUN_0057e3b0(local_2c0);
        local_2b0 = -10.0 - (float)local_2a8[0] * 6.0;
        piVar5 = (int *)0x3f060a92;
        FUN_0041d540();
        fVar11 = 0.5235988;
        local_2a8[0] = piVar5;
        FUN_0041d520();
        local_2dc = (int *)((float)local_2a8[0] * local_2b0 - fVar11 * 0.0);
        local_2d8 = fVar11 * local_2b0 + (float)local_2a8[0] * 0.0;
        local_2a8[0] = local_2dc;
        FUN_0057e430(local_2c0,&local_2dc,local_1d0);
        local_2d0 = (float)local_2a8[0] * 0.2;
        local_2cc = local_2d8 * 0.2;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        local_40 = 0x3e4ccccd;
        pcStack_3c = (char *)0x3f99999a;
        uStack_38 = 0;
        uStack_34 = 0x3f800000;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        iVar2 = FUN_006d7cf0(&DAT_00c7b640,&local_50,&local_2d0);
        iVar9 = FUN_006eef60();
        uVar1 = -(iVar9 >> 0x1f);
        fVar11 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.4 + 0.8;
        fVar13 = fVar11 * DAT_00c37940;
        fVar11 = fVar11 * DAT_00c3793c;
        *(undefined4 *)(iVar2 + 0x354) = 2000;
        *(float *)(iVar2 + 0xe8) = fVar13;
        *(float *)(iVar2 + 0xe4) = fVar11;
      }
      break;
    }
    goto LAB_00580219;
  case 9:
  case 0xc:
    if ((*(int *)(in_ECX + 0x7c) != 0) && (uVar1 = FUN_0040add0("Shoot"), (char)uVar1 != '\0')) {
      uVar1 = FUN_006d6ba0(0x13d,0x3f800000,2,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0xba0) = 0;
    }
    local_2b8 = (int *)0x0;
    if (0 < iVar9) {
      uVar1 = *(uint *)(in_ECX + 0xba0);
      iVar2 = local_2d4;
      do {
        if ((int)uVar1 < 0) break;
        if ((int)uVar1 < 0x15) {
          uVar1 = uVar1 & 0x80000003;
          bVar10 = uVar1 == 0;
          if ((int)uVar1 < 0) {
            bVar10 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
          }
          if (bVar10) {
            FUN_0043ef30();
            local_d0 = 0x2000;
            local_cc = 0x40000;
            local_c0 = 0xc1000000;
            local_bc = 0;
            if (*(int *)(in_ECX + 0xb64) == 9) {
              local_d4 = DAT_00c34d48;
              local_fc = _DAT_00c34d20;
              uStack_f8 = uRam00c34d24;
              uStack_f4 = uRam00c34d28;
              uStack_f0 = uRam00c34d2c;
              local_ec = _DAT_00c34d30;
              uStack_e8 = uRam00c34d34;
              uStack_e4 = uRam00c34d38;
              uStack_e0 = uRam00c34d3c;
              local_dc = DAT_00c34d40;
            }
            local_11c = 0xbdcccccd;
            uVar1 = FUN_006eef60();
            uVar8 = uVar1 % 3 + 5;
            uVar1 = 0xd;
            if (uVar8 < 0xd) {
              uVar1 = uVar8;
            }
            local_114 = ((float)uVar1 - 3.0) / 3.0;
            local_2b0 = *(float *)(in_ECX + 0x34c);
            local_2a8[0] = *(int **)(in_ECX + 0x33c);
            local_2bc = *(int **)(in_ECX + 0x340);
            local_2ac = *(int **)(in_ECX + 0x350);
            pfVar3 = (float *)FUN_006b6af0(local_2e8,"ShootPos");
            local_2c8 = (float)local_2a8[0] + local_2b0 + *pfVar3 + 0.0;
            local_2c4 = (float)local_2bc + (float)local_2ac + pfVar3[1] + 8.0;
            fVar11 = ((float)*(int *)(in_ECX + 0xba0) - 0.0) * 0.0625;
            if (fVar11 <= 0.0) {
              fVar11 = 0.0;
            }
            if (1.0 <= fVar11) {
              fVar11 = 1.0;
            }
            fVar11 = 1.5 - fVar11 * 1.3;
            local_2ac = (int *)(fVar11 * 0.0);
            local_2a8[0] = (int *)(fVar11 * -2.0);
            if ((*(int *)(in_ECX + 0xb64) == 9) && (local_2b1 != '\0')) {
              iVar2 = FUN_006eef60();
              local_2ac = (int *)((float)local_2ac -
                                 (-6.0 - (float)((double)iVar2 +
                                                (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                                         2.3283064e-10 * 9.0));
            }
            iVar2 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_128);
            *(undefined4 *)(iVar2 + 0x414) = local_120;
            *(undefined4 *)(iVar2 + 0x418) = local_11c;
            *(float *)(iVar2 + 0x420) = local_114;
            *(float *)(iVar2 + 0x33c) = local_2c8;
            *(float *)(iVar2 + 0x340) = local_2c4;
            *(int **)(iVar2 + 0x360) = local_2a8[0];
            local_2d0 = (float)local_2a8[0] * 0.2;
            *(int **)(iVar2 + 0x364) = local_2ac;
            local_2cc = (float)local_2ac * 0.2;
            if (*(int *)(in_ECX + 0xb64) == 9) {
              local_54 = DAT_00c34ea8;
              local_2ac = &local_7c;
              local_7c = _DAT_00c34e80;
              uStack_78 = uRam00c34e84;
              uStack_74 = uRam00c34e88;
              uStack_70 = uRam00c34e8c;
              local_6c = _DAT_00c34e90;
              uStack_68 = uRam00c34e94;
              uStack_64 = uRam00c34e98;
              uStack_60 = uRam00c34e9c;
              local_5c = DAT_00c34ea0;
            }
            else {
              local_2ac = &local_50;
              local_50 = 0x3f800000;
              uStack_4c = 0x3f800000;
              uStack_48 = 0x3f800000;
              uStack_44 = 0x3f800000;
              local_30 = 0;
              local_2c = 0;
              local_40 = 0;
              pcStack_3c = (char *)0x0;
              uStack_38 = 0;
              uStack_34 = 0;
              local_28 = 0;
            }
            uVar4 = FUN_006eef60();
            piVar5 = (int *)FUN_00428b20(1000,2,&local_2c8,&local_2d0,0,2,uVar4);
            (**(code **)(*piVar5 + 0x3c))(local_2ac,0xffffffff,0xff,0,1);
            piVar5[0x37] = DAT_00c7b640;
            piVar5[0x38] = DAT_00c7b644;
            piVar5[0xd6] = 0x41200000;
            iVar2 = FUN_006eef60();
            fVar11 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                     2.3283064e-10 * 0.4 + 0.8;
            fVar13 = fVar11 * DAT_00c37940;
            fVar11 = fVar11 * DAT_00c3793c;
            piVar5[0xd5] = 2000;
            piVar5[0x3a] = (int)fVar13;
            piVar5[0x39] = (int)fVar11;
            iVar2 = local_2d4;
          }
        }
        *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + 1;
        local_2b8 = (int *)((int)local_2b8 + 1);
        uVar1 = *(uint *)(in_ECX + 0xba0);
      } while ((int)local_2b8 < iVar2);
    }
    break;
  case 10:
    if ((*(int *)(in_ECX + 0x7c) != 0) && (uVar1 = FUN_0040add0("Shoot"), (char)uVar1 != '\0')) {
      FUN_006d6ba0(0x25,0x3f800000,2,0,0x3f800000);
      uVar1 = FUN_00703670(10);
      *(undefined4 *)(in_ECX + 0xba0) = 0;
    }
    local_2b0 = 0.0;
    if (0 < iVar9) {
      uVar1 = *(uint *)(in_ECX + 0xba0);
      do {
        if (5 < uVar1) break;
        local_2b8 = *(int **)(in_ECX + 0x34c);
        pfVar3 = (float *)(in_ECX + 0x33c);
        local_2ac = (int *)*pfVar3;
        local_2bc = *(int **)(in_ECX + 0x340);
        local_2a8[0] = *(int **)(in_ECX + 0x350);
        pfVar6 = (float *)FUN_006b6af0(local_300,"ShootPos");
        local_2cc = (float)local_2a8[0] + (float)local_2bc + pfVar6[1];
        local_2d0 = (float)local_2ac + (float)local_2b8 + *pfVar6;
        if (*(int *)(in_ECX + 0xba0) == 0) {
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          local_30 = 0;
          local_40 = 0;
          pcStack_3c = (char *)0x0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_2c = 0;
          local_28 = 0;
          FUN_00703be0(pfVar3,0,in_ECX,0x3f800000,0,&local_50);
          uVar4 = 0x57f1b9;
          FUN_00704360(pfVar3,0x42c80000,in_ECX,0,0);
          FUN_006fed60(pfVar3,in_ECX,0,0,0,uVar4,0x42480000,DAT_00c34bd0,DAT_00c34bd4,DAT_00c34bd8,
                       DAT_00c34bdc);
        }
        iVar2 = 4;
        do {
          FUN_0043ef30();
          local_224 = DAT_00c34f00;
          local_24c = _DAT_00c34ed8;
          uStack_248 = uRam00c34edc;
          uStack_244 = uRam00c34ee0;
          uStack_240 = uRam00c34ee4;
          local_26c = 0x3f3851ec;
          local_23c = _DAT_00c34ee8;
          uStack_238 = uRam00c34eec;
          uStack_234 = uRam00c34ef0;
          uStack_230 = uRam00c34ef4;
          local_22c = DAT_00c34ef8;
          uVar1 = FUN_006eef60();
          uVar8 = uVar1 % 3 + 5;
          uVar1 = 0xd;
          if (uVar8 < 0xd) {
            uVar1 = uVar8;
          }
          local_264 = ((float)uVar1 - 3.0) / 3.0;
          iVar9 = FUN_006eef60();
          local_2c4 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                      2.3283064e-10;
          local_2ac = *(int **)(in_ECX + 0x34c);
          local_2a8[0] = *(int **)(in_ECX + 0x33c);
          local_2bc = *(int **)(in_ECX + 0x350);
          local_2b8 = *(int **)(in_ECX + 0x340);
          pfVar3 = (float *)FUN_006b6af0(local_2f8,"ShootPos");
          local_2ac = (int *)((float)local_2ac + (float)local_2a8[0] + *pfVar3);
          local_2b8 = (int *)((float)local_2b8 + (float)local_2bc + pfVar3[1]);
          if (local_2b1 == '\0') {
            local_2c4 = -10.0 - local_2c4 * 6.0;
            iVar9 = FUN_006eef60();
            piVar12 = (int *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                               2.3283064e-10 * 15.0 + 25.0) * 0.017453292);
            local_2a8[0] = piVar12;
            FUN_0041d540();
            piVar5 = local_2a8[0];
            local_2bc = piVar12;
            FUN_0041d520();
          }
          else {
            local_2c4 = -16.0 - local_2c4 * 6.0;
            iVar9 = FUN_006eef60();
            piVar12 = (int *)(((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                               2.3283064e-10 * 25.0 + 30.0) * 0.017453292);
            local_2a8[0] = piVar12;
            FUN_0041d540();
            piVar5 = local_2a8[0];
            local_2bc = piVar12;
            FUN_0041d520();
          }
          fVar11 = local_2c4 * (float)local_2bc;
          local_2c4 = local_2c4 * (float)piVar5 + (float)local_2bc * 0.0;
          local_2bc = (int *)(fVar11 - (float)piVar5 * 0.0);
          iVar9 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_278);
          *(undefined4 *)(iVar9 + 0x414) = local_270;
          *(undefined4 *)(iVar9 + 0x418) = local_26c;
          *(float *)(iVar9 + 0x420) = local_264;
          *(int **)(iVar9 + 0x33c) = local_2ac;
          *(int **)(iVar9 + 0x340) = local_2b8;
          *(int **)(iVar9 + 0x360) = local_2bc;
          *(float *)(iVar9 + 0x364) = local_2c4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        local_2bc = (int *)0x0;
        do {
          local_2b8 = (int *)(-10.0 - (((float)(int)local_2bc * 0.25 +
                                       (float)*(int *)(in_ECX + 0xba0)) / 6.0) * 90.0);
          iVar2 = FUN_006eef60();
          piVar12 = (int *)(((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                             2.3283064e-10 * 6.0 - 3.0) * 0.017453292);
          local_2a8[0] = piVar12;
          FUN_0041d540();
          piVar5 = local_2a8[0];
          local_2ac = piVar12;
          FUN_0041d520();
          local_2dc = (int *)((float)local_2ac * (float)local_2b8 - (float)piVar5 * 0.0);
          local_2d8 = (float)piVar5 * (float)local_2b8 + (float)local_2ac * 0.0;
          local_2c4 = local_2d8;
          local_2ac = local_2dc;
          if (local_2b1 != '\0') {
            iVar2 = FUN_006eef60();
            piVar12 = (int *)(((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                               2.3283064e-10 * 25.0 + 5.0) * 0.017453292);
            local_2a8[0] = piVar12;
            FUN_0041d540();
            piVar5 = local_2a8[0];
            local_2b8 = piVar12;
            FUN_0041d520();
            local_2dc = (int *)((float)local_2ac * (float)local_2b8 - local_2c4 * (float)piVar5);
            local_2d8 = local_2c4 * (float)local_2b8 + (float)local_2ac * (float)piVar5;
          }
          uVar4 = FUN_006eef60();
          piVar5 = (int *)FUN_00428b20(1000,0x8d,&local_2d0,&local_2dc,in_ECX,0,uVar4);
          iVar2 = FUN_006eef60();
          fVar11 = 1.0 - (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                         2.3283064e-10 * 0.25;
          fVar13 = fVar11 * DAT_00c37940;
          fVar11 = fVar11 * DAT_00c3793c;
          piVar5[0x117] = 0x96;
          piVar5[0x3a] = (int)fVar13;
          piVar5[0x118] = 0x96;
          piVar5[0x39] = (int)fVar11;
          (**(code **)(*piVar5 + 0xc))();
          local_2bc = (int *)((int)local_2bc + 1);
        } while ((int)local_2bc < 2);
        local_2e8[0] = -2.0;
        local_2e8[1] = 0.0;
        uVar4 = FUN_006eef60();
        piVar5 = (int *)FUN_00428b20(1000,2,&local_2d0,local_2e8,0,3,uVar4);
        (**(code **)(*piVar5 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
        piVar5[0x37] = DAT_00c7b640;
        piVar5[0x38] = DAT_00c7b644;
        piVar5[0xd6] = 0x41200000;
        iVar2 = FUN_006eef60();
        local_2b0 = (float)((int)local_2b0 + 1);
        fVar11 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 0.32000002;
        fVar13 = fVar11 * DAT_00c37940;
        fVar11 = fVar11 * DAT_00c3793c;
        piVar5[0xd5] = 2000;
        piVar5[0x3a] = (int)fVar13;
        piVar5[0x39] = (int)fVar11;
        *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + 1;
        uVar1 = *(uint *)(in_ECX + 0xba0);
      } while ((int)local_2b0 < local_2d4);
    }
    break;
  case 0xb:
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_00580219;
    uVar1 = FUN_0040add0("Shoot");
    if ((char)uVar1 != '\0') {
      local_2e8[0] = 0.0;
      local_2e8[1] = -12.0;
      pfVar3 = (float *)FUN_0057e3b0(local_2f8);
      local_2cc = pfVar3[1] + 12.0;
      local_2d0 = *pfVar3 + 0.0;
      uVar1 = FUN_0096f310(1,&local_2d0,0x43340000,0x1e,local_2e8);
    }
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
LAB_00580219:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
switchD_0057e561_caseD_1:
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  if ((*(char *)(in_ECX + 0x173) != '\0') &&
     (local_2a8[0] = (int *)0x0, uVar1 = local_2e0, *(int *)(local_2e0 + 0x1264) != 0)) {
    do {
      iVar2 = *(int *)(*(int *)(local_2e0 + 0x125c) + (int)local_2a8[0] * 4);
      if ((iVar2 != 0) &&
         (((*(int *)(iVar2 + 0x28) == 9 && (*(int *)(iVar2 + 0x3bc) == in_ECX)) &&
          ((*(uint *)(iVar2 + 0x43c) & 0x40000) != 0)))) {
        *(undefined4 *)(iVar2 + 0x438) = *(undefined4 *)(iVar2 + 0x438);
        *(uint *)(iVar2 + 0x43c) = *(uint *)(iVar2 + 0x43c) & 0xfffbffff;
        *(undefined1 *)(iVar2 + 0x173) = 1;
      }
      local_2a8[0] = (int *)((int)local_2a8[0] + 1);
    } while (local_2a8[0] < *(int **)(local_2e0 + 0x1264));
  }
  ExceptionList = local_1c;
  return uVar1;
}

