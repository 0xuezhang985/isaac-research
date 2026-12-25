/* Static decompiler output; not original source. Address 0x004e6570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e6570(void)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  float **ppfVar9;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *in_ECX;
  float **ppfVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  bool bVar20;
  undefined1 *puVar21;
  float fVar22;
  undefined1 *puVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 local_134 [44];
  float local_108;
  float local_104;
  undefined1 local_e0 [8];
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float *local_c4;
  float *local_c0;
  float *local_bc;
  float *local_b8;
  float *local_b4;
  float *local_b0;
  float local_ac;
  float local_a8;
  int local_a4;
  float *local_a0;
  float *local_9c;
  float *local_98;
  undefined1 local_94 [12];
  float local_88;
  undefined4 local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  char local_34 [4];
  int local_30;
  undefined4 local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3cd5;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar22 = in_ECX[0xe9];
  local_a4 = *(int *)(DAT_00c71678 + 0x18300);
  fVar24 = in_ECX[0xe8];
  local_bc = in_ECX;
  local_24 = uVar6;
  FUN_006be840(uVar6);
  iVar7 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  local_b8 = (float *)(*(uint *)(iVar7 + 0x44) >> 1 & 0xffffff01);
  switch(in_ECX[0x2d9]) {
  case 0.0:
    FUN_0040a380("No-Spikes",0);
    in_ECX[0x104] = 7.00649e-45;
    in_ECX[0x2d9] = 4.2039e-45;
    FUN_007e6ff0();
    iVar7 = *(int *)(local_a4 + 0xc);
    in_ECX[0xcd] = (float)((int)in_ECX[0x10d] % iVar7) * 40.0 + 40.0;
    in_ECX[0xce] = (float)((int)in_ECX[0x10d] / iVar7) * 40.0 + 120.0;
    FUN_004565e0(in_ECX[0x10d],900);
    in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] | 8);
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffffffb | 0x40010001);
    uVar10 = FUN_00407170();
    FUN_004071f0(uVar10);
    iVar7 = DAT_00c71678;
    in_ECX[0x7d] = 1.0;
    in_ECX[0x7e] = 1.0;
    in_ECX[0x7f] = 1.0;
    in_ECX[0x80] = 1.0;
    pcVar19 = *(char **)(iVar7 + 0x18300);
    if (((*pcVar19 != '\0') && (*(int *)(iVar7 + 0x264f8) == *(int *)(pcVar19 + 0x11f0))) &&
       ((char)local_b8 != '\0')) {
      (**(code **)((int)*in_ECX + 0x28))();
    }
    in_ECX[0xe2] = 0.0;
    in_ECX[0x2f0] = 0.0;
    in_ECX[0x2f1] = 0.0;
    break;
  case 4.2039e-45:
    if ((int)in_ECX[0x104] < 1) {
      FUN_0040a380(&DAT_00b607ac,0);
      cVar5 = FUN_0040b030("Sound");
      if (cVar5 != '\0') {
        FUN_006d6ba0(0xcd,0x3f800000,2,0,0x3f800000);
        if (in_ECX[0x2f1] == 0.0) {
          fVar22 = 1.0;
        }
        else {
          fVar22 = 0.0;
        }
        in_ECX[0xe2] = fVar22;
      }
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x2d9] = 5.60519e-45;
        in_ECX[0x104] = 5.60519e-45;
      }
    }
    else {
      in_ECX[0x104] = (float)((int)in_ECX[0x104] - ((int)fVar22 - (int)fVar24));
    }
    break;
  case 5.60519e-45:
    if (((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7229) != '\0') && ((char)local_b8 != '\0'))
       && (iVar7 = FUN_006d6c20(), iVar7 < 1)) {
      FUN_0040a380(&DAT_00b607b4,0);
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xbfffffff);
      in_ECX[0x2d9] = 2.24208e-44;
      in_ECX[0xe2] = 0.0;
      in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
      in_ECX[0x5b] = in_ECX[0x5b];
      ExceptionList = local_1c;
      return;
    }
    fVar24 = (float)((int)in_ECX[0x104] - ((int)fVar22 - (int)fVar24));
    fVar22 = 0.0;
    if (0 < (int)fVar24) {
      fVar22 = fVar24;
    }
    in_ECX[0x104] = fVar22;
    if (((int)fVar22 < 1) &&
       (uVar13 = 0, *(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0))
    {
      do {
        iVar7 = FUN_00417870(uVar13);
        pfVar11 = local_bc;
        if ((*(char *)(iVar7 + 0x173) == '\0') && (*(int *)(iVar7 + 0x188) != 0)) {
          local_a0 = (float *)(*(float *)(iVar7 + 0x33c) - in_ECX[0xcf]);
          local_9c = (float *)(*(float *)(iVar7 + 0x340) - in_ECX[0xd0]);
          local_c0 = (float *)ABS((float)local_a0);
          local_c4 = (float *)ABS((float)local_9c);
          local_b4 = local_c0;
          local_98 = local_c0;
          ppfVar9 = &local_b8;
          if ((float)local_c0 <= (float)local_c4) {
            ppfVar9 = &local_b4;
          }
          local_b8 = local_c4;
          ppfVar14 = &local_b0;
          if ((float)local_c4 <= (float)local_c0) {
            ppfVar14 = &local_98;
          }
          local_b0 = local_c4;
          in_ECX = pfVar11;
          if (((float)*ppfVar9 <= 24.0) && (24.0 < (float)*ppfVar14)) {
            local_ac = *(float *)(iVar7 + 0x33c);
            local_a8 = *(float *)(iVar7 + 0x340);
            cVar5 = FUN_007f0df0(local_bc + 0xcf,&local_ac,1,999,0,0,0);
            if (cVar5 != '\0') {
              if ((float)local_c0 <= (float)local_c4) {
                puVar21 = (undefined1 *)0x0;
                if (0.0 <= (float)local_9c) {
                  puVar23 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar23 = &DAT_bf800000;
                }
              }
              else {
                puVar23 = (undefined1 *)0x0;
                if (0.0 <= (float)local_a0) {
                  puVar21 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar21 = &DAT_bf800000;
                }
              }
              pfVar11[0x2ec] = (float)puVar21;
              pfVar11[0x2ed] = (float)puVar23;
              pfVar11[0x2d9] = 1.12104e-44;
              pfVar11[0x2ee] = 0.0;
            }
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                              >> 2));
    }
    break;
  case 1.12104e-44:
    fVar22 = in_ECX[0xe7];
    fVar24 = in_ECX[0xdb] * 0.8;
    local_a0 = (float *)0x40800000;
    local_9c = (float *)(fVar22 + in_ECX[0x2ee]);
    in_ECX[0xdb] = fVar24;
    ppfVar9 = &local_9c;
    if (4.0 <= fVar22 + in_ECX[0x2ee]) {
      ppfVar9 = &local_a0;
    }
    pfVar11 = *ppfVar9;
    in_ECX[0x2ee] = (float)pfVar11;
    fVar1 = in_ECX[0x2ec];
    if (fVar24 != 0.0) {
      in_ECX[0xd9] = (fVar22 * (float)pfVar11 * in_ECX[0x2ed]) / fVar24 + in_ECX[0xd9];
      in_ECX[0xd8] = (fVar22 * fVar1 * (float)pfVar11) / fVar24 + in_ECX[0xd8];
      fVar1 = in_ECX[0x2ec];
    }
    if (ABS(fVar1) <= ABS(in_ECX[0x2ed])) {
      in_ECX[0xd8] = in_ECX[0xcd] - in_ECX[0xcf];
    }
    else {
      in_ECX[0xd9] = in_ECX[0xce] - in_ECX[0xd0];
    }
    if (4.0 <= in_ECX[0x2ee]) {
      if (in_ECX[0x2f1] == 0.0) {
        fVar22 = 2.0;
      }
      else {
        fVar22 = 0.0;
      }
      in_ECX[0xe2] = fVar22;
    }
    local_98 = (float *)in_ECX[0x2ef];
    if (0.0 < (float)local_98) {
      iVar7 = FUN_006ac760();
      pfVar11 = local_98;
      if (iVar7 != 0) {
        local_98 = (float *)((float)local_98 / 30.0);
        if ((float)local_98 <= 0.0) {
          local_98 = (float *)0x0;
        }
        if (1.0 <= (float)local_98) {
          local_98 = (float *)0x3f800000;
        }
        iVar7 = FUN_006eef60();
        piVar8 = (int *)FUN_006b64d0((float)((double)iVar7 +
                                            (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                     2.3283064e-10 * 0.2 + 0.2 + (float)local_98 * 0.2);
        FUN_004071c0(in_ECX + 0x79);
        local_88 = local_88 * (float)local_98;
        (**(code **)(*piVar8 + 0x3c))(local_94,0xffffffff,0xff,0,1);
        pfVar11 = (float *)in_ECX[0x2ef];
      }
      local_a0 = (float *)0x0;
      local_9c = (float *)((float)pfVar11 - in_ECX[0xe7]);
      ppfVar9 = &local_9c;
      if ((float)pfVar11 - in_ECX[0xe7] <= 0.0) {
        ppfVar9 = &local_a0;
      }
      in_ECX[0x2ef] = (float)*ppfVar9;
    }
    iVar7 = FUN_006ac760();
    if (iVar7 != 0) {
      uVar10 = FUN_006eef60();
      local_9c = (float *)(in_ECX[0xd8] * 0.2);
      local_a0 = (float *)(in_ECX[0xd9] * 0.2);
      pfVar11 = (float *)FUN_0067f070(&local_cc);
      local_ac = *pfVar11 + (float)local_9c;
      local_a8 = pfVar11[1] + (float)local_a0;
      iVar7 = FUN_00428b20(1000,0x3b,in_ECX + 0xcf,&local_ac,in_ECX,0,uVar10);
      iVar12 = FUN_006eef60();
      *(float *)(iVar7 + 0x474) =
           (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10 *
           10.0 + 2.0;
      uVar13 = FUN_006eef60();
      iVar12 = uVar13 % 0xf + 0xf;
      *(int *)(iVar7 + 0x45c) = iVar12;
      *(int *)(iVar7 + 0x460) = iVar12;
      uVar26 = FUN_004238f0(0x3f000000);
      (*(code *)((ulonglong)uVar26 >> 0x20))((int)uVar26,0xffffffff,0xff,0,1);
      iVar12 = FUN_006eef60();
      fVar24 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) * 2.3283064e-10
               * 0.3 + 0.3;
      fVar22 = fVar24 * DAT_00c3793c;
      *(float *)(iVar7 + 0xe8) = fVar24 * DAT_00c37940;
      *(float *)(iVar7 + 0xe4) = fVar22;
    }
    iVar7 = local_a4;
    if (*(char *)(in_ECX + 100) != '\0') {
      local_a8 = (in_ECX[0xdc] + 2.0) * in_ECX[0x2ed] + in_ECX[0xd0];
      local_ac = (in_ECX[0xdc] + 2.0) * in_ECX[0x2ec] + in_ECX[0xcf];
      iVar12 = FUN_007f0780(local_ac,local_a8);
      if (iVar12 != 0) {
        FUN_00703670(6);
        FUN_006d6ba0(0x1e7,0x3f800000,2,0,0x3f800000);
        in_ECX[0x2d9] = 5.60519e-45;
        if (in_ECX[0x2f1] == 0.0) {
          fVar22 = 1.0;
        }
        else {
          fVar22 = 0.0;
        }
        in_ECX[0xe2] = fVar22;
        FUN_007e6ff0();
        iVar7 = *(int *)(iVar7 + 0xc);
        in_ECX[0xcd] = (float)((int)in_ECX[0x10d] % iVar7) * 40.0 + 40.0;
        in_ECX[0xce] = (float)((int)in_ECX[0x10d] / iVar7) * 40.0 + 120.0;
        FUN_004565e0(in_ECX[0x10d],900);
        in_ECX[0x104] = 2.10195e-44;
      }
    }
    local_ac = in_ECX[0xe7] * in_ECX[0xd8] + in_ECX[0xcf];
    local_a8 = in_ECX[0xe7] * in_ECX[0xd9] + in_ECX[0xd0];
    FUN_00945190(&local_ac,in_ECX + 0xdd,0);
    FUN_0041a790(local_34,&local_108,0x28);
    local_14 = 0;
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7f748) &&
       (FUN_00aef29d(&DAT_00c7f748), DAT_00c7f748 == -1)) {
      _atexit(FUN_00b15460);
      FUN_00aef253(&DAT_00c7f748);
    }
    pfVar11 = (float *)0x0;
    DAT_00c7f750 = DAT_00c7f74c;
    puVar15 = DAT_00c7f74c;
    if (local_28 != (float *)0x0) {
      do {
        local_9c = *(float **)(local_30 + (int)pfVar11 * 4);
        if ((local_9c[10] == 1.22894e-42) && (local_9c != in_ECX)) {
          if (puVar15 == DAT_00c7f754) {
            FUN_0042c920(puVar15,&local_9c);
            puVar15 = DAT_00c7f750;
          }
          else {
            *puVar15 = local_9c;
            DAT_00c7f750 = DAT_00c7f750 + 1;
            puVar15 = DAT_00c7f750;
          }
        }
        pfVar11 = (float *)((int)pfVar11 + 1);
      } while (pfVar11 < local_28);
    }
    local_d0 = 0;
    local_d4 = 0;
    local_b8 = (float *)0x0;
    if (local_28 != (float *)0x0) {
LAB_004e7100:
      pfVar11 = *(float **)(local_30 + (int)local_b8 * 4);
      local_98 = pfVar11;
      if ((pfVar11 != in_ECX) &&
         (((pfVar11[0x62] == 5.60519e-45 || (pfVar11[0x62] == 4.2039e-45)) &&
          (0.0 < (pfVar11[0xd0] - in_ECX[0xd0]) * in_ECX[0x2ed] +
                 (pfVar11[0xcf] - in_ECX[0xcf]) * in_ECX[0x2ec])))) {
        FUN_006a9ba0(&fStack_64,&DAT_00c7b640);
        local_9c = (float *)pfVar11[0xd8];
        local_a0 = (float *)pfVar11[0xd9];
        fStack_64 = (float)local_9c * pfVar11[0xe7] + fStack_64;
        fStack_60 = (float)local_a0 * pfVar11[0xe7] + fStack_60;
        cVar5 = FUN_00945470(&local_d4);
        iVar7 = DAT_00c71678;
        if (cVar5 != '\0') {
          fVar22 = pfVar11[10];
          if (fVar22 == 1.22894e-42) {
            FUN_00703670(6);
            local_98 = (float *)0x3f800000;
            if (in_ECX[0x319] == 2.52234e-44) {
              local_98 = (float *)0x3fc00000;
            }
            else if (in_ECX[0x319] == 2.66247e-44) {
              local_98 = (float *)0x3f000000;
            }
            local_b0 = (float *)0x1e7;
            FUN_00956780();
            FUN_0092dc30(local_b0,0x3f800000,2,0,local_98,0);
            in_ECX[0x2d9] = 5.60519e-45;
            iVar7 = DAT_00c71678;
            if (in_ECX[0x2f1] == 0.0) {
              fVar22 = 1.0;
            }
            else {
              fVar22 = 0.0;
            }
            in_ECX[0xe2] = fVar22;
            iVar17 = (int)((*(float *)((int)in_ECX[0x105] + 0x33c) - 40.0) / 40.0 + 0.5);
            iVar12 = (int)((*(float *)((int)in_ECX[0x105] + 0x340) - 120.0) / 40.0 + 0.5);
            if ((((iVar17 < 0) ||
                 (iVar3 = *(int *)(*(int *)(iVar7 + 0x18300) + 0xc), iVar3 <= iVar17)) ||
                (iVar12 < 0)) || (*(int *)(*(int *)(iVar7 + 0x18300) + 0x10) <= iVar12)) {
              fVar22 = -NAN;
            }
            else {
              fVar22 = (float)(iVar3 * iVar12 + iVar17);
            }
            in_ECX[0x10d] = fVar22;
            iVar7 = *(int *)(local_a4 + 0xc);
            in_ECX[0xcd] = (float)((int)fVar22 % iVar7) * 40.0 + 40.0;
            in_ECX[0xce] = (float)((int)fVar22 / iVar7) * 40.0 + 120.0;
            fVar22 = in_ECX[0x10d];
            if (((uint)fVar22 < 0x1c0) && (*(int *)(local_a4 + 0x76c + (int)fVar22 * 4) < 0x3b7)) {
              *(undefined4 *)(local_a4 + 0x76c + (int)fVar22 * 4) = 900;
            }
            in_ECX[0x104] = 2.10195e-44;
          }
          else {
            if (fVar22 == 4.62428e-44) {
              fVar22 = pfVar11[0xb];
              if (fVar22 != 1.54143e-44) {
                if ((fVar22 != 2.8026e-45) && (fVar22 != 4.2039e-45)) {
                  pfVar11[0xe0] = 1.0;
                  pcVar4 = *(code **)((int)*pfVar11 + 0x20);
                  FUN_00431310(in_ECX);
                  (*pcVar4)(0x447a0000,0,0,local_134,0x1e);
                }
                goto LAB_004e7a16;
              }
LAB_004e7409:
              fVar22 = 0.6;
              bVar20 = false;
            }
            else {
              if ((fVar22 != 1.4013e-45) || (*(char *)((int)pfVar11 + 0x173) == '\0'))
              goto LAB_004e7409;
              fVar22 = 0.8;
              bVar20 = true;
            }
            fVar24 = in_ECX[0xe7];
            fVar1 = fVar22;
            if (fVar24 != 1.0) {
              fVar1 = fVar22 / ((fVar22 + fVar24) - fVar22 * fVar24);
            }
            fVar25 = (float)local_9c + (in_ECX[0xd8] - (float)local_9c) * fVar1;
            fVar24 = (float)local_a0 + (in_ECX[0xd9] - (float)local_a0) * fVar1;
            pfVar11[0xd8] = fVar25;
            pfVar11[0xd9] = fVar24;
            if ((((1 < *(int *)(iVar7 + 0x26614)) && (pfVar11[10] == 1.4013e-45)) ||
                ((int)pfVar11[10] - 10U < 0x3de)) || ((pfVar11[10] == 5.60519e-45 || (bVar20)))) {
              fVar1 = pfVar11[0xdb];
              if (fVar1 != 0.0) {
                fVar24 = (fVar22 * ((local_104 + pfVar11[0xdc] * in_ECX[0x2ed]) - pfVar11[0xd0]) *
                         pfVar11[0xe7]) / fVar1 + pfVar11[0xd9];
                pfVar11[0xd8] =
                     (fVar22 * ((local_108 + pfVar11[0xdc] * in_ECX[0x2ec]) - pfVar11[0xcf]) *
                     pfVar11[0xe7]) / fVar1 + fVar25;
                pfVar11[0xd9] = fVar24;
              }
              if (pfVar11[0x61] != 0.0) {
                local_b4 = (float *)pfVar11[0x5e];
                local_c0 = (float *)((int)pfVar11[0x5f] - (int)local_b4 >> 3);
                local_b0 = (float *)0x0;
                local_a8 = pfVar11[0xd0] + pfVar11[0xe7] * fVar24 * pfVar11[0xdb];
                local_bc = (float *)(pfVar11[0xcf] + pfVar11[0xe7] * pfVar11[0xd8] * pfVar11[0xdb]);
                if (local_c0 != (float *)0x0) {
                  do {
                    local_9c = (float *)((float)local_bc + *local_b4);
                    local_a0 = (float *)(local_a8 + local_b4[1]);
                    iVar7 = (int)(((float)local_9c - 40.0) / 40.0 + 0.5);
                    iVar12 = (int)(((float)local_a0 - 120.0) / 40.0 + 0.5);
                    if (((iVar7 < 0) || (*(int *)(local_a4 + 0xc) <= iVar7)) ||
                       ((iVar12 < 0 || (pfVar11 = local_98, *(int *)(local_a4 + 0x10) <= iVar12))))
                    {
                      iVar7 = -1;
                    }
                    else {
                      iVar7 = *(int *)(local_a4 + 0xc) * iVar12 + iVar7;
                    }
                    local_c4 = (float *)FUN_007f0800(iVar7);
                    if (local_c4 == (float *)&DAT_00000004) {
LAB_004e776b:
                      if (pfVar11[10] == 5.60519e-45) {
                        pfVar11[0x104] = 0.0;
                        pfVar11[0x105] = 0.0;
                      }
                      else if (pfVar11[10] == 1.4013e-45) {
                        if ((pfVar11[0x1f] != 0.0) && (*(char *)(pfVar11 + 0x23) != '\0')) {
                          pfVar11 = (float *)pfVar11[0x1f];
                          if (0xf < (uint)pfVar11[5]) {
                            pfVar11 = (float *)*pfVar11;
                          }
                          pcVar19 = "Death";
                          goto LAB_004e77c0;
                        }
                      }
                      else {
                        uVar26 = FUN_00435c70();
                        (*(code *)((ulonglong)uVar26 >> 0x20))((int)uVar26);
                        if ((*(byte *)((int)pfVar11[0xcc] + 0x60) & 1) != 0) {
                          iVar7 = FUN_006eef60();
                          pfVar11 = pfVar11 + 0x79;
                          in_ECX[0x2ef] =
                               (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 * 30.0 + 30.0;
                          goto LAB_004e79ee;
                        }
                      }
                      break;
                    }
                    if (DAT_00c7f74c != DAT_00c7f750) {
                      uVar13 = 0;
                      uVar18 = (int)DAT_00c7f750 - (int)DAT_00c7f74c >> 2;
                      if (uVar18 != 0) {
                        do {
                          iVar7 = DAT_00c7f74c[uVar13];
                          fVar22 = *(float *)(iVar7 + 0x33c) - (float)local_9c;
                          fVar24 = *(float *)(iVar7 + 0x340) - (float)local_a0;
                          if (fVar24 * fVar24 + fVar22 * fVar22 <=
                              *(float *)(iVar7 + 0x370) * *(float *)(iVar7 + 0x370))
                          goto LAB_004e776b;
                          uVar13 = uVar13 + 1;
                        } while (uVar13 < uVar18);
                      }
                    }
                    if (local_c4 == (float *)0x1) {
                      bVar20 = pfVar11[0x61] == 7.00649e-45;
                    }
                    else {
                      if (((local_c4 == (float *)0x2) || (local_c4 == (float *)0x3)) &&
                         (pfVar11[0x61] != 4.2039e-45)) goto LAB_004e776b;
                      bVar20 = local_c4 == (float *)&DAT_00000004;
                    }
                    if (bVar20) goto LAB_004e776b;
                    local_b0 = (float *)((int)local_b0 + 1);
                    local_b4 = local_b4 + 2;
                  } while (local_b0 < local_c0);
                }
              }
            }
          }
        }
      }
      goto LAB_004e7a16;
    }
LAB_004e7a2c:
    local_14 = 0xffffffff;
    if (local_34[0] == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
    break;
  case 2.24208e-44:
    in_ECX[0xe2] = 0.0;
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    ExceptionList = local_1c;
    return;
  }
  if ((in_ECX[0x2d9] == 5.60519e-45) || (in_ECX[0x2d9] == 1.12104e-44)) {
    iVar7 = FUN_006be840(uVar6);
    fVar22 = *(float *)(iVar7 + 0x340) - in_ECX[0xd0];
    FUN_00499d60();
    local_a8 = (float)((int)((fVar22 * 57.295776) / 45.0 + 8.5) & 0x80000007);
    if ((int)local_a8 < 0) {
      local_a8 = (float)(((int)local_a8 - 1U | 0xfffffff8) + 1);
    }
    cVar5 = FUN_0040a5d0(&DAT_00b60774,1);
    if (((cVar5 != '\0') && (in_ECX[0x1f] != 0.0)) && (FUN_00408e00(), in_ECX[0x1f] != 0.0)) {
      *(undefined1 *)(in_ECX + 0x23) = 0;
    }
  }
  if (in_ECX[0x2d9] != 1.12104e-44) {
    fVar22 = in_ECX[0x10d];
    if (((uint)fVar22 < 0x1c0) && (*(int *)(local_a4 + 0x76c + (int)fVar22 * 4) < 0x3b7)) {
      *(undefined4 *)(local_a4 + 0x76c + (int)fVar22 * 4) = 900;
    }
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    in_ECX[0xd8] = in_ECX[0xcd] - in_ECX[0xcf];
    in_ECX[0xd9] = in_ECX[0xce] - in_ECX[0xd0];
  }
  iVar7 = FUN_009be6b0(0x97);
  if ((iVar7 == 0) || (iVar7 = FUN_007cb6e0(0x97), iVar7 < 2)) {
    bVar20 = false;
  }
  else {
    bVar20 = true;
  }
  if ((in_ECX[0x2f1] != 0.0) != bVar20) {
    fVar22 = (float)(1 - (int)in_ECX[0x2f1]);
    in_ECX[0x2f1] = fVar22;
    if (fVar22 == 0.0) {
      fVar24 = 2.0;
    }
    else {
      fVar24 = 0.0;
    }
    in_ECX[0xe2] = fVar24;
    pcVar19 = "gfx/Monsters/repentance/grudge_retracted.png";
    local_2c = 0;
    if (fVar22 == 0.0) {
      pcVar19 = "gfx/Monsters/repentance/grudge.png";
    }
    local_28 = (float *)0xf;
    local_3c[0] = 0;
    pcVar16 = pcVar19;
    do {
      cVar5 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar5 != '\0');
    FUN_0040ccd0(pcVar19,(int)pcVar16 - (int)(pcVar19 + 1));
    local_14 = 2;
    FUN_0040bf30(0,local_3c);
    local_14 = 0xffffffff;
    uVar10 = extraout_ECX;
    if (0xf < local_28) {
      uVar6 = (int)local_28 + 1;
      iVar7 = local_3c[0];
      if (0xfff < uVar6) {
        iVar7 = *(int *)(local_3c[0] + -4);
        uVar6 = (int)local_28 + 0x24;
        if (0x1f < (local_3c[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar6);
      uVar10 = extraout_ECX_00;
    }
    FUN_0040c000(uVar10);
  }
  ExceptionList = local_1c;
  return;
  while( true ) {
    bVar2 = *(byte *)((int)pfVar11 + 1);
    bVar20 = bVar2 < (byte)pcVar19[1];
    if (bVar2 != pcVar19[1]) goto LAB_004e77e0;
    pfVar11 = (float *)((int)pfVar11 + 2);
    pcVar19 = pcVar19 + 2;
    if (bVar2 == 0) break;
LAB_004e77c0:
    bVar2 = *(byte *)pfVar11;
    bVar20 = bVar2 < (byte)*pcVar19;
    if (bVar2 != *pcVar19) {
LAB_004e77e0:
      uVar13 = -(uint)bVar20 | 1;
      goto LAB_004e77e5;
    }
    if (bVar2 == 0) break;
  }
  uVar13 = 0;
LAB_004e77e5:
  if ((uVar13 == 0) && (iVar7 = FUN_0040b220(0xc), *(char *)(iVar7 + 0x74) != '\0')) {
    iVar7 = FUN_0040b220(0xc);
    *(undefined1 *)(iVar7 + 0x74) = 0;
    uVar10 = FUN_006eef60();
    FUN_00428b20(1000,2,in_ECX + 0xcf,&DAT_00c7b640,0,3,uVar10);
    local_b4 = (float *)0x1e;
    FUN_00956780();
    FUN_0092dc30(local_b4,0x3f800000,2,0,0x3f800000,0);
    iVar7 = DAT_00c7169c;
    local_68 = 0x3f800000;
    fStack_64 = 1.0;
    fStack_60 = 1.0;
    uStack_5c = 0x3f800000;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_a8 = 1.469368e-38;
    _Find_lower_bound<>(local_e0,&local_a8);
    if ((*(char *)(local_d8 + 0xd) != '\0') ||
       ((0xa00000 < *(uint *)(local_d8 + 0x10) ||
        (iVar12 = local_d8 + 0x78, local_d8 == *(int *)(iVar7 + 0x2a670))))) {
      iVar12 = 0x60;
    }
    local_cc = local_98[0xcf];
    local_c8 = local_98[0xd0];
    FUN_006b31b0(iVar12,0,&local_68,&DAT_00c7b640,0x3f800000);
    iVar7 = FUN_006eef60();
    in_ECX[0x2ef] =
         (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 * 30.0 +
         30.0;
    pfVar11 = (float *)FUN_00407170();
LAB_004e79ee:
    if (in_ECX + 0x79 != pfVar11) {
      fVar22 = pfVar11[1];
      fVar24 = pfVar11[2];
      fVar1 = pfVar11[3];
      in_ECX[0x79] = *pfVar11;
      in_ECX[0x7a] = fVar22;
      in_ECX[0x7b] = fVar24;
      in_ECX[0x7c] = fVar1;
      fVar22 = pfVar11[5];
      fVar24 = pfVar11[6];
      fVar1 = pfVar11[7];
      in_ECX[0x7d] = pfVar11[4];
      in_ECX[0x7e] = fVar22;
      in_ECX[0x7f] = fVar24;
      in_ECX[0x80] = fVar1;
      fVar22 = pfVar11[9];
      in_ECX[0x81] = pfVar11[8];
      in_ECX[0x82] = fVar22;
      in_ECX[0x83] = pfVar11[10];
    }
  }
LAB_004e7a16:
  local_b8 = (float *)((int)local_b8 + 1);
  if (local_28 <= local_b8) goto LAB_004e7a2c;
  goto LAB_004e7100;
}

