/* Static decompiler output; not original source. Address 0x004fdf80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fdf80(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  float *pfVar15;
  char *pcVar16;
  float in_ECX;
  int iVar17;
  int iVar18;
  bool bVar19;
  float10 fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  double dVar25;
  undefined1 local_13c [16];
  int local_12c;
  float local_128;
  float local_124;
  float local_120;
  byte *local_11c;
  float local_118;
  float local_114;
  int local_110;
  byte *local_10c;
  float local_108;
  char local_101;
  float local_100;
  float local_fc;
  undefined1 local_f8 [20];
  undefined4 local_e4;
  undefined4 local_d0;
  undefined4 local_44 [2];
  int local_3c;
  int local_34;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af408d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = 0x900000005;
  local_12c = *(int *)(DAT_00c71678 + 0x18300);
  uVar13 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar2 = *(uint *)(DAT_00c71678 + 0xc);
  local_34 = *(int *)((int)in_ECX + 0x3ec) + *(int *)((int)in_ECX + 0x20);
  local_28 = 7;
  local_fc = in_ECX;
  uVar6 = FUN_006f9400(local_24);
  uVar7 = FUN_006f95a0();
  fVar4 = local_fc;
  iVar17 = local_12c;
  if ((~uVar7 & (uVar6 | uVar13 | uVar2) & 1) == 0) {
    fVar21 = *(float *)(DAT_00c71678 + 0x2651c) * *(float *)(DAT_00c71678 + 0x26518);
  }
  else {
    fVar21 = 1.0;
  }
  if (((*(uint *)(*(int *)(local_12c + 4) + 0x44) >> 9 & 1) != 0) ||
     (local_101 = '\0', 0.8 < fVar21)) {
    local_101 = '\x01';
  }
  local_110 = *(int *)((int)local_fc + 0x2c);
  if (((*(int *)((int)local_fc + 0x28) == 0x33d) && (0.0 < *(float *)((int)local_fc + 0x14))) &&
     (puVar9 = *(undefined4 **)((int)local_fc + 8), puVar9 != *(undefined4 **)((int)local_fc + 0xc))
     ) {
    do {
      if (((*(byte *)(puVar9 + 0xc) & 1) == 0) &&
         ((puVar9[4] == *(int *)((int)local_fc + 0x28) ||
          (puVar9[6] == *(int *)((int)local_fc + 0x28))))) {
        *puVar9 = 0;
      }
      puVar9 = puVar9 + 0xe;
    } while (puVar9 != *(undefined4 **)((int)local_fc + 0xc));
  }
  FUN_006d8e40();
  *(undefined4 *)((int)fVar4 + 0xf30) = 0;
  *(undefined4 *)((int)fVar4 + 0xf34) = 0x3f800000;
  switch(*(undefined4 *)((int)fVar4 + 0xb64)) {
  case 0:
    *(undefined4 *)((int)fVar4 + 0xb64) = 4;
    *(undefined4 *)((int)fVar4 + 0x188) = 0;
    *(undefined4 *)((int)fVar4 + 0x15c) = 0;
    *(float *)((int)fVar4 + 3000) = DAT_00c7b640;
    *(float *)((int)fVar4 + 0xbbc) = DAT_00c7b644;
    break;
  case 3:
    if ((*(int *)((int)fVar4 + 0x7c) == 0) ||
       (local_108 = (float)((int)fVar4 + 0x78), cVar5 = FUN_0040ae70(), cVar5 == '\0')) {
      local_fc = (float)((int)fVar4 + 0x78);
      iVar18 = FUN_00812c90();
      local_108 = local_fc;
      if ((-1 < iVar18) && (iVar18 < 0x1c0)) {
        *(undefined4 *)(iVar17 + 0x76c + iVar18 * 4) = 900;
      }
    }
    if ((*(int *)((int)fVar4 + 0x7c) != 0) && (cVar5 = FUN_0040add0(), cVar5 != '\0')) {
      *(undefined4 *)((int)fVar4 + 0x15c) = *(undefined4 *)(*(int *)((int)fVar4 + 0x330) + 0x24);
      *(float *)((int)fVar4 + 0x334) = DAT_00c7b640;
      *(float *)((int)fVar4 + 0x338) = DAT_00c7b644;
      local_fc = 0.0;
      local_11c = (byte *)FUN_00812c90();
      local_110 = 0;
      local_10c = local_11c;
      do {
        if (*(int *)((int)fVar4 + 0xf1c) == -1) {
          uVar13 = FUN_006eef60();
          if ((uVar13 & 3) == 0) {
            pfVar15 = (float *)FUN_006bec40(local_13c,0);
            local_128 = *pfVar15;
            local_120 = pfVar15[1];
            local_124 = local_128;
          }
          else {
            iVar18 = FUN_006eef60();
            fVar21 = (float)((double)iVar18 + (double)(&DAT_00bacb00)[-(iVar18 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar21 = fVar21 + fVar21;
            local_114 = fVar21;
            FUN_0041d540();
            local_128 = fVar21 * 90.0 + *(float *)((int)fVar4 + 0x33c);
            local_124 = local_128;
            FUN_0041d520();
            local_120 = local_114 * 90.0 + *(float *)((int)fVar4 + 0x340);
          }
        }
        else {
          pfVar15 = (float *)FUN_006d82d0();
          fVar21 = 120.0 - (float)local_110 * 5.0;
          local_120 = fVar21 * pfVar15[1] + *(float *)((int)fVar4 + 0x340);
          local_128 = fVar21 * *pfVar15 + *(float *)((int)fVar4 + 0x33c);
          local_124 = local_128;
        }
        if ((*(int *)((int)fVar4 + 0xf1c) == -1) || (3 < local_110)) {
          local_114 = local_120;
          pfVar15 = (float *)FUN_0081e520((int)&local_30 + 4,&local_124,0x42800000);
          local_128 = *pfVar15;
          local_120 = pfVar15[1];
          local_124 = local_128;
        }
        fVar22 = *(float *)((int)fVar4 + 0x33c) - local_128;
        fVar21 = *(float *)((int)fVar4 + 0x340) - local_120;
        fVar21 = fVar21 * fVar21 + fVar22 * fVar22;
        local_114 = local_120;
        FUN_00435a50();
        local_128 = (float)(int)((local_128 - 40.0) / 40.0 + 0.5);
        local_114 = (float)(int)((local_114 - 120.0) / 40.0 + 0.5);
        local_100 = fVar21;
        if (((((((int)local_128 < 0) || (*(int *)(iVar17 + 0xc) <= (int)local_128)) ||
              ((int)local_114 < 0)) ||
             ((*(int *)(iVar17 + 0x10) <= (int)local_114 ||
              (uVar13 = (int)local_114 * *(int *)(iVar17 + 0xc) + (int)local_128, 0x1bf < uVar13))))
            || (*(int *)(iVar17 + 0x76c + uVar13 * 4) < 500)) &&
           (((cVar5 = FUN_007e7070(&local_124,0), cVar5 != '\0' && (local_100 < 120.0)) &&
            (local_fc < local_100)))) {
          local_fc = local_100;
          if (((((int)local_128 < 0) || (*(int *)(iVar17 + 0xc) <= (int)local_128)) ||
              ((int)local_114 < 0)) || (*(int *)(iVar17 + 0x10) <= (int)local_114)) {
            local_11c = (byte *)0xffffffff;
          }
          else {
            local_11c = (byte *)((int)local_114 * *(int *)(iVar17 + 0xc) + (int)local_128);
          }
          if (*(int *)((int)fVar4 + 0xf1c) != -1) break;
        }
        local_110 = local_110 + 1;
      } while (local_110 < 10);
      if ((local_10c != local_11c) && (cVar5 = FUN_00822820(local_10c,0), cVar5 != '\0')) {
        local_fc = 1.91978e-43;
        FUN_00956780();
        FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
        FUN_004f88a0();
        local_44[0] = 0xe;
        uVar13 = FUN_006eef60();
        local_3c = ((uVar13 & 1) + 1) * 0x7d;
        local_34 = FUN_006eef60();
        local_28 = FUN_006eef60();
        iVar17 = local_12c;
        FUN_007ebd50(local_10c,local_44);
        if ((local_10c < (byte *)0x1c0) &&
           ((piVar3 = *(int **)(iVar17 + 0x24 + (int)local_10c * 4), piVar3 != (int *)0x0 &&
            (piVar3[1] == 0xe)))) {
          piVar3[6] = 1;
          (**(code **)(*piVar3 + 4))();
        }
        uVar10 = FUN_00407170();
        FUN_00703330((int)fVar4 + 0x33c,4,4,0x40a00000,uVar10,0x47c35000,0);
      }
      iVar17 = *(int *)(iVar17 + 0xc);
      *(float *)((int)fVar4 + 0x338) = (float)((int)local_11c / iVar17) * 40.0 + 120.0;
      *(float *)((int)fVar4 + 0x334) = (float)((int)local_11c % iVar17) * 40.0 + 40.0;
      *(undefined4 *)((int)fVar4 + 0xbb0) = 0;
      if (*(float *)((int)fVar4 + 0x340) < *(float *)((int)fVar4 + 0x338) ||
          *(float *)((int)fVar4 + 0x340) == *(float *)((int)fVar4 + 0x338)) {
        *(undefined4 *)((int)fVar4 + 0x184) = 0;
      }
      else {
        if (*(int *)((int)fVar4 + 0x7c) == 0) {
          local_fc = -NAN;
LAB_004fec25:
          cVar5 = FUN_0040a5d0("JumpBack",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)fVar4 + 0x8c) = 1;
          }
        }
        else {
          dVar25 = floor((double)*(float *)((int)fVar4 + 0x88));
          local_100 = (float)dVar25;
          pbVar12 = *(byte **)((int)fVar4 + 0x7c);
          local_fc = (float)(int)dVar25;
          if (pbVar12 == (byte *)0x0) {
            pbVar14 = &DAT_00b1a4ec;
          }
          else {
            pbVar14 = pbVar12;
            if (0xf < *(uint *)(pbVar12 + 0x14)) {
              pbVar14 = *(byte **)pbVar12;
            }
          }
          pcVar16 = "JumpBack";
          do {
            bVar1 = *pbVar14;
            bVar19 = bVar1 < (byte)*pcVar16;
            if (bVar1 != *pcVar16) {
LAB_004fec03:
              uVar13 = -(uint)bVar19 | 1;
              goto LAB_004fec08;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar14[1];
            bVar19 = bVar1 < (byte)pcVar16[1];
            if (bVar1 != pcVar16[1]) goto LAB_004fec03;
            pbVar14 = pbVar14 + 2;
            pcVar16 = pcVar16 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_004fec08:
          if ((uVar13 != 0) ||
             (((pbVar12 != (byte *)0x0 && (pbVar12[0x34] != 0)) &&
              (*(char *)((int)fVar4 + 0x8c) == '\0')))) goto LAB_004fec25;
        }
        if (*(int *)((int)fVar4 + 0x7c) != 0) {
          FUN_00408e00();
        }
        *(undefined4 *)((int)fVar4 + 0xf30) = 0;
        *(undefined1 **)((int)fVar4 + 0xf34) = &DAT_bf800000;
        *(undefined4 *)((int)fVar4 + 0x184) = 0;
      }
    }
    if (*(int *)((int)fVar4 + 0x7c) != 0) {
      cVar5 = FUN_0040add0();
      if (cVar5 != '\0') {
        *(undefined4 *)((int)fVar4 + 0x15c) = 0;
        *(undefined4 *)((int)fVar4 + 0x188) = 0;
        *(undefined4 *)((int)fVar4 + 0x184) = 5;
      }
      if ((*(int *)((int)fVar4 + 0x7c) != 0) && (*(char *)((int)fVar4 + 0x8c) != '\0')) break;
    }
    *(undefined4 *)((int)fVar4 + 0xb64) = 4;
    *(float *)((int)fVar4 + 0x334) = DAT_00c7b640;
    *(float *)((int)fVar4 + 0x338) = DAT_00c7b644;
    break;
  case 4:
    FUN_006bec40(&local_118,0);
    local_100 = (float)FUN_006be840();
    cVar5 = FUN_006ac710(0x1e,*(undefined4 *)((int)fVar4 + 0x20));
    if (cVar5 != '\0') {
      uVar10 = *(undefined4 *)((int)local_100 + 0x364);
      *(undefined4 *)((int)fVar4 + 3000) = *(undefined4 *)((int)local_100 + 0x360);
      *(undefined4 *)((int)fVar4 + 0xbbc) = uVar10;
    }
    if ((*(int *)((int)fVar4 + 0xf1c) == -1) &&
       (cVar5 = FUN_007f0df0((int)fVar4 + 0x33c,&local_118,0,0,0,0,0), cVar5 != '\0')) {
      fVar21 = *(float *)((int)fVar4 + 0x340) - local_114;
      fVar22 = *(float *)((int)fVar4 + 0x33c) - local_118;
      fVar21 = fVar21 * fVar21 + fVar22 * fVar22;
      FUN_00435a50();
      local_10c = *(byte **)((int)fVar4 + 3000);
      local_11c = *(byte **)((int)fVar4 + 0xbbc);
      local_fc = fVar21;
      fVar20 = (float10)FUN_007e9080();
      local_100 = (float)fVar20;
      fVar21 = local_100 * 0.4 + 0.0;
      local_118 = (float)local_10c * local_fc * fVar21 + local_118;
      local_114 = (float)local_11c * local_fc * fVar21 + local_114;
      fVar22 = *(float *)((int)fVar4 + 0x33c) - local_118;
      fVar21 = *(float *)((int)fVar4 + 0x340) - local_114;
      fVar21 = fVar21 * fVar21 + fVar22 * fVar22;
      FUN_00435a50();
      local_10c = (byte *)0x43000000;
      if (128.0 <= fVar21 * 0.5) {
        local_10c = (byte *)(fVar21 * 0.5);
      }
      iVar17 = *(int *)(DAT_00c71678 + 0x264f8);
      iVar18 = *(int *)((int)fVar4 + 0x328);
      if (0.0 <= (float)local_10c) {
        local_10c = (byte *)0x0;
      }
      fVar20 = (float10)FUN_007e9080();
      local_100 = (float)(fVar20 * (float10)(iVar17 - iVar18));
      fVar20 = (float10)FUN_007e9080();
      fVar21 = (float)(fVar20 * (float10)360.0 + (float10)(local_100 + local_100)) * 0.017453292;
      local_100 = fVar21;
      FUN_0041d540();
      local_fc = fVar21;
      FUN_0041d520();
      local_118 = (local_fc * (float)local_10c - local_100 * 0.0) + local_118;
      local_114 = local_114 + local_100 * (float)local_10c + local_fc * 0.0;
      local_100 = *(float *)((int)fVar4 + 0x36c) * 0.8;
      *(float *)((int)fVar4 + 0x36c) = local_100;
      local_124 = local_118 - *(float *)((int)fVar4 + 0x33c);
      local_120 = local_114 - *(float *)((int)fVar4 + 0x340);
      pfVar15 = (float *)FUN_00a10030();
      fVar21 = *pfVar15;
      iVar17 = local_12c;
      if (local_100 != 0.0) {
        *(float *)((int)fVar4 + 0x364) =
             (*(float *)((int)fVar4 + 0x39c) * pfVar15[1] * 0.8) / local_100 +
             *(float *)((int)fVar4 + 0x364);
        *(float *)((int)fVar4 + 0x360) =
             (*(float *)((int)fVar4 + 0x39c) * fVar21 * 0.8) / local_100 +
             *(float *)((int)fVar4 + 0x360);
      }
    }
    else {
      FUN_007e33c0(&local_118,0x3f4ccccd,499,1);
    }
    pfVar15 = (float *)FUN_006bec40((int)&local_30 + 4,0);
    fVar22 = *pfVar15 - *(float *)((int)fVar4 + 0x33c);
    fVar21 = pfVar15[1] - *(float *)((int)fVar4 + 0x340);
    local_100 = fVar22 * fVar22 + fVar21 * fVar21;
    if (*(int *)((int)fVar4 + 0xf1c) == -1) {
      uVar13 = FUN_006eef60();
      if ((uVar13 % 10 == 0) &&
         ((local_100 < 8100.0 || ((0x5a < *(int *)((int)fVar4 + 0x410) && (local_100 < 40000.0))))))
      goto LAB_004ff144;
    }
    else {
      cVar5 = FUN_006d8260();
      if ((cVar5 != '\0') ||
         ((cVar5 = FUN_006cae60(0,7), cVar5 != '\0' || (0x96 < *(int *)((int)fVar4 + 0x410))))) {
LAB_004ff144:
        local_fc = (float)FUN_00812c90();
        if (((-1 < (int)local_fc) &&
            (iVar18 = FUN_007f0780(*(undefined4 *)((int)fVar4 + 0x33c),
                                   *(undefined4 *)((int)fVar4 + 0x340)), iVar18 == 0)) &&
           (((*(int *)((int)fVar4 + 0xf1c) != -1 || (0x1bf < (int)local_fc)) ||
            (*(int *)(iVar17 + 0x76c + (int)local_fc * 4) < 500)))) {
          iVar17 = *(int *)(iVar17 + 0xc);
          fVar21 = (float)((int)local_fc % iVar17) * 40.0 + 40.0;
          *(float *)((int)fVar4 + 0x33c) = fVar21;
          *(float *)((int)fVar4 + 0x340) = (float)((int)local_fc / iVar17) * 40.0 + 120.0;
          *(undefined4 *)((int)fVar4 + 0xb64) = 6;
          *(float *)((int)fVar4 + 0x334) = fVar21;
          *(undefined4 *)((int)fVar4 + 0x338) = *(undefined4 *)((int)fVar4 + 0x340);
          pcVar16 = "DigOut2";
          if (local_101 == '\0') {
            pcVar16 = "DigOut";
          }
          *(undefined4 *)((int)fVar4 + 0x410) = 0;
          FUN_0040a380(pcVar16,0);
          FUN_006c04b0();
          break;
        }
        if (((0x96 < *(int *)((int)fVar4 + 0x410)) && (*(int *)((int)fVar4 + 0xf1c) != -1)) &&
           (iVar17 = (int)((ulonglong)((longlong)*(int *)((int)fVar4 + 0x410) * -0x77777777) >> 0x20
                          ) + *(int *)((int)fVar4 + 0x410),
           (iVar17 >> 4) - (iVar17 >> 0x1f) <
           (((int)*(float *)((int)fVar4 + 0x3a4) - (int)*(float *)((int)fVar4 + 0x3a0)) +
           *(int *)((int)fVar4 + 0x410)) / 0x1e)) {
          uVar24 = FUN_00435c70();
          (*(code *)((ulonglong)uVar24 >> 0x20))(0x40a00000,0,0,(int)uVar24,0x1e);
        }
      }
    }
    *(int *)((int)fVar4 + 0x410) =
         *(int *)((int)fVar4 + 0x410) +
         ((int)*(float *)((int)fVar4 + 0x3a4) - (int)*(float *)((int)fVar4 + 0x3a0));
    FUN_0041af60(&local_34,1000,0x92,0xffffffff,0,0);
    local_14 = 0;
    pfVar15 = (float *)((int)fVar4 + 0x33c);
    uVar13 = 0;
    if (local_28 != 0) {
      do {
        iVar17 = *(int *)((int)local_30 + uVar13 * 4);
        fVar21 = *(float *)((int)fVar4 + 0x340) - *(float *)(iVar17 + 0x340);
        fVar22 = *pfVar15 - *(float *)(iVar17 + 0x33c);
        if (fVar21 * fVar21 + fVar22 * fVar22 < 144.0) goto LAB_004ff42c;
        uVar13 = uVar13 + 1;
      } while (uVar13 < local_28);
    }
    uVar10 = FUN_006eef60();
    FUN_00428b20(1000,0x92,pfVar15,&DAT_00c7b640,0,0,uVar10);
    if (local_110 == 1) {
      uVar10 = FUN_006eef60();
      iVar17 = FUN_00428b20(1000,0x3e,pfVar15,&DAT_00c7b640,0,0,uVar10);
      *(undefined4 *)(iVar17 + 0x358) = 0x41200000;
      FUN_006ff2a0(pfVar15,0x41200000,0x41a00000,0,*(undefined4 *)((int)fVar4 + 0x3bc),DAT_00c79100,
                   DAT_00c79104,DAT_00c79108,DAT_00c7910c,0x1000000,0,0);
      local_fc = 1.91978e-43;
      FUN_00956780();
      FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
    }
LAB_004ff42c:
    local_14 = 0xffffffff;
    if ((char)local_34 == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
    break;
  case 6:
    FUN_006d8b20();
    if (*(int *)((int)fVar4 + 0x7c) != 0) {
      cVar5 = FUN_0040add0();
      if ((cVar5 != '\0') && (*(undefined4 *)((int)fVar4 + 0x188) = 4, local_110 == 1)) {
        uVar10 = FUN_006eef60();
        iVar17 = FUN_00428b20(1000,0x3d,(int)fVar4 + 0x33c,&DAT_00c7b640,fVar4,0,uVar10);
        if (*(int *)(iVar17 + 0x3bc) != 0) {
          local_fc = (float)(iVar17 + 0x3bc);
          FUN_004cf210();
        }
        *(float *)(iVar17 + 0x3bc) = fVar4;
        FUN_004cdcf0();
        *(undefined4 *)(iVar17 + 0x454) = *(undefined4 *)((int)fVar4 + 0x370);
        *(undefined4 *)(iVar17 + 0x458) = 0x42480000;
        *(undefined4 *)(iVar17 + 0x45c) = 5;
        *(undefined4 *)(iVar17 + 0x460) = 5;
        FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
        FUN_00703670();
        uVar10 = FUN_004238f0();
        FUN_006b6550((int)fVar4 + 0x33c,uVar10);
      }
      if ((*(int *)((int)fVar4 + 0x7c) != 0) && (*(char *)((int)fVar4 + 0x8c) != '\0')) break;
    }
    if (*(int *)((int)fVar4 + 0xf1c) == -1) {
      uVar13 = FUN_006eef60();
      cVar5 = uVar13 % 10 == 0;
    }
    else {
      FUN_006d8d30();
      cVar5 = FUN_00a10630();
    }
    if (cVar5 == '\0') {
      if (*(int *)((int)fVar4 + 0xf1c) != -1) {
        puVar8 = &DAT_00b6018c;
        *(undefined4 *)((int)fVar4 + 0xb64) = 3;
        if (local_101 == '\0') {
          puVar8 = &DAT_00b1d560;
        }
        FUN_0040a380(puVar8,0);
      }
    }
    else {
      *(undefined4 *)((int)fVar4 + 0xb64) = 8;
      *(undefined4 *)((int)fVar4 + 0xbc4) = 0;
    }
    break;
  case 8:
    FUN_006d8b20();
    FUN_0040a380("Shoot",0);
    if ((*(int *)((int)fVar4 + 0x7c) != 0) && (cVar5 = FUN_0040add0(), cVar5 != '\0')) {
      iVar17 = FUN_006be840();
      local_11c = *(byte **)(iVar17 + 0x33c);
      local_108 = *(float *)(iVar17 + 0x340);
      if (*(int *)((int)fVar4 + 0xf1c) != -1) {
        puVar9 = (undefined4 *)FUN_006d8d30();
        local_11c = (byte *)*puVar9;
        local_108 = (float)puVar9[1];
      }
      FUN_0043ef30();
      if (local_110 == 1) {
        local_e4 = 0x3fb33333;
      }
      else {
        local_d0 = 0x3ecccccd;
      }
      local_10c = (byte *)((float)local_11c - *(float *)((int)fVar4 + 0x33c));
      local_108 = local_108 - *(float *)((int)fVar4 + 0x340);
      fVar21 = (float)local_10c * (float)local_10c + local_108 * local_108;
      FUN_00435a50();
      pbVar12 = local_10c;
      local_120 = local_108;
      if (0.0 < fVar21) {
        pbVar12 = (byte *)((float)local_10c * (1.0 / fVar21));
        local_120 = (1.0 / fVar21) * local_108;
      }
      local_124 = (float)pbVar12 * 8.0;
      local_120 = local_120 * 8.0;
      FUN_006cb2e0((int)fVar4 + 0x33c,&local_124,2,local_f8);
      uVar10 = FUN_00407170();
      local_124 = *(float *)((int)fVar4 + 0xe4) * 0.0;
      local_120 = *(float *)((int)fVar4 + 0xe8) * -20.0;
      FUN_006d7cf0(&local_124,uVar10,&DAT_00c7b640);
      if (local_110 != 1) {
        uVar10 = 0x3f99999a;
      }
      else {
        uVar10 = 0x3f800000;
      }
      uVar11 = 0x6c;
      if (local_110 != 1) {
        uVar11 = 0x9e;
      }
      FUN_006d6ba0(uVar11,0x3f800000,2,0,uVar10);
      *(bool *)((int)fVar4 + 0x148) = (float)local_11c < *(float *)((int)fVar4 + 0x33c);
    }
    if (local_110 == 1) {
      if (*(int *)((int)fVar4 + 0x7c) != 0) {
        cVar5 = FUN_0040add0();
        if ((cVar5 != '\0') && (*(int *)((int)fVar4 + 0xbc4) < 3)) {
          cVar5 = FUN_0040a5d0("Shoot",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)((int)fVar4 + 0x8c) = 1;
          }
          *(int *)((int)fVar4 + 0xbc4) = *(int *)((int)fVar4 + 0xbc4) + 1;
        }
        goto LAB_004fe597;
      }
    }
    else {
LAB_004fe597:
      if ((*(int *)((int)fVar4 + 0x7c) != 0) && (*(char *)((int)fVar4 + 0x8c) != '\0')) break;
    }
    local_10c = &DAT_00b6018c;
    *(undefined4 *)((int)fVar4 + 0xb64) = 3;
    if (local_101 == '\0') {
      local_10c = &DAT_00b1d560;
    }
    pbVar12 = *(byte **)((int)fVar4 + 0x7c);
    if (pbVar12 != (byte *)0x0) {
      pbVar14 = local_10c;
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar12 = *(byte **)pbVar12;
      }
      do {
        bVar1 = *pbVar12;
        bVar19 = bVar1 < *pbVar14;
        if (bVar1 != *pbVar14) {
LAB_004fe605:
          uVar13 = -(uint)bVar19 | 1;
          goto LAB_004fe60a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar12[1];
        bVar19 = bVar1 < pbVar14[1];
        if (bVar1 != pbVar14[1]) goto LAB_004fe605;
        pbVar12 = pbVar12 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_004fe60a:
      if ((uVar13 == 0) &&
         ((*(char *)(*(int *)((int)fVar4 + 0x7c) + 0x34) == '\0' ||
          (*(char *)((int)fVar4 + 0x8c) != '\0')))) break;
    }
    cVar5 = FUN_0040a5d0(local_10c,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)fVar4 + 0x8c) = 1;
    }
  }
  FUN_006c04b0();
  fVar21 = *(float *)((int)fVar4 + 0x334);
  if ((fVar21 != DAT_00c7b640) || (*(float *)((int)fVar4 + 0x338) != DAT_00c7b644)) {
    if (*(int *)((int)fVar4 + 0xb64) == 3) {
      fVar22 = *(float *)((int)fVar4 + 0xbb0) + 0.04;
      if (fVar22 <= 0.0) {
        fVar22 = 0.0;
      }
      *(float *)((int)fVar4 + 0x36c) = *(float *)((int)fVar4 + 0x36c) * 0.4;
      if (1.0 <= fVar22) {
        fVar22 = 1.0;
      }
      *(float *)((int)fVar4 + 0xbb0) = fVar22;
      fVar23 = (*(float *)((int)fVar4 + 0x338) - *(float *)((int)fVar4 + 0x340)) * fVar22;
      *(float *)((int)fVar4 + 0x364) = fVar23;
      *(float *)((int)fVar4 + 0x360) =
           ((fVar21 - *(float *)((int)fVar4 + 0x33c)) * fVar22) / *(float *)((int)fVar4 + 0x36c);
      *(float *)((int)fVar4 + 0x364) = fVar23 / *(float *)((int)fVar4 + 0x36c);
    }
    else {
      *(float *)((int)fVar4 + 0x36c) = *(float *)((int)fVar4 + 0x36c) * 0.8;
      *(float *)((int)fVar4 + 0x364) =
           *(float *)((int)fVar4 + 0x338) - *(float *)((int)fVar4 + 0x340);
      *(float *)((int)fVar4 + 0x360) = fVar21 - *(float *)((int)fVar4 + 0x33c);
      iVar18 = (int)((*(float *)((int)fVar4 + 0x33c) - 40.0) / 40.0 + 0.5);
      iVar17 = (int)((*(float *)((int)fVar4 + 0x340) - 120.0) / 40.0 + 0.5);
      if (((((-1 < iVar18) && (iVar18 < *(int *)(local_12c + 0xc))) && (-1 < iVar17)) &&
          ((iVar17 < *(int *)(local_12c + 0x10) &&
           (iVar18 = iVar17 * *(int *)(local_12c + 0xc) + iVar18, -1 < iVar18)))) &&
         (iVar18 < 0x1c0)) {
        *(undefined4 *)(local_12c + 0x76c + iVar18 * 4) = 900;
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

