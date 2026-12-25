/* Static decompiler output; not original source. Address 0x0044c070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044c070(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  float fVar12;
  int **ppiVar13;
  bool bVar14;
  float10 fVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  int *local_160;
  float fStack_15c;
  int *local_158;
  int *local_154;
  float local_150;
  int *local_14c;
  float local_148;
  code *local_144;
  float local_140;
  float fStack_13c;
  char local_135;
  int *local_134;
  float fStack_130;
  float local_12c;
  float local_128;
  byte bStack_121;
  int *local_120;
  int *piStack_11c;
  float local_118;
  float local_114;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int local_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int local_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint local_c4;
  int *local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  float fStack_a4;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_24;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_160;
  local_140 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_14c = *(int **)(DAT_00c71678 + 0x18300);
  iVar4 = in_ECX[0x2d9];
  if (in_ECX[0x2dd] == 1) {
    if (iVar4 != 0x12) {
      return;
    }
    in_ECX[0xdb] = 0x3f4ccccd;
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.4 + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd8]);
    if (in_ECX[0x1f] == 0) {
      return;
    }
    cVar2 = FUN_0040add0("Explosion");
    if (cVar2 == '\0') {
      return;
    }
    uVar3 = FUN_00407170();
    FUN_00700060(in_ECX + 0xcf,0x42a00000,0,0,0,0,uVar3,in_ECX[0xf2],0x3fc00000,0,4,0,0);
    local_148 = 0.0;
    do {
      fVar12 = local_148;
      iVar4 = FUN_006eef60();
      local_140 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 0.8 + ((float)(int)fVar12 - 0.4)) * 36.0 * 0.017453292;
      uVar3 = FUN_006eef60();
      iVar4 = FUN_006eef60();
      local_134 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                          2.3283064e-10 * 5.0 + 10.0);
      fVar12 = local_140;
      FUN_0041d540();
      local_154 = (int *)(fVar12 * (float)local_134);
      fVar12 = local_140;
      FUN_0041d520();
      local_150 = fVar12 * (float)local_134;
      piVar5 = (int *)FUN_006fe410(1000,0x3b,in_ECX + 0xcf,&local_154,in_ECX,0,uVar3,0);
      iVar4 = FUN_006eef60();
      piVar5[0x11d] =
           (int)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 10.0 + 2.0);
      uVar6 = FUN_006eef60();
      local_c4 = 0;
      local_c0 = (int *)0x0;
      iVar4 = uVar6 % 0xf + 0xf;
      local_bc = 0;
      piVar5[0x117] = iVar4;
      local_d4 = 0;
      iStack_d0 = 0;
      iStack_cc = 0;
      iStack_c8 = 0;
      piVar5[0x118] = iVar4;
      local_e4 = 0x3f4ccccd;
      iStack_e0 = 0x3f2e147b;
      iStack_dc = 0x3f266666;
      iStack_d8 = 0x3f19999a;
      (**(code **)(*piVar5 + 0x3c))(&local_e4,0xffffffff,0xff,0,1);
      fVar12 = DAT_00c37940;
      fVar17 = DAT_00c3793c * 2.0;
      piVar5[0xd5] = -600;
      piVar5[0x39] = (int)fVar17;
      piVar5[0x3a] = (int)(fVar12 * 2.0);
      local_148 = (float)((int)local_148 + 1);
    } while ((int)local_148 < 10);
    local_e4 = 0x3f800000;
    iStack_e0 = 0x3f800000;
    iStack_dc = 0x3f800000;
    iStack_d8 = 0x3f800000;
    local_c4 = 0;
    local_c0 = (int *)0x0;
    local_d4 = 0;
    iStack_d0 = 0;
    iStack_cc = 0;
    iStack_c8 = 0;
    local_bc = 0;
    FUN_006b6550(in_ECX + 0xcf,&local_e4);
    FUN_00703670(0x32);
    iVar4 = DAT_00c71678;
    *(undefined4 *)(DAT_00c71678 + 0x2652c) = 6;
    *(undefined4 *)(iVar4 + 0x26528) = 6;
    *(undefined4 *)(iVar4 + 0x26530) = 0x3f800000;
    local_160 = (int *)in_ECX[0xcf];
    local_140 = (float)in_ECX[0xd0];
    iVar4 = *(int *)(iVar4 + 0x18300);
    *(int *)(iVar4 + 0x70fc) = *(int *)(iVar4 + 0x70fc) + 1;
    uVar6 = *(uint *)(iVar4 + 0x70fc) & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    if (1 < uVar6) {
      FUN_00a112c0(0x10,"Shockwave id is too large!");
    }
    iVar11 = uVar6 + 0x407;
    *(int **)(iVar4 + iVar11 * 0x1c) = local_160;
    *(float *)(iVar4 + 4 + iVar11 * 0x1c) = local_140;
    *(undefined4 *)(iVar4 + 8 + iVar11 * 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0xc + iVar11 * 0x1c) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x10 + iVar11 * 0x1c) = 0x3d8f5c29;
    *(undefined4 *)(iVar4 + 0x14 + iVar11 * 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x18 + iVar11 * 0x1c) = 0x14;
    return;
  }
  if ((((((iVar4 == 0x10) || (iVar4 == 4)) || (iVar4 == 6)) || ((iVar4 == 7 || (iVar4 == 0xd)))) ||
      (iVar4 == 10)) || (iVar4 == 5)) {
    local_135 = '\x01';
LAB_0044c6df:
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      local_134 = (int *)0x2a8;
      FUN_00956780();
      FUN_0092dc30(local_134,0x3f800000,2,0,0x3f800000,0);
    }
  }
  else {
    local_135 = '\0';
    if ((((float)in_ECX[0xe1] * 0.5 < (float)in_ECX[0xe0] ||
          (float)in_ECX[0xe1] * 0.5 == (float)in_ECX[0xe0]) || ((float)in_ECX[5] <= 0.0)) ||
       (cVar2 = FUN_00813360(in_ECX + 0xcf,0), cVar2 == '\0')) goto LAB_0044c6df;
    in_ECX[0x2d9] = 0x10;
    FUN_0040a380("Transition",0);
    uVar6 = 0;
    in_ECX[0x62] = 0;
    if (*(int *)((int)local_14c + 0x1264) != 0) {
      do {
        piVar5 = *(int **)(*(int *)((int)local_14c + 0x125c) + uVar6 * 4);
        iVar4 = piVar5[10];
        if (iVar4 == 9) {
          *(undefined1 *)((int)piVar5 + 0x173) = 1;
        }
        else if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar4 == 1)) || (iVar4 - 10U < 0x3de))
                && ((*(char *)((int)piVar5 + 0x173) == '\0' && (piVar5[0xd] == 0x3b7)))) {
          local_d4 = in_ECX[0xcf];
          iStack_d0 = in_ECX[0xd0];
          local_144 = *(code **)(*piVar5 + 0x24);
          local_e4 = in_ECX[10];
          iStack_e0 = in_ECX[0xb];
          iStack_dc = in_ECX[0xd];
          iStack_d8 = in_ECX[0xe];
          iStack_cc = in_ECX[0xd8];
          iStack_c8 = in_ECX[0xd9];
          local_148 = (float)(uint)((in_ECX[0x5a] & 0x100U) != 0);
          local_134 = (int *)0x2;
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            local_134 = (int *)0x0;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          local_c4 = uVar7 | (uint)local_134 | (uint)local_148;
          local_c0 = in_ECX;
          (*local_144)(&local_e4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)((int)local_14c + 0x1264));
    }
  }
  local_144 = *(code **)((int)local_14c + 0x14);
  fVar12 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_134 = *(int **)((int)local_14c + 0x18);
  local_120 = *(int **)((int)local_14c + 0x1c);
  local_14c = *(int **)((int)local_14c + 0x20);
  local_148 = fVar12;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2d9] = 3;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x106] = in_ECX[0xcf];
    in_ECX[0x107] = in_ECX[0xd0];
    piVar5 = (int *)FUN_0067f070(&local_12c);
    iVar11 = DAT_00c7169c;
    fVar12 = (float)piVar5[1];
    iVar4 = *piVar5;
    in_ECX[0x5a] = in_ECX[0x5a] | 0x44000000;
    in_ECX[0x108] = iVar4;
    in_ECX[0x109] = (int)(fVar12 * 0.5);
    in_ECX[0x10f] = 0;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x3c6] = 1;
    in_ECX[0x104] = 0;
    in_ECX[0x2f0] = 0;
    *(undefined4 *)(*(int *)(iVar11 + 0x29fbc) * 0x184 + 0x2a12c + iVar11) = 0;
    puVar1 = (uint *)(*(int *)(iVar11 + 0x29fbc) * 0x184 + 0x2a12c + iVar11);
    *puVar1 = *puVar1 | 2;
    break;
  case 3:
    FUN_0040a380(&DAT_00b1bc54,0);
    pfVar10 = (float *)(in_ECX + 0x108);
    in_ECX[0xdb] = 0x3f4ccccd;
    in_ECX[0xd8] = (int)(*pfVar10 * 0.55 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0x109] * 0.55 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    local_160 = (int *)FUN_006be840();
    if (in_ECX[0x10f] < 1) {
      uVar6 = FUN_006eef60();
      in_ECX[0x10f] = uVar6 % 0x14 + 0x14;
      local_158 = (int *)local_160[0xcf];
      if ((float)local_158 < (float)in_ECX[0xcf] || (float)local_158 == (float)in_ECX[0xcf]) {
        local_148 = 100.0;
      }
      else {
        local_148 = -100.0;
      }
      iVar4 = FUN_006eef60();
      fVar12 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                0.003 + 0.01) * (float)in_ECX[0xe9];
      FUN_0041d520();
      in_ECX[0x106] = (int)(fVar12 * 100.0 + local_148 + (float)local_158);
      in_ECX[0x107] = local_160[0xd0];
      pfVar9 = (float *)FUN_0067f070(&local_12c);
      fVar12 = pfVar9[1];
      in_ECX[0x106] = (int)(*pfVar9 * 20.0 + (float)in_ECX[0x106]);
      in_ECX[0x107] = (int)(fVar12 * 20.0 + (float)in_ECX[0x107]);
    }
    else {
      in_ECX[0x10f] = in_ECX[0x10f] - (int)local_140;
    }
    fVar12 = (float)in_ECX[0xcf];
    local_148 = (float)in_ECX[0x106] - fVar12;
    local_154 = (int *)((float)in_ECX[0x107] - (float)in_ECX[0xd0]);
    if ((local_148 == DAT_00c7b640) && ((float)local_154 == DAT_00c7b644)) {
      local_160 = (int *)in_ECX[0x108];
    }
    else {
      fVar12 = (float)in_ECX[0xe9] * 0.01;
      FUN_0041d520();
      piVar16 = (int *)(fVar12 * 30.0 * 0.017453292);
      local_158 = piVar16;
      FUN_0041d540();
      piVar5 = local_158;
      local_160 = piVar16;
      FUN_0041d520();
      fVar12 = (float)local_160 * (float)local_154;
      local_160 = (int *)(((float)local_160 * local_148 - (float)piVar5 * (float)local_154) * 0.001
                          * (float)in_ECX[0xe7] + *pfVar10);
      *pfVar10 = (float)local_160;
      in_ECX[0x109] =
           (int)(((float)piVar5 * local_148 + fVar12) * 0.001 * (float)in_ECX[0xe7] +
                (float)in_ECX[0x109]);
      fVar12 = (float)in_ECX[0xcf];
    }
    fVar17 = (float)local_144 + 80.0;
    if ((fVar12 < fVar17) ||
       (piVar5 = local_160, fVar17 = (float)local_120 - 80.0, (float)local_120 - 80.0 < fVar12)) {
      piVar5 = (int *)((fVar17 - fVar12) * 0.001 + (float)local_160);
      *pfVar10 = (float)piVar5;
    }
    fVar12 = (float)in_ECX[0xd0];
    if ((float)local_134 + 100.0 <= fVar12) {
      if ((float)local_14c - 100.0 < fVar12) {
        in_ECX[0x109] = (int)((((float)local_14c - 100.0) - fVar12) * 0.001 + (float)in_ECX[0x109]);
      }
    }
    else {
      in_ECX[0x109] = (int)((((float)local_134 + 100.0) - fVar12) * 0.001 + (float)in_ECX[0x109]);
    }
    fVar12 = (float)in_ECX[0x109] * (float)in_ECX[0x109] + (float)piVar5 * (float)piVar5;
    FUN_00435a50();
    if (1.0 < fVar12) {
      FUN_00a0ffc0();
    }
    iVar4 = in_ECX[0x104];
    in_ECX[0x104] = iVar4 + (int)local_140;
    if (0x3b < iVar4 + (int)local_140) {
      if (in_ECX[0x2f0] < 3) {
        FUN_0040a380("ThrowBomb",0);
        local_160 = (int *)0x2ac;
        FUN_00956780();
        FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
        in_ECX[0x2d9] = 8;
        iVar4 = FUN_006be840();
        *(bool *)(in_ECX + 0x52) =
             (float)in_ECX[0xcf] <= *(float *)(iVar4 + 0x33c) &&
             *(float *)(iVar4 + 0x33c) != (float)in_ECX[0xcf];
        in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
        in_ECX[0x104] = 0;
      }
      else {
        FUN_0040a380("DashStart",0);
        local_160 = (int *)0x2a5;
        FUN_00956780();
        FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
        in_ECX[0x2d9] = 9;
        iVar4 = FUN_006be840();
        *(bool *)(in_ECX + 0x52) =
             (float)in_ECX[0xcf] <= *(float *)(iVar4 + 0x33c) &&
             *(float *)(iVar4 + 0x33c) != (float)in_ECX[0xcf];
        in_ECX[0x2f0] = 0;
        in_ECX[0x104] = 0;
      }
    }
    break;
  case 4:
  case 6:
    if ((in_ECX[0x2d9] == 6) && ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
      FUN_0040a380("ChaseLoop",0);
    }
    if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0("Shoot"), cVar2 != '\0')) {
      FUN_006d6ba0(0x2ad,0x3f800000,2,0,0x3f800000);
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if (in_ECX[0x2d9] == 6) {
      fVar12 = 1.6;
    }
    else {
      fVar12 = 0.55;
    }
    in_ECX[0xd8] = (int)(fVar12 * (float)in_ECX[0x108] * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0x109] * fVar12 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    piVar8 = (int *)FUN_006be840();
    local_148 = (float)in_ECX[0x2d9];
    piVar5 = (int *)piVar8[0xcf];
    local_160 = (int *)piVar8[0xd0];
    piVar16 = local_160;
    local_158 = piVar5;
    if (local_148 == 8.40779e-45) {
      local_14c = (int *)(((float)local_14c + (float)local_134) * 0.5);
      if (((float)local_160 <= (float)local_14c) || (0x3b < in_ECX[0x104])) {
        fVar12 = (float)in_ECX[0xcf];
        fVar17 = (float)in_ECX[0xd0];
        local_154 = (int *)((float)piVar5 - 113.137085);
        local_150 = (float)local_160 - 113.137085;
        local_134 = (int *)((float)piVar5 + 113.137085);
        fVar18 = (fVar17 - (float)piVar8[0xd0]) * (fVar17 - (float)piVar8[0xd0]) +
                 (fVar12 - (float)piVar8[0xcf]) * (fVar12 - (float)piVar8[0xcf]);
        ppiVar13 = &local_154;
        if ((fVar12 - (float)local_134) * (fVar12 - (float)local_134) +
            (fVar17 - local_150) * (fVar17 - local_150) <=
            (fVar12 - (float)local_154) * (fVar12 - (float)local_154) +
            (fVar17 - local_150) * (fVar17 - local_150)) {
          ppiVar13 = &local_134;
        }
        fStack_130 = local_150;
        FUN_00435a50();
        fVar12 = (fVar18 - 160.0) / 180.0;
        local_148 = 8.40779e-45;
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        if (1.0 <= fVar12) {
          fVar12 = 1.0;
        }
        piVar16 = (int *)((float)local_160 + ((float)ppiVar13[1] - (float)local_160) * fVar12);
        piVar5 = (int *)(((float)*ppiVar13 - (float)local_158) * fVar12 + (float)local_158);
        if (in_ECX[0x104] < 0x3c) goto LAB_0044db6c;
        piVar8 = local_14c;
        if ((float)piVar16 <= (float)local_14c) {
          piVar8 = piVar16;
        }
      }
      else {
        fVar12 = ((float)in_ECX[0xd0] - (float)local_160) * ((float)in_ECX[0xd0] - (float)local_160)
                 + ((float)in_ECX[0xcf] - (float)piVar5) * ((float)in_ECX[0xcf] - (float)piVar5);
        local_154 = piVar8;
        FUN_00435a50();
        piVar5 = (int *)(fVar12 * 0.1 * (float)local_154[0xd8] + (float)local_158);
        piVar8 = (int *)(fVar12 * 0.1 * (float)local_154[0xd9] + (float)local_160);
      }
      local_148 = 8.40779e-45;
      piVar16 = piVar8;
    }
LAB_0044db6c:
    pfVar10 = (float *)(in_ECX + 0x108);
    local_154 = (int *)((float)piVar5 - (float)in_ECX[0xcf]);
    local_150 = (float)piVar16 - (float)in_ECX[0xd0];
    cVar2 = FUN_00a10630(&DAT_00c7b640);
    if (cVar2 == '\0') {
      fVar12 = (float)in_ECX[0x109];
    }
    else {
      pfVar9 = (float *)FUN_00a10030(&local_12c);
      if (local_148 == 8.40779e-45) {
        fVar17 = 0.8;
      }
      else {
        fVar17 = 0.1;
      }
      fVar12 = pfVar9[1] * fVar17 * (float)in_ECX[0xe7] + (float)in_ECX[0x109];
      *pfVar10 = fVar17 * *pfVar9 * (float)in_ECX[0xe7] + *pfVar10;
      in_ECX[0x109] = (int)fVar12;
    }
    local_154 = (int *)*pfVar10;
    fVar12 = (float)local_154 * (float)local_154 + fVar12 * fVar12;
    FUN_00435a50();
    piVar5 = local_154;
    if (1.0 < fVar12) {
      FUN_00a0ffc0();
      piVar5 = (int *)in_ECX[0x108];
    }
    *(bool *)(in_ECX + 0x52) = 0.0 < (float)piVar5;
    iVar4 = in_ECX[0x104] + (int)local_140;
    in_ECX[0x104] = iVar4;
    if (in_ECX[0x2d9] != 4) {
      if (0x59 < iVar4) {
        fVar12 = (float)in_ECX[0xcf];
        if (0.0 < (float)piVar5) {
          fVar17 = (float)local_120 - 150.0;
          bVar14 = fVar17 < fVar12;
        }
        else {
          fVar17 = (float)local_144 + 150.0;
          bVar14 = fVar12 < fVar17;
        }
        if (!bVar14 && fVar17 != fVar12) {
          if (in_ECX[0x2f0] < 2) {
            FUN_0040a380("LungeShort",0);
            iVar4 = FUN_006be840();
            *(bool *)(in_ECX + 0x52) =
                 (float)in_ECX[0xcf] <= *(float *)(iVar4 + 0x33c) &&
                 *(float *)(iVar4 + 0x33c) != (float)in_ECX[0xcf];
            in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
            in_ECX[0x2d9] = 7;
            in_ECX[0x104] = 0;
          }
          else {
            FUN_0040a380("LungeBomb",0);
            fVar12 = ((float)local_120 + (float)local_144) * 0.5;
            *(bool *)(in_ECX + 0x52) =
                 (float)in_ECX[0xcf] <= fVar12 && fVar12 != (float)in_ECX[0xcf];
            in_ECX[0x2d9] = 10;
            in_ECX[0x104] = 0;
            in_ECX[0x2f0] = 0;
          }
        }
      }
      break;
    }
    if (iVar4 < 0x3c) break;
    goto LAB_0044e4ea;
  case 5:
    pfVar10 = (float *)(in_ECX + 0x2ec);
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    if (in_ECX[0x104] == 2) {
      fVar12 = 0.6;
      FUN_00684cb0();
      in_ECX[0x2ed] = (int)(fVar12 * (float)in_ECX[0x2ed]);
      *pfVar10 = fVar12 * *pfVar10;
      in_ECX[0x2ed] = (int)((float)in_ECX[0xe7] * 0.3 + (float)in_ECX[0x2ed]);
      if ((in_ECX[0xf0] == 0) || (*(int *)(in_ECX[0xf0] + 0x410) < 1)) {
        FUN_006a92e0(0);
        iVar4 = DAT_00c71678;
        in_ECX[0x104] = 3;
        in_ECX[0x2ec] = 0;
        in_ECX[0x2ed] = -0x3e700000;
        in_ECX[0xd0] = (int)(*(float *)(*(int *)(iVar4 + 0x18300) + 0x20) - 30.0);
        FUN_0040a380("QuickBurst",0);
        FUN_006b6470(0x2a3,2,0,0x3f800000);
        FUN_0040a720(5);
      }
    }
    else if (in_ECX[0x104] == 3) {
      FUN_004314b0(pfVar10,0);
      fVar12 = 0.8;
      FUN_00684cb0();
      *pfVar10 = fVar12 * *pfVar10;
      in_ECX[0x2ed] = (int)(fVar12 * (float)in_ECX[0x2ed]);
      cVar2 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar2 != '\0') {
        FUN_0040a380("Float",0);
        in_ECX[0x2f0] = 0;
        in_ECX[0x104] = 0;
        in_ECX[0x2d9] = 4;
      }
    }
    else {
      FUN_004314b0(pfVar10,0);
      fVar12 = *pfVar10;
      *(bool *)(in_ECX + 0x52) = fVar12 < 0.0;
      if (((0.0 < fVar12) && ((float)local_120 < (float)in_ECX[0xdc] + (float)in_ECX[0xcf])) ||
         ((fVar12 < 0.0 && ((float)in_ECX[0xcf] - (float)in_ECX[0xdc] < (float)local_144)))) {
        FUN_006d6ba0(0x45,0x3f800000,2,0,0x3f800000);
        in_ECX[0x2ec] = in_ECX[0x2ec] ^ 0x80000000;
        if ((float)in_ECX[0xd0] <= (float)local_134 + 100.0 &&
            (float)local_134 + 100.0 != (float)in_ECX[0xd0]) {
          in_ECX[0x104] = 1;
          in_ECX[0x2ed] = (int)((float)in_ECX[0x2ed] - 4.0);
        }
      }
      iVar4 = FUN_006ac760();
      if (iVar4 != 0) {
        uVar3 = FUN_006eef60();
        local_154 = (int *)in_ECX[0xd8];
        local_158 = (int *)in_ECX[0xd9];
        pfVar10 = (float *)FUN_0067f070(&local_160);
        local_12c = *pfVar10 + *pfVar10 + (float)local_154 * 0.2;
        local_128 = pfVar10[1] + pfVar10[1] + (float)local_158 * 0.2;
        local_118 = (float)in_ECX[0xcf] + 0.0;
        local_114 = (float)in_ECX[0xd0] - 40.0;
        piVar5 = (int *)FUN_00428b20(1000,0x3b,&local_118,&local_12c,in_ECX,0,uVar3);
        iVar4 = FUN_006eef60();
        piVar5[0x11d] =
             (int)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 2.0);
        uVar6 = FUN_006eef60();
        iVar4 = uVar6 % 0xf + 0xf;
        piVar5[0x117] = iVar4;
        piVar5[0x118] = iVar4;
        uVar3 = FUN_004238f0(0x3f19999a);
        (**(code **)(*piVar5 + 0x3c))(uVar3,0xffffffff,0xff,0,1);
        fVar12 = DAT_00c37940;
        fVar17 = DAT_00c3793c * 2.0;
        piVar5[0xd6] = -0x3f600000;
        piVar5[0x39] = (int)fVar17;
        piVar5[0x3a] = (int)(fVar12 * 2.0);
      }
      if (in_ECX[0x104] == 1) {
        fVar12 = (float)in_ECX[0xe7];
        fVar17 = 0.94;
        FUN_00684cb0();
        iVar4 = DAT_00c71678;
        in_ECX[0x2ec] = (int)(fVar17 * (float)in_ECX[0x2ec]);
        in_ECX[0x2ed] = (int)(fVar12 * 0.5 + (float)in_ECX[0x2ed]);
        if ((*(float *)(*(int *)(iVar4 + 0x18300) + 0x20) - 30.0) + 80.0 < (float)in_ECX[0xd0]) {
          FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
          FUN_006d6ba0(0x2b0,0x3f800000,2,0,0x3f800000);
          in_ECX[0x104] = 2;
          uVar3 = FUN_006eef60();
          piVar5 = (int *)FUN_00428b20(0x3b7,0x1f,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar3);
          piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
          piVar5[0x5b] = piVar5[0x5b];
          (**(code **)(*piVar5 + 0xc))();
          *(undefined1 *)((int)piVar5 + 0x171) = 0;
          (**(code **)(*piVar5 + 0xc))();
          FUN_006a92e0(piVar5);
        }
      }
    }
    break;
  case 7:
  case 10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_0040b030("Sound");
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0((in_ECX[0x2d9] == 10) + 0x2aa,0x3f800000,2,0,0x3f800000);
      if ((char)in_ECX[0x52] == '\0') {
        iVar4 = -0x3e900000;
      }
      else {
        iVar4 = 0x41700000;
      }
      in_ECX[0x2ec] = iVar4;
      in_ECX[0x2ed] = 0x41400000;
    }
    cVar2 = FUN_0040b090("Shoot");
    if (cVar2 != '\0') {
      in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ec] + (float)in_ECX[0xd8]);
      fVar12 = 0.7;
      in_ECX[0xd9] = (int)((float)in_ECX[0x2ed] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      FUN_00684cb0();
      in_ECX[0x2ed] = (int)(fVar12 * (float)in_ECX[0x2ed]);
      in_ECX[0x2ec] = (int)(fVar12 * (float)in_ECX[0x2ec]);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      if (in_ECX[0x2d9] == 10) {
        uVar3 = FUN_006eef60();
        pfVar10 = (float *)FUN_0067f070(&local_12c);
        local_154 = (int *)((float)in_ECX[0xcf] + *pfVar10);
        local_150 = pfVar10[1] + (float)in_ECX[0xd0];
        piVar5 = (int *)FUN_00428b20(0x3b7,0x1f,&local_154,&DAT_00c7b640,in_ECX,2,uVar3);
        piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
        piVar5[0x5b] = piVar5[0x5b];
        (**(code **)(*piVar5 + 0xc))();
        *(undefined1 *)((int)piVar5 + 0x171) = 0;
        piVar5[0x104] = 0;
        (**(code **)(*piVar5 + 0xc))();
        in_ECX[0x2d9] = 5;
        FUN_0040a380("Knockback",0);
        if ((char)in_ECX[0x52] == '\0') {
          iVar4 = 0x41700000;
        }
        else {
          iVar4 = -0x3e900000;
        }
        in_ECX[0x2ec] = iVar4;
        in_ECX[0x2ed] = -0x40000000;
        in_ECX[0x104] = 0;
      }
      else {
        FUN_0040a380("QuickBurst",0);
        in_ECX[0x2d9] = 0xd;
        in_ECX[0x104] = 0;
      }
    }
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_0040b030("Sound");
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      local_160 = (int *)0x2a4;
      FUN_00956780();
      FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
      local_160 = (int *)0x2ae;
      FUN_00956780();
      FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
      pfVar10 = (float *)FUN_006b6af0(&local_12c,"ShootPos");
      fStack_13c = (float)in_ECX[0xd0] + pfVar10[1];
      local_140 = (float)in_ECX[0xcf] + *pfVar10;
      iVar4 = FUN_006be840();
      local_14c = (int *)(*(float *)(iVar4 + 0x33c) - local_140);
      local_158 = (int *)(*(float *)(iVar4 + 0x340) - fStack_13c);
      bStack_121 = (float)local_14c < 0.0;
      if ((bool)bStack_121) {
        local_14c = (int *)-(float)local_14c;
      }
      fStack_15c = -18.0;
      local_154 = (int *)((float)local_14c * -18.0);
      fVar12 = (float)local_14c * 0.6 * (float)local_14c * 4.0 * (float)local_158 +
               (float)local_154 * (float)local_154;
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      FUN_00435a50();
      local_160 = (int *)((fVar12 + (float)local_154) / ((float)local_158 + (float)local_158));
      if ((float)local_14c <= 0.1) {
        local_14c = (int *)0x41f00000;
      }
      else {
        local_14c = (int *)((float)local_14c / (float)local_160);
      }
      if (bStack_121 != 0) {
        local_160 = (int *)-(float)local_160;
      }
      *(byte *)(in_ECX + 0x52) = bStack_121 ^ 1;
      uVar3 = FUN_006eef60();
      piVar5 = (int *)FUN_006fe410(0x3b7,0x1f,&local_140,&local_160,in_ECX,0,uVar3,0);
      piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
      piVar5[0x5b] = piVar5[0x5b];
      if (piVar5[0xef] != 0) {
        local_154 = piVar5 + 0xef;
        FUN_004cf210(&local_154);
      }
      piVar5[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar5 + 0xef);
      piVar5[0x104] = (int)(float)local_14c + 0xf;
      (**(code **)(*piVar5 + 0xc))();
    }
    if (in_ECX[0x1f] != 0) {
      cVar2 = (char)in_ECX[0x23];
joined_r0x0044d76a:
      if (cVar2 != '\0') break;
    }
    goto LAB_0044d03a;
  case 9:
    iVar4 = in_ECX[0x104];
    if (-1 < iVar4) {
      if (iVar4 < 4) {
        local_160 = (int *)0x42200000;
      }
      else {
        local_160 = (int *)0x41f00000;
      }
      in_ECX[0xdb] = 0x3f4ccccd;
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380("DashLoop",0);
      }
      cVar2 = FUN_0040b030("Shoot");
      if (cVar2 != '\0') {
        in_ECX[0xd9] = 0;
      }
      if (((in_ECX[0x1f] != 0) && (*(char *)(in_ECX[0x1f] + 0x34) != '\0')) ||
         (cVar2 = FUN_0040b090("Shoot"), cVar2 != '\0')) {
        if ((char)in_ECX[0x52] == '\0') {
          fVar12 = -10.0;
        }
        else {
          fVar12 = 10.0;
        }
        piVar5 = (int *)(fVar12 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        if ((float)piVar5 <= -(float)local_160) {
          piVar5 = (int *)-(float)local_160;
        }
        if ((float)local_160 <= (float)piVar5) {
          piVar5 = local_160;
        }
        in_ECX[0xd8] = (int)piVar5;
        iVar4 = FUN_006ac760();
        if (iVar4 != 0) {
          uVar3 = FUN_006eef60();
          local_154 = (int *)in_ECX[0xd8];
          local_158 = (int *)in_ECX[0xd9];
          pfVar10 = (float *)FUN_0067f070(&local_12c);
          local_154 = (int *)(*pfVar10 + *pfVar10 + (float)local_154 * 0.2);
          local_150 = pfVar10[1] + pfVar10[1] + (float)local_158 * 0.2;
          local_160 = (int *)((float)in_ECX[0xcf] + 0.0);
          fStack_15c = (float)in_ECX[0xd0] - 40.0;
          piVar5 = (int *)FUN_006fe410(1000,0x3b,&local_160,&local_154,in_ECX,0,uVar3,0);
          iVar4 = FUN_006eef60();
          piVar5[0x11d] =
               (int)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 10.0 + 2.0);
          uVar6 = FUN_006eef60();
          iVar4 = uVar6 % 0xf + 0xf;
          piVar5[0x117] = iVar4;
          piVar5[0x118] = iVar4;
          uVar3 = FUN_004238f0(0x3f19999a);
          (**(code **)(*piVar5 + 0x3c))(uVar3,0xffffffff,0xff,0,1);
          fVar12 = DAT_00c37940;
          fVar17 = DAT_00c3793c * 2.0;
          piVar5[0xd6] = -0x3f600000;
          piVar5[0x39] = (int)fVar17;
          piVar5[0x3a] = (int)(fVar12 * 2.0);
        }
      }
      if ((in_ECX[0x2e9] == 0) && (in_ECX[0x104] - 1U < 3)) {
        fVar12 = (float)in_ECX[0xcf];
        if ((char)in_ECX[0x52] == '\0') {
          fVar17 = (float)in_ECX[0x2ec] + 60.0;
          bVar14 = fVar17 < fVar12;
        }
        else {
          fVar17 = (float)in_ECX[0x2ec] - 60.0;
          bVar14 = fVar12 < fVar17;
        }
        if (!bVar14 && fVar12 != fVar17) {
          in_ECX[0x2e9] = 1;
          uVar3 = FUN_006eef60();
          local_154 = (int *)((float)in_ECX[0xd8] * 0.06);
          local_150 = -8.0;
          piVar5 = (int *)FUN_006fe410(0x3b7,0x1f,in_ECX + 0xcf,&local_154,in_ECX,1,uVar3,0);
          piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
          piVar5[0x5b] = piVar5[0x5b];
          if (piVar5[0xef] != 0) {
            local_154 = piVar5 + 0xef;
            FUN_004cf210(&local_154);
          }
          piVar5[0xef] = (int)in_ECX;
          FUN_004cdcf0(piVar5 + 0xef);
          (**(code **)(*piVar5 + 0xc))();
        }
      }
      iVar4 = in_ECX[0x104];
      if (iVar4 < 4) {
        if (iVar4 == 0) {
          fVar12 = 180.0;
        }
        else {
          fVar12 = 1000.0;
          if (iVar4 == 3) {
            fVar12 = 3200.0;
          }
        }
        fVar17 = (float)in_ECX[0xcf];
        if ((char)in_ECX[0x52] == '\0') {
          fVar12 = (float)local_144 - fVar12;
          bVar14 = fVar12 < fVar17;
        }
        else {
          fVar12 = fVar12 + (float)local_120;
          bVar14 = fVar17 < fVar12;
        }
        if (!bVar14 && fVar17 != fVar12) {
          in_ECX[0x104] = iVar4 + 1;
          if (iVar4 + 1 < 4) {
            FUN_006d6ba0(0x2a6,0x3f800000,2,0,0x3f800000);
            FUN_006d6ba0(0x2b1,0x3f800000,2,0,0x3f800000);
          }
          else {
            local_160 = (int *)0x2a2;
            FUN_00956780();
            FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
          }
          if ((char)in_ECX[0x52] == '\0') {
            fVar12 = (float)local_120 + 180.0;
          }
          else {
            fVar12 = (float)local_144 - 180.0;
          }
          in_ECX[0xcf] = (int)fVar12;
          if (in_ECX[0x104] - 1U < 3) {
            fVar12 = (float)local_14c - 20.0;
          }
          else {
            fVar12 = (((float)local_134 + 80.0 + (float)local_14c) - 120.0) * 0.5;
          }
          in_ECX[0xd0] = (int)fVar12;
          if (in_ECX[0x104] == 1) {
            iVar4 = FUN_006eef60();
            fVar12 = (((float)local_120 - 160.0) - ((float)local_144 + 160.0)) *
                     (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 + (float)local_144 + 160.0;
          }
          else {
            iVar4 = FUN_006eef60();
            local_158 = (int *)((float)in_ECX[0x2ec] + 70.0);
            local_154 = (int *)((((((float)local_120 - 140.0) - ((float)local_144 + 140.0)) *
                                  (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)])
                                  * 2.3283064e-10 + (float)local_144 + 140.0) - (float)local_158) /
                               140.0);
            fVar15 = (float10)roundf(local_154);
            local_154 = (int *)(float)fVar15;
            fVar12 = (float)local_154 * 140.0 + (float)local_158;
          }
          in_ECX[0x2ec] = (int)fVar12;
          local_d4 = 0;
          iStack_d0 = 0;
          iStack_cc = 0;
          iStack_c8 = 0;
          in_ECX[0x2e9] = 0;
          local_e4 = 0x3f800000;
          iStack_e0 = 0x3f800000;
          iStack_dc = 0x3f800000;
          iStack_d8 = 0x3f800000;
          local_c4 = 0x3f000000;
          local_c0 = (int *)0x3e800000;
          local_bc = 0;
          (**(code **)(*in_ECX + 0x3c))(&local_e4,0xf,1,1,1);
        }
      }
      else {
        fVar12 = (float)in_ECX[0xcf];
        if ((char)in_ECX[0x52] == '\0') {
          fVar17 = (float)local_120 - 20.0;
          bVar14 = fVar17 < fVar12;
        }
        else {
          fVar17 = (float)local_144 + 20.0;
          bVar14 = fVar12 < fVar17;
        }
        if (!bVar14 && fVar12 != fVar17) {
          FUN_0040a380("DashEnd",0);
          in_ECX[0x104] = -1;
        }
      }
      break;
    }
    fVar12 = ((float)iVar4 - -1.0) / -29.0;
    in_ECX[0x104] = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + iVar4;
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    if (1.0 <= fVar12) {
      fVar12 = 1.0;
    }
    in_ECX[0xdb] = (int)((1.0 - fVar12 * 0.6) * (float)in_ECX[0xdb]);
    if (in_ECX[0x1f] != 0) {
      cVar2 = (char)in_ECX[0x23];
      goto joined_r0x0044d76a;
    }
LAB_0044d03a:
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x2d9] = 3;
    in_ECX[0x104] = 0;
    break;
  case 0xd:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006b6470(0x2a9,2,0,0x3f800000);
      FUN_006b6470(0x2af,2,0,0x3f800000);
      FUN_0044ee60();
      piVar16 = (int *)0x3ec90fdb;
      piVar5 = (int *)0x0;
      in_ECX[0x104] = 1;
      local_134 = (int *)0x0;
      FUN_0041d540();
      fVar12 = 0.3926991;
      local_14c = piVar16;
      FUN_0041d520();
      local_144 = (code *)fVar12;
      do {
        piVar16 = (int *)((float)(int)piVar5 * 45.0 * 0.017453292);
        local_154 = piVar16;
        FUN_0041d540();
        piVar5 = local_154;
        local_158 = piVar16;
        FUN_0041d520();
        local_160 = (int *)((float)local_158 * 5.0 - (float)piVar5 * 0.0);
        local_140 = (float)piVar5 * 5.0 + (float)local_158 * 0.0;
        local_120 = local_160;
        piStack_11c = (int *)local_140;
        uVar3 = FUN_006eef60();
        local_118 = (float)local_160 * 4.0 + (float)in_ECX[0xcf];
        local_114 = local_140 * 4.0 + (float)in_ECX[0xd0];
        piVar5 = (int *)FUN_006fe410(0x21,10,&local_118,&local_120,in_ECX,0,uVar3,0);
        piVar5[0xd5] = -2000;
        piVar5[0xe0] = (int)((float)piVar5[0xe1] * 1.2);
        (**(code **)(*piVar5 + 0xc))();
        piVar5[0x61] = 0;
        local_154 = (int *)(((float)local_14c * (float)local_160 - (float)local_144 * local_140) *
                           0.6);
        local_158 = (int *)(((float)local_14c * local_140 + (float)local_144 * (float)local_160) *
                           0.6);
        local_120 = local_154;
        piStack_11c = local_158;
        uVar3 = FUN_006eef60();
        local_12c = (float)local_154 * 4.0 + (float)in_ECX[0xcf];
        local_128 = (float)local_158 * 4.0 + (float)in_ECX[0xd0];
        piVar5 = (int *)FUN_006fe410(0x21,10,&local_12c,&local_120,in_ECX,0,uVar3,0);
        piVar5[0xd5] = -2000;
        piVar5[0xe0] = (int)((float)piVar5[0xe1] * 0.8);
        (**(code **)(*piVar5 + 0xc))();
        piVar5[0x61] = 0;
        piVar5 = (int *)((int)local_134 + 1);
        fVar12 = local_148;
        local_134 = piVar5;
      } while ((int)piVar5 < 8);
    }
    uVar6 = in_ECX[0x104];
    if ((0 < (int)uVar6) && (0 < (int)fVar12)) {
      do {
        if ((uVar6 & 1) == 0) {
          iVar4 = 0;
          do {
            piVar16 = (int *)((float)iVar4 * 90.0 * 0.017453292);
            local_154 = piVar16;
            FUN_0041d540();
            piVar5 = local_154;
            local_158 = piVar16;
            FUN_0041d520();
            local_160 = (int *)((float)local_158 * 16.0 - (float)piVar5 * 0.0);
            local_140 = (float)piVar5 * 16.0 + (float)local_158 * 0.0;
            FUN_0043ef30();
            uStack_24 = 2;
            iVar11 = FUN_006eef60();
            uStack_ac = 0xbe4ccccd;
            fStack_a4 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                        2.3283064e-10 * 0.4 + 0.7;
            FUN_00682ed0();
            uStack_8c = 0x3f800000;
            uStack_88 = 0x3f4ccccd;
            uStack_84 = 0x3f4ccccd;
            uStack_80 = 0x3f800000;
            uStack_64 = uStack_e8;
            uStack_7c = uStack_100;
            uStack_78 = uStack_fc;
            uStack_74 = uStack_f8;
            uStack_70 = uStack_f4;
            uStack_6c = uStack_f0;
            iVar11 = FUN_006eef60();
            local_12c = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                        2.3283064e-10 * 0.2 + 0.8;
            local_128 = local_12c * local_140;
            local_12c = local_12c * (float)local_160;
            iVar11 = FUN_006eef60();
            piVar16 = (int *)(((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])
                               * 2.3283064e-10 * 90.0 - 45.0) * 0.017453292);
            local_154 = piVar16;
            FUN_0041d540();
            piVar5 = local_154;
            local_158 = piVar16;
            FUN_0041d520();
            local_118 = ((float)local_158 * (float)local_160 - (float)piVar5 * local_140) * 4.0 +
                        (float)in_ECX[0xcf];
            local_114 = ((float)local_158 * local_140 + (float)piVar5 * (float)local_160) * 4.0 +
                        (float)in_ECX[0xd0];
            FUN_006cb2e0(&local_118,&local_12c,0,auStack_b8);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 4);
          uVar6 = in_ECX[0x104];
          fVar12 = local_148;
        }
        uVar6 = uVar6 + 1;
        fVar12 = (float)((int)fVar12 + -1);
        in_ECX[0x104] = uVar6;
        local_148 = fVar12;
      } while (fVar12 != 0.0);
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
LAB_0044e4ea:
    FUN_0040a380("ChaseStart",0);
    in_ECX[0x2d9] = 6;
    in_ECX[0x104] = 0;
    break;
  case 0x10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    FUN_0040b030("Sound");
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      local_160 = (int *)0x2a7;
      FUN_00956780();
      FUN_0092dc30(local_160,0x3f800000,2,0,0x3f800000,0);
      FUN_006b31b0(in_ECX[0xcc] + 0x60);
      FUN_006d6ba0(0x8d,0x3f800000,2,0,0x3f800000);
      FUN_00703670(10);
      FUN_0044ee60();
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x62] = 4;
      in_ECX[0x2d9] = 4;
      FUN_0040a380("Float",0);
      in_ECX[0x104] = 0;
      in_ECX[0x2f0] = 0;
    }
    break;
  case 99:
    in_ECX[0x2d9] = 9;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    in_ECX[0x62] = 4;
    FUN_0040a380("DashLoop",0);
    local_140 = 9.44475e-43;
    FUN_00956780();
    FUN_0092dc30(local_140,0x3f800000,2,0,0x3f800000,0);
    in_ECX[0x104] = 4;
    in_ECX[0x2f0] = 0;
  }
  if ((local_135 != '\0') &&
     (((in_ECX[0x2d9] != 0x10 ||
       ((in_ECX[0x1f] != 0 && (cVar2 = FUN_0040ae70("Shoot"), cVar2 != '\0')))) &&
      (iVar4 = FUN_006ac760(), iVar4 != 0)))) {
    iVar4 = FUN_0040a220(0);
    local_134 = *(int **)(iVar4 + 0x14);
    local_160 = *(int **)(iVar4 + 0x10);
    local_148 = *(float *)(iVar4 + 0x1c);
    local_140 = *(float *)(iVar4 + 0x18);
    if ((char)in_ECX[0x52] != '\0') {
      local_160 = (int *)((uint)local_160 ^ 0x80000000);
      local_140 = -local_140;
    }
    local_158 = (int *)in_ECX[0xd3];
    local_154 = (int *)in_ECX[0xcf];
    local_144 = (code *)in_ECX[0xd0];
    local_14c = (int *)in_ECX[0xd4];
    pfVar10 = (float *)FUN_0067f070(&local_12c);
    iVar4 = FUN_006eef60();
    fVar12 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10;
    local_118 = ((float)local_160 / 0.65) * local_140 + (float)local_154 + (float)local_158 +
                fVar12 * *pfVar10 * 40.0 * local_140;
    local_114 = ((float)local_134 / 0.65) * local_148 + (float)local_14c + (float)local_144 +
                fVar12 * pfVar10[1] * 40.0 * local_148;
    uVar3 = FUN_006eef60();
    local_154 = (int *)((float)in_ECX[0xd9] * 0.1);
    local_12c = (float)in_ECX[0xd8] * 0.1 + 0.0;
    iVar4 = FUN_006eef60();
    local_128 = (-2.0 - (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10 * 6.0) + (float)local_154;
    iVar4 = FUN_006fe410(1000,0x3b,&local_118,&local_12c,in_ECX,0,uVar3,0);
    FUN_00a114d0(2,extraout_ECX);
    iVar11 = FUN_0040b220(0);
    *(int *)(iVar11 + 0x78) = local_e4;
    *(int *)(iVar11 + 0x7c) = iStack_e0;
    *(int *)(iVar11 + 0x80) = iStack_dc;
    *(int *)(iVar11 + 0x84) = iStack_d8;
    *(int *)(iVar11 + 0x88) = local_d4;
    uVar3 = FUN_004238f0(0x3f800000);
    FUN_0040b220(0);
    FUN_004071f0(uVar3);
    iVar11 = FUN_006eef60();
    *(float *)(iVar4 + 0x474) =
         (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 * 10.0
         + 2.0;
    uVar6 = FUN_006eef60();
    iVar11 = uVar6 % 10 + 10;
    *(int *)(iVar4 + 0x45c) = iVar11;
    *(int *)(iVar4 + 0x460) = iVar11;
    iVar11 = FUN_006eef60();
    fVar12 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10 *
             0.6 + 0.6;
    fVar17 = fVar12 * DAT_00c37940;
    fVar12 = fVar12 * DAT_00c3793c;
    *(undefined4 *)(iVar4 + 0x354) = 0xfffff830;
    *(float *)(iVar4 + 0xe8) = fVar17;
    *(float *)(iVar4 + 0xe4) = fVar12;
  }
  return;
}

