/* Static decompiler output; not original source. Address 0x00535280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

float * FUN_00535280(void)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  float *in_ECX;
  undefined4 extraout_ECX;
  uint uVar16;
  uint uVar17;
  int unaff_EDI;
  int iVar18;
  bool bVar19;
  float fVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float *pfVar25;
  uint auStack_2bc [2];
  float local_2b4;
  int *piStack_2b0;
  uint uStack_2ac;
  float local_2a8;
  float local_2a4;
  int iStack_29c;
  float local_298;
  float *pfStack_294;
  float *pfStack_288;
  float local_284;
  undefined4 auStack_280 [2];
  float *local_278;
  int *local_274;
  int *local_270;
  int *local_26c;
  int *local_268;
  float local_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  uint uStack_24c;
  float fStack_248;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [8];
  int iStack_124;
  float local_104 [11];
  float local_d8 [11];
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [20];
  uint auStack_38 [11];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_2bc;
  fVar20 = in_ECX[0x2d9];
  if (fVar20 == 0.0) {
    pfVar10 = in_ECX + 0x79;
    in_ECX[0x2d9] = 4.2039e-45;
    if (in_ECX[0xb] != 1.4013e-45) {
      if (pfVar10 == local_104) {
        return local_104;
      }
      in_ECX[0x7d] = 0.0;
      in_ECX[0x7e] = 0.0;
      in_ECX[0x7f] = 0.0;
      in_ECX[0x80] = 0.0;
      in_ECX[0x81] = 0.25490198;
      in_ECX[0x82] = 0.16078432;
      *pfVar10 = 0.0;
      in_ECX[0x7a] = 0.0;
      in_ECX[0x7b] = 0.0;
      in_ECX[0x7c] = 1.0;
      in_ECX[0x83] = 0.13725491;
      return (float *)0x3e0c8c8d;
    }
    if (pfVar10 == local_d8) {
      return local_d8;
    }
    *pfVar10 = 0.0;
    in_ECX[0x7a] = 0.0;
    in_ECX[0x7b] = 0.0;
    in_ECX[0x7c] = 1.0;
    in_ECX[0x81] = 0.0;
    in_ECX[0x82] = 0.0;
    in_ECX[0x7d] = 0.0;
    in_ECX[0x7e] = 0.0;
    in_ECX[0x7f] = 0.0;
    in_ECX[0x80] = 0.0;
    in_ECX[0x83] = 0.0;
    return (float *)0x0;
  }
  if ((in_ECX[10] != 1.22053e-42) ||
     (fVar6 = 8.40779e-45, *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240) <= 0.0)) {
    fVar6 = 7.00649e-45;
  }
  in_ECX[0x61] = fVar6;
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (*(short *)((int)in_ECX + 0xc76) == 0)) {
    if (in_ECX[10] == 1.22053e-42) {
      iVar18 = 2;
      do {
        iVar7 = FUN_006eef60();
        fVar6 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
                3.14;
        fVar6 = fVar6 + fVar6;
        local_2a8 = fVar6;
        FUN_0041d540();
        fVar20 = local_2a8;
        local_2a4 = fVar6;
        FUN_0041d520();
        local_2b4 = fVar20;
        uVar8 = FUN_006eef60();
        local_228 = local_2a4 * 10.0 + in_ECX[0xcf];
        local_224 = local_2b4 * 10.0 + in_ECX[0xd0];
        piVar9 = (int *)FUN_006fe410(0x366,0,&local_228,&DAT_00c7b640,in_ECX,0,uVar8,0);
        iVar7 = FUN_006eef60();
        fVar20 = (float)piVar9[0xdb];
        fVar6 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
        fVar6 = fVar6 + fVar6 + 4.0;
        if (fVar20 != 0.0) {
          piVar9[0xd9] = (int)(((float)piVar9[0xe7] * local_2b4 * fVar6) / fVar20 +
                              (float)piVar9[0xd9]);
          piVar9[0xd8] = (int)(((float)piVar9[0xe7] * local_2a4 * fVar6) / fVar20 +
                              (float)piVar9[0xd8]);
        }
        piVar9[0x5a] = piVar9[0x5a] & 0xfffffffb;
        piVar9[0x5b] = piVar9[0x5b];
        piVar9[0x2d9] = 4;
        pfVar10 = (float *)(**(code **)(*piVar9 + 0xc))();
        iVar18 = iVar18 + -1;
      } while (iVar18 != 0);
      return pfVar10;
    }
    if (in_ECX[0xb] != 1.4013e-45) {
      uVar8 = FUN_006eef60();
      local_210 = in_ECX[0xcf] + 10.0;
      local_20c = in_ECX[0xd0] + 0.0;
      FUN_006fe410(0xd9,0,&local_210,&DAT_00c7b640,in_ECX,0,uVar8,0);
      uVar8 = FUN_006eef60();
      local_208 = in_ECX[0xcf] - 10.0;
      local_204 = in_ECX[0xd0] + 0.0;
      pfVar10 = (float *)FUN_006fe410(0xd9,0,&local_208,&DAT_00c7b640,in_ECX,0,uVar8,0);
      return pfVar10;
    }
    uVar8 = FUN_006eef60();
    local_220 = in_ECX[0xcf] + 10.0;
    local_21c = in_ECX[0xd0] + 0.0;
    FUN_006fe410(0xf,1,&local_220,&DAT_00c7b640,in_ECX,0,uVar8,0);
    uVar8 = FUN_006eef60();
    local_218 = in_ECX[0xcf] - 10.0;
    local_214 = in_ECX[0xd0] + 0.0;
    pfVar10 = (float *)FUN_006fe410(0xf,1,&local_218,&DAT_00c7b640,in_ECX,0,uVar8,0);
    return pfVar10;
  }
  in_ECX[0xdb] = in_ECX[0xdb] * 0.95;
  local_278 = in_ECX;
  if (fVar20 == 4.2039e-45) {
    FUN_0040a380(&DAT_00b1bc54,0);
    if (in_ECX[0x3c7] == -NAN) {
      uVar13 = FUN_006eef60();
      if (uVar13 % 5 == 0) {
        cVar5 = FUN_006ac710(5,in_ECX[8]);
        bVar19 = cVar5 == '\0';
        goto LAB_005357e2;
      }
    }
    else {
      pfVar10 = (float *)FUN_006d82d0(local_ac);
      if ((*pfVar10 == DAT_00c7b640) && (pfVar10[1] == DAT_00c7b644)) {
        bVar19 = true;
      }
      else {
        bVar19 = false;
      }
LAB_005357e2:
      if (!bVar19) {
        local_284 = in_ECX[0x5b];
        if ((((uint)in_ECX[0x5a] & 0x1000800) == 0) || (in_ECX[0x3c7] != -NAN)) {
          if ((((uint)in_ECX[0x5a] & 0x200) == 0) || (in_ECX[0x3c7] != -NAN)) {
            in_ECX[0x2d9] = 1.12104e-44;
            in_ECX[0x2f0] = 0.0;
          }
          else {
            in_ECX[0x2ec] = 0.0;
            in_ECX[0x2d9] = 5.60519e-45;
            in_ECX[0x2f0] = 0.0;
            pfVar10 = (float *)FUN_0067f070(local_9c);
            in_ECX[0xd8] = *pfVar10;
            in_ECX[0xd9] = pfVar10[1];
          }
        }
        else {
          in_ECX[0x2ec] = 0.0;
          in_ECX[0x2d9] = 5.60519e-45;
          in_ECX[0x2f0] = 0.0;
          pfVar10 = (float *)FUN_006bec40(local_a4,0x3f800000);
          fVar20 = pfVar10[1];
          in_ECX[0xd8] = *pfVar10 - in_ECX[0xcf];
          in_ECX[0xd9] = fVar20 - in_ECX[0xd0];
        }
      }
    }
    fVar20 = in_ECX[0xdb] * 0.7;
LAB_00535fbb:
    in_ECX[0xdb] = fVar20;
  }
  else if ((fVar20 == 5.60519e-45) || (fVar20 == 8.40779e-45)) {
    FUN_0040a380("Slide",0);
    if (in_ECX[10] != 1.22053e-42) {
      local_2a8 = in_ECX[0xe7];
      fVar20 = in_ECX[0x2ec];
      in_ECX[0x2ec] = local_2a8 + fVar20;
      if (10.0 <= local_2a8 + fVar20) {
        fVar20 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
        if (1.0 <= fVar20) {
          if (fVar20 < 9.0) {
            in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
          }
        }
        else {
          in_ECX[0x2d9] = 4.2039e-45;
        }
      }
      else {
        pfVar10 = (float *)FUN_00a10100(&local_1c0,0x3f000000);
        fVar20 = in_ECX[0xdb];
        if (fVar20 != 0.0) {
          fVar6 = pfVar10[1];
          in_ECX[0xd8] = (local_2a8 * *pfVar10) / fVar20 + in_ECX[0xd8];
          in_ECX[0xd9] = (local_2a8 * fVar6) / fVar20 + in_ECX[0xd9];
        }
      }
      fVar20 = in_ECX[0x2f0];
      if (*(char *)(in_ECX + 100) != '\0') {
        fVar20 = (float)((int)fVar20 + 1);
        in_ECX[0x2f0] = fVar20;
      }
      if ((int)fVar20 < 5) goto LAB_00535fc3;
LAB_00535fab:
      fVar20 = in_ECX[0xdb] * 0.85;
      goto LAB_00535fbb;
    }
    fVar20 = in_ECX[0x2d9];
    if (fVar20 == 8.40779e-45) {
      FUN_006d8b20(1);
      fVar20 = in_ECX[0x2d9];
    }
    local_2a8 = in_ECX[0xe7];
    local_298 = local_2a8 + in_ECX[0x2ec];
    in_ECX[0x2ec] = local_298;
    if (10.0 <= local_298) {
      fVar6 = local_298;
      if (in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9] < 9.0) {
        bVar19 = fVar20 == 8.40779e-45;
        fVar20 = 4.2039e-45;
        if (bVar19) {
          fVar20 = 1.26117e-44;
        }
        in_ECX[0x2d9] = fVar20;
      }
    }
    else {
      pfVar10 = (float *)FUN_00a10100(local_54,0x3f000000);
      fVar1 = in_ECX[0xdb];
      fVar6 = local_298;
      if (fVar1 != 0.0) {
        fVar20 = pfVar10[1];
        in_ECX[0xd8] = (local_2a8 * *pfVar10) / fVar1 + in_ECX[0xd8];
        in_ECX[0xd9] = (fVar20 * local_2a8) / fVar1 + in_ECX[0xd9];
        fVar20 = in_ECX[0x2d9];
        fVar6 = in_ECX[0x2ec];
      }
    }
    if (fVar20 == 8.40779e-45) {
      fVar20 = 8.0;
    }
    else {
      fVar20 = 40.0;
    }
    if (fVar20 < fVar6) goto LAB_00535fab;
  }
  else if (fVar20 == 1.12104e-44) {
    FUN_0040a380(&DAT_00b1d53c,0);
    FUN_006d8b20(1);
    cVar5 = FUN_0040b030("Slide");
    if (cVar5 != '\0') {
      pfVar10 = in_ECX + 0xcf;
      if (in_ECX[10] == 1.22053e-42) {
        iVar18 = FUN_006be840();
        local_200 = *(float *)(iVar18 + 0x33c) - *pfVar10;
        local_1fc = *(float *)(iVar18 + 0x340) - in_ECX[0xd0];
        FUN_00a10030(&local_274);
        piVar9 = local_274;
        piVar15 = local_270;
        if (in_ECX[0x3c7] != -NAN) {
          FUN_006d8d30(local_94);
          cVar5 = FUN_00a10630(pfVar10);
          piVar9 = local_274;
          piVar15 = local_270;
          if (cVar5 != '\0') {
            pfVar11 = (float *)FUN_006d8d30(local_8c);
            local_1f8 = *pfVar11 - *pfVar10;
            local_1f4 = pfVar11[1] - in_ECX[0xd0];
            puVar12 = (undefined4 *)FUN_00a10030(local_84);
            local_274 = (int *)*puVar12;
            local_270 = (int *)puVar12[1];
            piVar9 = local_274;
            piVar15 = local_270;
          }
        }
      }
      else {
        iVar18 = FUN_006be840();
        local_1f0 = *(float *)(iVar18 + 0x33c) - *pfVar10;
        local_1ec = *(float *)(iVar18 + 0x340) - in_ECX[0xd0];
        FUN_00a10030(&local_26c);
        piVar9 = local_26c;
        piVar15 = local_268;
        if (in_ECX[0x3c7] != -NAN) {
          FUN_006d8d30(local_4c);
          cVar5 = FUN_00a10630(pfVar10);
          piVar9 = local_26c;
          piVar15 = local_268;
          if (cVar5 != '\0') {
            pfVar11 = (float *)FUN_006d8d30(local_7c);
            local_1e8 = *pfVar11 - *pfVar10;
            local_1e4 = pfVar11[1] - in_ECX[0xd0];
            puVar12 = (undefined4 *)FUN_00a10030(local_74);
            local_26c = (int *)*puVar12;
            local_268 = (int *)puVar12[1];
            piVar9 = local_26c;
            piVar15 = local_268;
          }
        }
      }
      in_ECX[0xd9] = ((float)piVar15 * 20.0) / in_ECX[0xdb] + in_ECX[0xd9];
      in_ECX[0xd8] = ((float)piVar9 * 20.0) / in_ECX[0xdb] + in_ECX[0xd8];
      FUN_006d6ba0(0x39,0x3f800000,100,0,0x3f800000);
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x2ec] = 0.0;
      in_ECX[0x2d9] = (float)((uint)(in_ECX[10] == 1.22053e-42) * 2 + 4);
    }
  }
  else if (fVar20 == 1.26117e-44) {
    FUN_0040a380(&DAT_00b1d554,0);
    FUN_006d8b20(1);
    cVar5 = FUN_0040b030("Slide");
    if (cVar5 != '\0') {
      iVar18 = FUN_006be840();
      pfVar10 = in_ECX + 0xcf;
      local_1e0 = *(float *)(iVar18 + 0x33c) - *pfVar10;
      local_1dc = *(float *)(iVar18 + 0x340) - in_ECX[0xd0];
      FUN_00a10030(&local_264);
      if (in_ECX[0x3c7] != -NAN) {
        FUN_006d8d30(local_6c);
        cVar5 = FUN_00a10630(pfVar10);
        if (cVar5 != '\0') {
          pfVar11 = (float *)FUN_006d8d30(local_64);
          local_1d8 = *pfVar11 - *pfVar10;
          local_1d4 = pfVar11[1] - in_ECX[0xd0];
          pfVar10 = (float *)FUN_00a10030(local_5c);
          local_264 = *pfVar10;
          local_260 = pfVar10[1];
        }
      }
      fVar20 = in_ECX[0xdb];
      if (fVar20 != 0.0) {
        in_ECX[0xd8] = (local_264 * 20.0) / fVar20 + in_ECX[0xd8];
        in_ECX[0xd9] = (local_260 * 20.0) / fVar20 + in_ECX[0xd9];
      }
      FUN_006d6ba0(0x39,0x3f800000,100,0,0x3f800000);
    }
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x2ec] = 0.0;
      in_ECX[0x2d9] = 5.60519e-45;
    }
  }
LAB_00535fc3:
  uVar13 = FUN_006eef60();
  if (uVar13 % 10 == 0) {
    iVar18 = FUN_006eef60();
    piVar9 = (int *)FUN_006b64d0((float)((double)iVar18 + (double)(&DAT_00bacb00)[-(iVar18 >> 0x1f)]
                                        ) * 2.3283064e-10 * 0.5 + 0.2);
    (**(code **)(*piVar9 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
  }
  bVar19 = in_ECX[0xd8] <= 0.0 && in_ECX[0xd8] != 0.0;
  pfVar10 = (float *)(uint)bVar19;
  *(bool *)(in_ECX + 0x52) = bVar19;
  if ((in_ECX[0x2d9] == 1.26117e-44) && (in_ECX[0x3c7] == -NAN)) {
    iVar18 = FUN_006be840();
    bVar19 = *(float *)(iVar18 + 0x33c) <= in_ECX[0xcf] &&
             in_ECX[0xcf] != *(float *)(iVar18 + 0x33c);
    pfVar10 = (float *)(uint)bVar19;
    *(bool *)(in_ECX + 0x52) = bVar19;
  }
  uVar13 = DAT_00c71678;
  if (in_ECX[0xb] != 1.4013e-45) {
    return pfVar10;
  }
  if ((float *)((uint)in_ECX[0x5a] & 0x4000) != (float *)0x0) {
    return (float *)0x0;
  }
  pfVar10 = (float *)FUN_006fd350();
  if ((char)pfVar10 != '\0') {
    return pfVar10;
  }
  if (*(int *)(uVar13 + 0x264f8) % 3 != 0) {
    return (float *)(*(int *)(uVar13 + 0x264f8) / 3);
  }
  pfVar10 = (float *)in_ECX[0x2d9];
  if (pfVar10 != (float *)&DAT_00000004) {
    if (pfVar10 != (float *)&DAT_00000008) {
      return pfVar10;
    }
    pfVar10 = (float *)FUN_0040b090("Slide");
    if ((char)pfVar10 == '\0') {
      return pfVar10;
    }
  }
  local_298 = (float)FUN_006eef60();
  pfStack_288 = in_ECX + 0xcf;
  pfVar10 = &local_298;
  uStack_2ac = DAT_00c71678;
  piStack_2b0 = (int *)0x0;
  auStack_2bc[1] = 0x1a;
  auStack_280[0] = 1000;
  pfVar11 = in_ECX;
  FUN_008646e0(auStack_280,auStack_2bc + 1,pfStack_288,&DAT_00c7b640);
  iVar18 = iStack_29c;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    piVar9 = *(int **)(DAT_00c71678 + 0x26620);
    uVar13 = FUN_006eef60();
    uStack_1cc = 0x900000005;
    auStack_2bc[0] = 7;
    uStack_1c4 = 7;
    iVar18 = iStack_29c;
    if (iStack_29c == 5) {
      if (pfVar11 < (float *)0x12d) {
        if (pfVar11 == (float *)0x12c) {
          while ((pfVar10 == (float *)0x0 ||
                 (cVar5 = (**(code **)(*piVar9 + 0x24))(pfVar10), cVar5 != '\0'))) {
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar2 = (code *)swi(3);
              pfVar10 = (float *)(*pcVar2)();
              return pfVar10;
            }
            uVar13 = uVar13 >> ((byte)uStack_1cc & 0x1f) ^ uVar13;
            uVar13 = uVar13 << ((byte)((ulonglong)uStack_1cc >> 0x20) & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)auStack_2bc[0] & 0x1f) ^ uVar13;
            uVar8 = FUN_00734180(uVar13,0x19,10,10,1);
            auStack_38[1] = 5;
            auStack_38[2] = 9;
            auStack_38[3] = 7;
            auStack_38[0] = uVar13;
            pfVar10 = (float *)FUN_00865340(auStack_38,uVar8,1,1,0);
          }
        }
        else {
          if (pfVar11 == (float *)0x46) {
            uStack_2ac = (uint)pfVar10 >> 0xb;
            do {
              if (pfVar10 != (float *)0x0) {
                pcVar2 = *(code **)(*piVar9 + 0x28);
                uVar8 = FUN_00734a80(pfVar10,0);
                cVar5 = (*pcVar2)(uVar8);
                if (cVar5 == '\0') goto LAB_00536213;
              }
              if (uVar13 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar2 = (code *)swi(3);
                pfVar10 = (float *)(*pcVar2)();
                return pfVar10;
              }
              uVar13 = uVar13 >> ((byte)uStack_1cc & 0x1f) ^ uVar13;
              uVar13 = uVar13 << ((byte)((ulonglong)uStack_1cc >> 0x20) & 0x1f) ^ uVar13;
              uVar13 = uVar13 >> ((byte)auStack_2bc[0] & 0x1f) ^ uVar13;
              uVar14 = FUN_00734900(uVar13);
              pfVar10 = (float *)(uVar14 | (uStack_2ac & 1) << 0xb);
            } while( true );
          }
          if (pfVar11 == (float *)&DAT_00000064) {
            pfVar25 = pfVar10;
            if ((pfVar10 == (float *)0x19) ||
               (((local_278 = pfVar10, FUN_004288a0(auStack_12c,&local_278),
                 *(char *)(iStack_124 + 0xd) == '\0' &&
                 (*(int *)(iStack_124 + 0x10) <= (int)pfVar10)) && (iStack_124 != piVar9[8])))) {
              bVar19 = false;
              iVar18 = iStack_29c;
            }
            else {
              bVar19 = true;
              iVar18 = iStack_29c;
            }
            if ((pfVar10 == (float *)0x0) || (pfVar10 = pfVar25, bVar19)) {
              pfVar10 = (float *)(**(code **)(*piVar9 + 0x84))(0);
            }
          }
        }
      }
      else if (pfVar11 == (float *)0x15e) {
        while ((pfVar10 == (float *)0x0 ||
               (cVar5 = (**(code **)(*piVar9 + 0x2c))(pfVar10), cVar5 != '\0'))) {
          pfVar10 = (float *)FUN_00733ca0(0);
        }
      }
    }
  }
LAB_00536213:
  if ((((uint)in_ECX[0x5a] & 0x20000000) != 0) && (iVar18 == 1000)) {
    switch(pfVar11) {
    case (float *)0x16:
      pfVar11 = (float *)0x2e;
      break;
    case (float *)0x17:
      pfVar11 = (float *)0x35;
      break;
    case (float *)0x18:
      pfVar11 = (float *)0xcc;
      break;
    case (float *)0x19:
      pfVar11 = (float *)&DAT_0000002c;
      break;
    case (float *)0x1a:
      pfVar11 = (float *)0x2d;
    }
  }
  piVar9 = (int *)FUN_006f0090(iVar18,0);
  if (piVar9 == (int *)0x0) goto LAB_00536c4e;
  uVar21 = FUN_00a68490();
  pfVar25 = pfStack_294;
  uVar14 = (uint)(uVar21 >> 0x20);
  lVar3 = (uVar21 & 0xffffffff) * 0x431bde82;
  auStack_2bc[0] = (uint)((ulonglong)lVar3 >> 0x20);
  lVar4 = (ulonglong)uVar14 * 0xd7b634db + ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar17 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar13 = auStack_2bc[0] + CARRY4((uint)lVar3,(uint)lVar4);
  lVar3 = (ulonglong)uVar14 * 0x431bde82 +
          (ulonglong)CONCAT14(CARRY4(uVar17,uVar13),uVar17 + uVar13);
  uStack_2ac = (uint)((ulonglong)lVar3 >> 0x20);
  piVar15 = piVar9 + 0xf2;
  uVar13 = (uint)lVar3 >> 0x12 | uStack_2ac * 0x4000;
  piVar9[0xd] = (int)pfStack_294[10];
  uStack_2ac = uStack_2ac >> 0x12;
  piVar9[0xe] = (int)pfStack_294[0xb];
  if (*piVar15 != 0) {
    local_274 = piVar15;
    FUN_004cf210(&local_274);
  }
  *piVar15 = (int)pfVar25;
  FUN_004cdcf0(piVar15);
  piVar9[0xcf] = (int)pfVar25[0xcf];
  piVar9[0xd0] = (int)pfVar25[0xd0];
  piVar9[0xd8] = (int)DAT_00c7b640;
  piVar9[0xd9] = (int)DAT_00c7b644;
  (**(code **)(*piVar9 + 4))(iVar18,pfVar11,pfVar10,local_2b4);
  iVar7 = *(int *)(*(int *)(unaff_EDI + 0x18300) + 0x1214);
  *(int *)(*(int *)(unaff_EDI + 0x18300) + 0x1214) = iVar7 + 1;
  piVar9[8] = iVar7;
  FUN_00418500(piVar9);
  cVar5 = FUN_006b5b90(1);
  if (cVar5 != '\0') {
    if (((uint)pfVar25[0x5b] & 0x10000000) == 0) {
      cVar5 = FUN_00417430(0x20000000,0);
      if (cVar5 != '\0') {
        uVar24 = 0;
        uVar23 = 0;
        uVar22 = 0xffffffff;
        uVar8 = FUN_00435c70(0xffffffff,0,0);
        FUN_006ad870(uVar8,uVar22,uVar23,uVar24);
      }
    }
    else {
      uVar14 = piVar9[0x5b];
      iVar7 = piVar9[0x5a];
      piVar9[0x5a] = iVar7;
      piVar9[0x5b] = uVar14 | 0x10000000;
      if ((iVar18 != 9) && (iVar18 != 7)) {
        piVar9[0x5a] = iVar7;
        piVar9[0x5b] = uVar14 | 0x10000020;
      }
      fStack_248 = pfVar25[0x99];
      if (fStack_248 == 0.0) {
        local_26c = (int *)0x0;
        local_268 = (int *)0x0;
        local_264 = 0.0;
        local_260 = 0.0;
        fStack_170 = DAT_00c7b640;
        fStack_16c = DAT_00c7b644;
        fStack_25c = DAT_00c7b640;
        fStack_258 = DAT_00c7b644;
        fStack_168 = DAT_00c7b640;
        fStack_164 = DAT_00c7b644;
        fStack_254 = DAT_00c7b640;
        fStack_250 = DAT_00c7b644;
LAB_005366e2:
        uStack_24c = 0;
        if (fStack_248 != 0.0) goto LAB_005366ee;
        uStack_24c = 0;
LAB_00536710:
        auStack_2bc[0] = 0;
        if (fStack_248 != 0.0) goto LAB_0053671c;
LAB_00536735:
        uVar14 = 0;
      }
      else {
        local_26c = *(int **)((int)fStack_248 + 0x28);
        fStack_25c = *(float *)((int)fStack_248 + 0x33c);
        fStack_258 = *(float *)((int)fStack_248 + 0x340);
        local_268 = *(int **)((int)fStack_248 + 0x2c);
        local_264 = *(float *)((int)fStack_248 + 0x34);
        local_260 = *(float *)((int)fStack_248 + 0x38);
        fStack_254 = *(float *)((int)fStack_248 + 0x360);
        fStack_250 = *(float *)((int)fStack_248 + 0x364);
        fStack_140 = fStack_25c;
        fStack_13c = fStack_258;
        fStack_138 = fStack_254;
        fStack_134 = fStack_250;
        if ((*(uint *)((int)fStack_248 + 0x168) & 0x100) == 0) goto LAB_005366e2;
        uStack_24c = 1;
LAB_005366ee:
        if ((*(uint *)((int)fStack_248 + 0x168) & 0x20000000) == 0) goto LAB_00536710;
        auStack_2bc[0] = 2;
LAB_0053671c:
        if ((*(uint *)((int)fStack_248 + 0x16c) & 0x400000) == 0) goto LAB_00536735;
        uVar14 = 4;
      }
      uStack_24c = uVar14 | auStack_2bc[0] | uStack_24c;
      FUN_006ad870(&local_26c,0xffffffff,0,0);
      if (iVar18 - 10U < 0x3de) {
        FUN_004a5d10(pfVar11,1);
      }
    }
    auStack_2bc[0] =
         __RTDynamicCast(pfVar25,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    piVar15 = (int *)__RTDynamicCast(piVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    if ((auStack_2bc[0] != 0) && (piVar15 != (int *)0x0)) {
      cVar5 = FUN_00417430(1,0);
      if (cVar5 == '\0') {
        cVar5 = FUN_00417430(0,0x1000000);
        if (cVar5 != '\0') {
          local_1c0 = 0;
          uStack_1bc = 0;
          uStack_1b8 = 0;
          uStack_1b4 = 0;
          fStack_160 = DAT_00c7b640;
          fStack_15c = DAT_00c7b644;
          fStack_1b0 = DAT_00c7b640;
          fStack_1ac = DAT_00c7b644;
          fStack_158 = DAT_00c7b640;
          fStack_154 = DAT_00c7b644;
          fStack_1a8 = DAT_00c7b640;
          fStack_1a4 = DAT_00c7b644;
          uStack_1a0 = 0;
          uStack_19c = 0;
          FUN_006b78d0(&local_1c0,0x5a);
        }
        cVar5 = FUN_00417430(0x1000000,0);
        if (cVar5 != '\0') {
          uStack_198 = 0;
          uStack_194 = 0;
          uStack_190 = 0;
          uStack_18c = 0;
          fStack_150 = DAT_00c7b640;
          fStack_14c = DAT_00c7b644;
          fStack_188 = DAT_00c7b640;
          fStack_184 = DAT_00c7b644;
          fStack_148 = DAT_00c7b640;
          fStack_144 = DAT_00c7b644;
          fStack_180 = DAT_00c7b640;
          fStack_17c = DAT_00c7b644;
          uStack_178 = 0;
          uStack_174 = 0;
          FUN_006b5c10(&uStack_198,0x5a,0,0);
          if (0 < piVar15[0x8f]) {
            piVar15[0x5a] = piVar15[0x5a] | 0x1000000;
            piVar15[0x5b] = piVar15[0x5b];
            piVar15[0xed] = piVar15[0xee];
          }
        }
      }
      uVar14 = auStack_2bc[0];
      fVar6 = *(float *)(auStack_2bc[0] + 0xf48) * (float)piVar15[0x30e];
      pcVar2 = *(code **)(*piVar15 + 0x4c);
      piVar15[0x30e] = (int)fVar6;
      fVar6 = fVar6 * (float)piVar15[0xed];
      fVar20 = fVar6 * DAT_00c3793c;
      piVar15[0x3a] = (int)(fVar6 * DAT_00c37940);
      piVar15[0x39] = (int)fVar20;
      piVar15[0x3d2] = (int)((float)piVar15[0x3d2] * *(float *)(auStack_2bc[0] + 0xf48));
      piVar15[0x3d1] = (int)((float)piVar15[0x3d1] * *(float *)(auStack_2bc[0] + 0xf44));
      piVar15[0xe1] = (int)((float)piVar15[0xe1] * *(float *)(auStack_2bc[0] + 0xf44));
      piVar15[0xe0] = (int)((float)piVar15[0xe0] * *(float *)(auStack_2bc[0] + 0xf44));
      cVar5 = (*pcVar2)();
      if (cVar5 != '\0') {
        iVar18 = *(int *)(uVar14 + 0xf54);
        piVar15 = piVar15 + 0x3d5;
        if (*piVar15 != iVar18) {
          if (*piVar15 != 0) {
            piStack_2b0 = piVar15;
            FUN_004cf210(&piStack_2b0);
          }
          *piVar15 = iVar18;
          if (iVar18 != 0) {
            FUN_004cdcf0(piVar15);
          }
        }
      }
    }
  }
  cVar5 = FUN_007078f0(piVar9);
  if (cVar5 != '\0') {
    FUN_007079c0(piVar9,extraout_ECX);
  }
  if ((*(char *)((int)piVar9 + 0x172) != '\0') &&
     (*(int *)(unaff_EDI + 0x67758) != *(int *)(unaff_EDI + 0x6775c))) {
    local_1e8 = (float)piVar9[0xb];
    local_1ec = (float)piVar9[10];
    FUN_009e24a0(&local_298,&local_1ec);
    fVar20 = *(float *)(unaff_EDI + 0x67780);
    if (local_298 == fVar20) {
      local_1e4 = (float)piVar9[10];
      local_1e0 = -NAN;
      pfVar10 = (float *)FUN_009e24a0(auStack_130,&local_1e4);
      local_298 = *pfVar10;
      if (local_298 == fVar20) goto LAB_00536bc0;
    }
    uVar14 = 0;
    piVar15 = (int *)(DAT_00c71678 + 0x1baa8);
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar15 >> 2 != 0) {
      do {
        if (piVar15[1] - *piVar15 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        FUN_009e0680(6,piVar9,local_2a4,&DAT_00c7b640);
        uVar14 = uVar14 + 1;
        piVar15 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (uVar14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar15 >> 2));
    }
  }
LAB_00536bc0:
  uVar21 = FUN_00a68490();
  uVar14 = (uint)(uVar21 >> 0x20);
  lVar3 = (uVar21 & 0xffffffff) * 0x431bde82;
  piStack_2b0 = (int *)((ulonglong)lVar3 >> 0x20);
  lVar4 = (ulonglong)uVar14 * 0x431bde82;
  local_2a4 = (float)lVar4;
  uVar21 = (ulonglong)uVar14 * 0xd7b634db + ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar17 = (uint)(uVar21 >> 0x20);
  lVar3 = lVar3 + (uVar21 & 0xffffffff);
  local_1dc = (float)lVar3;
  uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar17,uVar14),uVar17 + uVar14);
  uVar16 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar14 = (uint)lVar4 >> 0x12 | uVar16 * 0x4000;
  uVar17 = uVar14 - uVar13;
  bVar19 = CARRY4(DAT_00c7b630,uVar17);
  DAT_00c7b630 = DAT_00c7b630 + uVar17;
  DAT_00c7b634 = DAT_00c7b634 + (((uVar16 >> 0x12) - uStack_2ac) - (uint)(uVar14 < uVar13)) +
                 (uint)bVar19;
  in_ECX = pfStack_294;
LAB_00536c4e:
  piVar15 = (int *)__RTDynamicCast(piVar9,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
  piVar9 = piVar15 + 0xef;
  if (piVar15[0xef] != 0) {
    local_270 = piVar9;
    FUN_004cf210(&local_270);
  }
  *piVar9 = (int)in_ECX;
  FUN_004cdcf0(piVar9);
  fVar20 = DAT_00c37940;
  piVar15[0x39] = (int)DAT_00c3793c;
  piVar15[0x3a] = (int)fVar20;
  piVar15[0x117] = 0x3c;
  piVar15[0x118] = 0x3c;
  pfVar10 = (float *)(**(code **)(*piVar15 + 0xc))();
  return pfVar10;
}

