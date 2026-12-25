/* Static decompiler output; not original source. Address 0x004f64e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f64e0(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined1 **ppuVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  byte *pbVar12;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *puVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  char local_160 [4];
  int local_15c;
  uint local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  undefined1 *local_120;
  float local_11c;
  int *local_118;
  float local_114;
  float local_110;
  undefined1 *local_10c;
  char local_105;
  undefined1 *local_104;
  char local_fd;
  byte *local_fc;
  undefined1 local_f8 [24];
  undefined4 local_e0;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3f90;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar20 = *(float *)(in_ECX + 3000);
  fVar22 = *(float *)(in_ECX + 0x14);
  local_12c = 0x3f800000;
  *(float *)(in_ECX + 0xbb4) = (fVar20 * 0.5 + 1.0) * fVar22 + *(float *)(in_ECX + 0xbb4);
  if ((0.0 < fVar22) && (fVar20 < 4.0)) {
    *(float *)(in_ECX + 0x14) = fVar22 * 0.01;
    *(float *)(in_ECX + 0xbbc) = fVar22 / 10.0 + *(float *)(in_ECX + 0xbbc);
    local_104 = *(undefined1 **)(in_ECX + 8);
    iVar11 = *(int *)(in_ECX + 0xc) - (int)local_104;
    iVar14 = iVar11 >> 0x1f;
    if (iVar11 / 0x38 + iVar14 != iVar14) {
      local_10c = (undefined1 *)0x0;
      iVar14 = 0;
      do {
        local_10c = local_10c + 1;
        *(float *)(local_104 + iVar14) = *(float *)(local_104 + iVar14) * 0.01;
        iVar14 = iVar14 + 0x38;
      } while (local_10c < (undefined1 *)((*(int *)(in_ECX + 0xc) - (int)local_104) / 0x38));
      fVar20 = *(float *)(in_ECX + 3000);
    }
  }
  fVar22 = *(float *)(in_ECX + 0xbbc);
  fVar17 = fVar20;
  if (fVar20 <= 0.0) {
    fVar17 = 0.0;
  }
  if (4.0 <= fVar17) {
    fVar17 = 4.0;
  }
  if (fVar20 < fVar22) {
    fVar21 = *(float *)(in_ECX + 0x39c) / 12.0;
    if (fVar21 < ABS(fVar20 - fVar22)) {
      fVar22 = fVar20 + fVar21;
    }
    if (fVar22 <= 0.0) {
      fVar22 = 0.0;
    }
    if (4.0 <= fVar22) {
      fVar22 = 4.0;
    }
    *(float *)(in_ECX + 3000) = fVar22;
    fVar20 = fVar22;
  }
  if (fVar20 <= 0.0) {
    fVar20 = 0.0;
  }
  if (4.0 <= fVar20) {
    fVar20 = 4.0;
  }
  iVar14 = (int)fVar20;
  local_24 = uVar4;
  puVar18 = &stack0xfffffffc;
  if ((int)fVar17 < iVar14) {
    puVar18 = &stack0xfffffffc;
    if ((*(int *)(in_ECX + 0xb64) == 8) &&
       ((*(int *)(in_ECX + 0x7c) == 0 ||
        (puVar18 = &stack0xfffffffc, *(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')))) {
      FUN_0040a5d0((&PTR_s_Attack0_00b60adc)[iVar14],0);
      puVar18 = puStack_20;
    }
    puStack_20 = puVar18;
    local_110 = -DAT_00c37940;
    local_114 = -DAT_00c3793c;
    FUN_006ac2a0(((float)iVar14 * 0.2 + 1.0) * *(float *)(*(int *)(in_ECX + 0x330) + 0x38),local_114
                 ,local_110,0xffffffff);
    puVar18 = puStack_20;
  }
  puStack_20 = puVar18;
  if (0.0 < *(float *)(in_ECX + 0xbb0)) {
    local_10c = (undefined1 *)0x0;
    local_104 = (undefined1 *)(*(float *)(in_ECX + 0xbb0) - *(float *)(in_ECX + 0x39c) / 60.0);
    ppuVar5 = &local_104;
    if ((float)local_104 <= 0.0) {
      ppuVar5 = &local_10c;
    }
    *(undefined1 **)(in_ECX + 0xbb0) = *ppuVar5;
  }
  if (0.0 < *(float *)(in_ECX + 0xbb4)) {
    *(float *)(in_ECX + 0xbb4) =
         *(float *)(in_ECX + 3000) * 0.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0xbb4);
  }
  iVar11 = *(int *)(in_ECX + 0xb64);
  if (iVar11 != 0) {
    if (iVar11 == 3) {
      local_fc = (&PTR_DAT_00b60ac8)[iVar14];
      pbVar19 = *(byte **)(in_ECX + 0x7c);
      if (pbVar19 == (byte *)0x0) {
LAB_004f6be6:
        cVar3 = FUN_0040a5d0(local_fc,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar6 = pbVar19;
        pbVar12 = local_fc;
        if (0xf < *(uint *)(pbVar19 + 0x14)) {
          pbVar6 = *(byte **)pbVar19;
        }
        do {
          bVar1 = *pbVar6;
          bVar16 = bVar1 < *pbVar12;
          if (bVar1 != *pbVar12) {
LAB_004f6bc1:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_004f6bc6;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar16 = bVar1 < pbVar12[1];
          if (bVar1 != pbVar12[1]) goto LAB_004f6bc1;
          pbVar6 = pbVar6 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_004f6bc6:
        if ((uVar7 != 0) || ((pbVar19[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_004f6be6;
      }
      if (20.0 < *(float *)(in_ECX + 0xbb4)) {
        *(undefined4 *)(in_ECX + 0xbb4) = 0;
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
      goto LAB_004f68f5;
    }
    if (iVar11 != 8) goto LAB_004f68f5;
    local_fc = (&PTR_s_Attack0_00b60adc)[iVar14];
    pbVar19 = *(byte **)(in_ECX + 0x7c);
    if (pbVar19 == (byte *)0x0) {
LAB_004f683d:
      cVar3 = FUN_0040a5d0(local_fc,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar6 = pbVar19;
      pbVar12 = local_fc;
      if (0xf < *(uint *)(pbVar19 + 0x14)) {
        pbVar6 = *(byte **)pbVar19;
      }
      do {
        bVar1 = *pbVar6;
        bVar16 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_004f6818:
          uVar7 = -(uint)bVar16 | 1;
          goto LAB_004f681d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar16 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_004f6818;
        pbVar6 = pbVar6 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_004f681d:
      if ((uVar7 != 0) || ((pbVar19[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_004f683d;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
        FUN_0043ef30();
        local_e0 = 0;
        local_114 = 10.0;
        local_110 = 6.0;
        FUN_006cb2e0(in_ECX + 0x33c,&local_114,9,local_f8);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004f68f5;
    }
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
LAB_004f68f5:
  *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
  FUN_006bec40(&local_134,0);
  iVar14 = FUN_006be840(uVar4);
  if ((iVar14 != 0) && (*(int *)(iVar14 + 0x28) == 1)) {
    local_114 = *(float *)(iVar14 + 0x1630) * 80.0 + local_134;
    local_110 = local_130 + *(float *)(iVar14 + 0x1634) * 80.0;
    FUN_00812f50(&local_128,&local_114,0,0,0);
    local_134 = local_128;
    local_130 = local_124;
    FUN_007e33c0(&local_134,0x3ecccccd,0,1);
  }
  if ((*(char *)(in_ECX + 0x173) != '\0') && ((*(uint *)(in_ECX + 0x168) & 0x1000000) == 0)) {
    local_fc = (byte *)0x8d;
    FUN_00956780();
    FUN_0092dc30(local_fc,0x3f800000,2,0,0x3fc00000,0);
    iVar14 = in_ECX + 0x33c;
    FUN_00704360(iVar14,0x42f00000,in_ECX,0,0);
    FUN_00703670(8);
    uVar8 = FUN_00407170();
    FUN_006b66c0(iVar14,uVar8);
    local_30 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_2c = 0;
    local_28 = 0;
    local_50 = 1.0;
    fStack_4c = 1.0;
    fStack_48 = 1.0;
    fStack_44 = 0.4;
    FUN_006b6830(iVar14,&local_50);
    uVar8 = FUN_006eef60();
    iVar14 = FUN_00428b20(1000,0x16,iVar14,&DAT_00c7b640,in_ECX,0,uVar8);
    fVar20 = DAT_00c37940;
    fVar22 = DAT_00c3793c * 2.6;
    *(undefined4 *)(iVar14 + 0x45c) = 0x5a;
    *(undefined4 *)(iVar14 + 0x460) = 0x5a;
    *(float *)(iVar14 + 0xe4) = fVar22;
    *(float *)(iVar14 + 0xe8) = fVar20 * 2.6;
    iVar14 = FUN_006eef60();
    local_10c = (undefined1 *)0x6;
    local_118 = (int *)((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                        2.3283064e-10 * 360.0);
    do {
      puVar18 = (undefined1 *)((float)local_118 * 0.017453292);
      local_fc = puVar18;
      FUN_0041d520();
      pbVar19 = local_fc;
      local_104 = puVar18;
      FUN_0041d540();
      local_114 = (float)pbVar19 * 18.0;
      local_110 = (float)local_104 * 18.0;
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&local_114,0,3,uVar8);
      (**(code **)(*piVar9 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
      piVar9[0x37] = 0;
      piVar9[0x38] = -0x3e900000;
      piVar9[0xd6] = 0x41200000;
      pbVar19 = local_fc;
      FUN_0041d520();
      local_104 = pbVar19;
      FUN_0041d540();
      iVar14 = 0;
      local_120 = local_fc;
      do {
        local_11c = (float)iVar14 * 50.0 + 50.0;
        local_fc = (byte *)(local_11c * (float)local_120);
        local_11c = (float)local_104 * local_11c;
        uVar8 = FUN_006eef60();
        local_128 = (float)local_fc + *(float *)(in_ECX + 0x33c);
        local_124 = local_11c + *(float *)(in_ECX + 0x340);
        iVar11 = FUN_00428b20(1000,0x16,&local_128,&DAT_00c7b640,in_ECX,0,uVar8);
        iVar15 = iVar14 + 1;
        fVar20 = 2.0 - (float)iVar14 * 0.5;
        fVar22 = fVar20 * DAT_00c37940;
        fVar20 = fVar20 * DAT_00c3793c;
        *(undefined4 *)(iVar11 + 0x45c) = 0x5a;
        *(float *)(iVar11 + 0xe8) = fVar22;
        *(undefined4 *)(iVar11 + 0x460) = 0x5a;
        *(float *)(iVar11 + 0xe4) = fVar20;
        iVar14 = iVar15;
      } while (iVar15 < 2);
      local_10c = local_10c + -1;
      local_118 = (int *)((float)local_118 + 60.0);
    } while (local_10c != (undefined1 *)0x0);
    uVar4 = FUN_006eef60();
    fVar20 = *(float *)(in_ECX + 0x200);
    local_104 = (undefined1 *)(uVar4 % 5 + 5);
    local_144 = *(float *)(in_ECX + 0x1f0);
    local_148 = *(float *)(in_ECX + 0x1e4) * 0.61960787;
    local_124 = *(float *)(in_ECX + 0x1e8) * 0.043137256;
    local_110 = *(float *)(in_ECX + 0x1ec) * 0.05882353;
    if (fVar20 != 0.0) {
      fVar22 = local_124 * 0.71516 + local_148 * 0.212671 + local_110 * 0.072169;
      local_148 = local_148 + (fVar22 * *(float *)(in_ECX + 500) - local_148) * fVar20;
      local_124 = local_124 + (fVar22 * *(float *)(in_ECX + 0x1f8) - local_124) * fVar20;
      local_110 = local_110 + (fVar22 * *(float *)(in_ECX + 0x1fc) - local_110) * fVar20;
    }
    local_110 = local_110 + *(float *)(in_ECX + 0x20c);
    local_124 = local_124 + *(float *)(in_ECX + 0x208);
    local_148 = local_148 + *(float *)(in_ECX + 0x204);
    for (; local_104 != (undefined1 *)0x0; local_104 = local_104 + -1) {
      iVar14 = FUN_006eef60();
      fVar20 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      fVar20 = fVar20 + fVar20;
      local_120 = (undefined1 *)fVar20;
      FUN_0041d520();
      local_11c = fVar20;
      iVar14 = FUN_006eef60();
      local_fc = (byte *)((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                          2.3283064e-10 * 10.0);
      puVar18 = local_120;
      FUN_0041d540();
      local_150 = (float)puVar18 * (float)local_fc;
      local_14c = (float)local_fc * local_11c;
      local_140 = local_150;
      local_fc = (byte *)local_14c;
      uVar8 = FUN_006eef60();
      iVar14 = FUN_006eef60();
      fVar20 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      puVar18 = (undefined1 *)(fVar20 + fVar20);
      local_120 = puVar18;
      FUN_0041d520();
      local_10c = puVar18;
      iVar14 = FUN_006eef60();
      local_11c = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                  2.3283064e-10 * 20.0;
      puVar18 = local_120;
      FUN_0041d540();
      local_13c = (float)puVar18 * local_11c + *(float *)(in_ECX + 0x33c);
      local_138 = (float)local_10c * local_11c + *(float *)(in_ECX + 0x340);
      piVar9 = (int *)FUN_00428b20(1000,0x3b,&local_13c,&local_150,in_ECX,0,uVar8);
      local_10c = (undefined1 *)0x3f800000;
      if (-local_140 * ((float)piVar9[0xd0] - *(float *)(in_ECX + 0x340)) +
          ((float)piVar9[0xcf] - *(float *)(in_ECX + 0x33c)) * (float)local_fc < 0.0) {
        local_10c = &DAT_bf800000;
      }
      local_118 = piVar9;
      iVar14 = FUN_006eef60();
      piVar9[0x11d] =
           (int)(((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                  2.3283064e-10 * 10.0 + 2.0) * (float)local_10c);
      uVar4 = FUN_006eef60();
      iVar14 = uVar4 % 0xf + 0xf;
      piVar9[0x117] = iVar14;
      piVar9[0x118] = iVar14;
      pcVar2 = *(code **)(*piVar9 + 0x3c);
      iVar14 = FUN_006eef60();
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_50 = local_148;
      fStack_4c = local_124;
      fStack_48 = local_110;
      fStack_44 = ((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                   2.3283064e-10 * 0.25 + 0.1) * local_144;
      (*pcVar2)(&local_50,0xffffffff,0xff,0,1);
      (**(code **)(*local_118 + 0xc))();
    }
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_50 = 1.0;
    fStack_4c = 0.0;
    fStack_48 = 0.0;
    fStack_44 = 1.0;
    FUN_00700060(in_ECX + 0x33c,0x40800000,0,0,0,0,&local_50,in_ECX,0x3f800000,1,4,0,0);
    local_fd = '\0';
    FUN_0041a790(local_160,in_ECX + 0x33c,0x28);
    local_14 = 0;
    local_fc = (byte *)0x0;
    if (local_154 != 0) {
      do {
        piVar9 = *(int **)(local_15c + (int)local_fc * 4);
        if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (piVar9[10] == 1)) {
          iVar14 = 1;
          goto LAB_004f73bb;
        }
        iVar14 = piVar9[10];
        if ((((iVar14 - 10U < 0x3de) && (iVar14 != 0x21)) && (iVar14 != 0x11)) && (iVar14 != 0x124))
        {
          if (iVar14 != 0x375) {
            if (((iVar14 != 0x3c0) && (iVar14 != 0x3c5)) && (iVar14 != 0xf5)) goto LAB_004f73bb;
            goto LAB_004f7533;
          }
          if (piVar9[0xb] != 10) {
LAB_004f73bb:
            if (*(char *)((int)piVar9 + 0x173) == '\0') {
              local_105 = (piVar9[0x5a] & 0x20000000U) != 0;
              cVar3 = FUN_004567b0();
              iVar14 = extraout_EDX;
              if (local_105 == cVar3) {
                local_50 = 1.0;
                fStack_4c = 0.0;
                fStack_48 = 0.0;
                fStack_44 = 1.0;
                local_30 = 0x3f800000;
                local_2c = 0;
                local_28 = 0;
                local_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
                uStack_34 = 0;
                (**(code **)(*piVar9 + 0x3c))(&local_50,8,0xff,1,1);
                local_124 = (float)piVar9[0xe1] + (float)piVar9[0xe1];
                local_110 = (float)piVar9[0xe0] + 15.0;
                pfVar10 = &local_110;
                if (local_124 <= (float)piVar9[0xe0] + 15.0) {
                  pfVar10 = &local_124;
                }
                piVar9[0xe0] = (int)*pfVar10;
                uVar8 = FUN_006eef60();
                piVar9 = (int *)FUN_00428b20(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar8);
                FUN_006b6af0(&local_13c,"OverlayEffect");
                if ((local_13c == DAT_00c7b640) && (local_138 == DAT_00c7b644)) {
                  piVar9[0xd3] = 0;
                  piVar9[0xd4] = -0x3e400000;
                }
                else {
                  piVar9[0xd3] = (int)local_13c;
                  piVar9[0xd4] = (int)local_138;
                }
                piVar9[0xd6] = 0x3f800000;
                (**(code **)(*piVar9 + 0xc))();
                local_fd = '\x01';
                goto LAB_004f75f2;
              }
            }
            goto LAB_004f7533;
          }
        }
        else {
LAB_004f7533:
          if ((iVar14 == 1) && (cVar3 = FUN_004567b0(), cVar3 != '\0')) {
            local_50 = 1.0;
            fStack_4c = 0.0;
            fStack_48 = 0.0;
            fStack_44 = 1.0;
            local_30 = 0x3f800000;
            local_2c = 0;
            local_28 = 0;
            local_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            (**(code **)(*piVar9 + 0x3c))(&local_50,8,0xff,extraout_EDX_00,extraout_EDX_00);
            FUN_00758a70(2,0,0);
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(1000,0x31,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar8);
            piVar9[0x37] = 0;
            piVar9[0x38] = -0x3e400000;
            (**(code **)(*piVar9 + 0xc))();
            local_fd = '\x01';
          }
        }
LAB_004f75f2:
        local_fc = (byte *)((int)local_fc + 1);
      } while (local_fc < local_154);
      if (local_fd != '\0') {
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_12c = 0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_12c = 0x3f000000;
        }
        local_104 = (undefined1 *)0x9d;
        FUN_00956780();
        FUN_0092dc30(local_104,0x3f800000,2,0,local_12c,0);
      }
    }
    if (local_160[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar13 = &DAT_00c7f618;
      }
      else {
        puVar13 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_15c != 0) {
        uVar7 = *(uint *)(local_15c + -4);
        uVar4 = *puVar13;
        *puVar13 = *puVar13 - uVar7;
        puVar13[1] = puVar13[1] - (uint)(uVar4 < uVar7);
        free((void *)(local_15c + -4));
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

