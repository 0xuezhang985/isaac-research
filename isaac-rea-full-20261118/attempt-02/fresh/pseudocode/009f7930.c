/* Static decompiler output; not original source. Address 0x009f7930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f7930(float ****param_1,float ***param_2)

{
  float **ppfVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float ***pppfVar9;
  int *piVar10;
  float ***in_ECX;
  float **ppfVar11;
  uint uVar12;
  int extraout_EDX;
  float *extraout_EDX_00;
  float **ppfVar13;
  float ***unaff_EDI;
  float ****ppppfVar14;
  bool bVar15;
  bool bVar16;
  float *pfVar17;
  float ****ppppfVar18;
  float fVar19;
  float ***pppfVar20;
  float ****ppppfStack_2d8;
  float ***pppfStack_2d4;
  float ****local_2d0;
  int *piStack_2cc;
  float ***pppfStack_2c8;
  float ***pppfStack_2c4;
  float **ppfStack_2b8;
  float fStack_2b4;
  float ****local_2ac;
  float ****local_2a8;
  float fStack_2a4;
  int *local_2a0;
  char cStack_29a;
  char cStack_299;
  int local_298;
  float ***pppfStack_290;
  float **local_28c;
  float ***local_288;
  float **local_284;
  float local_280;
  float fStack_27c;
  float fStack_278;
  float ***local_26c;
  float ****local_268;
  float **local_260;
  float ****local_25c;
  float **local_258;
  float ****local_254;
  float ***local_250;
  float ****local_24c;
  float **ppfStack_248;
  float ****ppppfStack_244;
  float ***pppfStack_240;
  float ****ppppfStack_23c;
  float ***local_238;
  float ****local_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  uint uStack_218;
  float ***pppfStack_214;
  uint local_210;
  int *piStack_20c;
  uint uStack_208;
  float ***pppfStack_204;
  uint uStack_200;
  int *piStack_1fc;
  float ****ppppfStack_1e0;
  int *piStack_1dc;
  uint uStack_1d8;
  float ***pppfStack_1d4;
  float ***local_1c8 [2];
  float **local_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined8 local_1a0;
  int local_198 [2];
  undefined1 auStack_190 [4];
  undefined1 local_18c [4];
  undefined1 auStack_188 [48];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float **ppfStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  float ****ppppfStack_10c;
  float fStack_108;
  int iStack_104;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  float **appfStack_d8 [8];
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  float ****ppppfStack_a4;
  int iStack_9c;
  float **local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float **local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  float ****local_20;
  undefined4 uStack_1c;
  int local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&ppfStack_2b8;
  local_2ac = param_1;
  if ((int)param_2 < 1) {
    return;
  }
  ppfVar13 = in_ECX[1];
  local_288 = in_ECX;
  if (ppfVar13 == (float **)0x0) {
LAB_009f79d6:
    ppfVar13 = (float **)0x0;
    local_28c = (float **)0x0;
  }
  else {
    if (ppfVar13[10] != (float *)0x1) {
      if (ppfVar13[10] != (float *)0x3) goto LAB_009f79d6;
      ppfVar13 = (float **)ppfVar13[0x104];
      local_28c = ppfVar13;
      if (ppfVar13 == (float **)0x0) goto LAB_009f79dc;
    }
    local_28c = ppfVar13;
    if (ppfVar13[0x580] == (float *)0x0) {
      local_2a8 = (float ****)(ppfVar13 + 0x560);
      ppppfVar14 = (float ****)0x0;
      do {
        if (*local_2a8 == (float ***)0x143) {
          pppfStack_2c4 = (float ***)0x1;
          pppfStack_2c8 = (float ***)0x0;
          piStack_2cc = (int *)0x0;
          ppppfStack_2d8 = (float ****)0x9f79b8;
          pppfStack_2d4 = param_2;
          local_2d0 = ppppfVar14;
          FUN_007915a0();
        }
        ppppfVar14 = (float ****)((int)ppppfVar14 + 1);
        local_2a8 = local_2a8 + 8;
      } while (ppppfVar14 < &DAT_00000004);
    }
  }
LAB_009f79dc:
  ppppfVar14 = local_2ac;
  if (((((float)*local_2ac == (float)DAT_00c7b640) && ((float)local_2ac[1] == (float)DAT_00c7b644))
      && (ppppfVar14 = (float ****)(local_288 + 8), (float)local_288[8] == (float)DAT_00c7b640)) &&
     (((float)local_288[9] == (float)DAT_00c7b644 && (ppfVar13 != (float **)0x0)))) {
    ppppfVar14 = (float ****)(ppfVar13 + 0x58c);
  }
  local_26c = *ppppfVar14;
  ppppfVar14 = (float ****)ppppfVar14[1];
  local_298 = 0;
  local_268 = ppppfVar14;
  local_238 = local_26c;
  local_234 = ppppfVar14;
  do {
    pppfVar9 = local_288;
    if (ppfVar13 == (float **)0x0) {
LAB_009f8615:
      pppfVar9[0xe] = (float **)((int)pppfVar9[0xe] + 1);
      if (ppfVar13 != (float **)0x0) goto LAB_009f8620;
    }
    else {
      ppfVar11 = local_288[1];
      if (ppfVar11 == (float **)0x0) {
        local_260 = DAT_00c7b640;
        local_25c = DAT_00c7b644;
      }
      else {
        local_260 = (float **)ppfVar11[0xcf];
        local_25c = (float ****)ppfVar11[0xd0];
      }
      pppfStack_2c4 = (float ***)&local_238;
      pppfStack_2c8 = &local_260;
      piStack_2cc = (int *)0x0;
      local_2d0 = (float ****)0x1;
      pppfStack_2d4 = (float ***)0x9f7aad;
      FUN_009e0680();
      pppfStack_2c4 = (float ***)0x0;
      pppfStack_2c8 = (float ***)0xd9;
      piStack_2cc = (int *)0x9f7abb;
      cVar2 = FUN_007706e0();
      if (cVar2 != '\0') {
        pppfStack_2c4 = (float ***)0x9f7aca;
        FUN_009f3c10();
        ppppfVar14 = (float ****)((float)ppppfVar14 + (float)ppppfVar14);
        local_2ac = (float ****)(0x14 - (int)(float)ppppfVar14);
        if ((int)local_2ac < 1) {
          local_2ac = (float ****)0x1;
        }
        if (local_2ac != (float ****)0x0) {
          pppfStack_2c4 = (float ***)0x9f7af1;
          uVar3 = FUN_006eef60();
          if (uVar3 % (uint)local_2ac != 0) goto LAB_009f7bc5;
        }
        local_2ac = (float ****)ppfVar13[0x4dc];
        if (&DAT_00000004 < local_2ac) {
          pppfStack_2c4 = (float ***)0x0;
          pppfStack_2c8 = (float ***)0xf8;
          piStack_2cc = (int *)0x9f7b1c;
          cVar2 = FUN_007706e0();
          if (cVar2 == '\0') {
            pppfStack_2c4 = (float ***)0xf8;
            pppfStack_2c8 = (float ***)0x9f7b30;
            cVar2 = FUN_009305f0();
            if (cVar2 == '\0') goto LAB_009f7bc5;
          }
          if (&DAT_00000009 < local_2ac) goto LAB_009f7bc5;
        }
        ppfVar11 = pppfVar9[1];
        if (ppfVar11 == (float **)0x0) {
          local_258 = DAT_00c7b640;
          local_254 = DAT_00c7b644;
          ppppfVar14 = DAT_00c7b644;
        }
        else {
          local_258 = (float **)ppfVar11[0xcf];
          local_254 = (float ****)ppfVar11[0xd0];
        }
        pppfStack_2c4 = (float ***)0x0;
        pppfStack_2c8 = (float ***)0x0;
        piStack_2cc = (int *)0x0;
        local_2d0 = (float ****)0x0;
        pppfStack_2d4 = &local_258;
        ppppfStack_2d8 = local_1c8;
        FUN_00813520();
        ppfVar13[0x4dc] = (float *)((int)ppfVar13[0x4dc] + 1);
        pppfStack_2c4 = &DAT_00c7b640;
        pppfStack_2c8 = (float ***)0x9f7bc2;
        FUN_00638e30();
      }
LAB_009f7bc5:
      pppfStack_2c4 = (float ***)0x0;
      pppfStack_2c8 = (float ***)0x23d;
      piStack_2cc = (int *)0x9f7bd3;
      cVar2 = FUN_007706e0();
      if (cVar2 != '\0') {
        pppfStack_2c4 = (float ***)0x9f7be0;
        uVar3 = FUN_006eef60();
        if ((uVar3 & 3) == 0) {
          pppfStack_2c4 = (float ***)0x9f7bf7;
          FUN_0067f1d0();
          pppfStack_2c4 = &local_284;
          local_2ac = (float ****)((float)local_284 * 10.0);
          pppfStack_2c8 = (float ***)local_18c;
          local_2a0 = (int *)(local_280 * 10.0);
          piStack_2cc = (int *)0x9f7c3f;
          local_284 = (float **)local_2ac;
          local_280 = (float)local_2a0;
          pfVar4 = (float *)FUN_009f5890();
          ppfVar13 = pppfVar9[1];
          if (ppfVar13 == (float **)0x0) {
LAB_009f7c88:
            pfVar17 = (float *)0x3f800000;
          }
          else if (ppfVar13[10] == (float *)0x1) {
            pfVar17 = ppfVar13[0x519];
          }
          else {
            if ((ppfVar13[10] != (float *)0x3) || (ppfVar13[0x104] == (float *)0x0))
            goto LAB_009f7c88;
            pfVar17 = (float *)ppfVar13[0x104][0x519];
          }
          local_2ac = (float ****)((float)pfVar17 * ((float)local_2ac + *pfVar4));
          local_2a0 = (int *)((float)pfVar17 * ((float)local_2a0 + pfVar4[1]));
          local_284 = (float **)local_2ac;
          local_280 = (float)local_2a0;
          if (1 < (int)param_2) {
            pppfStack_2c4 = (float ***)0x9f7cbe;
            iVar5 = FUN_006eef60();
            ppfVar13 = pppfVar9[1];
            local_280 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                        2.3283064e-10 * 0.2 + 0.9;
            local_284 = (float **)((float)local_2ac * local_280);
            local_280 = (float)local_2a0 * local_280;
          }
          if (ppfVar13 == (float **)0x0) {
            local_250 = (float ***)DAT_00c7b640;
            local_24c = DAT_00c7b644;
          }
          else {
            local_250 = (float ***)ppfVar13[0xcf];
            local_24c = (float ****)ppfVar13[0xd0];
          }
          pppfStack_2d4 = &local_284;
          pppfStack_2c4 = (float ***)0x0;
          pppfStack_2c8 = (float ***)0x3f800000;
          local_2d0 = (float ****)0x47;
          ppppfStack_2d8 = &local_250;
          piVar6 = (int *)FUN_009f5ad0();
          local_2ac = (float ****)(piVar6[0x10d] & DAT_00c34b6c);
          if (((piVar6[0x10a] & DAT_00c34b60) == 0 && (piVar6[0x10b] & DAT_00c34b64) == 0) &&
             ((piVar6[0x10c] & DAT_00c34b68) == 0 && local_2ac == (float ****)0x0)) {
            piVar6[0x105] = (int)((float)piVar6[0x105] - 7.0);
            piVar6[0x106] = (int)((float)piVar6[0x106] * 0.01);
          }
          local_2d0 = (float ****)
                      ((piVar6[0x10a] | DAT_00c34600 | DAT_00c34bb0) &
                      ~(DAT_00c34860 | DAT_00c34b70));
          piStack_2cc = (int *)((piVar6[0x10b] | DAT_00c34604 | DAT_00c34bb4) &
                               ~(DAT_00c34864 | DAT_00c34b74));
          pppfStack_2c8 =
               (float ***)
               ((piVar6[0x10c] | DAT_00c34608 | DAT_00c34bb8) & ~(DAT_00c34868 | DAT_00c34b78));
          pppfStack_2c4 =
               (float ***)
               ((piVar6[0x10d] | DAT_00c3460c | DAT_00c34bbc) & ~(DAT_00c3486c | DAT_00c34b7c));
          pppfStack_2d4 = (float ***)0x9f7ec9;
          local_2a0 = piVar6;
          local_210 = (uint)local_2d0;
          piStack_20c = piStack_2cc;
          uStack_208 = (uint)pppfStack_2c8;
          pppfStack_204 = pppfStack_2c4;
          FUN_00676150();
          local_198[0] = piVar6[0x46];
          local_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          pppfStack_2c4 = &local_6c;
          local_4c = 0;
          local_6c = (float **)0x3fc00000;
          uStack_68 = 0x40000000;
          uStack_64 = 0x40000000;
          uStack_60 = 0x3f800000;
          local_1c0 = (float **)piVar6[0x3c];
          iStack_1bc = piVar6[0x3d];
          iStack_1b8 = piVar6[0x3e];
          iStack_1b4 = piVar6[0x3f];
          local_48 = 0;
          local_44 = 0;
          local_1b0 = piVar6[0x40];
          iStack_1ac = piVar6[0x41];
          iStack_1a8 = piVar6[0x42];
          iStack_1a4 = piVar6[0x43];
          local_1a0 = *(undefined8 *)(piVar6 + 0x44);
          pppfStack_2c8 = (float ***)0x9f7f54;
          FUN_006831c0();
          pppfStack_2d4 = &local_40;
          pppfStack_2c4 = (float ***)0x1;
          pppfStack_2c8 = (float ***)0x0;
          local_40 = local_1c0;
          iStack_3c = iStack_1bc;
          iStack_38 = iStack_1b8;
          iStack_34 = iStack_1b4;
          piStack_2cc = (int *)0xff;
          local_18 = local_198[0];
          local_2d0 = (float ****)0xffffffff;
          local_30 = local_1b0;
          iStack_2c = iStack_1ac;
          iStack_28 = iStack_1a8;
          iStack_24 = iStack_1a4;
          local_20 = (float ****)local_1a0;
          uStack_1c = local_1a0._4_4_;
          ppppfStack_2d8 = (float ****)0x9f7fae;
          ppppfVar14 = (float ****)local_1a0;
          (**(code **)(*piVar6 + 0x3c))();
          ppfVar13 = local_28c;
        }
      }
      pppfStack_2c4 = (float ***)ppfVar13[0xbbe];
      if ((pppfStack_2c4 == (float ***)0x0) || (pppfStack_2c4 != (float ***)0x9d)) {
        pppfStack_2c4 = (float ***)0x9d;
        pppfStack_2c8 = (float ***)0x9f7fe5;
        iVar5 = FUN_007cb6e0();
        bVar16 = false;
        bVar15 = iVar5 == 0;
LAB_009f7fe7:
        if (!bVar15 && bVar16 == iVar5 < 0) goto LAB_009f7ff2;
      }
      else {
        if (*(char *)(ppfVar13 + 0xbbc) == '\0') {
          pppfStack_2c8 = (float ***)0x9f7fd4;
          iVar7 = FUN_007cb6e0();
          bVar16 = SBORROW4(iVar7,1);
          iVar5 = iVar7 + -1;
          bVar15 = iVar7 == 1;
          goto LAB_009f7fe7;
        }
LAB_009f7ff2:
        pppfStack_2c4 = (float ***)0x9d;
        fStack_2a4 = 2.10195e-44;
        pppfStack_2c8 = (float ***)0x9f8006;
        iVar5 = FUN_007cb6e0();
        if (iVar5 == 2) {
          fStack_2a4 = 1.4013e-44;
        }
        else if (iVar5 == 3) {
          fStack_2a4 = 7.00649e-45;
        }
        pppfStack_2c4 = (float ***)((uint)pppfVar9[0xe] % (uint)fStack_2a4);
        if (pppfStack_2c4 == (float ***)0x0) {
          pppfStack_2c8 = (float ***)-(int)*(char *)(ppfVar13 + 0x55e);
          piStack_2cc = (int *)0x3f800000;
          pppfStack_2d4 = &ppfStack_140;
          local_2d0 = (float ****)0x1;
          ppppfStack_2d8 = (float ****)0x9f8057;
          FUN_007bf6c0();
          ppppfStack_2d8 = (float ****)0x0;
          cVar2 = FUN_007706e0(0x95);
          if (cVar2 == '\0') {
            ppppfStack_10c = (float ****)((float)ppppfStack_10c + 40.0);
            fStack_108 = fStack_108 + 0.3;
          }
          uStack_11c = uStack_11c | DAT_00c34bc0 | DAT_00c34bd0 | DAT_00c34860;
          uStack_114 = uStack_114 | DAT_00c34bc8 | DAT_00c34bd8 | DAT_00c34868;
          uStack_158 = 0;
          uStack_124 = 0;
          uStack_118 = uStack_118 | DAT_00c34bc4 | DAT_00c34bd4 | DAT_00c34864;
          uStack_110 = uStack_110 | DAT_00c34bcc | DAT_00c34bdc | DAT_00c3486c;
          uStack_14c = 0x3f000000;
          uStack_148 = 0x3f666666;
          uStack_144 = 0x3ecccccd;
          ppfStack_140 = (float **)0x3f800000;
          uStack_13c = 0;
          uStack_138 = 0;
          uStack_134 = 0;
          uStack_130 = 0;
          uStack_12c = 0;
          ppppfStack_2d8 = (float ****)0x9f8150;
          FUN_0067f1d0();
          ppppfStack_2d8 = (float ****)&local_2a8;
          local_2a8 = (float ****)((float)local_2a8 * 16.0);
          fStack_2a4 = fStack_2a4 * 16.0;
          pfVar4 = (float *)FUN_009f5890(local_198);
          local_2a8 = (float ****)((float)local_2a8 + *pfVar4);
          fStack_2a4 = fStack_2a4 + pfVar4[1];
          ppppfStack_2d8 = (float ****)0x9f81b2;
          uVar8 = FUN_006eef60();
          ppfVar11 = pppfVar9[1];
          ppfVar1 = DAT_00c7b640;
          ppppfVar14 = DAT_00c7b644;
          if (ppfVar11 != (float **)0x0) {
            ppfVar1 = (float **)ppfVar11[0xcf];
            ppppfVar14 = (float ****)ppfVar11[0xd0];
          }
          ppppfStack_2d8 = (float ****)0x0;
          ppppfVar18 = (float ****)((float)ppfVar1 + (float)ppfVar13[0x593] + (float)local_2a8);
          pppfStack_240 = (float ***)((float)ppppfVar14 + (float)ppfVar13[0x594] + fStack_2a4);
          ppppfStack_244 = ppppfVar18;
          piVar6 = (int *)FUN_006fe410(2,uStack_154,&ppppfStack_244,&local_2a8,ppfVar13,0,uVar8);
          piVar6[0x104] = iStack_104;
          ppppfStack_2d8 = (float ****)0x9f824a;
          FUN_00676020();
          iVar5 = DAT_00c71678;
          piVar6[0xd4] = (int)ppppfVar18;
          if ((*(int *)(*(int *)(iVar5 + 0x18300) + 8) == 0x10) &&
             (piVar6[0xd4] = -0x3e700000, -5.1 < (float)piVar6[0x104])) {
            piVar6[0x104] = -0x3f5ccccd;
          }
          ppppfStack_2d8 = ppppfStack_10c;
          (**(code **)(*piVar6 + 0x40))();
          FUN_00676150(uStack_120,uStack_11c,uStack_118,uStack_114);
          ppppfVar14 = ppppfStack_10c;
          if ((float)ppppfStack_10c <= 0.01) {
            ppppfVar14 = (float ****)0x3c23d70a;
          }
          piVar6[0x109] = (int)ppppfVar14;
          piVar6[0x108] = (int)ppppfVar14;
          FUN_00677780();
          (**(code **)(*piVar6 + 0x3c))(auStack_150,0xffffffff,0xff,0,1);
          if (piVar6[0xef] != 0) {
            ppppfStack_2d8 = (float ****)(piVar6 + 0xef);
            FUN_004cf210(&ppppfStack_2d8);
          }
          piVar6[0xef] = (int)ppfVar13;
          FUN_004cdcf0(piVar6 + 0xef);
          iVar5 = FUN_006eef60();
          fVar19 = 0.9;
          piVar6[0x114] = iVar5;
          *(undefined1 *)(piVar6 + 0x1fa) = 0;
          FUN_004e4690();
          fVar19 = (fVar19 - 1.0) * -9.491221;
          piVar6[0x106] = 0x3f4ccccd;
          if (fVar19 <= 0.01) {
            fVar19 = 0.01;
          }
          piVar6[0x105] = (int)(((-5.0 - (float)piVar6[0x104]) - (50.0 - fVar19) * 9.0) / fVar19);
          (**(code **)(*piVar6 + 0xc))();
          ppppfVar14 = (float ****)((float)piVar6[0xcf] - (float)piVar6[0xd8]);
          piVar6[0xcf] = (int)ppppfVar14;
          piVar6[0xd0] = (int)((float)piVar6[0xd0] - (float)piVar6[0xd9]);
          pppfVar9 = local_288;
        }
      }
      if ((ppfVar13[0xb] == (float *)0x1) && (ppfVar13[0x6bb] == (float *)0x16)) {
        pppfStack_2c4 = (float ***)0x9f83ff;
        uVar3 = FUN_006eef60();
        if (uVar3 % 0x32 == 0) {
          iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                  *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
          iVar5 = 0;
          if (0 < iVar7) {
            iVar5 = iVar7;
          }
          if (0 < iVar5) {
            ppfVar11 = pppfVar9[1];
            if (ppfVar11 == (float **)0x0) {
              ppfStack_248 = DAT_00c7b640;
              ppppfStack_244 = DAT_00c7b644;
              ppppfVar14 = DAT_00c7b644;
            }
            else {
              ppfStack_248 = (float **)ppfVar11[0xcf];
              ppppfStack_244 = (float ****)ppfVar11[0xd0];
            }
            pppfStack_2c4 = (float ***)0x0;
            pppfStack_2c8 = &ppfStack_248;
            piStack_2cc = (int *)0x1;
            local_2d0 = (float ****)0x9f8479;
            FUN_007599d0();
          }
        }
      }
      pppfStack_2c4 = (float ***)0x0;
      pppfStack_2c8 = (float ***)0x268;
      piStack_2cc = (int *)0x9f8487;
      cStack_29a = FUN_007706e0();
      pppfStack_2c4 = (float ***)0x0;
      pppfStack_2c8 = (float ***)0x1ef;
      piStack_2cc = (int *)0x9f8499;
      cStack_299 = FUN_007706e0();
      if ((cStack_29a == '\0') || (cStack_299 == '\0')) {
        local_2a8 = (float ****)0x2;
        if (cStack_29a == '\0') {
          if (cStack_299 == '\0') goto LAB_009f8615;
        }
        else {
          fStack_2a4 = 2.8026e-45;
          if (cStack_299 != '\0') goto LAB_009f84ed;
        }
        fStack_2a4 = 2.8026e-45;
        local_2a8 = (float ****)0x2;
      }
      else {
        fStack_2a4 = 1.4013e-45;
        local_2a8 = (float ****)0x1;
      }
LAB_009f84ed:
      pppfStack_2c4 = (float ***)0x9f84f4;
      FUN_009f3c10();
      local_2ac = (float ****)(extraout_EDX - (int)(float)ppppfVar14);
      if (extraout_EDX - (int)(float)ppppfVar14 < (int)fStack_2a4) {
        local_2ac = local_2a8;
      }
      if (local_2ac != (float ****)0x0) {
        pppfStack_2c4 = (float ***)0x9f8510;
        uVar3 = FUN_006eef60();
        if (uVar3 % (uint)local_2ac != 0) goto LAB_009f8615;
      }
      pppfStack_240 = local_26c;
      ppppfStack_23c = local_268;
      ppppfVar14 = local_268;
      if (cStack_29a == '\0') {
        if (cStack_299 != '\0') {
LAB_009f858f:
          pppfStack_2c4 = (float ***)&pppfStack_240;
          pppfStack_2c8 = (float ***)0x9f859e;
          local_2ac = (float ****)FUN_007c9350();
          if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
            pppfStack_2c4 = (float ***)0x0;
            pppfStack_2c8 = (float ***)0x9f85b8;
            uVar3 = FUN_006eef60();
            pppfStack_2c8 = (float ***)((uVar3 & 1) * 2 + -1);
            piStack_2cc = (int *)0x3f800000;
            pppfStack_2d4 = appfStack_d8;
            local_2d0 = (float ****)0x1;
            ppppfStack_2d8 = (float ****)0x9f85dc;
            FUN_007bf6c0();
            ppppfVar14 = (float ****)
                         (((float)ppppfStack_a4 * 4.0 * (float)ppfVar13[0x55f]) /
                         (float)ppfVar13[0x51c]);
            ppppfStack_2d8 = ppppfVar14;
            (*(code *)(*unaff_EDI)[0x10])();
            pppfVar9[0xe] = (float **)((int)pppfVar9[0xe] + 1);
            goto LAB_009f8620;
          }
        }
        goto LAB_009f8615;
      }
      if (cStack_299 != '\0') {
        pppfStack_2c4 = (float ***)0x9f854f;
        uVar3 = FUN_006eef60();
        if ((uVar3 & 1) != 0) goto LAB_009f858f;
      }
      pppfStack_2c4 = (float ***)&pppfStack_240;
      pppfStack_2c8 = (float ***)0x9f8562;
      FUN_007c9130();
      pppfVar9[0xe] = (float **)((int)pppfVar9[0xe] + 1);
LAB_009f8620:
      pppfStack_2c4 = (float ***)0x0;
      pppfStack_2c8 = (float ***)0x1c2;
      piStack_2cc = (int *)0x9f862e;
      cVar2 = FUN_007706e0();
      if ((cVar2 != '\0') &&
         (pppfStack_2c4 = (float ***)((uint)pppfVar9[0xe] % 0x14), pppfStack_2c4 == (float ***)0x0))
      {
        pppfStack_2c8 = (float ***)-(int)*(char *)(ppfVar13 + 0x55e);
        piStack_2cc = (int *)0x3f800000;
        pppfStack_2d4 = appfStack_d8;
        local_2d0 = (float ****)0x1;
        ppppfStack_2d8 = (float ****)0x9f866e;
        FUN_007bf6c0();
        ppppfStack_2d8 = &pppfStack_290;
        unaff_EDI = (float ***)(local_280 * 10.0);
        fStack_2b4 = fStack_27c * 10.0;
        pppfStack_290 = unaff_EDI;
        local_28c = (float **)fStack_2b4;
        pfVar4 = (float *)FUN_009f5890(auStack_190);
        ppfVar11 = pppfVar9[1];
        if ((ppfVar11 == (float **)0x0) ||
           ((ppfVar11[10] != (float *)0x1 &&
            ((ppfVar11[10] != (float *)0x3 ||
             (ppfVar11 = (float **)ppfVar11[0x104], ppfVar11 == (float **)0x0)))))) {
          pfVar17 = (float *)0x3f800000;
        }
        else {
          pfVar17 = ppfVar11[0x519];
        }
        pppfVar20 = (float ***)((float)pfVar17 * ((float)unaff_EDI + *pfVar4));
        ppfStack_2b8 = (float **)((float)pfVar17 * (fStack_2b4 + pfVar4[1]));
        pppfStack_290 = pppfVar20;
        local_28c = ppfStack_2b8;
        if (1 < (int)param_2) {
          ppppfStack_2d8 = (float ****)0x9f872b;
          iVar5 = FUN_006eef60();
          fVar19 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 0.9;
          pppfStack_290 = (float ***)(fVar19 * (float)pppfVar20);
          local_28c = (float **)((float)ppfStack_2b8 * fVar19);
        }
        pppfVar20 = pppfStack_290;
        ppppfStack_2d8 = (float ****)0x9f878b;
        ppfStack_2b8 = local_28c;
        uVar8 = FUN_006eef60();
        ppfVar11 = pppfVar9[1];
        ppfVar1 = DAT_00c7b640;
        ppppfVar14 = DAT_00c7b644;
        if (ppfVar11 != (float **)0x0) {
          ppfVar1 = (float **)ppfVar11[0xcf];
          ppppfVar14 = (float ****)ppfVar11[0xd0];
        }
        ppppfStack_2d8 = (float ****)0x0;
        ppppfVar18 = (float ****)((float)ppfVar1 + (float)ppfVar13[0x593] + (float)pppfVar20);
        local_238 = (float ***)((float)ppppfVar14 + (float)ppfVar13[0x594] + (float)ppfStack_2b8);
        ppppfStack_23c = ppppfVar18;
        piVar6 = (int *)FUN_006fe410(2,0x14,&ppppfStack_23c,&pppfStack_290,ppfVar13,0,uVar8);
        piVar6[0x104] = iStack_9c;
        ppppfStack_2d8 = (float ****)0x9f881e;
        FUN_00676020();
        iVar5 = DAT_00c71678;
        piVar6[0xd4] = (int)ppppfVar18;
        if ((*(int *)(*(int *)(iVar5 + 0x18300) + 8) == 0x10) &&
           (piVar6[0xd4] = -0x3e700000, -5.1 < (float)piVar6[0x104])) {
          piVar6[0x104] = -0x3f5ccccd;
        }
        if ((int)ppfVar13[0x4da] < 1) {
          ppppfStack_2d8 = ppppfStack_a4;
          (**(code **)(*piVar6 + 0x40))();
          uVar3 = uStack_b8 | DAT_00c34a20;
          pppfVar9 = (float ***)(DAT_00c34a24 | uStack_b4);
          uVar12 = uStack_b0 | DAT_00c34a28;
          piVar10 = (int *)(uStack_ac | DAT_00c34a2c);
          uStack_208 = uVar3;
          pppfStack_204 = pppfVar9;
          uStack_200 = uVar12;
          piStack_1fc = piVar10;
        }
        else {
          ppppfStack_2d8 = (float ****)0xffffffff;
          FUN_00759400();
          ppppfStack_2d8 = (float ****)((float)ppppfStack_a4 * 1.5 + 10.0);
          (**(code **)(*piVar6 + 0x40))();
          uVar3 = uStack_b8 | DAT_00c34a20 | DAT_00c34aa0;
          pppfVar9 = (float ***)(DAT_00c34a24 | uStack_b4 | DAT_00c34aa4);
          uVar12 = uStack_b0 | DAT_00c34a28 | DAT_00c34aa8;
          piVar10 = (int *)(uStack_ac | DAT_00c34a2c | DAT_00c34aac);
          uStack_218 = uVar3;
          pppfStack_214 = pppfVar9;
          local_210 = uVar12;
          piStack_20c = piVar10;
        }
        FUN_00676150(uVar3,pppfVar9,uVar12,piVar10);
        if (piVar6[0xef] != 0) {
          pppfStack_2c4 = (float ***)(piVar6 + 0xef);
          FUN_004cf210(&pppfStack_2c4);
        }
        piVar6[0xef] = (int)ppfVar13;
        FUN_004cdcf0(piVar6 + 0xef);
        iVar5 = FUN_006eef60();
        piVar6[0x114] = iVar5;
        *(undefined1 *)(piVar6 + 0x1fa) = 0;
        iVar5 = FUN_006eef60();
        piVar6[0x105] =
             (int)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                    2.3283064e-10 * 0.2 - (float)ppfVar13[0x51e]) - 7.0);
        piVar6[0x106] = (int)((float)ppfVar13[0x51f] * 0.01);
        (**(code **)(*piVar6 + 0xc))();
        ppppfVar14 = (float ****)((float)piVar6[0xcf] - (float)piVar6[0xd8]);
        local_2a8 = (float ****)0x112;
        piVar6[0xcf] = (int)ppppfVar14;
        piVar6[0xd0] = (int)((float)piVar6[0xd0] - (float)piVar6[0xd9]);
        pppfStack_2c4 = (float ***)0x9f8a76;
        FUN_00956780();
        pppfStack_2c4 = (float ***)0x0;
        pppfStack_2c8 = (float ***)0x3f800000;
        piStack_2cc = (int *)0x0;
        local_2d0 = (float ****)0x2;
        pppfStack_2d4 = (float ***)0x3f800000;
        ppppfStack_2d8 = local_2a8;
        FUN_0092dc30();
        ppfVar13 = local_28c;
        pppfVar9 = local_288;
      }
      pppfStack_2c4 = (float ***)0x0;
      pppfStack_2c8 = (float ***)0x1bc;
      piStack_2cc = (int *)0x9f8ab9;
      cVar2 = FUN_007706e0();
      if ((cVar2 != '\0') && ((uint)pppfVar9[0xe] % 0xf == 0)) {
        local_2ac = (float ****)0xc;
        do {
          pppfStack_2c4 = (float ***)0x0;
          pppfStack_2c8 = (float ***)-(int)*(char *)(ppfVar13 + 0x55e);
          piStack_2cc = (int *)0x3f800000;
          pppfStack_2d4 = appfStack_d8;
          local_2d0 = (float ****)0x1;
          ppppfStack_2d8 = (float ****)0x9f8b05;
          FUN_007bf6c0();
          ppppfStack_2d8 = (float ****)0x9f8b14;
          FUN_0067f1d0();
          ppppfStack_2d8 = &local_288;
          pppfVar20 = (float ***)((float)local_288 * 10.0);
          pfVar4 = (float *)((float)local_284 * 10.0);
          ppfStack_2b8 = (float **)pfVar4;
          local_288 = pppfVar20;
          local_284 = (float **)pfVar4;
          FUN_009f5890(auStack_188);
          ppppfStack_2d8 = (float ****)0x9f8b65;
          FUN_009f3c40();
          pppfVar20 = (float ***)(((float)pppfVar20 + *extraout_EDX_00) * (float)pfVar4);
          ppfStack_2b8 = (float **)(((float)ppfStack_2b8 + extraout_EDX_00[1]) * (float)pfVar4);
          ppppfStack_2d8 = (float ****)0x9f8b9f;
          local_288 = pppfVar20;
          local_284 = ppfStack_2b8;
          iVar5 = FUN_006eef60();
          fStack_278 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
          fStack_278 = fStack_278 + fStack_278;
          ppppfStack_2d8 = (float ****)0x9f8bd6;
          iVar5 = FUN_006eef60();
          fStack_2b4 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10;
          ppppfStack_2d8 = (float ****)0x9f8c07;
          fVar19 = fStack_278;
          FUN_0041d540();
          ppppfVar18 = (float ****)(fVar19 * fStack_2b4 * 3.5 + (float)pppfVar20);
          ppppfStack_2d8 = (float ****)0x9f8c35;
          fVar19 = fStack_278;
          local_234 = ppppfVar18;
          FUN_0041d520();
          fStack_2b4 = fVar19 * fStack_2b4 * 3.5 + (float)ppfStack_2b8;
          ppppfStack_2d8 = (float ****)0x9f8c5d;
          fStack_230 = fStack_2b4;
          uVar8 = FUN_006eef60();
          ppfVar11 = pppfVar9[1];
          ppfVar1 = DAT_00c7b640;
          ppppfVar14 = DAT_00c7b644;
          if (ppfVar11 != (float **)0x0) {
            ppfVar1 = (float **)ppfVar11[0xcf];
            ppppfVar14 = (float ****)ppfVar11[0xd0];
          }
          ppppfStack_2d8 = (float ****)0x0;
          fVar19 = (float)ppfVar1 + (float)ppfVar13[0x593] + (float)ppppfVar18;
          fStack_228 = (float)ppppfVar14 + (float)ppfVar13[0x594] + fStack_2b4;
          fStack_22c = fVar19;
          piVar6 = (int *)FUN_006fe410(2,uStack_ec,&fStack_22c,&local_234,ppfVar13,0,uVar8);
          piVar6[0x104] = iStack_9c;
          ppppfStack_2d8 = (float ****)0x9f8cf8;
          FUN_00676020();
          iVar5 = DAT_00c71678;
          piVar6[0xd4] = (int)fVar19;
          if ((*(int *)(*(int *)(iVar5 + 0x18300) + 8) == 0x10) &&
             (piVar6[0xd4] = -0x3e700000, -5.1 < (float)piVar6[0x104])) {
            piVar6[0x104] = -0x3f5ccccd;
          }
          ppppfStack_2d8 = ppppfStack_a4;
          (**(code **)(*piVar6 + 0x40))();
          FUN_00676150(uStack_b8,uStack_b4,uStack_b0,uStack_ac);
          uVar3 = FUN_006eef60();
          iVar5 = FUN_006eef60();
          fVar19 = (((float)(uVar3 & 1) + 0.0) * 0.4 + 0.9 +
                   (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 0.05) * (float)ppppfStack_a4;
          if (fVar19 <= 0.01) {
            fVar19 = 0.01;
          }
          piVar6[0x109] = (int)fVar19;
          piVar6[0x108] = (int)fVar19;
          FUN_00677780();
          (**(code **)(*piVar6 + 0x3c))(auStack_e8,0xffffffff,0xff,0,1);
          if (piVar6[0xef] != 0) {
            piStack_2cc = piVar6 + 0xef;
            FUN_004cf210(&piStack_2cc);
          }
          ppfVar13 = ppfStack_2b8;
          piVar6[0xef] = (int)ppfStack_2b8;
          FUN_004cdcf0(piVar6 + 0xef);
          iVar5 = FUN_006eef60();
          piVar6[0x114] = iVar5;
          *(undefined1 *)(piVar6 + 0x1fa) = 0;
          iVar5 = FUN_006eef60();
          piVar6[0x105] =
               (int)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 - (float)ppfVar13[0x51e]);
          piVar6[0x106] = (int)ppfVar13[0x51f];
          (**(code **)(*piVar6 + 0xc))();
          iVar5 = DAT_00c71678;
          ppppfVar14 = (float ****)((float)piVar6[0xcf] - (float)piVar6[0xd8]);
          piVar6[0xcf] = (int)ppppfVar14;
          piVar6[0xd0] = (int)((float)piVar6[0xd0] - (float)piVar6[0xd9]);
          if (1 < *(int *)(iVar5 + 0x26614)) {
            ppppfVar14 = (float ****)(piVar6[0x10a] | _DAT_00c34b10);
            piStack_2cc = (int *)(piVar6[0x10b] | DAT_00c34b14);
            pppfStack_2c8 = (float ***)(piVar6[0x10c] | _DAT_00c34b18);
            pppfStack_2c4 = (float ***)(piVar6[0x10d] | DAT_00c34b1c);
            pppfStack_2d4 = (float ***)0x9f8f57;
            local_2d0 = ppppfVar14;
            ppppfStack_1e0 = ppppfVar14;
            piStack_1dc = piStack_2cc;
            uStack_1d8 = (uint)pppfStack_2c8;
            pppfStack_1d4 = pppfStack_2c4;
            FUN_00676150();
          }
          pppfStack_2c4 = (float ***)0x0;
          pppfStack_2c8 = (float ***)0x95;
          piStack_2cc = (int *)0x9f8f65;
          cVar2 = FUN_007706e0();
          if (cVar2 == '\0') {
            piVar6[0x106] = (int)((float)ppfVar13[0x51f] + 0.5);
            pppfStack_2c4 = (float ***)0x9f8f86;
            iVar5 = FUN_006eef60();
            ppppfVar14 = (float ****)
                         ((5.0 - (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)])
                                 * 2.3283064e-10 * 15.0) - (float)ppfVar13[0x51e]);
            piVar6[0x105] = (int)ppppfVar14;
          }
          local_2ac = (float ****)((int)local_2ac + -1);
          pppfVar9 = local_288;
        } while (local_2ac != (float ****)0x0);
      }
    }
    local_298 = local_298 + 1;
    if ((int)param_2 <= local_298) {
      return;
    }
  } while( true );
}

