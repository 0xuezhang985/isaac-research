/* Static decompiler output; not original source. Address 0x004b43c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b43c0(void)

{
  float *pfVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int *piVar10;
  short sVar11;
  int *in_ECX;
  uint uVar12;
  int *extraout_ECX;
  float *extraout_ECX_00;
  uint uVar13;
  int iVar14;
  int *piVar15;
  float fVar16;
  int *piVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  undefined1 *puVar21;
  int *local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  int *local_134;
  int *piStack_130;
  float fStack_12c;
  float local_128;
  char local_121;
  int *local_120;
  undefined4 uStack_11c;
  float fStack_118;
  int *piStack_114;
  float fStack_110;
  int *piStack_10c;
  float fStack_108;
  int *apiStack_104 [2];
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  int *piStack_f0;
  float fStack_ec;
  float fStack_e8;
  int local_e4 [11];
  undefined1 auStack_b8 [4];
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  uint uStack_60;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_148;
  local_144 = 0.0;
  local_134 = in_ECX;
  if (in_ECX[0x2dd] == 1) {
    if ((0.0 < (float)in_ECX[5]) && ((in_ECX[6] & 2U) != 0)) {
      in_ECX[5] = 0;
      in_ECX[6] = 0;
      in_ECX[7] = 0;
      pfVar9 = (float *)in_ECX[2];
      if (pfVar9 != (float *)in_ECX[3]) {
        do {
          if ((((uint)pfVar9[2] & 6) != 0) && (pfVar9[6] != 1.4013e-45)) {
            *pfVar9 = 0.0;
            pfVar9[2] = 0.0;
            pfVar9[3] = 0.0;
          }
          in_ECX[5] = (int)(*pfVar9 + (float)in_ECX[5]);
          in_ECX[6] = in_ECX[6] | (uint)pfVar9[2];
          pfVar1 = pfVar9 + 3;
          pfVar9 = pfVar9 + 0xe;
          in_ECX[7] = in_ECX[7] | (uint)*pfVar1;
        } while (pfVar9 != (float *)in_ECX[3]);
      }
    }
    iVar6 = local_e4[0];
    if (in_ECX[0x2d9] == 0x12) {
      if (in_ECX[0x1f] == 0) {
        local_e4[0] = 0;
        local_e4[5] = 0xf;
        local_e4[4] = 0;
      }
      else {
        FUN_0040cf50(in_ECX[0x1f]);
      }
      iVar6 = local_e4[0];
      local_144 = 4.2039e-45;
      cVar2 = FUN_0040cae0("Death",5);
      if ((cVar2 != '\0') && ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
        local_121 = '\x01';
        goto LAB_004b44fe;
      }
    }
    local_121 = '\0';
LAB_004b44fe:
    if ((((uint)local_144 & 1) != 0) && (0xf < (uint)local_e4[5])) {
      uVar12 = local_e4[5] + 1;
      iVar14 = iVar6;
      if (0xfff < uVar12) {
        iVar14 = *(int *)(iVar6 + -4);
        uVar12 = local_e4[5] + 0x24;
        if (0x1f < (iVar6 - iVar14) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar14,uVar12);
    }
    if (local_121 == '\0') {
      return;
    }
    local_128 = 1.0;
    if (in_ECX[0x319] == 0x12) {
      local_128 = 1.5;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_128 = 0.5;
    }
    local_144 = 6.76827e-43;
    FUN_00956780();
    FUN_0092dc30(local_144,0x3f800000,0x2d,0,local_128,0);
    local_144 = 0.0;
    do {
      uVar5 = FUN_006eef60();
      local_140 = (float)in_ECX[0xcf] + 27.692308;
      local_13c = (float)in_ECX[0xd0] + 0.0;
      local_120 = (int *)FUN_006fe410(1000,0x94,&local_140,&DAT_00c7b640,in_ECX,1,uVar5,0);
      piVar10 = local_120 + 0xef;
      if (local_120[0xef] != 0) {
        local_134 = piVar10;
        FUN_004cf210(&local_134);
      }
      *piVar10 = (int)in_ECX;
      FUN_004cdcf0(piVar10);
      iVar6 = (int)local_144 + 1;
      local_120[0x11d] = (int)((float)(int)local_144 * 90.0);
      local_144 = (float)iVar6;
    } while (iVar6 < 4);
    return;
  }
  iVar6 = FUN_0040b220(0);
  fVar19 = 0.0;
  local_138 = *(float *)(iVar6 + 0x54);
  fVar20 = (float)in_ECX[0xdb] * 0.8;
  local_148 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  in_ECX[0xdb] = (int)fVar20;
  switch(in_ECX[0x2d9]) {
  case 0:
    if (((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 5) &&
        (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x51)) && (-1 < in_ECX[0xcb])) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x11;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x62] = 0;
      FUN_004b3f10();
      uVar5 = FUN_006eef60();
      FUN_006fe410(1000,0xa2,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5,0);
      in_ECX[0x57] = 0;
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      iVar6 = 6;
    }
    else {
      iVar6 = 3;
    }
    in_ECX[0x2d9] = iVar6;
    in_ECX[0x2e9] = 0;
    in_ECX[0x3c6] = in_ECX[0x3c6] | 1;
    break;
  case 3:
    FUN_007e6650(0);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    sVar11 = 0x3c;
    *(short *)((int)in_ECX + 0x412) = *(short *)((int)in_ECX + 0x412) + (short)local_148;
    if ((float)in_ECX[0xe0] <= (float)in_ECX[0xe1] * 0.5 &&
        (float)in_ECX[0xe1] * 0.5 != (float)in_ECX[0xe0]) {
      sVar11 = 0x1e;
    }
    if (sVar11 < *(short *)((int)in_ECX + 0x412)) {
      FUN_004b40d0();
    }
    break;
  case 4:
    FUN_007e6650(0);
    fVar19 = local_138 - (float)in_ECX[0xe7] * 0.04;
    local_138 = 0.4;
    if (0.4 <= fVar19) {
      local_138 = fVar19;
    }
    FUN_0040a380("IdleInvis",0);
    uVar12 = 0;
    local_128 = 0.0;
    if (in_ECX[0x300] != 0) {
      iVar6 = in_ECX[0x2ff];
      do {
        fVar19 = (float)((int)local_128 + 1);
        if (*(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & iVar6 + uVar12 >> 2) * 4) +
                    (iVar6 + uVar12 & 3) * 4) == 0) {
          fVar19 = local_128;
        }
        uVar12 = uVar12 + 1;
        iVar6 = in_ECX[0x2ff];
        local_128 = fVar19;
      } while (uVar12 < (uint)in_ECX[0x300]);
      if (fVar19 != 0.0) break;
    }
    FUN_006d81c0();
    in_ECX[0x2d9] = 5;
    break;
  case 5:
    fVar19 = (float)in_ECX[0xe7] * 0.04 + local_138;
    local_138 = 1.0;
    if (fVar19 <= 1.0) {
      local_138 = fVar19;
    }
    FUN_0040a380("InvisEnd",0);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffee;
      local_138 = 1.0;
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x2d9] = 3;
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    break;
  case 6:
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    FUN_0040a380("Summoning",0);
    cVar2 = FUN_0040b030("Sound");
    if (cVar2 != '\0') {
      in_ECX[0x62] = 4;
      in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
      local_144 = 0.0;
      if (in_ECX[0x300] != 0) {
        do {
          iVar6 = *(int *)(*(int *)(in_ECX[0x2fd] +
                                   ((uint)(in_ECX[0x2ff] + (int)local_144) >> 2 & in_ECX[0x2fe] - 1U
                                   ) * 4) + (in_ECX[0x2ff] + (int)local_144 & 3U) * 4);
          if ((iVar6 != 0) &&
             (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar6 + 0x28) == 1)) ||
              (*(int *)(iVar6 + 0x28) - 10U < 0x3de)))) {
            uVar12 = FUN_006eef60();
            *(uint *)(iVar6 + 0x410) = uVar12 % 0xf + 1;
          }
          local_144 = (float)((int)local_144 + 1);
        } while ((uint)local_144 < (uint)in_ECX[0x300]);
      }
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 4;
      in_ECX[0xcd] = (int)DAT_00c7b640;
      in_ECX[0xce] = (int)DAT_00c7b644;
    }
    break;
  case 7:
    if (in_ECX[0xf0] == 0) {
LAB_004b4b09:
      cVar2 = FUN_0040b090("Shoot");
      if (cVar2 != '\0') goto LAB_004b5198;
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7f738) &&
         (FUN_00aef29d(&DAT_00c7f738), DAT_00c7f738 == -1)) {
        _atexit(FUN_00b15450);
        FUN_00aef253(&DAT_00c7f738);
      }
      uVar12 = 0;
      DAT_00c7f740 = DAT_00c7f73c;
      iVar6 = *(int *)(DAT_00c71678 + 0x18300);
      piVar10 = DAT_00c7f73c;
      if (*(int *)(iVar6 + 0x1264) != 0) {
        do {
          local_120 = *(int **)(*(int *)(iVar6 + 0x125c) + uVar12 * 4);
          if (((local_120[10] == 0x21) && (local_120[0xb] == 3)) &&
             ((float)local_120[0xe0] <= 1.5 && (float)local_120[0xe0] != 1.5)) {
            if (piVar10 == DAT_00c7f744) {
              FUN_0042c920(piVar10,&local_120);
              piVar10 = DAT_00c7f740;
            }
            else {
              *piVar10 = (int)local_120;
              DAT_00c7f740 = DAT_00c7f740 + 1;
              piVar10 = DAT_00c7f740;
            }
          }
          uVar12 = uVar12 + 1;
          in_ECX = local_134;
        } while (uVar12 < *(uint *)(iVar6 + 0x1264));
      }
      iVar6 = in_ECX[0x300];
      local_120 = (int *)0xd01502f9;
      if (iVar6 == 0) {
        fStack_fc = (float)in_ECX[0xcf];
        local_148 = (int *)0x0;
        fStack_f8 = (float)in_ECX[0xd0];
        fStack_f4 = 0.0;
      }
      else {
        uVar12 = (iVar6 + in_ECX[0x2ff]) - 1;
        iVar14 = *(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar12 >> 2) * 4) +
                         (uVar12 & 3) * 4);
        local_140 = *(float *)(iVar14 + 0x33c);
        fStack_f8 = *(float *)(iVar14 + 0x340);
        fStack_fc = local_140;
        if (iVar6 == 1) {
          iVar6 = *(int *)(*(int *)(in_ECX[0x2fd] +
                                   (in_ECX[0x2fe] - 1U & (uint)in_ECX[0x2ff] >> 2) * 4) +
                          (in_ECX[0x2ff] & 3U) * 4);
          local_148 = (int *)(*(float *)(iVar6 + 0x340) - (float)in_ECX[0xd0]);
          fStack_f4 = *(float *)(iVar6 + 0x33c) - (float)in_ECX[0xcf];
          local_13c = fStack_f8;
        }
        else {
          local_13c = (float)in_ECX[0x2ff];
          uVar12 = in_ECX[0x300] + -1 + (int)local_13c;
          iVar6 = *(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar12 >> 2) * 4) +
                          (uVar12 & 3) * 4);
          uVar12 = in_ECX[0x300] + -2 + (int)local_13c;
          iVar14 = *(int *)(*(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar12 >> 2) * 4) +
                           (uVar12 & 3) * 4);
          local_148 = (int *)(*(float *)(iVar6 + 0x340) - *(float *)(iVar14 + 0x340));
          fStack_f4 = *(float *)(iVar6 + 0x33c) - *(float *)(iVar14 + 0x33c);
        }
      }
      iVar6 = FUN_006be840();
      piVar10 = DAT_00c7f73c;
      local_144 = *(float *)(iVar6 + 0x33c);
      fStack_118 = *(float *)(iVar6 + 0x340);
      if (DAT_00c7f73c == DAT_00c7f740) {
LAB_004b52e5:
        if (in_ECX[0x300] == 0) {
          *(undefined2 *)((int)in_ECX + 0x412) = 0;
          in_ECX[0x2d9] = 3;
        }
        else {
          in_ECX[0x2d9] = 8;
        }
        break;
      }
      fVar19 = 1.5707964;
      FUN_0041d540();
      fVar20 = 1.5707964;
      fStack_108 = fVar19;
      FUN_0041d520();
      piVar15 = (int *)0x0;
      local_144 = local_144 - fStack_fc;
      fStack_118 = fStack_118 - fStack_f8;
      fStack_e8 = fVar20;
      do {
        local_128 = 0.0;
        local_140 = *(float *)(*piVar10 + 0x33c);
        local_13c = *(float *)(*piVar10 + 0x340);
        iVar6 = FUN_00703950(&local_140);
        fVar20 = local_140 - *(float *)(iVar6 + 0x33c);
        fVar19 = local_13c - *(float *)(iVar6 + 0x340);
        if (fVar19 * fVar19 + fVar20 * fVar20 <= 30.0) {
          local_128 = -1000.0;
        }
        fVar19 = fStack_f8 - *(float *)(*piVar10 + 0x340);
        fVar20 = fStack_fc - *(float *)(*piVar10 + 0x33c);
        fVar19 = fVar19 * fVar19 + fVar20 * fVar20;
        FUN_00435a50();
        piStack_10c = (int *)fVar19;
        iVar6 = FUN_006eef60();
        fStack_ec = *(float *)(*piVar10 + 0x340) - fStack_f8;
        piStack_10c = (int *)((float)piStack_10c +
                              ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                               2.3283064e-10 * 500.0 - 250.0) + local_128);
        piStack_114 = (int *)(*(float *)(*piVar10 + 0x33c) - fStack_fc);
        piVar17 = (int *)((float)piStack_114 * (float)piStack_114 + fStack_ec * fStack_ec);
        local_128 = fStack_ec;
        apiStack_104[0] = piVar17;
        piStack_f0 = piStack_114;
        FUN_00435a50();
        fVar19 = fStack_ec;
        piVar18 = piStack_114;
        if (0.0 < (float)piVar17) {
          fVar19 = local_128 * (1.0 / (float)piVar17);
          piVar18 = (int *)((float)piStack_f0 * (1.0 / (float)piVar17));
        }
        piVar18 = (int *)((float)piStack_10c -
                         ABS(((float)piVar18 * fStack_e8 + fVar19 * fStack_108) * fStack_118 +
                             ((float)piVar18 * fStack_108 - fVar19 * fStack_e8) * local_144));
        piStack_10c = piVar18;
        if ((fStack_f4 != DAT_00c7b640) || ((float)local_148 != DAT_00c7b644)) {
          piStack_114 = local_148;
          fStack_ec = fStack_f4;
          fVar19 = (float)local_148 * (float)local_148 + fStack_f4 * fStack_f4;
          FUN_00435a50();
          if (0.0 < fVar19) {
            fStack_ec = fStack_f4 * (1.0 / fVar19);
            piStack_114 = (int *)((float)local_148 * (1.0 / fVar19));
          }
          piVar18 = apiStack_104[0];
          FUN_00435a50();
          if (0.0 < (float)piVar18) {
            piStack_f0 = (int *)((float)piStack_f0 * (1.0 / (float)piVar18));
            local_128 = local_128 * (1.0 / (float)piVar18);
          }
          piVar18 = (int *)((float)piStack_10c -
                           ABS(fStack_ec * (float)piStack_f0 + (float)piStack_114 * local_128) *
                           400.0);
        }
        in_ECX = local_134;
        if ((float)local_120 < (float)piVar18) {
          piVar15 = (int *)*piVar10;
          local_120 = piVar18;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != DAT_00c7f740);
      piStack_114 = piVar15;
      if (piVar15 == (int *)0x0) goto LAB_004b52e5;
      piVar10 = local_134 + 0xf0;
      if (local_134[0xf0] != 0) {
        piStack_130 = piVar10;
        FUN_004cf210(&piStack_130);
      }
      *piVar10 = (int)piStack_114;
      FUN_004cdcf0(piVar10);
      fVar19 = *(float *)(in_ECX[0xf0] + 0x33c) - (float)in_ECX[0xcf];
      if (ABS(fVar19) <= ABS(*(float *)(in_ECX[0xf0] + 0x340) - (float)in_ECX[0xd0])) {
        pcVar7 = "PointDown";
      }
      else {
        pcVar7 = "PointLeft";
        if (0.0 <= fVar19) {
          pcVar7 = "PointRight";
        }
      }
      cVar2 = FUN_0040a5d0(pcVar7,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      if ((float)in_ECX[0xe1] * 0.5 < (float)in_ECX[0xe0] ||
          (float)in_ECX[0xe1] * 0.5 == (float)in_ECX[0xe0]) {
        if ((uint)in_ECX[0x300] < 3) goto LAB_004b5198;
LAB_004b52cf:
        iVar6 = in_ECX[0x1f];
      }
      else {
        if ((2 < (uint)in_ECX[0x300]) || ('\0' < *(char *)((int)in_ECX + 0xba1))) goto LAB_004b52cf;
        iVar6 = in_ECX[0x1f];
      }
      if (iVar6 != 0) {
        FUN_00408e00();
        goto LAB_004b5198;
      }
    }
    else {
      if (*(int *)(in_ECX[0xf0] + 0x28) != 0x21) {
        local_120 = in_ECX + 0xf0;
        FUN_004cf210(&local_120);
        in_ECX[0xf0] = 0;
        goto LAB_004b4b09;
      }
LAB_004b5198:
      if (in_ECX[0x1f] != 0) {
        cVar2 = FUN_0040add0("Shoot");
        if (cVar2 != '\0') {
          piVar10 = (int *)in_ECX[0xf0];
          if ((piVar10 != (int *)0x0) && (piVar10[10] == 0x21)) {
            piVar10[0x2d9] = 9;
            (**(code **)(*piVar10 + 0xc))();
            piStack_130 = (int *)0x0;
            FUN_004b6a90(&piStack_130);
            apiStack_104[0] = (int *)in_ECX[0xf0];
            uVar12 = (in_ECX[0x300] + in_ECX[0x2ff]) - 1;
            uVar13 = uVar12 & 3;
            iVar6 = *(int *)(in_ECX[0x2fd] + (in_ECX[0x2fe] - 1U & uVar12 >> 2) * 4);
            piVar10 = (int *)(iVar6 + uVar13 * 4);
            if (*(int *)(iVar6 + uVar13 * 4) != 0) {
              piStack_130 = piVar10;
              FUN_004cf210(&piStack_130);
            }
            *piVar10 = (int)apiStack_104[0];
            if (apiStack_104[0] != (int *)0x0) {
              FUN_004cdcf0(piVar10);
            }
          }
          piVar10 = in_ECX + 0xf0;
          if (*piVar10 != 0) {
            piStack_130 = piVar10;
            FUN_004cf210(&piStack_130);
          }
          *piVar10 = 0;
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
      }
    }
    if (((uint)in_ECX[0x300] < (uint)*(byte *)(in_ECX + 0x2e8)) &&
       (iVar6 = FUN_004b3ec0(), iVar6 != 0)) {
      FUN_0040a380(&DAT_00b1bc54,0);
      goto LAB_004b67fd;
    }
    in_ECX[0x2d9] = 8;
    break;
  case 8:
    FUN_0040a380(&DAT_00b1d2cc,0);
    cVar2 = FUN_00a10600(&DAT_00c7b640);
    if (cVar2 != '\0') {
      *extraout_ECX = in_ECX[0xcf];
      extraout_ECX[1] = in_ECX[0xd0];
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
      fVar19 = (float)in_ECX[0xcf];
      fVar20 = (float)in_ECX[0xd0];
      local_148 = (int *)0x0;
      piStack_114 = (int *)0x0;
      local_140 = fVar19;
      local_13c = fVar20;
      if (in_ECX[0x300] != 0) {
        do {
          piVar10 = *(int **)(*(int *)(in_ECX[0x2fd] +
                                      (in_ECX[0x2fe] - 1U &
                                      (uint)(in_ECX[0x2ff] + (int)piStack_114) >> 2) * 4) +
                             (in_ECX[0x2ff] + (int)piStack_114 & 3U) * 4);
          if ((piVar10 != (int *)0x0) &&
             ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar10[10] == 1)) ||
               (piVar10[10] - 10U < 0x3de)) && (1.5 <= (float)piVar10[0xe0])))) {
            local_134 = (int *)((float)piVar10[0xcf] - fVar19);
            local_120 = (int *)((float)piVar10[0xd0] - fVar20);
            *(undefined1 *)((int)piVar10 + 0x173) = 1;
            (**(code **)(*piVar10 + 0xc))();
            piStack_130 = (int *)0x0;
            fStack_12c = -35.0;
            piVar15 = local_120;
            FUN_00499d60(0x28,&piStack_130);
            local_148 = (int *)FUN_0096f310(1,&local_140,(float)piVar15 * 57.295776);
            fVar19 = (float)local_120 * (float)local_120 + (float)local_134 * (float)local_134;
            FUN_00435a50();
            local_148[0x134] = (int)fVar19;
            (**(code **)(*local_148 + 0x3c))(&DAT_00c34dd0,0xffffffff,0xff,0,1);
            local_148[0xd6] = 0x447a0000;
            fVar19 = (float)piVar10[0xcf];
            fVar20 = (float)piVar10[0xd0];
            local_140 = fVar19;
            local_13c = fVar20;
          }
          piStack_114 = (int *)((int)piStack_114 + 1);
        } while (piStack_114 < (int *)in_ECX[0x300]);
        if (local_148 != (int *)0x0) {
          local_148[0x134] = 0;
          goto LAB_004b5593;
        }
      }
      piStack_130 = (int *)0x0;
      fStack_12c = -20.0;
      piVar10 = (int *)FUN_0096f310(1,in_ECX + 0xcf,0x42b40000,0x28,&piStack_130);
      (**(code **)(*piVar10 + 0x3c))(&DAT_00c34dd0,0xffffffff,0xff,0,1);
    }
LAB_004b5593:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      cVar2 = *(char *)((int)in_ECX + 0xba1) + '\x01';
      *(char *)((int)in_ECX + 0xba1) = cVar2;
      if (((float)in_ECX[0xe1] * 0.5 < (float)in_ECX[0xe0] ||
           (float)in_ECX[0xe1] * 0.5 == (float)in_ECX[0xe0]) || (cVar2 != '\x01')) {
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
        FUN_006d81c0();
        *(undefined1 *)((int)in_ECX + 0xba7) = 0xc;
        *(undefined2 *)((int)in_ECX + 0x412) = 0;
        in_ECX[0x2d9] = 3;
      }
      else {
        FUN_006d81c0();
        in_ECX[0x2d9] = 7;
      }
    }
    break;
  case 9:
    if ((short)in_ECX[0x104] == -1) {
      fVar19 = (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) +
               *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14)) * 0.5;
      cVar2 = fVar19 < (float)in_ECX[0xcf] || fVar19 == (float)in_ECX[0xcf];
      *(char *)((int)in_ECX + 0xba2) = cVar2;
    }
    else {
      cVar2 = *(char *)((int)in_ECX + 0xba2);
    }
    in_ECX[0x61] = 0;
    pcVar7 = "ExitRight";
    if (cVar2 == '\0') {
      pcVar7 = "ExitLeft";
    }
    FUN_0040a380(pcVar7,0);
    fVar19 = (float)in_ECX[0xe7];
    fVar20 = local_138 - fVar19 * 0.04;
    local_138 = 0.0;
    if (0.0 <= fVar20) {
      local_138 = fVar20;
    }
    if (local_138 < 0.5) {
      in_ECX[0x62] = 0;
    }
    puVar21 = (undefined1 *)0x3f800000;
    fVar20 = (float)(int)(short)in_ECX[0x104] / 15.0;
    if (fVar20 <= 0.0) {
      fVar20 = 0.0;
    }
    if (1.0 <= fVar20) {
      fVar20 = 1.0;
    }
    if (*(char *)((int)in_ECX + 0xba2) == '\0') {
      puVar21 = &DAT_bf800000;
    }
    fVar20 = fVar20 * fVar20 * 2.4 + 0.1;
    in_ECX[0xd8] = (int)((float)puVar21 * fVar20 * fVar19 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(fVar20 * 0.0 * fVar19 + (float)in_ECX[0xd9]);
    if ((local_138 <= 0.0) && (cVar2 = FUN_00813360(in_ECX + 0xcf,0xc2a00000), cVar2 == '\0')) {
      (**(code **)(*in_ECX + 0x40))(0x40000000);
      *(undefined1 *)((int)in_ECX + 0xba1) = 0;
      FUN_004b3d50();
    }
    *(short *)(in_ECX + 0x104) = (short)in_ECX[0x104] + (short)local_148;
    break;
  case 10:
    iVar6 = FUN_006be840();
    local_134 = *(int **)(iVar6 + 0x33c);
    piStack_130 = *(int **)(iVar6 + 0x340);
    pcVar7 = "ChargeRight";
    if (*(char *)((int)in_ECX + 0xba2) == '\0') {
      pcVar7 = "ChargeLeft";
    }
    FUN_0040a380(pcVar7,0);
    if (*(char *)((int)in_ECX + 0xba2) == '\0') {
      puVar21 = &DAT_bf800000;
    }
    else {
      puVar21 = (undefined1 *)0x3f800000;
    }
    fVar19 = (float)puVar21 * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
    in_ECX[0xd8] = (int)fVar19;
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9]);
    if (15.0 < ABS((float)piStack_130 - (float)in_ECX[0xd0])) {
      if ((float)piStack_130 <= (float)in_ECX[0xd0]) {
        fVar20 = -0.3;
      }
      else {
        fVar20 = 0.3;
      }
      in_ECX[0xd9] = (int)(fVar20 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * 0.0 + fVar19);
    }
    if (*(char *)((int)in_ECX + 0xba1) == '\x05') {
      fVar19 = 0.16;
    }
    else {
      fVar19 = 0.08;
    }
    fVar19 = fVar19 * (float)in_ECX[0xe7] + local_138;
    local_138 = 1.0;
    if (fVar19 <= 1.0) {
      local_138 = fVar19;
    }
    if (*(char *)((int)in_ECX + 0xba2) == '\0') {
      if ((float)in_ECX[0xcf] < (float)local_134 + 120.0) goto LAB_004b5919;
    }
    else if ((float)local_134 - 120.0 < (float)in_ECX[0xcf]) {
LAB_004b5919:
      pcVar7 = "ChargeEndRight";
      if (*(char *)((int)in_ECX + 0xba2) == '\0') {
        pcVar7 = "ChargeEndLeft";
      }
      FUN_0040a380(pcVar7,0);
      in_ECX[0x2d9] = 0xc;
      *(undefined2 *)(in_ECX + 0x104) = 0;
    }
    break;
  case 0xb:
    FUN_006be840();
    pcVar7 = "ChargeRight";
    if (*(char *)((int)in_ECX + 0xba2) == '\0') {
      pcVar7 = "ChargeLeft";
    }
    FUN_0040a380(pcVar7,0);
    if (*(char *)((int)in_ECX + 0xba2) == '\0') {
      puVar21 = &DAT_bf800000;
    }
    else {
      puVar21 = (undefined1 *)0x3f800000;
    }
    in_ECX[0xd8] = (int)((float)puVar21 * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9]);
    sVar11 = (short)in_ECX[0x104];
    if (sVar11 < 0xb) {
      *(short *)(in_ECX + 0x104) = (short)local_148 + sVar11;
      fVar19 = (float)in_ECX[0xe7] * 0.12 + local_138;
      local_138 = 0.5;
      if (fVar19 <= 0.5) {
        local_138 = fVar19;
      }
    }
    else {
      fVar19 = local_138 - (float)in_ECX[0xe7] * 0.06;
      local_138 = 0.0;
      if (0.0 <= fVar19) {
        local_138 = fVar19;
      }
      if (0x1e < sVar11) {
        FUN_004b3af0();
        *(char *)((int)in_ECX + 0xba2) = '\x01' - *(char *)((int)in_ECX + 0xba2);
        FUN_004b3d50();
        sVar11 = (short)in_ECX[0x104];
      }
      *(short *)(in_ECX + 0x104) = (short)local_148 + sVar11;
    }
    break;
  case 0xc:
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x132,0x3f800000,2,0,0x3f800000);
      FUN_00703670(8);
    }
    cVar2 = FUN_0040b090("Shoot");
    if (cVar2 == '\0') {
      if (*(char *)((int)in_ECX + 0xba2) == '\0') {
        puVar21 = &DAT_bf800000;
      }
      else {
        puVar21 = (undefined1 *)0x3f800000;
      }
      in_ECX[0xd8] = (int)((float)puVar21 * 6.5 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9]);
    }
    else {
      puVar21 = (undefined1 *)0x3f800000;
      local_138 = 1.0;
      if (*(char *)((int)in_ECX + 0xba2) == '\0') {
        puVar21 = &DAT_bf800000;
      }
      *(short *)(in_ECX + 0x104) = (short)in_ECX[0x104] + (short)local_148;
      in_ECX[0xd8] = (int)((float)puVar21 * 0.3 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9]);
      if (10 < (short)in_ECX[0x104]) {
        if (*(char *)((int)in_ECX + 0xba1) < '\x04') {
          FUN_004b3af0();
          *(char *)((int)in_ECX + 0xba2) = '\x01' - *(char *)((int)in_ECX + 0xba2);
          FUN_004b3d50();
        }
        else {
          pcVar7 = "ChargeFinishRight";
          if (*(char *)((int)in_ECX + 0xba2) == '\0') {
            pcVar7 = "ChargeFinishLeft";
          }
          FUN_0040a380(pcVar7,0);
          *(undefined1 *)((int)in_ECX + 0xba1) = 0;
          *(undefined2 *)((int)in_ECX + 0x412) = 0;
          in_ECX[0x2d9] = 3;
          *(undefined1 *)((int)in_ECX + 0xba6) = 9;
          in_ECX[0x61] = 3;
          (**(code **)(*in_ECX + 0x40))(0x3f800000);
        }
      }
    }
    break;
  case 0xd:
    if (in_ECX[0xc] == 2) {
      if (*(char *)((int)in_ECX + 0xba2) == '\0') {
        puVar21 = &DAT_bf800000;
      }
      else {
        puVar21 = (undefined1 *)0x3f800000;
      }
      in_ECX[0xd8] = (int)((float)puVar21 * 6.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd9]);
    }
    else {
      fVar19 = (float)in_ECX[0xe7];
      puVar21 = (undefined1 *)0x3f800000;
      fVar20 = local_138 - fVar19 * 0.04;
      local_138 = 0.0;
      if (0.0 <= fVar20) {
        local_138 = fVar20;
      }
      fVar20 = (float)(int)(short)in_ECX[0x104] / 15.0;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      if (1.0 <= fVar20) {
        fVar20 = 1.0;
      }
      if (*(char *)((int)in_ECX + 0xba2) == '\0') {
        puVar21 = &DAT_bf800000;
      }
      fVar20 = fVar20 * fVar20 + fVar20 * fVar20 + 0.5;
      in_ECX[0xd9] = (int)(fVar20 * 0.0 * fVar19 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(fVar20 * (float)puVar21 * fVar19 + (float)in_ECX[0xd8]);
    }
    if ((local_138 <= 0.0) && (cVar2 = FUN_00813360(in_ECX + 0xcf,0xc2a00000), cVar2 == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
    *(short *)(in_ECX + 0x104) = (short)in_ECX[0x104] + (short)local_148;
    iVar6 = FUN_0040b220(0);
    *(float *)(iVar6 + 0x54) = local_138;
    if (in_ECX[0x55] < 0) {
      return;
    }
    iVar6 = FUN_0040b220(in_ECX[0x55]);
    *(float *)(iVar6 + 0x54) = local_138;
    return;
  case 0xe:
    FUN_0040a380(&DAT_00b1d2ec,0);
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0((~*(byte *)((int)in_ECX + 0xba1) & 1) * '\x02' + 'j',0x3f800000,2,0,0x3f800000);
      iVar6 = FUN_006be840();
      local_140 = *(float *)(iVar6 + 0x33c);
      local_13c = *(float *)(iVar6 + 0x340);
      FUN_0043ef30();
      fStack_b4 = fStack_b4 + 25.0;
      uStack_a4 = 0x40000000;
      uStack_ac = 0x3fc00000;
      uStack_b0 = 0xc2700000;
      local_e4[0] = 0x3f800000;
      local_e4[1] = 0x3f800000;
      local_e4[2] = 0x3f800000;
      local_e4[3] = 0x3f800000;
      local_e4[8] = 0x3e4ccccd;
      local_e4[9] = 0x3e99999a;
      local_e4[4] = 0;
      local_e4[5] = 0;
      local_e4[6] = 0;
      local_e4[7] = 0;
      local_e4[10] = 0x3f800000;
      FUN_004071f0(local_e4);
      uStack_60 = uStack_60 | 2;
      local_120 = (int *)0x0;
      uStack_11c = 0;
      fStack_118 = (float)FUN_006cb2e0(in_ECX + 0xcf,&local_120,0,auStack_b8);
      local_134 = (int *)0x40800000;
      if (fStack_118 != 0.0) {
        piStack_114 = (int *)(local_140 - (float)in_ECX[0xcf]);
        fStack_110 = local_13c - (float)in_ECX[0xd0];
        fVar19 = fStack_110 * fStack_110 + (float)piStack_114 * (float)piStack_114;
        FUN_00435a50();
        iVar6 = 0;
        fStack_108 = -5.0 - *(float *)((int)fStack_118 + 0x410);
        local_144 = 3.0;
        apiStack_104[0] = (int *)(*(float *)((int)fStack_118 + 0x418) * 10.0 + 1.0);
        fStack_e8 = fVar19;
        do {
          piStack_130 = (int *)(fStack_e8 / local_144);
          fVar19 = 0.9;
          FUN_004e4690();
          fVar19 = (fVar19 - 1.0) * -9.491221;
          if (fVar19 <= 0.01) {
            fVar19 = 0.01;
          }
          piStack_130 = (int *)((fStack_108 - ((float)piStack_130 - fVar19) * (float)apiStack_104[0]
                                ) / fVar19);
          if ((((0.0 < (float)local_134) && (-60.0 < (float)piStack_130)) ||
              (((float)local_134 < 0.0 && ((float)piStack_130 < -60.0)))) &&
             (local_134 = (int *)((float)local_134 * -0.5), ABS((float)local_134) < 0.06125)) break;
          iVar6 = iVar6 + 1;
          local_144 = local_144 + (float)local_134;
        } while (iVar6 < 0x14);
        puVar8 = (undefined4 *)FUN_00a10100(apiStack_104,local_144);
        *(undefined4 *)((int)fStack_118 + 0x360) = *puVar8;
        *(undefined4 *)((int)fStack_118 + 0x364) = puVar8[1];
        *(int **)((int)fStack_118 + 0x414) = piStack_130;
        uVar5 = FUN_006eef60();
        piVar10 = (int *)FUN_006fe410(1000,0x99,&local_140,&DAT_00c7b640,0,10,uVar5,0);
        FUN_006a92a0(fStack_118);
        uVar5 = FUN_00435a80();
        FUN_004073d0(uVar5);
        (**(code **)(*piVar10 + 0xc))();
      }
      uVar5 = FUN_006eef60();
      piVar10 = (int *)FUN_006fe410(1000,0xb,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar5,0);
      piVar10[0x37] = 0;
      piVar10[0x38] = (int)&DAT_c1c80000;
      piVar10[0xd6] = 0x40800000;
      (**(code **)(*piVar10 + 0x3c))(&DAT_00c34dfc,0xffffffff,0xff,0,1);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      if (*(char *)((int)in_ECX + 0xba1) == '\x06') {
        iVar6 = FUN_006be840();
        piStack_130 = *(int **)(iVar6 + 0x33c);
        fStack_12c = *(float *)(iVar6 + 0x340);
        local_13c = fStack_12c - (float)in_ECX[0xd0];
        local_140 = (float)piStack_130 - (float)in_ECX[0xcf];
        fVar19 = local_13c * local_13c + local_140 * local_140;
        FUN_00435a50();
        if (300.0 < fVar19) {
          FUN_00a0ffc0();
          piStack_130 = (int *)(local_140 * 300.0 + (float)in_ECX[0xcf]);
          fStack_12c = local_13c * 300.0 + (float)in_ECX[0xd0];
        }
        piVar10 = (int *)FUN_00812f50(&local_140,&piStack_130,0x41200000,0x41200000,0x41200000);
        in_ECX[0x2ee] = *piVar10;
        in_ECX[0x2ef] = piVar10[1];
        in_ECX[0x2ec] = 0;
        FUN_0040a380("Divebomb",0);
        in_ECX[0x2d9] = 0xf;
        *(undefined2 *)(in_ECX + 0x104) = 0;
      }
      else {
        *(char *)((int)in_ECX + 0xba1) = *(char *)((int)in_ECX + 0xba1) + '\x01';
        FUN_0040a380(&DAT_00b1d2ec,1);
      }
    }
    break;
  case 0xf:
    cVar2 = FUN_00a10630(&DAT_00c7b640);
    if ((cVar2 != '\0') && (0x12 < (short)in_ECX[0x104])) {
      fVar16 = (float)in_ECX[0xe7] * 0.011 + (float)in_ECX[0x2ec];
      in_ECX[0xdb] = (int)(fVar20 * 0.5);
      if (fVar16 <= fVar19) {
        fVar16 = fVar19;
      }
      if (1.0 <= fVar16) {
        fVar16 = 1.0;
      }
      in_ECX[0x2ec] = (int)fVar16;
      fVar19 = *extraout_ECX_00;
      fVar20 = (extraout_ECX_00[1] - (float)in_ECX[0xd0]) * fVar16;
      in_ECX[0xd9] = (int)fVar20;
      in_ECX[0xd8] = (int)(((fVar19 - (float)in_ECX[0xcf]) * fVar16) / (float)in_ECX[0xdb]);
      in_ECX[0xd9] = (int)(fVar20 / (float)in_ECX[0xdb]);
    }
    if ((0x20 < (short)in_ECX[0x104]) && (cVar2 = FUN_0040b090("Shoot"), cVar2 == '\0')) {
      in_ECX[0x62] = 0;
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      in_ECX[0x62] = 4;
      FUN_00703670(0xc);
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      uVar5 = FUN_004238f0(0x3f4ccccd);
      FUN_006b66a0(uVar5);
      FUN_006d6ba0(0x1e3,0x3f800000,0x2d,0,0x3f800000);
      iVar6 = 0;
      do {
        uVar5 = FUN_006eef60();
        fStack_108 = (float)FUN_006fe410(1000,0x94,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar5,0);
        apiStack_104[0] = (int *)((int)fStack_108 + 0x3bc);
        if (*(int *)((int)fStack_108 + 0x3bc) != 0) {
          piStack_130 = apiStack_104[0];
          FUN_004cf210(&piStack_130);
        }
        *apiStack_104[0] = (int)in_ECX;
        FUN_004cdcf0(apiStack_104[0]);
        iVar14 = iVar6 + 1;
        *(float *)((int)fStack_108 + 0x474) = (float)iVar6 * 45.0;
        iVar6 = iVar14;
      } while (iVar14 < 8);
      in_ECX[0x2ee] = (int)DAT_00c7b640;
      in_ECX[0x2ef] = (int)DAT_00c7b644;
    }
    cVar2 = FUN_0040b090("Shoot");
    if (cVar2 != '\0') {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.4);
    }
    cVar2 = FUN_0040b030("Sound");
    if (cVar2 != '\0') {
      FUN_00703670(4);
      FUN_006d6ba0(0x1eb,0x3f800000,2,0,0x3f800000);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      *(undefined1 *)((int)in_ECX + 0xba1) = 0;
      *(undefined2 *)((int)in_ECX + 0x412) = 0;
      in_ECX[0x2d9] = 3;
      *(undefined1 *)((int)in_ECX + 0xba5) = 0x1e;
    }
    *(short *)(in_ECX + 0x104) = (short)in_ECX[0x104] + (short)local_148;
    break;
  case 100:
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      pfVar9 = (float *)FUN_0067f070(&piStack_130);
      iVar6 = FUN_006eef60();
      fVar19 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
      local_13c = fVar19 * pfVar9[1] * 80.0 + (float)in_ECX[0xd0];
      local_140 = fVar19 * *pfVar9 * 80.0 + (float)in_ECX[0xcf];
      uVar5 = FUN_006eef60();
      piVar10 = (int *)FUN_006fe410(1000,1,&local_140,&DAT_00c7b640,0,0,uVar5,0);
      local_e4[0] = 0x3f800000;
      local_e4[1] = 0x3f800000;
      local_e4[2] = 0x3f800000;
      local_e4[3] = 0x3f800000;
      local_e4[8] = 0;
      local_e4[9] = 0;
      local_e4[4] = 0x3f4ccccd;
      local_e4[5] = 0x3e4ccccd;
      local_e4[6] = 0x3f800000;
      local_e4[7] = 0x3f800000;
      local_e4[10] = 0;
      FUN_004073d0(local_e4);
      (**(code **)(*piVar10 + 0xc))();
      FUN_006ff2a0(&local_140,0x42200000,0x42700000,0,in_ECX,0,0,0,0,4,0,0);
      FUN_00703670(8);
    }
    cVar2 = FUN_0040b030("Sound");
    if (cVar2 != '\0') {
      FUN_007fec00(in_ECX);
      FUN_00703670(0x28);
    }
    cVar2 = FUN_0040b090("Sound");
    if ((cVar2 != '\0') && (iVar6 = FUN_006ac760(), iVar6 != 0)) {
      FUN_006d6ba0(0x1e3,0x3f800000,0x2d,0,0x3f800000);
      local_134 = (int *)0x2;
      do {
        uVar5 = FUN_006eef60();
        apiStack_104[0] =
             (int *)FUN_006fe410(1000,0x94,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar5,0);
        piVar10 = apiStack_104[0] + 0xef;
        if (apiStack_104[0][0xef] != 0) {
          piStack_130 = piVar10;
          FUN_004cf210(&piStack_130);
        }
        *piVar10 = (int)in_ECX;
        FUN_004cdcf0(piVar10);
        iVar6 = FUN_006eef60();
        local_134 = (int *)((int)local_134 + -1);
        apiStack_104[0][0x11d] =
             (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 360.0);
      } while (local_134 != (int *)0x0);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
LAB_004b67fd:
  iVar6 = FUN_006ac760();
  if (0 < iVar6) {
    cVar2 = (char)in_ECX[0x2e9];
    cVar4 = (char)iVar6;
    if ('\0' < cVar2) {
      cVar3 = cVar2 - cVar4;
      if (cVar2 <= iVar6) {
        cVar3 = '\0';
      }
      *(char *)(in_ECX + 0x2e9) = cVar3;
    }
    cVar2 = *(char *)((int)in_ECX + 0xba5);
    if ('\0' < cVar2) {
      cVar3 = cVar2 - cVar4;
      if (cVar2 <= iVar6) {
        cVar3 = '\0';
      }
      *(char *)((int)in_ECX + 0xba5) = cVar3;
    }
    cVar2 = *(char *)((int)in_ECX + 0xba6);
    if ('\0' < cVar2) {
      cVar3 = cVar2 - cVar4;
      if (cVar2 <= iVar6) {
        cVar3 = '\0';
      }
      *(char *)((int)in_ECX + 0xba6) = cVar3;
    }
    cVar2 = *(char *)((int)in_ECX + 0xba7);
    if ('\0' < cVar2) {
      cVar4 = cVar2 - cVar4;
      if (cVar2 <= iVar6) {
        cVar4 = '\0';
      }
      *(char *)((int)in_ECX + 0xba7) = cVar4;
    }
  }
  iVar6 = FUN_0040b220(0);
  *(float *)(iVar6 + 0x54) = local_138;
  if (-1 < in_ECX[0x55]) {
    iVar6 = FUN_0040b220(in_ECX[0x55]);
    *(float *)(iVar6 + 0x54) = local_138;
  }
  if (((float)in_ECX[0xcd] != DAT_00c7b640) || ((float)in_ECX[0xce] != DAT_00c7b644)) {
    in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) / (float)in_ECX[0xdb]);
    in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) / (float)in_ECX[0xdb]);
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (uVar12 = 0, in_ECX[0x300] != 0)) {
    do {
      piVar10 = *(int **)(*(int *)(in_ECX[0x2fd] +
                                  (in_ECX[0x2fe] - 1U & uVar12 + in_ECX[0x2ff] >> 2) * 4) +
                         (uVar12 + in_ECX[0x2ff] & 3) * 4);
      if ((piVar10 != (int *)0x0) && ((piVar10[10] == 0x21 && (1.5 <= (float)piVar10[0xe0])))) {
        *(undefined1 *)((int)piVar10 + 0x173) = 1;
        (**(code **)(*piVar10 + 0xc))();
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)in_ECX[0x300]);
  }
  return;
}

