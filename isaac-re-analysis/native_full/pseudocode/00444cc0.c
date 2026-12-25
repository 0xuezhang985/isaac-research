/* Static decompiler output; not original source. Address 0x00444cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00444cc0(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  code *in_ECX;
  int iVar10;
  bool bVar11;
  bool bVar12;
  undefined1 *puVar13;
  float fVar14;
  float fVar15;
  code *pcVar16;
  code *pcVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_168 [4];
  code *local_164;
  code *local_160;
  code *local_15c;
  code *pcStack_158;
  code *pcStack_154;
  float fStack_150;
  float local_14c;
  float fStack_148;
  float local_144;
  float fStack_140;
  code *pcStack_13c;
  float fStack_138;
  float local_134;
  code *local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined1 auStack_b8 [20];
  float fStack_a4;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_168;
  local_134 = (float)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  fVar15 = *(float *)(DAT_00c71678 + 0x18300);
  if (*(int *)(in_ECX + 0xb74) == 1) {
    if (*(int *)(in_ECX + 0xb64) != 0x12) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * 0.0 + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x39c) * 0.4 + *(float *)(in_ECX + 0x364);
    return;
  }
  local_14c = fVar15;
  local_130 = in_ECX;
  if ((((*(int *)(in_ECX + 0xb64) == 0x10) ||
       (*(float *)(in_ECX + 900) * 0.33 < *(float *)(in_ECX + 0x380) ||
        *(float *)(in_ECX + 900) * 0.33 == *(float *)(in_ECX + 0x380))) ||
      (*(float *)(in_ECX + 0x14) <= 0.0)) || (cVar1 = FUN_00813360(in_ECX + 0x33c,0), cVar1 == '\0')
     ) {
    if (in_ECX[0x173] != (code)0x0) {
      FUN_0092e230(0x292);
      local_164 = (code *)0x28d;
      FUN_00956780();
      FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
      fVar15 = local_14c;
    }
  }
  else {
    FUN_00407170();
    FUN_006b31b0(*(int *)(in_ECX + 0x330) + 0x60);
    local_160 = (code *)0x28c;
    FUN_00956780();
    FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
    FUN_00703670(10);
    *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x33c) + 0.0;
    *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) - 40.0;
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    FUN_0040a380("Transition",0);
    fVar15 = local_14c;
    local_164 = (code *)0x0;
    if (*(int *)((int)local_14c + 0x1264) != 0) {
      do {
        piVar6 = *(int **)(*(int *)((int)fVar15 + 0x125c) + (int)local_164 * 4);
        iVar10 = piVar6[10];
        if (iVar10 == 9) {
          *(undefined1 *)((int)piVar6 + 0x173) = 1;
        }
        else if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar10 == 1)) ||
                 (iVar10 - 10U < 0x3de)) &&
                ((*(char *)((int)piVar6 + 0x173) == '\0' && (piVar6[0xd] == 0x3b7)))) {
          local_d4 = *(undefined4 *)(in_ECX + 0x33c);
          local_d0 = *(undefined4 *)(in_ECX + 0x340);
          local_15c = *(code **)(*piVar6 + 0x24);
          local_e4 = *(undefined4 *)(in_ECX + 0x28);
          local_e0 = *(undefined4 *)(in_ECX + 0x2c);
          local_dc = *(undefined4 *)(in_ECX + 0x34);
          local_d8 = *(undefined4 *)(in_ECX + 0x38);
          local_cc = *(undefined4 *)(in_ECX + 0x360);
          local_c8 = *(undefined4 *)(in_ECX + 0x364);
          local_144 = 2.8026e-45;
          if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
            local_144 = 0.0;
          }
          local_160 = (code *)(*(uint *)(in_ECX + 0x16c) & 0x400000);
          if (local_160 == (code *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 4;
          }
          local_c4 = (*(uint *)(in_ECX + 0x168) & 0x100) != 0 | uVar3 | (uint)local_144;
          (*local_15c)(&local_e4);
        }
        local_164 = (code *)((int)local_164 + 1);
      } while (local_164 < (uint)*(float *)((int)fVar15 + 0x1264));
    }
  }
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(in_ECX + 0x340);
    puVar4 = (undefined4 *)FUN_0067f070(&uStack_124);
    iVar10 = DAT_00c7169c;
    fVar15 = (float)puVar4[1];
    uVar5 = *puVar4;
    *(undefined4 *)(in_ECX + 0xf18) = 1;
    *(undefined4 *)(in_ECX + 0x420) = uVar5;
    *(float *)(in_ECX + 0x424) = fVar15 * 0.5;
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x44000000;
    *(undefined4 *)(in_ECX + 0x43c) = 0;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0x410) = 0;
    *(undefined4 *)(*(int *)(iVar10 + 0x29fbc) * 0x184 + 0x2a12c + iVar10) = 0;
    return;
  case 3:
    FUN_0040a380(&DAT_00b1bc54,0);
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    *(float *)(in_ECX + 0x360) =
         *(float *)(in_ECX + 0x420) * 0.55 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360)
    ;
    *(float *)(in_ECX + 0x364) =
         *(float *)(in_ECX + 0x424) * 0.55 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364)
    ;
    local_144 = (float)FUN_006be840();
    if (*(int *)(in_ECX + 0x43c) < 1) {
      uVar3 = FUN_006eef60();
      *(uint *)(in_ECX + 0x43c) = uVar3 % 0x14 + 0x14;
      local_15c = *(code **)((int)local_144 + 0x33c);
      if ((float)local_15c < *(float *)(in_ECX + 0x33c) ||
          (float)local_15c == *(float *)(in_ECX + 0x33c)) {
        local_164 = (code *)0x42c80000;
      }
      else {
        local_164 = (code *)0xc2c80000;
      }
      iVar10 = FUN_006eef60();
      fVar19 = ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
                * 0.003 + 0.01) * *(float *)(in_ECX + 0x3a4);
      FUN_0041d520();
      *(float *)(in_ECX + 0x418) = fVar19 * 100.0 + (float)local_164 + (float)local_15c;
      *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)((int)local_144 + 0x340);
      pfVar7 = (float *)FUN_0067f070(&uStack_124);
      fVar19 = pfVar7[1];
      *(float *)(in_ECX + 0x418) = *pfVar7 * 20.0 + *(float *)(in_ECX + 0x418);
      *(float *)(in_ECX + 0x41c) = fVar19 * 20.0 + *(float *)(in_ECX + 0x41c);
    }
    else {
      *(int *)(in_ECX + 0x43c) = *(int *)(in_ECX + 0x43c) - (int)local_134;
    }
    fVar19 = *(float *)(in_ECX + 0x33c);
    local_144 = *(float *)(in_ECX + 0x418) - fVar19;
    local_130 = (code *)(*(float *)(in_ECX + 0x41c) - *(float *)(in_ECX + 0x340));
    if ((local_144 == DAT_00c7b640) && ((float)local_130 == DAT_00c7b644)) {
      local_164 = *(code **)(in_ECX + 0x420);
    }
    else {
      fVar19 = *(float *)(in_ECX + 0x3a4) * 0.01;
      FUN_0041d520();
      pcVar17 = (code *)(fVar19 * 30.0 * 0.017453292);
      local_15c = pcVar17;
      FUN_0041d540();
      pcVar16 = local_15c;
      local_164 = pcVar17;
      FUN_0041d520();
      fVar19 = (float)local_164 * (float)local_130;
      local_164 = (code *)(((float)local_164 * local_144 - (float)pcVar16 * (float)local_130) *
                           0.001 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x420));
      *(code **)(in_ECX + 0x420) = local_164;
      *(float *)(in_ECX + 0x424) =
           (fVar19 + (float)pcVar16 * local_144) * 0.001 * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x424);
      fVar19 = *(float *)(in_ECX + 0x33c);
    }
    fVar14 = *(float *)((int)fVar15 + 0x14) + 80.0;
    fVar21 = *(float *)((int)fVar15 + 0x1c) - 80.0;
    fVar20 = *(float *)((int)fVar15 + 0x18) + 100.0;
    fVar15 = *(float *)((int)fVar15 + 0x20) - 100.0;
    if ((fVar19 < fVar14) || (fVar18 = (float)local_164, fVar14 = fVar21, fVar21 < fVar19)) {
      fVar18 = (fVar14 - fVar19) * 0.001 + (float)local_164;
      *(float *)(in_ECX + 0x420) = fVar18;
    }
    fVar19 = *(float *)(in_ECX + 0x340);
    if (fVar20 <= fVar19) {
      if (fVar15 < fVar19) {
        *(float *)(in_ECX + 0x424) = (fVar15 - fVar19) * 0.001 + *(float *)(in_ECX + 0x424);
      }
    }
    else {
      *(float *)(in_ECX + 0x424) = (fVar20 - fVar19) * 0.001 + *(float *)(in_ECX + 0x424);
    }
    fVar15 = *(float *)(in_ECX + 0x424) * *(float *)(in_ECX + 0x424) + fVar18 * fVar18;
    FUN_00435a50();
    if (1.0 < fVar15) {
      FUN_00a0ffc0();
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + (int)local_134;
    if (0x59 < *(int *)(in_ECX + 0x410)) {
      local_164 = (code *)0x28e;
      FUN_00956780();
      FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
      FUN_0040a380("DashStart",0);
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      return;
    }
    break;
  case 7:
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    if (*(int *)(in_ECX + 0xbc0) == 0) {
      if (in_ECX[0x148] == (code)0x0) {
        fVar15 = *(float *)((int)fVar15 + 0x1c) + 40.0;
        bVar12 = fVar15 == *(float *)(in_ECX + 0x33c);
        bVar11 = fVar15 < *(float *)(in_ECX + 0x33c);
      }
      else {
        fVar15 = *(float *)((int)fVar15 + 0x14) - 40.0;
        bVar12 = *(float *)(in_ECX + 0x33c) == fVar15;
        bVar11 = *(float *)(in_ECX + 0x33c) < fVar15;
      }
      if (!bVar11 && !bVar12) {
        *(undefined4 *)(in_ECX + 0xbc0) = 1;
        goto LAB_00446626;
      }
      if (in_ECX[0x148] == (code)0x0) {
        fVar15 = -10.0;
      }
      else {
        fVar15 = 10.0;
      }
      fVar15 = fVar15 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      if (fVar15 <= -40.0) {
        fVar15 = -40.0;
      }
      if (40.0 <= fVar15) {
        fVar15 = 40.0;
      }
      *(float *)(in_ECX + 0x360) = fVar15;
      iVar10 = FUN_006ac760();
      if (iVar10 != 0) {
        uVar5 = FUN_006eef60();
        pcStack_154 = *(code **)(in_ECX + 0x360);
        pcStack_13c = *(code **)(in_ECX + 0x364);
        pfVar7 = (float *)FUN_0067f070(&uStack_124);
        local_15c = (code *)(*(float *)(in_ECX + 0x33c) + 0.0);
        fStack_12c = *pfVar7 + *pfVar7 + (float)pcStack_154 * 0.2;
        pcStack_158 = (code *)(*(float *)(in_ECX + 0x340) - 40.0);
        fStack_128 = pfVar7[1] + pfVar7[1] + (float)pcStack_13c * 0.2;
        piVar6 = (int *)FUN_00428b20(1000,0x3b,&local_15c,&fStack_12c,in_ECX,0,uVar5);
        fVar15 = DAT_00c37940 * 2.0;
        piVar6[0x39] = (int)(DAT_00c3793c * 2.0);
        piVar6[0x3a] = (int)fVar15;
        iVar10 = FUN_006eef60();
        piVar6[0x11d] =
             (int)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar3 = FUN_006eef60();
        iVar10 = uVar3 % 0xf + 0xf;
        piVar6[0x117] = iVar10;
        piVar6[0x118] = iVar10;
        uVar5 = FUN_004238f0(0x3f19999a);
        (**(code **)(*piVar6 + 0x3c))(uVar5,0xffffffff,0xff,0,1);
        piVar6[0xd6] = -0x3f600000;
      }
    }
    else {
LAB_00446626:
      *(undefined4 *)(in_ECX + 0x36c) = 0x3f6147af;
      fVar15 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      if (fVar15 < 8.0) {
        FUN_0040a380("DashEnd",0);
      }
    }
    cVar1 = FUN_004073b0();
    if (cVar1 == '\0') {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
      FUN_0040a380(&DAT_00b1bc54,0);
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0x43c) = 0;
      *(float *)(in_ECX + 0x420) = *(float *)(in_ECX + 0x360) * 0.1;
      *(float *)(in_ECX + 0x424) = *(float *)(in_ECX + 0x364) * 0.1;
      return;
    }
    break;
  case 8:
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
      local_164 = (code *)0x28f;
      FUN_00956780();
      FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
      FUN_0040a380("DashLoop",0);
    }
    cVar1 = FUN_0040b030(&DAT_00b1d410);
    if (cVar1 != '\0') {
      iVar10 = FUN_006be840();
      in_ECX[0x148] =
           (code)(*(float *)(in_ECX + 0x33c) <= *(float *)(iVar10 + 0x33c) &&
                 *(float *)(iVar10 + 0x33c) != *(float *)(in_ECX + 0x33c));
    }
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      FUN_006d6ba0(0x290,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x331,0x3f800000,2,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0x364) = 0;
    }
    if (((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')) &&
       (cVar1 = FUN_0040b090("Shoot"), cVar1 == '\0')) {
      iVar10 = FUN_006be840();
      fVar15 = (*(float *)(iVar10 + 0x340) - *(float *)(in_ECX + 0x340)) * 0.003 +
               *(float *)(in_ECX + 0x424);
      *(float *)(in_ECX + 0x424) = fVar15;
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0x420) * 0.3 * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           fVar15 * 0.3 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    }
    else {
      if (in_ECX[0x148] == (code)0x0) {
        fVar15 = -8.0;
      }
      else {
        fVar15 = 8.0;
      }
      fVar15 = fVar15 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      if (fVar15 <= -30.0) {
        fVar15 = -30.0;
      }
      if (30.0 <= fVar15) {
        fVar15 = 30.0;
      }
      *(float *)(in_ECX + 0x360) = fVar15;
      iVar10 = FUN_006ac760();
      if (iVar10 != 0) {
        uVar5 = FUN_006eef60();
        local_15c = *(code **)(in_ECX + 0x360);
        local_164 = *(code **)(in_ECX + 0x364);
        pfVar7 = (float *)FUN_0067f070(&uStack_124);
        pcStack_13c = (code *)(*(float *)(in_ECX + 0x33c) + 0.0);
        pcStack_154 = (code *)(*pfVar7 + *pfVar7 + (float)local_15c * 0.2);
        fStack_138 = *(float *)(in_ECX + 0x340) - 40.0;
        fStack_150 = pfVar7[1] + pfVar7[1] + (float)local_164 * 0.2;
        piVar6 = (int *)FUN_006fe410(1000,0x3b,&pcStack_13c,&pcStack_154,in_ECX,0,uVar5,0);
        iVar10 = FUN_006eef60();
        piVar6[0x11d] =
             (int)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar3 = FUN_006eef60();
        iVar10 = uVar3 % 0xf + 0xf;
        piVar6[0x117] = iVar10;
        piVar6[0x118] = iVar10;
        uVar5 = FUN_004238f0(0x3f19999a);
        (**(code **)(*piVar6 + 0x3c))(uVar5,0xffffffff,0xff,0,1);
        fVar15 = DAT_00c37940;
        fVar19 = DAT_00c3793c * 2.0;
        piVar6[0xd6] = -0x3f600000;
        piVar6[0x39] = (int)fVar19;
        piVar6[0x3a] = (int)(fVar15 * 2.0);
      }
    }
    if (in_ECX[0x148] == (code)0x0) {
      fVar15 = *(float *)((int)local_14c + 0x14) - 180.0;
      bVar12 = fVar15 == *(float *)(in_ECX + 0x33c);
      bVar11 = fVar15 < *(float *)(in_ECX + 0x33c);
    }
    else {
      fVar15 = *(float *)((int)local_14c + 0x1c) + 180.0;
      bVar12 = *(float *)(in_ECX + 0x33c) == fVar15;
      bVar11 = *(float *)(in_ECX + 0x33c) < fVar15;
    }
    if (!bVar11 && !bVar12) {
      *(float *)(in_ECX + 0xbb0) = DAT_00c7b640;
      *(float *)(in_ECX + 0xbb4) = DAT_00c7b644;
      *(undefined4 *)(in_ECX + 0xb64) = 9;
      *(undefined4 *)(in_ECX + 0xbc0) = 5;
      return;
    }
    break;
  case 9:
    cVar1 = FUN_00a10600(&DAT_00c7b640);
    if (cVar1 != '\0') {
      uVar3 = FUN_006eef60();
      if ((uVar3 & 1) == 0) {
        puVar13 = (undefined1 *)0x3f800000;
      }
      else {
        puVar13 = &DAT_bf800000;
      }
      *(undefined1 **)(in_ECX + 0xbb0) = puVar13;
      if ((*(float *)(in_ECX + 0x420) <= 0.0 && *(float *)(in_ECX + 0x420) != 0.0) ==
          (float)puVar13 < 0.0) {
        uVar3 = FUN_006eef60();
        if ((uVar3 & 1) == 0) {
          puVar13 = (undefined1 *)0x3f800000;
        }
        else {
          puVar13 = &DAT_bf800000;
        }
        *(undefined1 **)(in_ECX + 0xbb0) = puVar13;
      }
      iVar10 = FUN_006eef60();
      fVar19 = *(float *)((int)fVar15 + 0x18) + 80.0;
      fVar19 = ((*(float *)((int)fVar15 + 0x20) - 80.0) - fVar19) *
               (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               + fVar19;
      *(float *)(in_ECX + 0xbb4) = fVar19;
      if (0.0 <= *(float *)(in_ECX + 0xbb0)) {
        fVar14 = *(float *)((int)fVar15 + 0x1c) + 200.0;
      }
      else {
        fVar14 = *(float *)((int)fVar15 + 0x14) - 200.0;
      }
      *(float *)(in_ECX + 0x33c) = fVar14;
      *(float *)(in_ECX + 0x340) = fVar19;
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0xbb0) * -40.0;
      *(undefined4 *)(in_ECX + 0x364) = 0;
      *(undefined4 *)(in_ECX + 0x424) = 0;
      *(float *)(in_ECX + 0x420) = *(float *)(in_ECX + 0xbb0) * -10.0;
      cVar1 = FUN_0040a5d0("DashLoop",1);
      if (cVar1 != '\0') {
        FUN_0040a1b0();
        in_ECX[0x8c] = (code)0x1;
        fVar15 = local_14c;
      }
      in_ECX[0x148] = (code)(*(float *)(in_ECX + 0xbb0) <= 0.0 && *(float *)(in_ECX + 0xbb0) != 0.0)
      ;
    }
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    local_15c = (code *)(*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x420) +
                        *(float *)(in_ECX + 0x360));
    *(code **)(in_ECX + 0x360) = local_15c;
    local_164 = (code *)(*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x424) +
                        *(float *)(in_ECX + 0x364));
    *(code **)(in_ECX + 0x364) = local_164;
    fVar19 = (float)local_164 * (float)local_164 + (float)local_15c * (float)local_15c;
    if ((1600.0 < fVar19) && (FUN_00435a50(), 0.0 < fVar19)) {
      *(float *)(in_ECX + 0x360) = (float)local_15c * (40.0 / fVar19);
      *(float *)(in_ECX + 0x364) = (float)local_164 * (40.0 / fVar19);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')) {
      cVar1 = FUN_0040b030("Shoot");
      if (cVar1 != '\0') {
        FUN_006d6ba0(0x290,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x331,0x3f800000,2,0,0x3f800000);
        if (in_ECX[0x148] == (code)0x0) {
          fVar15 = -20.0;
        }
        else {
          fVar15 = 20.0;
        }
        pcStack_154 = (code *)(fVar15 + *(float *)(in_ECX + 0x33c));
        fStack_150 = *(float *)(in_ECX + 0x340) - 50.0;
        uVar5 = FUN_004238f0(0x3f4ccccd);
        FUN_006b6830(&pcStack_154,uVar5);
        FUN_0043ef30();
        fStack_a4 = 1.5;
        iVar10 = FUN_006be840();
        pcStack_13c = (code *)(*(float *)(iVar10 + 0x33c) - (float)pcStack_154);
        fStack_138 = *(float *)(iVar10 + 0x340) - fStack_150;
        FUN_00a10030(&local_144);
        local_164 = (code *)0xfffffffe;
        do {
          pcVar16 = (code *)((float)(int)local_164 * 30.0 * 0.017453292);
          local_15c = pcVar16;
          FUN_0041d540();
          local_160 = pcVar16;
          FUN_0041d520();
          iVar10 = 0;
          fVar15 = (float)local_15c * local_144;
          local_15c = (code *)((float)local_160 * local_144 - (float)local_15c * fStack_140);
          local_160 = (code *)((float)local_160 * fStack_140 + fVar15);
          do {
            fVar15 = 10.0 - ((float)iVar10 + (float)iVar10);
            fStack_138 = fVar15 * (float)local_160;
            pcStack_13c = (code *)(fVar15 * (float)local_15c);
            iVar9 = FUN_006cb2e0(&pcStack_154,&pcStack_13c,0,auStack_b8);
            iVar10 = iVar10 + 1;
            *(undefined4 *)(iVar9 + 0x414) = 0;
            *(undefined4 *)(iVar9 + 0x418) = 0xbdcccccd;
          } while (iVar10 < 5);
          local_164 = (code *)((int)local_164 + 1);
        } while ((int)local_164 < 3);
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (cVar1 = FUN_0040ae70(&DAT_00b1d410), cVar1 == '\0')) {
        *(float *)(in_ECX + 0x420) = *(float *)(in_ECX + 0x420) * 0.8;
        *(float *)(in_ECX + 0x424) = *(float *)(in_ECX + 0x424) * 0.8;
        return;
      }
      fVar15 = *(float *)(in_ECX + 0xbb0) * 0.3 * *(float *)(in_ECX + 0x39c) +
               *(float *)(in_ECX + 0x420);
      if (fVar15 <= -10.0) {
        fVar15 = -10.0;
      }
      if (10.0 <= fVar15) {
        fVar15 = 10.0;
      }
      *(float *)(in_ECX + 0x420) = fVar15;
      if ((*(float *)(in_ECX + 0x33c) < *(float *)((int)local_14c + 0x14) - 180.0) ||
         (*(float *)((int)local_14c + 0x1c) + 180.0 < *(float *)(in_ECX + 0x33c))) {
        *(float *)(in_ECX + 0xbb0) = DAT_00c7b640;
        *(float *)(in_ECX + 0xbb4) = DAT_00c7b644;
        iVar10 = *(int *)(in_ECX + 0xbc0);
        *(int *)(in_ECX + 0xbc0) = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          *(undefined4 *)(in_ECX + 0xb64) = 10;
          FUN_0040a380("Summon",0);
          *(undefined4 *)(in_ECX + 0xbb0) = 0;
          iVar10 = FUN_006eef60();
          *(float *)(in_ECX + 0xbb4) =
               (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               * 6.2831855;
          bVar2 = FUN_006eef60();
          in_ECX[0x148] = (code)(bVar2 & 1);
          return;
        }
      }
    }
    else if (((*(float *)(in_ECX + 0xbb0) < 0.0) &&
             (*(float *)((int)fVar15 + 0x14) - 160.0 < *(float *)(in_ECX + 0x33c))) ||
            ((0.0 < *(float *)(in_ECX + 0xbb0) &&
             (fVar15 = *(float *)((int)fVar15 + 0x1c) + 160.0,
             *(float *)(in_ECX + 0x33c) <= fVar15 && fVar15 != *(float *)(in_ECX + 0x33c))))) {
      FUN_0040a380("Reverse",0);
      *(float *)(in_ECX + 0x420) = *(float *)(in_ECX + 0x420) * 0.5;
      *(float *)(in_ECX + 0x424) = *(float *)(in_ECX + 0x424) * 0.5;
      return;
    }
    break;
  case 10:
    if (in_ECX[0x171] != (code)0x0) {
      fVar19 = *(float *)((int)fVar15 + 0x14) - 120.0;
      local_144 = *(float *)((int)fVar15 + 0x1c) + 120.0;
      local_160 = (code *)fVar19;
      if (in_ECX[0x148] != (code)0x0) {
        local_160 = (code *)local_144;
        local_144 = fVar19;
      }
      local_144 = ((float)local_160 - local_144) * ((*(float *)(in_ECX + 0xbb0) - 0.0) / 240.0) +
                  local_144;
      fVar19 = *(float *)(in_ECX + 0xbb0) * 0.1 + *(float *)(in_ECX + 0xbb4);
      *(float *)(in_ECX + 0x418) = local_144;
      local_164 = (code *)(*(float *)((int)fVar15 + 0x20) + 80.0);
      local_15c = (code *)(*(float *)((int)fVar15 + 0x18) - 80.0);
      FUN_0041d520();
      fVar15 = (fVar19 - -1.0) * 0.5;
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (1.0 <= fVar15) {
        fVar15 = 1.0;
      }
      *(float *)(in_ECX + 0x41c) = ((float)local_164 - (float)local_15c) * fVar15 + (float)local_15c
      ;
      if (*(float *)(in_ECX + 0xbb0) == 0.0) {
        *(float *)(in_ECX + 0x33c) = local_144;
        *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x41c);
        *(float *)(in_ECX + 0x360) = DAT_00c7b640;
        *(float *)(in_ECX + 0x364) = DAT_00c7b644;
      }
      *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
      *(float *)(in_ECX + 0x360) =
           (*(float *)(in_ECX + 0x418) - *(float *)(in_ECX + 0x33c)) * 0.01 *
           *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x41c) - *(float *)(in_ECX + 0x340)) * 0.01 *
           *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      fVar15 = *(float *)(in_ECX + 0x33c);
      if (in_ECX[0x148] == (code)0x0) {
        bVar12 = (float)local_160 < fVar15;
      }
      else {
        bVar12 = fVar15 < (float)local_160;
      }
      if (!bVar12 && fVar15 != (float)local_160) {
        in_ECX[0x171] = (code)0x0;
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0xbc0) = 0x5a;
      }
      iVar10 = 0;
      while( true ) {
        local_160 = (code *)iVar10;
        if ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) {
          cVar1 = FUN_006fd350();
          if (cVar1 == '\0') {
            iVar9 = (int)((*(float *)(in_ECX + 0x3a0) + 0.0) / -10.0) -
                    (int)((*(float *)(in_ECX + 0x3a4) + 0.0) / -10.0);
          }
          else {
            iVar9 = 0;
          }
        }
        else {
          iVar9 = 0;
        }
        if (iVar9 <= iVar10) break;
        uVar5 = FUN_006eef60();
        uVar3 = FUN_006eef60();
        local_134 = *(float *)(local_130 + 0x340);
        iVar10 = FUN_00812d00(&uStack_124);
        pcStack_13c = *(code **)(iVar10 + 4);
        local_15c = *(code **)(local_130 + 0x33c);
        pcStack_154 = *(code **)(local_130 + 0x340);
        iVar10 = FUN_006eef60();
        fVar15 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_164 = (code *)(fVar15 + fVar15);
        iVar10 = FUN_006eef60();
        local_144 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10 * 20.0;
        pcVar16 = local_164;
        FUN_0041d540();
        fStack_12c = (float)pcVar16 * local_144 + (float)local_15c + 0.0;
        pcVar16 = local_164;
        FUN_0041d520();
        in_ECX = local_130;
        fStack_128 = (float)pcVar16 * local_144 +
                     (local_134 - (float)pcStack_13c) * 0.2 + (float)pcStack_154;
        piVar6 = (int *)FUN_006fe410(0x3b7,0xb,&fStack_12c,&DAT_00c7b640,local_130,uVar3 % 3,uVar5,0
                                    );
        piVar6[0xe0] = 0x42c80000;
        (**(code **)(*piVar6 + 0xc))();
        iVar10 = (int)local_160 + 1;
      }
      *(float *)(in_ECX + 0xbb0) = *(float *)(in_ECX + 0xbb0) + *(float *)(in_ECX + 0x39c);
      return;
    }
    iVar10 = *(int *)(in_ECX + 0xbc0);
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    *(int *)(in_ECX + 0xbc0) = iVar10 - (int)local_134;
    if (iVar10 - (int)local_134 < 1) {
      *(undefined4 *)(in_ECX + 0xb64) = 7;
      in_ECX[0x171] = (code)0x1;
      *(undefined4 *)(in_ECX + 0x188) = 4;
      FUN_0040a380("DashLoop",0);
      local_164 = (code *)0x28b;
      FUN_00956780();
      FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
      if (in_ECX[0x148] == (code)0x0) {
        fVar15 = *(float *)((int)local_14c + 0x1c) + 200.0;
      }
      else {
        fVar15 = *(float *)((int)local_14c + 0x14) - 200.0;
      }
      *(float *)(in_ECX + 0x33c) = fVar15;
      iVar10 = FUN_006eef60();
      *(float *)(in_ECX + 0x340) =
           (*(float *)((int)local_14c + 0x20) - *(float *)((int)local_14c + 0x18)) *
           ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
            0.4 + 0.3) + *(float *)((int)local_14c + 0x18);
      goto LAB_004451df;
    }
    break;
  case 0x10:
    if ((in_ECX[0x173] == (code)0x0) && (cVar1 = FUN_0092e560(0x292), cVar1 == '\0')) {
      FUN_0092e620(0x292,0x3f800000,0x3f800000);
    }
    cVar1 = FUN_0040b030("Shoot");
    if (cVar1 != '\0') {
      in_ECX[0x148] = (code)0x0;
      FUN_006d6ba0(0x133,0x3f800000,2,0,0x3f800000);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
      FUN_0040a380("HeadLoop",0);
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0xbb0) = 0xc2b40000;
      *(undefined4 *)(in_ECX + 0xbb4) = 0xc2b40000;
    }
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    cVar1 = FUN_004073b0();
    if ((cVar1 != '\0') || (cVar1 = FUN_0040b090("Shoot"), cVar1 != '\0')) {
      pfVar7 = (float *)FUN_00812d00(&uStack_124);
      pcStack_158 = (code *)((pfVar7[1] - *(float *)(in_ECX + 0x340)) * 0.005);
      local_15c = (code *)((*pfVar7 - *(float *)(in_ECX + 0x33c)) * 0.005);
      fVar15 = (float)pcStack_158 * (float)pcStack_158 + (float)local_15c * (float)local_15c;
      pcStack_154 = local_15c;
      pcStack_13c = pcStack_158;
      FUN_00435a50();
      pcVar16 = pcStack_154;
      pcVar17 = pcStack_13c;
      if (1.0 < fVar15) {
        FUN_00a0ffc0();
        pcVar16 = local_15c;
        pcVar17 = pcStack_158;
      }
      *(float *)(in_ECX + 0x360) =
           (float)pcVar16 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (float)pcVar17 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    }
    cVar1 = FUN_004073b0();
    if (cVar1 != '\0') {
      local_14c = *(float *)(in_ECX + 0x33c);
      fStack_148 = *(float *)(in_ECX + 0x340);
      if (0 < (int)local_134) {
        do {
          *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
          uVar3 = *(uint *)(in_ECX + 0x410);
          uVar8 = uVar3 & 0x80000007;
          bVar12 = uVar8 == 0;
          if ((int)uVar8 < 0) {
            bVar12 = (uVar8 - 1 | 0xfffffff8) == 0xffffffff;
          }
          if (bVar12) {
            fVar15 = *(float *)(in_ECX + 0xbb0) + 26.96;
            if (360.0 < ABS(fVar15)) {
              FUN_00499d20();
            }
            if (fVar15 <= 180.0) {
              if (fVar15 < -180.0) {
                fVar15 = fVar15 + 360.0;
              }
            }
            else {
              fVar15 = fVar15 - 360.0;
            }
            *(float *)(in_ECX + 0xbb0) = fVar15;
            fVar15 = *(float *)(in_ECX + 0xbb4) - 30.48;
            if (360.0 < ABS(fVar15)) {
              FUN_00499d20();
            }
            if (fVar15 <= 180.0) {
              if (fVar15 < -180.0) {
                fVar15 = fVar15 + 360.0;
              }
            }
            else {
              fVar15 = fVar15 - 360.0;
            }
            *(float *)(in_ECX + 0xbb4) = fVar15;
            uVar8 = uVar3 & 0x8000001f;
            bVar12 = uVar8 == 0;
            if ((int)uVar8 < 0) {
              bVar12 = (uVar8 - 1 | 0xffffffe0) == 0xffffffff;
            }
            if (bVar12) {
              uVar3 = uVar3 & 0x8000003f;
              if ((int)uVar3 < 0) {
                uVar3 = (uVar3 - 1 | 0xffffffc0) + 1;
              }
              if (uVar3 == 0) {
                local_164 = (code *)0x0;
              }
              else {
                local_164 = (code *)0x41f00000;
              }
              FUN_0043ef30();
              uStack_60 = 0x20;
              uStack_5c = 0;
              local_160 = (code *)0x0;
              do {
                pcVar16 = (code *)(((float)(int)local_160 * 60.0 + (float)local_164) * 0.017453292);
                pcStack_154 = pcVar16;
                FUN_0041d540();
                local_130 = pcVar16;
                FUN_0041d520();
                iVar10 = 0;
                pcStack_13c = (code *)((float)pcStack_154 * 16.0);
                local_144 = 0.0;
                local_15c = pcStack_154;
                pcStack_154 = (code *)((float)local_130 * 16.0);
                do {
                  fStack_11c = (float)pcStack_154 + local_14c;
                  fStack_118 = (float)pcStack_13c + fStack_148;
                  fStack_128 = (float)(int)local_144 + 8.0;
                  fStack_a4 = (float)(int)local_144 * 0.2 + 1.0;
                  fStack_12c = (float)local_130 * fStack_128;
                  fStack_128 = (float)local_15c * fStack_128;
                  iVar9 = FUN_006cb2e0(&fStack_11c,&fStack_12c,0,auStack_b8);
                  *(int *)(iVar9 + 0x448) = iVar10;
                  iVar10 = iVar10 + 10;
                  *(undefined4 *)(iVar9 + 0x414) = 0;
                  *(undefined4 *)(iVar9 + 0x418) = 0xbdcccccd;
                  local_144 = (float)((int)local_144 + 1);
                } while (iVar10 < 0x3c);
                local_160 = (code *)((int)local_160 + 1);
              } while ((int)local_160 < 6);
              FUN_00682ed0();
              local_e4 = 0x3f800000;
              local_e0 = 0x3f800000;
              local_dc = 0x3f800000;
              local_d8 = 0x3f4ccccd;
              fStack_114 = local_14c + 0.0;
              fStack_110 = fStack_148 - 16.0;
              iVar10 = FUN_006b6830(&fStack_114,&local_e4);
              *(undefined4 *)(iVar10 + 0x358) = 0x42c80000;
              FUN_006d6ba0(0xb2,0x3f99999a,2,0,0x3f800000);
              local_164 = (code *)0x291;
              FUN_00956780();
              FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
            }
            else {
              FUN_0043ef30();
              iVar10 = -1;
              do {
                pcVar17 = (code *)(((float)iVar10 * 25.0 + *(float *)(in_ECX + 0xbb4)) * 0.017453292
                                  );
                pcStack_154 = pcVar17;
                FUN_0041d540();
                pcVar16 = pcStack_154;
                pcStack_13c = pcVar17;
                FUN_0041d520();
                fStack_10c = (float)iVar10 + (float)iVar10 + 9.0;
                fStack_108 = fStack_10c * (float)pcVar16;
                fStack_10c = fStack_10c * (float)pcStack_13c;
                fStack_100 = (float)pcVar16 * 30.0 + fStack_148;
                fStack_104 = (float)pcStack_13c * 30.0 + local_14c;
                iVar9 = FUN_006cb2e0(&fStack_104,&fStack_10c,0,auStack_b8);
                iVar10 = iVar10 + 2;
                fStack_a4 = 1.2;
                *(undefined4 *)(iVar9 + 0x414) = 0;
                *(undefined4 *)(iVar9 + 0x418) = 0xbdcccccd;
              } while (iVar10 < 2);
              pcVar16 = (code *)(*(float *)(in_ECX + 0xbb0) * 0.017453292);
              pcStack_154 = pcVar16;
              FUN_0041d540();
              fStack_fc = (float)pcVar16 * 6.0;
              pcVar16 = pcStack_154;
              FUN_0041d520();
              fStack_f8 = (float)pcVar16 * 6.0;
              FUN_00682ed0();
              uStack_f4 = 0;
              uStack_f0 = 0xc1800000;
              local_e4 = 0x3f800000;
              local_e0 = 0x3f800000;
              local_dc = 0x3f800000;
              local_d8 = 0x3f4ccccd;
              iVar10 = FUN_006d7cf0(&uStack_f4,&local_e4,&fStack_fc);
              *(undefined4 *)(iVar10 + 0x358) = 0x42c80000;
              pcVar16 = (code *)(*(float *)(in_ECX + 3000) * 0.017453292);
              pcStack_154 = pcVar16;
              FUN_0041d540();
              fStack_ec = (float)pcVar16 * 6.0;
              pcVar16 = pcStack_154;
              FUN_0041d520();
              fStack_e8 = (float)pcVar16 * 6.0;
              FUN_00682ed0();
              uStack_124 = 0;
              uStack_120 = 0xc1800000;
              local_e4 = 0x3f800000;
              local_e0 = 0x3f800000;
              local_dc = 0x3f800000;
              local_d8 = 0x3f4ccccd;
              iVar10 = FUN_006d7cf0(&uStack_124,&local_e4,&fStack_ec);
              *(undefined4 *)(iVar10 + 0x358) = 0x42c80000;
              FUN_006d6ba0(0x99,0x3f800000,2,0,0x3f800000);
            }
          }
          local_134 = (float)((int)local_134 + -1);
        } while (local_134 != 0.0);
      }
    }
    break;
  case 99:
    local_164 = (code *)0x28b;
    FUN_00956780();
    FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
    *(undefined4 *)(in_ECX + 0xb64) = 7;
    in_ECX[0x171] = (code)0x1;
    *(undefined4 *)(in_ECX + 0x188) = 4;
    FUN_0040a380("DashLoop",0);
LAB_004451df:
    if (in_ECX[0x148] == (code)0x0) {
      uVar5 = 0xc2200000;
    }
    else {
      uVar5 = 0x42200000;
    }
    *(undefined4 *)(in_ECX + 0x360) = uVar5;
    *(undefined4 *)(in_ECX + 0x364) = 0;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    return;
  }
  return;
}

