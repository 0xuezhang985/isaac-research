/* Static decompiler output; not original source. Address 0x0058aed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0058aed0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  float in_ECX;
  bool bVar9;
  bool bVar10;
  float fVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  char *pcVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  char local_17c [4];
  int local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  int *local_160;
  int *local_15c;
  float local_158;
  float local_154;
  int local_150;
  int local_14c;
  int local_148;
  float local_144;
  float local_140;
  undefined1 local_139;
  int *local_138;
  float *local_134;
  int *local_130;
  float local_12c;
  float local_128;
  float *local_124;
  float local_120;
  int *local_11c;
  float local_118;
  int *local_114;
  float local_110;
  float local_10c;
  int *local_108;
  int *local_104;
  int *local_100 [12];
  undefined1 local_d0 [8];
  float local_c8;
  undefined4 local_c4;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af552b;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar18 = *(float *)(DAT_00c71678 + 0x18300);
  local_154 = in_ECX;
  local_128 = fVar18;
  puVar14 = &stack0xfffffffc;
  if (((*(int *)((int)in_ECX + 0xbc0) < 2) &&
      (fVar11 = ((float)(2 - *(int *)((int)in_ECX + 0xbc0)) * *(float *)((int)in_ECX + 900)) / 3.0,
      puVar14 = &stack0xfffffffc,
      *(float *)((int)in_ECX + 0x380) <= fVar11 && fVar11 != *(float *)((int)in_ECX + 0x380))) &&
     ((*(int *)((int)in_ECX + 0xb64) == 3 ||
      (puVar14 = &stack0xfffffffc, *(int *)((int)in_ECX + 0xb64) == 4)))) {
    if (*(int *)((int)in_ECX + 0xbc4) < 1) {
      *(undefined4 *)((int)in_ECX + 0xbc4) = 0x59;
LAB_0058af9d:
      cVar1 = FUN_0058ab60(local_24);
      puVar14 = puStack_20;
      if (cVar1 != '\0') {
        local_120 = *(float *)((int)in_ECX + 0x33c) + 40.0;
        local_11c = (int *)(*(float *)((int)in_ECX + 0x340) + 0.0);
        cVar1 = FUN_0058ab60();
        puVar14 = puStack_20;
        if (cVar1 != '\0') {
          local_120 = *(float *)((int)in_ECX + 0x33c) - 40.0;
          local_11c = (int *)(*(float *)((int)in_ECX + 0x340) + 0.0);
          cVar1 = FUN_0058ab60();
          puVar14 = puStack_20;
          if (cVar1 != '\0') {
            local_120 = *(float *)((int)in_ECX + 0x33c) + 0.0;
            local_11c = (int *)(*(float *)((int)in_ECX + 0x340) + 40.0);
            cVar1 = FUN_0058ab60();
            puVar14 = puStack_20;
            if (cVar1 != '\0') {
              local_120 = *(float *)((int)in_ECX + 0x33c) + 0.0;
              local_11c = (int *)(*(float *)((int)in_ECX + 0x340) - 40.0);
              cVar1 = FUN_0058ab60();
              puVar14 = puStack_20;
              if (cVar1 != '\0') goto LAB_0058b0b4;
            }
          }
        }
      }
    }
    else {
      iVar2 = *(int *)((int)in_ECX + 0xbc4) + -1;
      *(int *)((int)in_ECX + 0xbc4) = iVar2;
      puVar14 = &stack0xfffffffc;
      if (iVar2 != 0) goto LAB_0058af9d;
LAB_0058b0b4:
      puStack_20 = puVar14;
      *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + 1;
      FUN_0040a380("SuperBlast",0);
      *(undefined4 *)((int)in_ECX + 0xb64) = 0xc;
      *(undefined4 *)((int)in_ECX + 0x410) = 0;
      puVar14 = puStack_20;
    }
  }
  puStack_20 = puVar14;
  switch(*(undefined4 *)((int)in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    uVar8 = FUN_006eef60();
    *(uint *)((int)in_ECX + 0x410) = -0xf - uVar8 % 0xf;
    iVar2 = FUN_006eef60();
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
    *(undefined4 *)((int)in_ECX + 0xba0) = 0;
    *(float *)((int)in_ECX + 0xbb0) =
         (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 * 3.0 +
         1.0;
  default:
    goto switchD_0058b0ec_caseD_1;
  case 3:
    if (-1.0 <= *(float *)((int)in_ECX + 0x360)) {
      if (1.0 < *(float *)((int)in_ECX + 0x360)) {
        *(undefined1 *)((int)in_ECX + 0x148) = 0;
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x148) = 1;
    }
    if (*(int *)((int)in_ECX + 0x410) < 0) {
      FUN_0040a380(&DAT_00b1bc54,0);
      piVar13 = (int *)((int)in_ECX + 0x410);
      *piVar13 = *piVar13 + 1;
      if (*piVar13 == 0) {
        uVar8 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0x410) = uVar8 % 0x3c + 0x1e;
      }
    }
    else if (0 < *(int *)((int)in_ECX + 0x410)) {
      FUN_0040a380(&DAT_00b1dce4,0);
      uVar24 = 1;
      uVar22 = 900;
      uVar25 = 0x3f4ccccd;
      uVar5 = FUN_006bec40(&local_110,0);
      FUN_007e33c0(uVar5,uVar25,uVar22,uVar24);
      piVar13 = (int *)((int)in_ECX + 0x410);
      *piVar13 = *piVar13 + -1;
      if (*piVar13 == 0) {
        uVar8 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0x410) = -0xf - uVar8 % 0xf;
      }
    }
    fVar18 = *(float *)((int)in_ECX + 0xbb0);
    if (0.0 < fVar18) {
      fVar18 = fVar18 - 0.0333;
      *(float *)((int)in_ECX + 0xbb0) = fVar18;
    }
    if (fVar18 <= 0.0) {
      FUN_006d0c60(local_17c,1000,0x8d);
      local_14 = 0;
      local_130 = (int *)FUN_006be840();
      if ((((int)local_170 < 5) && (iVar2 = FUN_0067f010(), iVar2 != 0)) ||
         (ABS(*(float *)((int)local_130 + 0x33c) - *(float *)((int)in_ECX + 0x33c)) <= 160.0)) {
        if (((int)local_170 < 8) && (uVar8 = FUN_006eef60(), uVar8 % 3 == 0)) {
          fVar18 = *(float *)((int)in_ECX + 0x33c);
          pfVar7 = (float *)((int)local_130 + 0x33c);
          local_139 = *pfVar7 <= fVar18 && fVar18 != *pfVar7;
          if ((NAN(fVar18) || NAN(*pfVar7)) || (*pfVar7 > fVar18 || fVar18 == *pfVar7)) {
            fVar11 = 120.0;
          }
          else {
            fVar11 = -120.0;
          }
          fVar17 = 0.0;
          if (local_170 != 0.0) {
            do {
              iVar2 = *(int *)(local_178 + (int)fVar17 * 4);
              fVar19 = (*(float *)((int)in_ECX + 0x340) + 0.0) - *(float *)(iVar2 + 0x340);
              fVar20 = (fVar18 + fVar11) - *(float *)(iVar2 + 0x33c);
              if (fVar19 * fVar19 + fVar20 * fVar20 < 100.0) goto LAB_0058b3fb;
              fVar17 = (float)((int)fVar17 + 1);
            } while ((uint)fVar17 < (uint)local_170);
          }
          *(undefined4 *)((int)in_ECX + 0xb64) = 10;
          FUN_0040a380(&DAT_00b1deb4,0);
          *(undefined1 *)((int)in_ECX + 0x148) = local_139;
        }
      }
      else {
        *(undefined4 *)((int)in_ECX + 0xb64) = 0xb;
        FUN_0040a380("SuperFart",0);
        *(bool *)((int)in_ECX + 0x148) =
             *(float *)((int)local_130 + 0x33c) <= *(float *)((int)in_ECX + 0x33c) &&
             *(float *)((int)in_ECX + 0x33c) != *(float *)((int)local_130 + 0x33c);
        *(undefined4 *)((int)in_ECX + 0x410) = 0;
      }
LAB_0058b3fb:
      if (*(int *)((int)in_ECX + 0xb64) == 3) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 4;
        FUN_0040a380("RunStart",0);
        piVar13 = (int *)((int)in_ECX + 0xbec);
        *(undefined4 *)((int)in_ECX + 0x410) = 0x5a;
        if (*piVar13 != 0) {
          local_108 = piVar13;
          FUN_004cf210(&local_108);
        }
        *piVar13 = 0;
      }
      FUN_004175b0();
    }
    fVar18 = *(float *)((int)in_ECX + 0x36c) * 0.8;
    goto LAB_0058d7a9;
  case 4:
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      FUN_0040a380(&DAT_00b62168,0);
      FUN_006d6ba0(0x39,0x3f800000,2,0,0x3f800000);
    }
    local_11c = (int *)0x0;
    local_130 = (int *)0x0;
    local_154 = 0.0;
    local_120 = 0.0;
    local_144 = 9999.0;
    local_148 = FUN_006be840();
    local_150 = 0;
    FUN_006d0c60(local_17c,0x393,1);
    local_14 = 1;
    local_124 = (float *)0x0;
    local_108 = (int *)0x40800000;
    if (local_170 != 0.0) {
      do {
        local_14c = *(int *)(local_178 + (int)local_124 * 4);
        local_110 = *(float *)(local_14c + 0x33c);
        local_10c = *(float *)(local_14c + 0x340);
        cVar1 = FUN_007e7070(&local_110,0);
        if (cVar1 != '\0') {
          local_140 = *(float *)(local_14c + 0x33c);
          local_138 = *(int **)(local_14c + 0x340);
          fVar11 = (float)local_138 - *(float *)(local_148 + 0x340);
          fVar17 = local_140 - *(float *)(local_148 + 0x33c);
          fVar11 = fVar11 * fVar11 + fVar17 * fVar17;
          FUN_00435a50();
          fVar17 = fVar11 * 0.4 * *(float *)(local_148 + 0x360) + *(float *)(local_148 + 0x33c);
          fVar11 = fVar11 * 0.4 * *(float *)(local_148 + 0x364) + *(float *)(local_148 + 0x340);
          if (0.0 <= (fVar11 - *(float *)((int)in_ECX + 0x340)) *
                     ((float)local_138 - *(float *)((int)in_ECX + 0x340)) +
                     (local_140 - *(float *)((int)in_ECX + 0x33c)) *
                     (fVar17 - *(float *)((int)in_ECX + 0x33c))) {
            local_16c = fVar11 - (float)local_138;
            local_168 = fVar17 - local_140;
            fVar11 = local_16c * local_16c + local_168 * local_168;
            FUN_00435a50();
            if (0.0 < fVar11) {
              local_168 = local_168 * (1.0 / fVar11);
              local_16c = local_16c * (1.0 / fVar11);
            }
            local_100[0] = (int *)(local_16c * 50.0);
            local_114 = (int *)(local_168 * 50.0);
            local_164 = local_140 - (float)local_114;
            local_160 = (int *)((float)local_138 - (float)local_100[0]);
            local_12c = 9999.0;
            iVar3 = (int)((local_164 - 40.0) / 40.0 + 0.5);
            iVar2 = (int)(((float)local_160 - 120.0) / 40.0 + 0.5);
            if ((((iVar3 < 0) || (*(int *)((int)fVar18 + 0xc) <= iVar3)) || (iVar2 < 0)) ||
               (*(int *)((int)fVar18 + 0x10) <= iVar2)) {
              iVar3 = -1;
            }
            else {
              iVar3 = iVar2 * *(int *)((int)fVar18 + 0xc) + iVar3;
            }
            local_15c = local_160;
            local_158 = local_164;
            local_140 = local_164;
            local_138 = local_160;
            iVar2 = FUN_007f0800(iVar3);
            if ((iVar2 == 0) && (cVar1 = FUN_007e7070(&local_164,0), cVar1 != '\0')) {
              local_104 = (int *)(*(float *)((int)in_ECX + 0x340) - (float)local_138);
              local_134 = (float *)(*(float *)((int)in_ECX + 0x33c) - local_140);
              fVar17 = (float)local_104 * (float)local_104 + (float)local_134 * (float)local_134;
              local_128 = fVar17;
              FUN_00435a50();
              fVar11 = local_128;
              local_12c = fVar17;
              FUN_00435a50();
              if (0.0 < fVar11) {
                local_134 = (float *)((float)local_134 * (1.0 / fVar11));
                local_104 = (int *)((float)local_104 * (1.0 / fVar11));
              }
              fVar11 = 1.5707964;
              FUN_0041d540();
              fVar17 = 1.5707964;
              local_128 = fVar11;
              FUN_0041d520();
              fVar11 = (float)local_134 * local_128 - (float)local_104 * fVar17;
              fVar17 = (float)local_104 * local_128 + (float)local_134 * fVar17;
              if (0.0 < local_168 * (float)local_134 + local_16c * (float)local_104) {
                fVar19 = 50.0;
                auVar16 = ZEXT416((uint)(fVar17 * local_16c));
                FUN_0058e210();
                if (auVar16._0_8_ != 0.0) {
                  local_12c = local_12c + 100.0;
                  local_128 = fVar11 * fVar19;
                  local_164 = *(float *)(local_14c + 0x33c) - local_128;
                  local_104 = (int *)(fVar17 * fVar19);
                  local_160 = (int *)(*(float *)(local_14c + 0x340) - (float)local_104);
                  iVar3 = (int)((local_164 - 40.0) / 40.0 + 0.5);
                  iVar2 = (int)(((float)local_160 - 120.0) / 40.0 + 0.5);
                  if (((iVar3 < 0) || (*(int *)((int)fVar18 + 0xc) <= iVar3)) ||
                     ((iVar2 < 0 || (*(int *)((int)fVar18 + 0x10) <= iVar2)))) {
                    iVar3 = -1;
                  }
                  else {
                    iVar3 = iVar2 * *(int *)((int)fVar18 + 0xc) + iVar3;
                  }
                  local_15c = local_160;
                  local_158 = local_164;
                  iVar2 = FUN_007f0800(iVar3);
                  if ((iVar2 != 0) || (cVar1 = FUN_007e7070(&local_164,0), cVar1 == '\0')) {
                    local_164 = *(float *)(local_14c + 0x33c) + local_128;
                    local_160 = (int *)(*(float *)(local_14c + 0x340) + (float)local_104);
                    local_15c = local_160;
                    local_158 = local_164;
                  }
                  iVar3 = (int)((local_158 - 40.0) / 40.0 + 0.5);
                  iVar2 = (int)(((float)local_15c - 120.0) / 40.0 + 0.5);
                  if ((((iVar3 < 0) || (*(int *)((int)fVar18 + 0xc) <= iVar3)) || (iVar2 < 0)) ||
                     (*(int *)((int)fVar18 + 0x10) <= iVar2)) {
                    iVar3 = -1;
                  }
                  else {
                    iVar3 = iVar2 * *(int *)((int)fVar18 + 0xc) + iVar3;
                  }
                  iVar2 = FUN_007f0800(iVar3);
                  if ((iVar2 != 0) || (cVar1 = FUN_007e7070(&local_164,0), cVar1 == '\0')) {
                    local_12c = 9999.0;
                    goto LAB_0058bb2c;
                  }
                }
              }
              if (local_12c == 9999.0) goto LAB_0058bb2c;
            }
            else {
LAB_0058bb2c:
              local_164 = *(float *)(local_14c + 0x33c) + (float)local_114;
              local_160 = (int *)(*(float *)(local_14c + 0x340) + (float)local_100[0]);
              iVar3 = (int)((local_164 - 40.0) / 40.0 + 0.5);
              iVar2 = (int)(((float)local_160 - 120.0) / 40.0 + 0.5);
              if (((iVar3 < 0) || (*(int *)((int)fVar18 + 0xc) <= iVar3)) ||
                 ((iVar2 < 0 || (*(int *)((int)fVar18 + 0x10) <= iVar2)))) {
                iVar3 = -1;
              }
              else {
                iVar3 = iVar2 * *(int *)((int)fVar18 + 0xc) + iVar3;
              }
              local_15c = local_160;
              local_158 = local_164;
              local_140 = local_164;
              local_138 = local_160;
              iVar2 = FUN_007f0800(iVar3);
              if ((iVar2 == 0) && (cVar1 = FUN_007e7070(&local_164,0), cVar1 != '\0')) {
                fVar11 = *(float *)((int)in_ECX + 0x340) - (float)local_138;
                fVar17 = *(float *)((int)in_ECX + 0x33c) - local_140;
                fVar11 = fVar11 * fVar11 + fVar17 * fVar17;
                FUN_00435a50();
                local_12c = fVar11 + 500.0;
              }
            }
            if (local_12c < 9999.0) {
              fVar17 = *(float *)(local_14c + 0x360) * *(float *)(local_14c + 0x360) +
                       *(float *)(local_14c + 0x364) * *(float *)(local_14c + 0x364);
              FUN_00435a50();
              fVar11 = local_12c;
              if (4.0 < fVar17) {
                fVar11 = local_12c + 500.0;
              }
              if (local_14c == *(int *)((int)in_ECX + 0xbec)) {
                fVar11 = fVar11 * 0.5;
              }
              if (fVar11 < local_144) {
                local_150 = local_14c;
                local_154 = local_140;
                local_130 = local_138;
                local_120 = local_158;
                local_11c = local_15c;
                local_144 = fVar11;
              }
            }
          }
        }
        local_124 = (float *)((int)local_124 + 1);
      } while (local_124 < (uint)local_170);
      if ((local_144 < 9999.0) && (*(int *)((int)in_ECX + 0xba0) < 2)) {
        fVar18 = ((float)*(int *)((int)in_ECX + 0x410) - 40.0) / 50.0;
        if (fVar18 <= 0.0) {
          fVar18 = 0.0;
        }
        if (1.0 <= fVar18) {
          fVar18 = 1.0;
        }
        local_144 = local_144 * (fVar18 * 49.0 + 1.0);
      }
    }
    fVar18 = *(float *)(local_148 + 0x340) - *(float *)((int)in_ECX + 0x340);
    fVar11 = *(float *)(local_148 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
    fVar18 = fVar18 * fVar18 + fVar11 * fVar11;
    FUN_00435a50();
    local_110 = *(float *)(local_148 + 0x33c);
    local_10c = *(float *)(local_148 + 0x340);
    local_104 = (int *)fVar18;
    cVar1 = FUN_007e7070(&local_110,0);
    if ((cVar1 == '\0') || (1 < *(int *)((int)in_ECX + 0xba0))) {
      local_104 = (int *)0x461c3c00;
    }
    if ((float)local_104 + (float)local_104 < local_144) {
      fVar18 = *(float *)(local_148 + 0x340);
      fVar11 = *(float *)(local_148 + 0x33c);
      fVar20 = *(float *)((int)in_ECX + 0x340) - fVar18;
      local_118 = *(float *)(local_148 + 0x33c);
      fVar19 = *(float *)((int)in_ECX + 0x33c) - fVar11;
      local_114 = *(int **)(local_148 + 0x340);
      local_124 = (float *)(fVar20 * -0.70710677);
      local_100[0] = (int *)(fVar19 * -0.70710677);
      fVar21 = (float)local_100[0] + (float)local_124;
      fVar17 = 0.0;
      if (0.0 < fVar21) {
        fVar17 = fVar21 * 0.75 * -0.70710677;
        local_118 = fVar11 + fVar17;
        local_114 = (int *)(fVar18 + fVar17);
        fVar17 = fVar21;
      }
      fVar20 = fVar20 * 0.70710677;
      fVar21 = fVar20 + (float)local_100[0];
      if (fVar17 < fVar21) {
        local_118 = fVar11 + fVar21 * 0.75 * -0.70710677;
        local_114 = (int *)(fVar18 + fVar21 * 0.75 * 0.70710677);
        fVar17 = fVar21;
      }
      fVar19 = fVar19 * 0.70710677;
      fVar20 = fVar19 + fVar20;
      if (fVar17 < fVar20) {
        fVar17 = fVar20 * 0.75 * 0.70710677;
        local_118 = fVar11 + fVar17;
        local_114 = (int *)(fVar18 + fVar17);
        fVar17 = fVar20;
      }
      fVar19 = fVar19 + (float)local_124;
      if (fVar17 < fVar19) {
        fVar19 = fVar19 * 0.75;
        local_114 = (int *)(fVar18 + fVar19 * -0.70710677);
        local_118 = fVar11 + fVar19 * 0.70710677;
      }
      local_110 = *(float *)(local_148 + 0x33c);
      local_10c = *(float *)(local_148 + 0x340);
      FUN_007f0df0(&local_110,&local_118,1,0,0,0,&local_118);
      local_154 = *(float *)(local_148 + 0x33c);
      local_130 = *(int **)(local_148 + 0x340);
      local_120 = local_118;
      local_11c = local_114;
      local_150 = 0;
    }
    piVar13 = (int *)((int)in_ECX + 0xbec);
    if (local_150 == *(int *)((int)in_ECX + 0xbec)) {
      if (local_150 == 0) goto LAB_0058c191;
LAB_0058c0e6:
      fVar18 = 2.1;
    }
    else {
      if (*(int *)((int)in_ECX + 0xbec) == 0) {
        if (*(int *)((int)in_ECX + 0x410) < 0x28) {
          *(undefined4 *)((int)in_ECX + 0x410) = 0x28;
        }
      }
      else {
        local_100[0] = piVar13;
        FUN_004cf210(local_100);
      }
      *piVar13 = local_150;
      if (local_150 != 0) {
        FUN_004cdcf0(piVar13);
        goto LAB_0058c0e6;
      }
LAB_0058c191:
      if (100.0 < (float)local_104) goto LAB_0058c0e6;
      fVar18 = ((float)local_104 - 40.0) / 60.0;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      if (1.0 <= fVar18) {
        fVar18 = 1.0;
      }
      fVar18 = fVar18 * 0.6999999 + 1.4;
    }
    FUN_007e33c0(&local_120,fVar18,900,1);
    iVar2 = local_150;
    iVar3 = *(int *)((int)in_ECX + 0x410) + -1;
    *(int *)((int)in_ECX + 0x410) = iVar3;
    if (iVar3 < 1) {
LAB_0058c1e1:
      iVar3 = local_148;
      if (iVar2 == 0) {
        local_104 = *(int **)(local_148 + 0x33c);
        local_134 = *(float **)(local_148 + 0x340);
        fVar11 = *(float *)((int)in_ECX + 0x33c) - (float)local_104;
        fVar18 = *(float *)((int)in_ECX + 0x340) - (float)local_134;
        fVar18 = fVar18 * fVar18 + fVar11 * fVar11;
        FUN_00435a50();
        local_104 = (int *)((((float)local_104 + fVar18 * 0.1 * *(float *)(iVar3 + 0x360)) -
                            *(float *)((int)in_ECX + 0x33c)) * 0.1);
        local_134 = (float *)((((float)local_134 + fVar18 * 0.1 * *(float *)(iVar3 + 0x364)) -
                              *(float *)((int)in_ECX + 0x340)) * 0.1);
        *(int **)((int)in_ECX + 0x334) = local_104;
        *(float **)((int)in_ECX + 0x338) = local_134;
        fVar18 = (float)local_134 * (float)local_134 + (float)local_104 * (float)local_104;
        if ((100.0 < fVar18) && (FUN_00435a50(), 0.0 < fVar18)) {
          *(float *)((int)in_ECX + 0x334) = (float)local_104 * (10.0 / fVar18);
          *(float *)((int)in_ECX + 0x338) = (float)local_134 * (10.0 / fVar18);
        }
        *(undefined4 *)((int)in_ECX + 0xb64) = 9;
        pcVar23 = "JumpBlast";
      }
      else {
        *(float *)((int)in_ECX + 0x334) = local_154;
        *(int **)((int)in_ECX + 0x338) = local_130;
        *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        pcVar23 = "Blast";
      }
      FUN_0040a380(pcVar23,0);
    }
    else if (iVar3 < 0x3c) {
      if (local_150 == 0) {
        local_108 = (int *)0x42480000;
      }
      fVar18 = *(float *)((int)in_ECX + 0x340) - (float)local_130;
      fVar11 = *(float *)((int)in_ECX + 0x33c) - local_154;
      fVar18 = fVar18 * fVar18 + fVar11 * fVar11;
      FUN_00435a50();
      if (fVar18 < (float)local_108) goto LAB_0058c1e1;
    }
    if (local_17c[0] == '\0') {
      local_14 = 2;
      FUN_00a648b0(0,0);
    }
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    if (-1.0 <= *(float *)((int)in_ECX + 0x360)) {
      if (1.0 < *(float *)((int)in_ECX + 0x360)) {
        *(undefined1 *)((int)in_ECX + 0x148) = 0;
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x148) = 1;
    }
    goto switchD_0058b0ec_caseD_1;
  case 8:
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      pfVar7 = (float *)((int)in_ECX + 0x334);
      fVar11 = *pfVar7 - *(float *)((int)in_ECX + 0x33c);
      fVar18 = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
      if (5.0 < fVar18 * fVar18 + fVar11 * fVar11) {
        *pfVar7 = *(float *)((int)in_ECX + 0x33c);
        *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)((int)in_ECX + 0x340);
      }
      FUN_0058ac10(pfVar7);
    }
    cVar1 = FUN_0040b030("Sound");
    if (cVar1 != '\0') {
      FUN_009568e0(0x45,2,0,0x3f800000);
    }
LAB_0058c456:
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0'))
    goto LAB_0058c469;
    break;
  case 9:
    cVar1 = FUN_0040b030(&DAT_00b1d560);
    if (cVar1 != '\0') {
      *(undefined4 *)((int)in_ECX + 0x360) = *(undefined4 *)((int)in_ECX + 0x334);
      *(undefined4 *)((int)in_ECX + 0x364) = *(undefined4 *)((int)in_ECX + 0x338);
      *(undefined4 *)((int)in_ECX + 0x334) = DAT_00c7b640;
      *(undefined4 *)((int)in_ECX + 0x338) = DAT_00c7b644;
    }
    cVar1 = FUN_0040b090(&DAT_00b1d560);
    if ((cVar1 == '\0') || (cVar1 = FUN_0040b090(&DAT_00b1d574), cVar1 != '\0')) {
      *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
    }
    cVar1 = FUN_0040b030(&DAT_00b1d560);
    if (cVar1 != '\0') {
      FUN_009568e0(0x26,2,0,0x3f800000);
    }
    cVar1 = FUN_0040b030("Sound");
    if (cVar1 != '\0') {
      FUN_009568e0(0x45,2,0,0x3f800000);
    }
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      FUN_0058ac10((int)in_ECX + 0x33c);
    }
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
      uVar8 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0x410) = -0xf - uVar8 % 0xf;
      iVar2 = FUN_006eef60();
      *(float *)((int)in_ECX + 0xbb0) =
           (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 * 3.0
           + 1.0;
    }
    goto switchD_0058b0ec_caseD_1;
  case 10:
    cVar1 = FUN_0040b030("Shoot");
    local_124 = (float *)&DAT_bf800000;
    if (cVar1 != '\0') {
      FUN_009568e0(0x25,2,0,0x3f800000);
      if (*(char *)((int)in_ECX + 0x148) == '\0') {
        local_104 = (int *)0x3f800000;
      }
      else {
        local_104 = (int *)&DAT_bf800000;
      }
      iVar2 = 2;
      local_108 = (int *)((float)local_104 * 10.0);
      do {
        iVar3 = FUN_006eef60();
        piVar13 = (int *)(((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                           2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
        local_100[0] = piVar13;
        FUN_0041d540();
        local_114 = piVar13;
        FUN_0041d520();
        fVar18 = (float)local_104 * (float)local_114;
        local_114 = (int *)((float)local_104 * (float)local_100[0] + (float)local_114 * 0.0);
        local_100[0] = (int *)(fVar18 - (float)local_100[0] * 0.0);
        iVar3 = FUN_006eef60();
        local_110 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 + 10.0;
        local_10c = (float)local_114 * local_110;
        local_110 = local_110 * (float)local_100[0];
        uVar5 = FUN_006eef60();
        local_120 = (float)local_108 + *(float *)((int)in_ECX + 0x33c);
        local_11c = (int *)(*(float *)((int)in_ECX + 0x340) + 0.0);
        piVar13 = (int *)FUN_00428b20(1000,0x8d,&local_120,&local_110,in_ECX,1,uVar5);
        piVar13[0x117] = -1;
        piVar13[0x118] = -1;
        (**(code **)(*piVar13 + 0xc))();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_10c = *(float *)((int)in_ECX + 0x340) + 0.0;
      local_110 = (float)local_104 * 40.0 + *(float *)((int)in_ECX + 0x33c);
      FUN_0041a790(local_17c,&local_110,0xffffffff);
      fVar18 = 0.0;
      if (local_170 != 0.0) {
        do {
          iVar2 = *(int *)(local_178 + (int)fVar18 * 4);
          if ((float)iVar2 != in_ECX) {
            *(float *)(iVar2 + 0x360) = *(float *)(iVar2 + 0x360) + (float)local_108;
            *(float *)(iVar2 + 0x364) = *(float *)(iVar2 + 0x364) + 0.0;
          }
          fVar18 = (float)((int)fVar18 + 1);
        } while ((uint)fVar18 < (uint)local_170);
      }
      if (local_17c[0] == '\0') {
        local_14 = 3;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      cVar1 = FUN_0040ae70("Shoot");
      if ((cVar1 != '\0') &&
         ((*(int *)((int)in_ECX + 0x7c) == 0 || (cVar1 = FUN_0040ae70(&DAT_00b1d574), cVar1 == '\0')
          ))) {
        if (*(char *)((int)in_ECX + 0x148) == '\0') {
          local_124 = (float *)0x3f800000;
        }
        uVar5 = FUN_006eef60();
        iVar2 = FUN_006eef60();
        piVar13 = (int *)(((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                           2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
        local_100[0] = piVar13;
        FUN_0041d540();
        local_114 = piVar13;
        FUN_0041d520();
        iVar2 = FUN_006eef60();
        local_10c = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                    2.3283064e-10 * 20.0 + 6.0;
        local_120 = (float)local_124 * 4.0 + *(float *)((int)in_ECX + 0x33c);
        local_110 = ((float)local_124 * (float)local_114 - (float)local_100[0] * 0.0) * local_10c;
        local_10c = ((float)local_124 * (float)local_100[0] + (float)local_114 * 0.0) * local_10c;
        local_11c = (int *)(*(float *)((int)in_ECX + 0x340) + 0.0);
        piVar13 = (int *)FUN_00428b20(1000,99,&local_120,&local_110,0,1,uVar5);
        iVar2 = FUN_006eef60();
        fVar18 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 1.5 + 1.0;
        piVar13[0x3a] = (int)(fVar18 * (float)piVar13[0x3a]);
        piVar13[0x39] = (int)(fVar18 * (float)piVar13[0x39]);
        uVar5 = FUN_004238f0(0x3f800000);
        FUN_004073d0(uVar5);
        (**(code **)(*piVar13 + 0xc))();
      }
      goto LAB_0058c456;
    }
LAB_0058c469:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    uVar8 = FUN_006eef60();
    *(uint *)((int)in_ECX + 0x410) = -0xf - uVar8 % 0xf;
    iVar2 = FUN_006eef60();
    *(float *)((int)in_ECX + 0xbb0) =
         (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 * 3.0 +
         1.0;
    break;
  case 0xb:
    if (*(int *)((int)in_ECX + 0x410) == 0) {
      cVar1 = FUN_0040b030("Sound");
      if (cVar1 != '\0') {
        FUN_009568e0(0x1ea,2,0,0x3f800000);
      }
      cVar1 = FUN_0040b030("Shoot");
      if (cVar1 != '\0') {
        FUN_009568e0(0x1e9,0x96,0,0x3f800000);
        FUN_009568e0(0x1e3,2,0,0x3f800000);
        *(undefined4 *)((int)in_ECX + 0x410) = 0x78;
        if (*(char *)((int)in_ECX + 0x148) == '\0') {
          *(undefined4 *)((int)in_ECX + 0xbb4) = 0;
        }
        else {
          *(undefined4 *)((int)in_ECX + 0xbb4) = 0x43340000;
        }
      }
    }
    else if (*(int *)((int)in_ECX + 0x410) < 1) {
      cVar1 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar1 != '\0') goto LAB_0058c469;
    }
    else {
      cVar1 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar1 != '\0') {
        FUN_0040a380("SuperFartLoop",0);
      }
      FUN_006be840();
      FUN_00499d60();
      piVar13 = *(int **)((int)in_ECX + 0xbb4);
      FUN_00682a50();
      *(int **)((int)in_ECX + 0xbb4) = piVar13;
      if (*(char *)((int)in_ECX + 0x148) == '\0') {
        local_100[0] = (int *)0xc2820000;
        auVar15 = ZEXT812(0x42820000);
        ppiVar4 = local_100;
        if (-65.0 <= (float)piVar13) {
          ppiVar4 = (int **)((int)in_ECX + 0xbb4);
        }
        piVar13 = *ppiVar4;
LAB_0058cd01:
        bVar10 = (float)piVar13 == auVar15._0_4_;
        bVar9 = (float)piVar13 < auVar15._0_4_;
      }
      else {
        if ((float)piVar13 <= 0.0) {
          auVar15 = ZEXT812(0xc2e60000);
          goto LAB_0058cd01;
        }
        auVar15 = ZEXT812(0x42e60000);
        bVar10 = (float)piVar13 == 115.0;
        bVar9 = 115.0 < (float)piVar13;
      }
      if (bVar9 || bVar10) {
        auVar15._4_8_ = auVar15._4_8_;
        auVar15._0_4_ = piVar13;
      }
      *(float *)((int)in_ECX + 0xbb4) = auVar15._0_4_;
      piVar12 = (int *)(auVar15._0_4_ * 0.017453292);
      local_100[0] = piVar12;
      FUN_0041d540();
      piVar13 = local_100[0];
      local_108 = piVar12;
      FUN_0041d520();
      local_124 = (float *)piVar13;
      cVar1 = FUN_006ac710(2,0);
      if ((cVar1 != '\0') && (uVar8 = FUN_006eef60(), uVar8 % 3 != 0)) {
        FUN_0043ef30();
        local_3c = 2;
        local_78 = 0x80;
        local_74 = 0;
        iVar2 = FUN_006eef60();
        local_c4 = 0xbd4ccccd;
        fVar18 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
        local_c8 = ((fVar18 + fVar18) - 1.0) + local_c8;
        piVar13 = (int *)((float)(0x5a - *(int *)((int)in_ECX + 0x410)) * 0.1);
        FUN_0041d520();
        local_100[0] = piVar13;
        iVar2 = FUN_006eef60();
        piVar13 = (int *)(((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                           2.3283064e-10 * 16.0 + ((float)local_100[0] * 10.0 - 8.0)) * 0.017453292)
        ;
        local_100[0] = piVar13;
        FUN_0041d540();
        local_114 = piVar13;
        FUN_0041d520();
        iVar2 = FUN_006eef60();
        fVar18 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10;
        local_10c = fVar18 + fVar18 + 8.0;
        local_120 = (float)local_108 * 4.0 + *(float *)((int)in_ECX + 0x33c);
        local_110 = ((float)local_114 * (float)local_108 - (float)local_100[0] * (float)local_124) *
                    local_10c;
        local_10c = ((float)local_114 * (float)local_124 + (float)local_100[0] * (float)local_108) *
                    local_10c;
        local_11c = (int *)((float)local_124 * 4.0 + *(float *)((int)in_ECX + 0x340));
        FUN_006cb2e0(&local_120,&local_110,0,local_d0);
        FUN_009568e0(0x1d7,2,0,0x3f800000);
        FUN_00703670(2);
      }
      *(float *)((int)in_ECX + 0x360) =
           (-(float)local_108 + -(float)local_108) * *(float *)((int)in_ECX + 0x39c) +
           *(float *)((int)in_ECX + 0x360);
      *(float *)((int)in_ECX + 0x364) =
           (-(float)local_124 + -(float)local_124) * *(float *)((int)in_ECX + 0x39c) +
           *(float *)((int)in_ECX + 0x364);
      piVar13 = (int *)((int)in_ECX + 0x410);
      *piVar13 = *piVar13 + -1;
      if (*piVar13 == 0) {
        FUN_0040a380("SuperFartEnd",0);
        *(undefined4 *)((int)in_ECX + 0x410) = 0xffffffff;
      }
    }
    break;
  case 0xc:
    if (*(int *)((int)in_ECX + 0x410) < 0) {
      cVar1 = FUN_0040b030(&DAT_00b1d574);
      if (cVar1 != '\0') {
        *(undefined4 *)((int)in_ECX + 0x188) = 4;
        *(undefined4 *)((int)in_ECX + 0x184) = 5;
        FUN_009568e0(0x45,2,0,0x3f800000);
      }
      cVar1 = FUN_0040b030("Sound");
      if (cVar1 != '\0') {
        FUN_009568e0(0x45,2,0,0x3f800000);
      }
      cVar1 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar1 != '\0') {
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        uVar8 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0x410) = -0xf - uVar8 % 0xf;
        iVar2 = FUN_006eef60();
        *(float *)((int)in_ECX + 0xbb0) =
             (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
             3.0 + 1.0;
      }
    }
    else {
      cVar1 = FUN_0040b030("Shoot");
      if (cVar1 == '\0') {
        if (0 < *(int *)((int)in_ECX + 0x410)) {
          iVar2 = *(int *)((int)in_ECX + 0x410) + -1;
          *(int *)((int)in_ECX + 0x410) = iVar2;
          if (iVar2 == 0xf) {
            local_108 = (int *)0x0;
            do {
              iVar2 = FUN_007f0780(*(undefined4 *)((int)in_ECX + 0x33c),
                                   *(undefined4 *)((int)in_ECX + 0x340));
              if (iVar2 == 0) break;
              iVar2 = FUN_006be840();
              local_100[0] = *(int **)(iVar2 + 0x33c);
              local_128 = *(float *)(iVar2 + 0x340);
              iVar2 = FUN_006eef60();
              fVar18 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              piVar13 = (int *)(fVar18 + fVar18);
              local_114 = piVar13;
              FUN_0041d540();
              local_110 = (float)piVar13 * 90.0 + (float)local_100[0];
              piVar13 = local_114;
              FUN_0041d520();
              local_10c = (float)piVar13 * 90.0 + local_128;
              puVar6 = (undefined4 *)FUN_00813520(&local_120,&local_110,0,0,0,0);
              *(undefined4 *)((int)in_ECX + 0x33c) = *puVar6;
              *(undefined4 *)((int)in_ECX + 0x340) = puVar6[1];
              local_108 = (int *)((int)local_108 + 1);
            } while ((int)local_108 < 10);
            uVar5 = FUN_006eef60();
            pfVar7 = (float *)FUN_0067f070(&local_120);
            local_110 = *pfVar7 * 15.0 + *(float *)((int)in_ECX + 0x33c);
            local_10c = pfVar7[1] * 15.0 + *(float *)((int)in_ECX + 0x340);
            piVar13 = (int *)FUN_00428b20(0x393,1,&local_110,&DAT_00c7b640,in_ECX,0,uVar5);
            piVar13[0x5a] = piVar13[0x5a] & 0xfffffffb;
            piVar13[0x5b] = piVar13[0x5b];
            (**(code **)(*piVar13 + 0xc))();
            piVar13[0x2ef] = -0x3c060000;
            piVar13[0x2ed] = 0x41200000;
            (**(code **)(*piVar13 + 0xc))();
            iVar2 = *(int *)((int)in_ECX + 0x410);
          }
          if (iVar2 == 0) {
            *(undefined4 *)((int)in_ECX + 0x410) = 0xffffffff;
            FUN_0040a380("SuperBlastLand",0);
          }
        }
      }
      else {
        uVar5 = FUN_00407170();
        FUN_00700060((int)in_ECX + 0x33c,0x42c80000,0,0,0,0,uVar5,in_ECX,0x3fa00000,1,4,0,0);
        FUN_00704360((int)in_ECX + 0x33c,0x42f00000,in_ECX,0,0);
        FUN_00703670(0x10);
        cVar1 = FUN_00589f90((int)in_ECX + 0x33c,0);
        if (cVar1 != '\0') {
          local_108 = (int *)FUN_00812c90((int)in_ECX + 0x33c);
          uVar25 = 0;
          uVar5 = FUN_006eef60(0);
          FUN_007ebca0(local_108,7,0,uVar5,uVar25);
          if (((local_108 < (int *)0x1c0) &&
              (piVar13 = *(int **)((int)fVar18 + 0x24 + (int)local_108 * 4), piVar13 != (int *)0x0))
             && (piVar13[1] == 7)) {
            (**(code **)(*piVar13 + 4))();
          }
        }
        iVar2 = FUN_0060af00(1,0);
        *(undefined4 *)(iVar2 + 0x33c) = *(undefined4 *)((int)in_ECX + 0x33c);
        *(undefined4 *)(iVar2 + 0x340) = *(undefined4 *)((int)in_ECX + 0x340);
        FUN_006a92a0(in_ECX);
        *(undefined4 *)((int)in_ECX + 0x188) = 0;
        *(undefined4 *)((int)in_ECX + 0x184) = 0;
        *(undefined4 *)((int)in_ECX + 0x410) = 0x3b;
      }
    }
    local_134 = (float *)FUN_0040b1a0(3);
    if ((local_134 != (float *)0x0) && (*(char *)(local_134 + 3) != '\0')) {
      local_114 = (int *)((*(float *)((int)in_ECX + 0xdc) + *local_134) *
                         *(float *)((int)in_ECX + 0xe4));
      local_128 = (*(float *)((int)in_ECX + 0xe0) + local_134[1]) * *(float *)((int)in_ECX + 0xe8);
      piVar13 = (int *)(*(float *)((int)in_ECX + 0xec) * 0.017453292);
      local_124 = local_134;
      local_100[0] = piVar13;
      FUN_0041d540();
      local_104 = piVar13;
      FUN_0041d520();
      fVar11 = (float)local_104 * local_128 + (float)local_100[0] * (float)local_114;
      fVar18 = (float)local_104 * (float)local_114 - (float)local_100[0] * local_128;
      if (*(char *)((int)in_ECX + 0x148) != '\0') {
        fVar18 = fVar18 * -1.0;
      }
      if (*(char *)((int)in_ECX + 0x149) != '\0') {
        fVar11 = fVar11 * -1.0;
      }
      local_114 = (int *)(fVar18 / 0.65);
      local_104 = (int *)(fVar11 / 0.65);
      local_108 = (int *)(1 - (int)((local_134[5] * local_134[4]) / -100.0));
      if (0 < (int)local_108) {
        local_128 = (float)((int)in_ECX + 0x33c);
        local_110 = 0.0;
        bVar10 = (float)local_114 < 0.0;
        local_134 = local_134 + 6;
        local_100[0] = (int *)(uint)bVar10;
        do {
          iVar2 = FUN_006eef60();
          fVar18 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar13 = (int *)(fVar18 + fVar18);
          local_100[0] = piVar13;
          FUN_0041d540();
          pfVar7 = local_124;
          local_130 = (int *)((float)piVar13 * local_124[4] * 3.0 + (float)local_114);
          FUN_0041d520();
          local_100[0] = (int *)((float)local_100[0] * pfVar7[5] * 3.0 + (float)local_104);
          uVar5 = FUN_006eef60();
          iVar2 = FUN_006eef60();
          local_10c = -3.0 - (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) *
                             2.3283064e-10 * 5.0;
          piVar13 = (int *)FUN_00428b20(1000,0x3b,local_128,&local_110,0,0,uVar5);
          iVar2 = FUN_006eef60();
          if (((float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10 *
               10.0 + 2.0) * (float)(int)(uint)bVar10 == 0.0) {
            puVar14 = (undefined1 *)0x3f800000;
          }
          else {
            puVar14 = &DAT_bf800000;
          }
          piVar13[0x11d] = (int)puVar14;
          uVar8 = FUN_006eef60();
          iVar2 = uVar8 % 10 + 0x1e;
          piVar13[0x117] = iVar2;
          piVar13[0x118] = iVar2;
          (**(code **)(*piVar13 + 0x3c))(local_134,0xffffffff,0xff,0,1);
          piVar13[0xd3] = (int)local_130;
          piVar13[0xd4] = (int)local_100[0];
          piVar13[0xd6] = 0x42480000;
          (**(code **)(*piVar13 + 0xc))();
          local_108 = (int *)((int)local_108 + -1);
          in_ECX = local_154;
        } while (local_108 != (int *)0x0);
      }
    }
  }
  fVar18 = *(float *)((int)in_ECX + 0x36c) * 0.6;
LAB_0058d7a9:
  *(float *)((int)in_ECX + 0x36c) = fVar18;
switchD_0058b0ec_caseD_1:
  fVar18 = 0.0;
  if (0.0 < *(float *)((int)in_ECX + 0x14)) {
    *(undefined4 *)((int)in_ECX + 0x14) = 0;
    pfVar7 = *(float **)((int)in_ECX + 8);
    if (pfVar7 != *(float **)((int)in_ECX + 0xc)) {
      do {
        if (((((uint)pfVar7[2] & 4) != 0) && (((uint)pfVar7[0xc] >> 1 & 1) == 0)) &&
           ((pfVar7[4] != 1.4013e-45 &&
            (((pfVar7[6] != 1.4013e-45 && (pfVar7[6] != 4.2039e-45)) &&
             (((uint)pfVar7[2] & 0x1000) == 0)))))) {
          *pfVar7 = 0.0;
        }
        fVar18 = *(float *)((int)in_ECX + 0x14) + *pfVar7;
        pfVar7 = pfVar7 + 0xe;
        *(float *)((int)in_ECX + 0x14) = fVar18;
      } while (pfVar7 != *(float **)((int)in_ECX + 0xc));
    }
    *(float *)((int)in_ECX + 0xbb0) = *(float *)((int)in_ECX + 0xbb0) - fVar18 * 0.5;
  }
  ExceptionList = local_1c;
  return;
}

