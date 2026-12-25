/* Static decompiler output; not original source. Address 0x004a12f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a12f0(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float in_ECX;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  char *pcVar17;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  uint local_140;
  undefined8 uStack_13c;
  float fStack_134;
  float *local_130;
  float local_12c;
  float local_128;
  int local_124;
  float *local_120;
  float local_11c;
  int local_118;
  float *local_114;
  float local_110;
  int *local_10c;
  float local_108;
  undefined4 *local_104;
  char local_fd;
  int *local_fc;
  char local_f8 [4];
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined4 *local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 *local_d4;
  undefined1 local_d0 [12];
  undefined4 local_c4;
  float local_b8;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_50;
  undefined4 local_44;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2f8b;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_dc = in_ECX;
  local_24 = uVar2;
  puVar11 = &stack0xfffffffc;
  switch(*(undefined4 *)((int)in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x334) = DAT_00c7b640;
    *(undefined4 *)((int)in_ECX + 0x338) = DAT_00c7b644;
    local_15c = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_150 = 0;
    local_16c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0x3f800000;
    local_14c = 0x3e828283;
    local_148 = 0x3e24a4a5;
    local_144 = 0x3e0c8c8d;
    puStack_20 = &stack0xfffffffc;
    FUN_004071f0(&local_16c);
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xba4) = 0;
    *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)((int)in_ECX + 0x33c);
    *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
    *(undefined4 *)((int)in_ECX + 0xbc4) = 0;
    *(undefined4 *)((int)in_ECX + 0x184) = 3;
    puVar11 = puStack_20;
    break;
  case 3:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1bc54,0);
    uVar9 = FUN_006eef60();
    puVar10 = (undefined4 *)(uVar9 % 10);
    puVar11 = puStack_20;
    if (puVar10 == (undefined4 *)0x0) {
      local_f0 = (undefined4 *)0x0;
      local_14 = 0;
      puVar12 = (undefined4 *)
                (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
                *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4));
      local_d4 = (undefined4 *)0x0;
      if (0 < (int)puVar12) {
        local_d4 = puVar12;
      }
      fVar14 = (float)((5 - (int)local_d4) * 0x28);
      local_f4 = puVar10;
      local_ec = puVar10;
      if (0 < (int)fVar14) {
        local_e4 = 1.12104e-44;
        local_e0 = fVar14;
        FUN_004a11c0(0,&local_e4);
      }
      local_dc = (float)((int)local_d4 * 0x14);
      if (((int)local_dc < 0x3c) || (*(char *)((int)in_ECX + 0xbc5) != '\0')) {
        local_dc = 1.4013e-45;
      }
      uVar9 = 0;
      uVar8 = (int)local_f0 - (int)local_f4 >> 3;
      if (uVar8 != 0) {
        do {
          if (local_f4[uVar9 * 2] == 9) {
            piVar7 = local_f4 + uVar9 * 2 + 1;
            *piVar7 = *piVar7 + (int)local_dc;
            if (*piVar7 < 0) {
              local_f4[uVar9 * 2 + 1] = 0;
            }
            goto LAB_004a1556;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      if (0 < (int)local_dc) {
        local_e4 = 1.26117e-44;
        local_e0 = local_dc;
        if (local_f0 == local_ec) {
          FUN_004a11c0(local_f0,&local_e4);
        }
        else {
          *local_f0 = 9;
          local_f0[1] = local_dc;
          local_f0 = local_f0 + 2;
        }
      }
LAB_004a1556:
      uVar8 = (int)local_f0 - (int)local_f4 >> 3;
      local_dc = (float)((-(uint)(*(char *)((int)in_ECX + 0xbc6) != '\0') & 0xffffffe3) + 0x1e);
      uVar9 = 0;
      if (uVar8 != 0) {
        do {
          if (local_f4[uVar9 * 2] == 10) {
            piVar7 = local_f4 + uVar9 * 2 + 1;
            *piVar7 = *piVar7 + (int)local_dc;
            if (*piVar7 < 0) {
              local_f4[uVar9 * 2 + 1] = 0;
            }
            goto LAB_004a15f2;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      local_e4 = 1.4013e-44;
      local_e0 = local_dc;
      if (local_f0 == local_ec) {
        FUN_004a11c0(local_f0,&local_e4);
      }
      else {
        *local_f0 = 10;
        local_f0[1] = local_dc;
        local_f0 = local_f0 + 2;
      }
LAB_004a15f2:
      uVar8 = (int)local_f0 - (int)local_f4 >> 3;
      local_dc = (float)((-(uint)(*(char *)((int)in_ECX + 0xbc7) != '\0') & 0xffffffe3) + 0x1e);
      uVar9 = 0;
      if (uVar8 != 0) {
        do {
          if (local_f4[uVar9 * 2] == 0xb) {
            piVar7 = local_f4 + uVar9 * 2 + 1;
            *piVar7 = *piVar7 + (int)local_dc;
            if (*piVar7 < 0) {
              local_f4[uVar9 * 2 + 1] = 0;
            }
            goto LAB_004a167b;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      local_e4 = 1.54143e-44;
      local_e0 = local_dc;
      if (local_f0 == local_ec) {
        FUN_004a11c0(local_f0,&local_e4);
      }
      else {
        *local_f0 = 0xb;
        local_f0[1] = local_dc;
        local_f0 = local_f0 + 2;
      }
LAB_004a167b:
      local_140 = FUN_006eef60();
      local_140 = local_140 | 1;
      uStack_13c = 0x900000005;
      fStack_134 = 9.80909e-45;
      iVar5 = FUN_0049cbf0(local_140,5,9,7);
      *(int *)((int)in_ECX + 0xb64) = iVar5;
      if (iVar5 == 9) {
        uVar9 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0xbc0) = uVar9 & 1;
      }
      else if (iVar5 == 10) {
        iVar5 = FUN_006eef60();
        *(float *)((int)in_ECX + 0xbb0) =
             (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
             360.0;
        uVar9 = FUN_006eef60();
        if ((uVar9 & 1) == 0) {
          uVar9 = FUN_006eef60();
          if ((uVar9 & 1) == 0) {
            puVar11 = (undefined1 *)0xc1200000;
          }
          else {
            puVar11 = (undefined1 *)0x41200000;
          }
        }
        else {
          uVar9 = FUN_006eef60();
          if ((uVar9 & 1) == 0) {
            puVar11 = &DAT_c1c80000;
          }
          else {
            puVar11 = (undefined1 *)0x41c80000;
          }
        }
        *(undefined1 **)((int)in_ECX + 0xbb4) = puVar11;
      }
      local_14 = 0xffffffff;
      *(undefined4 *)((int)in_ECX + 0x410) = 0;
      puVar11 = puStack_20;
      if (local_f4 != (undefined4 *)0x0) {
        uVar9 = ((int)local_ec - (int)local_f4 >> 3) * 8;
        puVar10 = local_f4;
        if (0xfff < uVar9) {
          puVar10 = (undefined4 *)local_f4[-1];
          uVar9 = uVar9 + 0x23;
          if (0x1f < (uint)((int)local_f4 + (-4 - (int)puVar10))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(puVar10,uVar9);
        puVar11 = puStack_20;
      }
    }
    break;
  case 8:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1d47c,0);
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar1 = FUN_0040add0("Shoot");
      if (cVar1 != '\0') {
        iVar5 = FUN_006eef60();
        puVar12 = (undefined4 *)
                  (((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                    2.3283064e-10 * 90.0 - 45.0) * 0.017453292);
        local_d4 = puVar12;
        FUN_0041d540();
        puVar10 = local_d4;
        local_104 = puVar12;
        FUN_0041d520();
        local_d8 = (float)local_104 * 0.0 - (float)puVar10;
        local_e8 = (float)puVar10 * 0.0 + (float)local_104;
        uVar6 = FUN_006eef60();
        local_e4 = local_d8 * 10.0 + *(float *)((int)in_ECX + 0x33c);
        local_e0 = local_e8 * 10.0 + *(float *)((int)in_ECX + 0x340);
        piVar7 = (int *)FUN_00428b20(0x366,0,&local_e4,&DAT_00c7b640,in_ECX,0,uVar6);
        iVar5 = FUN_006eef60();
        fVar14 = (float)piVar7[0xdb];
        fVar16 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 5.0 + 5.0;
        if (fVar14 != 0.0) {
          piVar7[0xd9] = (int)(((float)piVar7[0xe7] * fVar16 * local_e8) / fVar14 +
                              (float)piVar7[0xd9]);
          piVar7[0xd8] = (int)(((float)piVar7[0xe7] * fVar16 * local_d8) / fVar14 +
                              (float)piVar7[0xd8]);
        }
        piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
        piVar7[0x5b] = piVar7[0x5b];
        piVar7[0x2d9] = 4;
        (**(code **)(*piVar7 + 0xc))();
        uVar6 = FUN_006eef60();
        local_118 = piVar7[0xd8];
        local_114 = (float *)piVar7[0xd9];
        local_124 = piVar7[0xcf];
        local_120 = (float *)piVar7[0xd0];
        iVar5 = FUN_00428b20(1000,2,&local_124,&local_118,0,1,uVar6);
        iVar4 = FUN_006eef60();
        *(float *)(iVar5 + 0xec) =
             (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
             360.0;
        FUN_0040a380(&DAT_00b1d534,0);
        *(undefined4 *)(iVar5 + 0x34c) = 0;
        *(undefined4 *)(iVar5 + 0x350) = 0xc2200000;
        *(undefined4 *)(iVar5 + 0x354) = 500;
        FUN_004073d0(&DAT_00c33c44);
        in_ECX = local_dc;
        FUN_006d6ba0(0x12f,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
         (puVar11 = puStack_20, *(char *)((int)in_ECX + 0x8c) != '\0')) break;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    puVar11 = puStack_20;
    break;
  case 9:
    if (*(int *)((int)in_ECX + 0x410) != 0) {
      if (*(int *)((int)in_ECX + 0x410) < 1) {
        if ((*(int *)((int)in_ECX + 0x7c) == 0) ||
           (puVar11 = &stack0xfffffffc, *(char *)((int)in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          *(undefined1 *)((int)in_ECX + 0xbc5) = 0x5a;
          puVar11 = &stack0xfffffffc;
        }
        break;
      }
      pcVar17 = "SpinLoop2";
      if (*(int *)((int)in_ECX + 0xbc0) == 0) {
        pcVar17 = "SpinLoop";
      }
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(pcVar17,0);
      *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + 1;
      if (*(int *)((int)in_ECX + 0x410) == 5) {
        local_d8 = 6.83834e-43;
        FUN_00956780();
        FUN_0092dc30(local_d8,0x3f800000,0x1e,0,0x3f800000,0);
      }
      local_130 = (float *)((int)in_ECX + 0x33c);
      pfVar15 = (float *)FUN_00812d00(&local_f0);
      local_e4 = *(float *)((int)in_ECX + 0x33c) - *pfVar15;
      local_e0 = *(float *)((int)in_ECX + 0x340) - pfVar15[1];
      fVar14 = local_e4 * local_e4 + local_e0 * local_e0;
      FUN_00435a50();
      if (80.0 < fVar14) {
        pfVar15 = (float *)FUN_00a10030(&local_f0);
        fVar14 = *(float *)((int)in_ECX + 0x36c);
        fVar16 = pfVar15[1];
        if (fVar14 != 0.0) {
          *(float *)((int)in_ECX + 0x360) =
               ((*pfVar15 + *pfVar15) * *(float *)((int)in_ECX + 0x39c)) / fVar14 +
               *(float *)((int)in_ECX + 0x360);
          *(float *)((int)in_ECX + 0x364) =
               ((fVar16 + fVar16) * *(float *)((int)in_ECX + 0x39c)) / fVar14 +
               *(float *)((int)in_ECX + 0x364);
        }
      }
      local_12c = 1.5;
      local_128 = (float)*(int *)((int)in_ECX + 0x410) / 15.0;
      pfVar15 = &local_128;
      if (1.5 <= local_128) {
        pfVar15 = &local_12c;
      }
      if (*(int *)((int)in_ECX + 0xbc0) == 0) {
        local_104 = (undefined4 *)0x42b40000;
      }
      else {
        local_104 = (undefined4 *)0xc2b40000;
      }
      local_114 = pfVar15;
      if ((4 < *(int *)((int)in_ECX + 0x410)) && (cVar1 = FUN_006ac710(8,0), cVar1 != '\0')) {
        uVar6 = FUN_006eef60();
        piVar7 = (int *)FUN_00428b20(1000,0x8e,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,uVar6);
        iVar5 = FUN_006eef60();
        piVar7[0x11d] =
             (int)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 360.0);
        *(bool *)(piVar7 + 0x52) = *(int *)((int)local_dc + 0xbc0) == 0;
        iVar5 = FUN_006eef60();
        fVar16 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 1.0;
        fVar14 = fVar16 * DAT_00c3793c;
        piVar7[0x3a] = (int)(fVar16 * DAT_00c37940);
        piVar7[0x39] = (int)fVar14;
        (**(code **)(*piVar7 + 0xc))();
        in_ECX = local_dc;
      }
      local_d4 = (undefined4 *)0x0;
      local_e0 = *(float *)(DAT_00c71678 + 0x18300);
      if (*(int *)((int)local_e0 + 0x1264) != 0) {
        do {
          piVar7 = *(int **)(*(int *)((int)local_e0 + 0x125c) + (int)local_d4 * 4);
          iVar5 = piVar7[10];
          local_fc = piVar7;
          if (((((iVar5 == 1) || (iVar5 - 10U < 0x3de)) || (iVar5 == 5)) || (iVar5 == 4)) &&
             ((cVar1 = (**(code **)(*piVar7 + 0x4c))(), cVar1 == '\0' &&
              ((piVar7[0x61] == 5 || (piVar7[0x61] == 6)))))) {
            local_e8 = *local_130 - (float)piVar7[0xcf];
            local_d8 = local_130[1] - (float)piVar7[0xd0];
            fVar14 = local_e8 * local_e8 + local_d8 * local_d8;
            FUN_00435a50();
            if (0.0 < fVar14) {
              local_d8 = local_d8 * (1.0 / fVar14);
              local_e8 = local_e8 * (1.0 / fVar14);
            }
            local_10c = (int *)(local_e8 * 0.4);
            local_110 = local_d8 * 0.4;
            fVar14 = (float)local_104 * 0.017453292;
            local_11c = fVar14;
            FUN_0041d540();
            local_108 = fVar14;
            FUN_0041d520();
            fVar14 = local_e8 * local_11c;
            local_11c = *pfVar15 *
                        ((local_e8 * local_108 - local_d8 * local_11c) * 0.8 + (float)local_10c);
            local_120 = (float *)(*pfVar15 * ((fVar14 + local_d8 * local_108) * 0.8 + local_110));
            piVar7[0xd8] = (int)((float)piVar7[0xd8] + local_11c);
            piVar7[0xd9] = (int)((float)local_120 + (float)piVar7[0xd9]);
            cVar1 = FUN_006ac710(3,0);
            if ((cVar1 != '\0') && ((piVar7[10] == 1 || (piVar7[10] - 10U < 0x3de)))) {
              uVar9 = FUN_006eef60();
              piVar7 = local_fc;
              local_e8 = (float)(uVar9 % 3 + 2);
              if (local_e8 != 0.0) {
                do {
                  local_10c = (int *)piVar7[0xcf];
                  local_108 = (float)piVar7[0xd0];
                  iVar5 = FUN_006eef60();
                  fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  fVar14 = fVar14 + fVar14;
                  local_fc = (int *)fVar14;
                  FUN_0041d520();
                  local_d8 = (float)piVar7[0xdc];
                  local_110 = fVar14;
                  FUN_0041d540();
                  local_fc = (int *)((float)local_fc * local_d8);
                  local_d8 = local_d8 * local_110;
                  iVar5 = FUN_006eef60();
                  fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                           2.3283064e-10;
                  local_ec = (undefined4 *)(fVar14 * local_d8 + local_108);
                  local_f0 = (undefined4 *)(fVar14 * (float)local_fc + (float)local_10c);
                  uVar6 = FUN_006eef60();
                  iVar5 = FUN_006eef60();
                  local_110 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                              2.3283064e-10 * 6.0 + 4.0;
                  local_108 = local_110 * (float)local_120;
                  local_110 = local_110 * local_11c;
                  iVar5 = FUN_006eef60();
                  fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  piVar13 = (int *)(fVar14 + fVar14);
                  local_fc = piVar13;
                  FUN_0041d520();
                  piVar3 = local_fc;
                  local_10c = piVar13;
                  FUN_0041d540();
                  fStack_134 = (float)local_10c + local_108;
                  uStack_13c = CONCAT44((float)piVar3 + local_110,(undefined4)uStack_13c);
                  piVar3 = (int *)FUN_00428b20(1000,99,&local_f0,(int)&uStack_13c + 4,piVar7,1,uVar6
                                              );
                  (**(code **)(*piVar3 + 0xc))();
                  local_e8 = (float)((int)local_e8 + -1);
                } while (local_e8 != 0.0);
                local_e8 = 0.0;
                pfVar15 = local_114;
              }
            }
          }
          local_d4 = (undefined4 *)((int)local_d4 + 1);
          in_ECX = local_dc;
        } while (local_d4 < *(undefined4 **)((int)local_e0 + 0x1264));
      }
      puVar11 = puStack_20;
      if (*(int *)((int)in_ECX + 0x410) < 0x5b) break;
      if (*(int *)((int)in_ECX + 0x7c) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)((int)in_ECX + 0x7c) + 0x30);
      }
      iVar4 = FUN_0040a780();
      puVar11 = puStack_20;
      if (iVar4 != iVar5 + -1) break;
      pcVar17 = "SpinEnd2";
      if (*(int *)((int)in_ECX + 0xbc0) == 0) {
        pcVar17 = "SpinEnd";
      }
LAB_004a2281:
      FUN_0040a380(pcVar17,0);
      *(undefined4 *)((int)in_ECX + 0x410) = 0xffffffff;
      puVar11 = puStack_20;
      break;
    }
    pcVar17 = "SpinBegin2";
    if (*(int *)((int)in_ECX + 0xbc0) == 0) {
      pcVar17 = "SpinBegin";
    }
    goto LAB_004a1adf;
  case 10:
    if (*(int *)((int)in_ECX + 0x410) != 0) {
      if (*(int *)((int)in_ECX + 0x410) < 1) {
        if ((*(int *)((int)in_ECX + 0x7c) == 0) ||
           (puVar11 = &stack0xfffffffc, *(char *)((int)in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          *(undefined1 *)((int)in_ECX + 0xbc6) = 0x5a;
          puVar11 = &stack0xfffffffc;
        }
        break;
      }
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("BulletHellLoop",0);
      FUN_006d6ba0(0x12d,0x3f800000,0x2d,0,0x3f4ccccd);
      local_d4 = (undefined4 *)0x40800000;
      local_fd = ABS(*(float *)((int)in_ECX + 0xbb4)) < 20.0;
      if (!(bool)local_fd) {
        local_d4 = (undefined4 *)0x40c00000;
      }
      iVar5 = *(int *)((int)in_ECX + 0x410);
      local_e0 = 8.40779e-45;
      if (iVar5 % 6 == 0) {
        FUN_0043ef30();
        local_68 = *(undefined4 *)((int)in_ECX + 0x33c);
        local_64 = *(undefined4 *)((int)in_ECX + 0x340);
        local_c4 = 0xbdcccccd;
        if (local_fd == '\0') {
          local_c4 = 0xbd4ccccd;
        }
        local_3c = 3;
        local_b8 = (*(float *)((int)in_ECX + 0xbb0) * 3.1415927) / 180.0;
        local_78 = 0x2000;
        local_74 = 1;
        local_44 = 0x1e;
        local_ec = (undefined4 *)0x40800000;
        local_50 = 0;
        local_f0 = local_d4;
        FUN_006cb2e0((undefined4 *)((int)in_ECX + 0x33c),&local_f0,9,local_d0);
        fVar14 = *(float *)((int)in_ECX + 0xbb0) + *(float *)((int)in_ECX + 0xbb4);
        FUN_00682740();
        iVar5 = *(int *)((int)in_ECX + 0x410);
        *(float *)((int)in_ECX + 0xbb0) = fVar14;
      }
      *(int *)((int)in_ECX + 0x410) = iVar5 + 1;
      puVar11 = puStack_20;
      if (iVar5 + 1 < 0x5b) break;
      pcVar17 = "BulletHellEnd";
      goto LAB_004a2281;
    }
    pcVar17 = "BulletHellBegin";
LAB_004a1adf:
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(pcVar17,0);
    puVar11 = puStack_20;
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)((int)in_ECX + 0x410) = 1;
    }
    break;
  case 0xb:
    FUN_0040a380(&DAT_00b1deb4,0);
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar1 = FUN_0040add0("Shoot");
      if (cVar1 != '\0') {
        local_d4 = (undefined4 *)0x3fa;
        FUN_00956780();
        FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
        iVar5 = FUN_006eef60();
        local_e0 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 360.0;
        iVar5 = FUN_006d0c60(local_f8,0x60,0xffffffff);
        local_d4 = *(undefined4 **)(iVar5 + 0xc);
        FUN_004175b0();
        uVar9 = 0;
        do {
          local_fc = (int *)((float)((double)(int)uVar9 +
                                    (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) * 120.0 +
                            local_e0);
          pfVar15 = (float *)((float)local_fc * 0.017453292);
          local_114 = pfVar15;
          FUN_0041d520();
          local_120 = pfVar15;
          FUN_0041d540();
          local_104 = (undefined4 *)0x0;
          if ((uVar9 < 2) && ((int)local_d4 < 3)) {
            local_d4 = (undefined4 *)((int)local_d4 + 1);
            local_104 = (undefined4 *)0x1;
          }
          uVar6 = FUN_006eef60();
          local_f0 = (undefined4 *)((float)local_114 * 30.0 + *(float *)((int)in_ECX + 0x33c));
          local_ec = (undefined4 *)((float)local_120 * 30.0 + *(float *)((int)in_ECX + 0x340));
          piVar7 = (int *)FUN_00428b20(1000,0x8f,&local_f0,&DAT_00c7b640,in_ECX,local_104,uVar6);
          piVar7[0x11d] = (int)local_fc;
          (**(code **)(*piVar7 + 0xc))();
          uVar9 = uVar9 + 1;
        } while (uVar9 < 3);
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar1 = FUN_0040add0("Sound");
        if (cVar1 != '\0') {
          FUN_006d6ba0(0x1a4,0x3f800000,0x14,0,0x3f666666);
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
           (puVar11 = puStack_20, *(char *)((int)in_ECX + 0x8c) != '\0')) break;
      }
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined1 *)((int)in_ECX + 0xbc7) = 0x5a;
    puVar11 = puStack_20;
  }
  puStack_20 = puVar11;
  cVar1 = FUN_006ac710(2,0);
  if (cVar1 != '\0') {
    if (*(char *)((int)in_ECX + 0xbc4) != '\0') {
      *(char *)((int)in_ECX + 0xbc4) = *(char *)((int)in_ECX + 0xbc4) + -1;
    }
    if (*(char *)((int)in_ECX + 0xbc5) != '\0') {
      *(char *)((int)in_ECX + 0xbc5) = *(char *)((int)in_ECX + 0xbc5) + -1;
    }
    if (*(char *)((int)in_ECX + 0xbc6) != '\0') {
      *(char *)((int)in_ECX + 0xbc6) = *(char *)((int)in_ECX + 0xbc6) + -1;
    }
    if (*(char *)((int)in_ECX + 0xbc7) != '\0') {
      *(char *)((int)in_ECX + 0xbc7) = *(char *)((int)in_ECX + 0xbc7) + -1;
    }
  }
  *(float *)((int)in_ECX + 0x364) =
       *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
  *(float *)((int)in_ECX + 0x360) =
       *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.7;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    uVar6 = FUN_006eef60(uVar2);
    piVar7 = (int *)FUN_00428b20(1000,0x8e,(float *)((int)in_ECX + 0x33c),&DAT_00c7b640,0,0,uVar6);
    (**(code **)(*piVar7 + 0xc))();
    local_d4 = (undefined4 *)0x18c;
    FUN_00956780();
    FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
    FUN_0092e230(0x1e8);
    FUN_0041af60(local_f8,0x366,0xffffffff,0xffffffff,0,0);
    puVar10 = (undefined4 *)0x0;
    local_14 = 1;
    if (local_ec != (undefined4 *)0x0) {
      do {
        iVar5 = local_f4[(int)puVar10];
        cVar1 = FUN_006ac560(0);
        if ((cVar1 != '\0') && ((*(uint *)(iVar5 + 0x168) & 0x20000000) == 0)) {
          FUN_006be760();
        }
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      } while (puVar10 < local_ec);
    }
    if (local_f8[0] == '\0') {
      local_14 = 2;
      FUN_00a648b0(0,0);
    }
  }
  ExceptionList = local_1c;
  return;
}

