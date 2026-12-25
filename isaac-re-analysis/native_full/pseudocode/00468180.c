/* Static decompiler output; not original source. Address 0x00468180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_00468180(void)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar19;
  uint uVar20;
  int *unaff_ESI;
  uint *puVar21;
  undefined4 unaff_EDI;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  ulonglong uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  uint uVar30;
  char *pcVar31;
  int *piVar32;
  float fStack_348;
  uint uStack_344;
  int iStack_340;
  uint *local_33c;
  int *piStack_338;
  int *piStack_334;
  undefined4 uStack_330;
  float *pfStack_32c;
  int *piStack_328;
  int *piStack_324;
  float fStack_320;
  float fStack_31c;
  float local_318;
  float local_314;
  int *piStack_310;
  int *local_30c;
  float fStack_308;
  int iStack_304;
  int *piStack_300;
  float fStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  int *piStack_2e4;
  float fStack_2e0;
  int *piStack_2dc;
  uint uStack_2d8;
  int iStack_2d4;
  int aiStack_2d0 [9];
  float fStack_2ac;
  float fStack_2a8;
  undefined8 uStack_2a4;
  float fStack_29c;
  float fStack_298;
  int aiStack_294 [8];
  uint *puStack_274;
  uint uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  int *piStack_260;
  float fStack_25c;
  int *piStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  int *piStack_238;
  float fStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  float fStack_224;
  int *piStack_220;
  float fStack_21c;
  int *piStack_218;
  float fStack_214;
  int *piStack_210;
  float fStack_20c;
  int *piStack_208;
  float fStack_204;
  int *piStack_200;
  float fStack_1fc;
  int *piStack_1f8;
  float fStack_1f4;
  int *piStack_1f0;
  undefined1 auStack_1ec [8];
  int iStack_1e4;
  undefined1 auStack_1c4 [8];
  undefined1 auStack_1bc [8];
  undefined1 auStack_1b4 [20];
  uint auStack_1a0 [11];
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [44];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_48 [7];
  float afStack_2c [8];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&fStack_348;
  iVar12 = in_ECX[0x2d9];
  if (iVar12 == 0) {
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x2d9] = 3;
    return (float *)in_ECX[0xd0];
  }
  local_30c = in_ECX;
  if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) && (in_ECX[0x2e9] < 1)) {
    if (iVar12 == 7) {
      if (in_ECX[0x2f0] == 0) {
        iVar12 = in_ECX[0x2f1];
        in_ECX[0x2f1] = iVar12 + 1;
        if ((iVar12 < (int)((in_ECX[0xb] != 1) + 3)) || (uVar9 = FUN_006eef60(), uVar9 % 7 == 0)) {
          iVar12 = in_ECX[0x2f1];
          if (4 < iVar12) {
            iVar12 = 4;
          }
          local_33c = (uint *)(iVar12 + -1);
          if (((int)local_33c / 2 == 0) || (in_ECX[0xb] == 1)) {
            pcVar31 = "StompArm";
          }
          else {
            pcVar31 = "StompLeg";
          }
          cVar6 = FUN_0040a5d0(pcVar31,1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          *(byte *)(in_ECX + 0x52) = ~(byte)local_33c & 1;
        }
        else {
          in_ECX[0x2d9] = 4;
          FUN_0040a380(&DAT_00b1cddc,0);
          in_ECX[0x104] = 0;
          local_314 = -DAT_00c37940;
          local_318 = -DAT_00c3793c;
          FUN_006ac2a0(*(undefined4 *)(in_ECX[0xcc] + 0x38),local_318,local_314,0xffffffff);
        }
      }
      else {
        (**(code **)(*in_ECX + 0x28))();
      }
    }
    else if (iVar12 == 6) {
      in_ECX[0x2d9] = 7;
      local_314 = -DAT_00c37940;
      local_318 = -DAT_00c3793c;
      FUN_006ac2a0(*(float *)(in_ECX[0xcc] + 0x38) * 0.5,local_318,local_314,0xffffffff);
    }
    else {
      in_ECX[0x2d9] = 3;
      FUN_0040a380(&DAT_00b1bc54,0);
    }
  }
  if ((((in_ECX[0x2d9] == 4) || (in_ECX[0x2d9] == 7)) && (in_ECX[0x1f] != 0)) &&
     (cVar6 = FUN_0040add0(&DAT_00b1d574), cVar6 != '\0')) {
    if (in_ECX[0x2d9] == 4) {
      FUN_006d6ba0(0x34,0x3f333333,2,0,0x3f800000);
      FUN_00456570();
      local_33c = (uint *)in_ECX[0xcf];
      pfStack_32c = (float *)in_ECX[0xd0];
      fStack_25c = 1.82169e-44;
      iVar12 = DAT_00c71678[0x60c0];
      fStack_264 = 0.025;
      uStack_268 = 0x3d23d70a;
      *(int *)(iVar12 + 0x70fc) = *(int *)(iVar12 + 0x70fc) + 1;
      piStack_328 = (int *)(*(uint *)(iVar12 + 0x70fc) & 0x80000001);
      if ((int)piStack_328 < 0) {
        piStack_328 = (int *)(((uint)((int)piStack_328 + -1) | 0xfffffffe) + 1);
      }
      puStack_274 = local_33c;
      uStack_270 = (uint)pfStack_32c;
      if ((int *)0x1 < piStack_328) {
        FUN_00a112c0(0x10,"Shockwave id is too large!");
      }
      puVar8 = (undefined1 *)((int)piStack_328 + 0x407);
      *(uint **)(iVar12 + (int)puVar8 * 0x1c) = local_33c;
      *(float **)(iVar12 + 4 + (int)puVar8 * 0x1c) = pfStack_32c;
      *(undefined4 *)(iVar12 + 8 + (int)puVar8 * 0x1c) = uStack_26c;
      *(undefined4 *)(iVar12 + 0xc + (int)puVar8 * 0x1c) = 0x3d23d70a;
      *(undefined4 *)(iVar12 + 0x10 + (int)puVar8 * 0x1c) = 0x3ccccccd;
      *(int **)(iVar12 + 0x14 + (int)puVar8 * 0x1c) = piStack_260;
      *(undefined4 *)(iVar12 + 0x18 + (int)puVar8 * 0x1c) = 0xd;
      FUN_00703670(0xc);
      uStack_154 = 0;
      uStack_164 = 0;
      uStack_160 = 0;
      uStack_15c = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_14c = 0;
      uStack_174 = 0x3f1eb852;
      uStack_170 = 0x3f1eb852;
      uStack_16c = 0x3f1eb852;
      uStack_168 = 0x3f4ccccd;
      FUN_006b6550(in_ECX + 0xcf,&uStack_174);
    }
    else {
      FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
      FUN_00703670(8);
      uVar11 = FUN_006eef60();
      piVar13 = (int *)FUN_006fe410(1000,0x10,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,2,uVar11,0);
      bVar7 = FUN_006eef60();
      piVar13[0x37] = 0;
      piVar13[0x38] = 0x41700000;
      *(byte *)(piVar13 + 0x52) = ~bVar7 & 1;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_148 = 0x3f4ccccd;
      uStack_144 = 0x3f4ccccd;
      uStack_140 = 0x3f4ccccd;
      uStack_13c = 0x3f333333;
      (**(code **)(*piVar13 + 0x3c))(&uStack_148,0xffffffff,0xff,0,1);
      if (piVar13[0xef] != 0) {
        piStack_310 = piVar13 + 0xef;
        FUN_004cf210(&piStack_310);
      }
      piVar13[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar13 + 0xef);
      fVar23 = (float)in_ECX[0xcf];
      fVar24 = (float)in_ECX[0xd0];
      *(undefined1 *)(piVar13 + 0x119) = 1;
      piVar13[0x11a] = (int)((float)piVar13[0xcf] - fVar23);
      piVar13[0x11b] = (int)((float)piVar13[0xd0] - fVar24);
      (**(code **)(*piVar13 + 0xc))();
    }
    uVar11 = 0x43960000;
    if ((in_ECX[0x5b] & 0x10000000U) != 0) {
      uVar11 = 0x42480000;
    }
    FUN_006ff2a0(in_ECX + 0xcf,uVar11,0x42300000,0,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                 DAT_00c7910c,0x1000000,0,0);
    if (in_ECX[0x2d9] == 4) {
      FUN_0043ef30();
      if (in_ECX[0xb] == 1) {
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = 0x3f800000;
        uStack_a4 = 0x3f800000;
        uStack_a0 = 0x3f800000;
        uStack_9c = 0x3f800000;
      }
      aiStack_294[0] = 0x41200000;
      aiStack_294[1] = 0;
      FUN_006cb2e0(in_ECX + 0xcf,aiStack_294,8,auStack_f0);
    }
    if (in_ECX[0xb] == 1) {
      piStack_300 = (int *)FUN_006eef60();
      piStack_334 = in_ECX + 0xcf;
      piStack_324 = DAT_00c71678;
      uStack_330 = 0;
      iStack_340 = 0x19;
      iStack_304 = 1000;
      piVar13 = in_ECX;
      FUN_008646e0(&iStack_304,&iStack_340,piStack_334,&DAT_00c7b640);
      fVar23 = fStack_320;
      if (1 < DAT_00c71678[0x9985]) {
        piVar10 = (int *)DAT_00c71678[0x9988];
        uVar9 = FUN_006eef60();
        uStack_2a4 = 0x900000005;
        pfStack_32c = (float *)0x7;
        fStack_29c = 9.80909e-45;
        if (fVar23 == 7.00649e-45) {
          if (piVar13 < (int *)0x12d) {
            if (piVar13 == (int *)0x12c) {
              while ((unaff_ESI == (int *)0x0 ||
                     (cVar6 = (**(code **)(*piVar10 + 0x24))(unaff_ESI), cVar6 != '\0'))) {
                if (uVar9 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar2 = (code *)swi(3);
                  pfVar15 = (float *)(*pcVar2)();
                  return pfVar15;
                }
                uVar9 = uVar9 >> ((byte)uStack_2a4 & 0x1f) ^ uVar9;
                uVar9 = uVar9 << ((byte)((ulonglong)uStack_2a4 >> 0x20) & 0x1f) ^ uVar9;
                uVar9 = uVar9 >> ((byte)pfStack_32c & 0x1f) ^ uVar9;
                uVar11 = FUN_00734180(uVar9,0x19,10,10,1);
                auStack_1a0[1] = 5;
                auStack_1a0[2] = 9;
                auStack_1a0[3] = 7;
                auStack_1a0[0] = uVar9;
                unaff_ESI = (int *)FUN_00865340(auStack_1a0,uVar11,1,1,0);
              }
            }
            else {
              if (piVar13 == (int *)0x46) {
                uVar19 = (uint)unaff_ESI >> 0xb;
                uVar30 = uVar9;
                do {
                  if (unaff_ESI != (int *)0x0) {
                    pcVar2 = *(code **)(*piVar10 + 0x28);
                    uVar11 = FUN_00734a80(unaff_ESI,0);
                    uVar9 = uVar30;
                    cVar6 = (*pcVar2)(uVar11);
                    if (cVar6 == '\0') goto LAB_004688af;
                  }
                  piStack_338 = DAT_00c71678 + 0x69d0;
                  if (uVar9 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar2 = (code *)swi(3);
                    pfVar15 = (float *)(*pcVar2)();
                    return pfVar15;
                  }
                  uVar9 = uVar9 >> ((byte)uStack_2a4 & 0x1f) ^ uVar9;
                  uVar9 = uVar9 << ((byte)((ulonglong)uStack_2a4 >> 0x20) & 0x1f) ^ uVar9;
                  uVar9 = uVar9 >> ((byte)pfStack_32c & 0x1f) ^ uVar9;
                  uVar30 = uVar9;
                  uVar20 = FUN_00734900(uVar9);
                  unaff_ESI = (int *)(uVar20 | (uVar19 & 1) << 0xb);
                } while( true );
              }
              if (piVar13 == (int *)&DAT_00000064) {
                if ((unaff_ESI == (int *)0x19) ||
                   (((piStack_338 = unaff_ESI, FUN_004288a0(auStack_1ec,&piStack_338),
                     *(char *)(iStack_1e4 + 0xd) == '\0' &&
                     (*(int *)(iStack_1e4 + 0x10) <= (int)unaff_ESI)) && (iStack_1e4 != piVar10[8]))
                   )) {
                  bVar22 = false;
                }
                else {
                  bVar22 = true;
                }
                if ((unaff_ESI == (int *)0x0) || (bVar22)) {
                  unaff_ESI = (int *)(**(code **)(*piVar10 + 0x84))(0);
                }
              }
            }
          }
          else if (piVar13 == (int *)0x15e) {
            while ((unaff_ESI == (int *)0x0 ||
                   (cVar6 = (**(code **)(*piVar10 + 0x2c))(unaff_ESI), in_ECX = piStack_328,
                   cVar6 != '\0'))) {
              unaff_ESI = (int *)FUN_00733ca0(0);
            }
          }
        }
      }
LAB_004688af:
      if (((in_ECX[0x5a] & 0x20000000U) != 0) && (fVar23 == 1.4013e-42)) {
        switch(piVar13) {
        case (int *)0x16:
          piVar13 = (int *)0x2e;
          break;
        case (int *)0x17:
          piVar13 = (int *)0x35;
          break;
        case (int *)0x18:
          piVar13 = (int *)0xcc;
          break;
        case (int *)0x19:
          piVar13 = (int *)&DAT_0000002c;
          break;
        case (int *)0x1a:
          piVar13 = (int *)0x2d;
        }
      }
      piVar10 = (int *)FUN_006f0090(fVar23,0);
      lVar3 = CONCAT44(piStack_338,piStack_324);
      if (piVar10 != (int *)0x0) {
        uVar26 = FUN_00a68490();
        piVar5 = piStack_328;
        uVar30 = (uint)(uVar26 >> 0x20);
        lVar3 = (uVar26 & 0xffffffff) * 0x431bde82;
        uStack_344 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar4 = (ulonglong)uVar30 * 0xd7b634db;
        fStack_348 = (float)((ulonglong)lVar4 >> 0x20);
        uVar26 = lVar4 + ((uVar26 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar19 = (uint)(uVar26 >> 0x20);
        lVar3 = lVar3 + (uVar26 & 0xffffffff);
        local_314 = (float)lVar3;
        uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar3 = (ulonglong)uVar30 * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar19,uVar9),uVar19 + uVar9);
        uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
        pfStack_32c = (float *)((uint)lVar3 >> 0x12 | uVar9 * 0x4000);
        uVar9 = uVar9 >> 0x12;
        piVar10[0xd] = piStack_328[10];
        piVar10[0xe] = piStack_328[0xb];
        piVar32 = piVar10;
        if (piVar10[0xf2] != 0) {
          piStack_324 = piVar10 + 0xf2;
          FUN_004cf210(&piStack_324);
        }
        piVar10[0xf2] = (int)piVar5;
        FUN_004cdcf0(piVar10 + 0xf2);
        piVar10[0xcf] = piVar5[0xcf];
        piVar10[0xd0] = piVar5[0xd0];
        piVar10[0xd8] = (int)DAT_00c7b640;
        piVar10[0xd9] = (int)DAT_00c7b644;
        (**(code **)(*piVar10 + 4))(fVar23,piVar13,unaff_ESI,fStack_31c);
        iVar12 = *(int *)(*(int *)(iStack_340 + 0x18300) + 0x1214);
        *(int *)(*(int *)(iStack_340 + 0x18300) + 0x1214) = iVar12 + 1;
        piVar10[8] = iVar12;
        FUN_00418500(piVar10);
        cVar6 = FUN_006b5b90(1);
        if (cVar6 != '\0') {
          if ((piVar5[0x5b] & 0x10000000U) == 0) {
            cVar6 = FUN_00417430(0x20000000,0);
            if (cVar6 != '\0') {
              uVar29 = 0;
              uVar28 = 0;
              uVar27 = 0xffffffff;
              uVar11 = FUN_00435c70(0xffffffff,0,0);
              FUN_006ad870(uVar11,uVar27,uVar28,uVar29);
            }
          }
          else {
            uVar30 = piVar10[0x5b];
            iVar12 = piVar10[0x5a];
            piVar10[0x5a] = iVar12;
            piVar10[0x5b] = uVar30 | 0x10000000;
            if ((fVar23 != 1.26117e-44) && (fVar23 != 9.80909e-45)) {
              piVar10[0x5a] = iVar12;
              piVar10[0x5b] = uVar30 | 0x10000020;
            }
            iStack_2d4 = piVar5[0x99];
            if (iStack_2d4 == 0) {
              uStack_2f8 = 0;
              uStack_2f4 = 0;
              fStack_2f0 = 0.0;
              fStack_2ec = 0.0;
              fStack_1f4 = DAT_00c7b640;
              piStack_1f0 = DAT_00c7b644;
              fStack_2e8 = DAT_00c7b640;
              piStack_2e4 = DAT_00c7b644;
              fStack_224 = DAT_00c7b640;
              piStack_220 = DAT_00c7b644;
              fStack_2e0 = DAT_00c7b640;
              piStack_2dc = DAT_00c7b644;
LAB_00468d9e:
              uVar30 = 0;
              if (iStack_2d4 != 0) goto LAB_00468da8;
              uVar30 = 0;
LAB_00468dc8:
              uStack_344 = 0;
              if (iStack_2d4 != 0) goto LAB_00468dd4;
LAB_00468ded:
              uStack_2d8 = 0;
            }
            else {
              uStack_2f8 = *(undefined4 *)(iStack_2d4 + 0x28);
              fStack_2e8 = *(float *)(iStack_2d4 + 0x33c);
              piStack_2e4 = *(int **)(iStack_2d4 + 0x340);
              uStack_2f4 = *(undefined4 *)(iStack_2d4 + 0x2c);
              fStack_2f0 = *(float *)(iStack_2d4 + 0x34);
              fStack_2ec = *(float *)(iStack_2d4 + 0x38);
              fStack_2e0 = *(float *)(iStack_2d4 + 0x360);
              piStack_2dc = *(int **)(iStack_2d4 + 0x364);
              fStack_204 = fStack_2e8;
              piStack_200 = piStack_2e4;
              fStack_1fc = fStack_2e0;
              piStack_1f8 = piStack_2dc;
              if ((*(uint *)(iStack_2d4 + 0x168) & 0x100) == 0) goto LAB_00468d9e;
              uVar30 = 1;
LAB_00468da8:
              if ((*(uint *)(iStack_2d4 + 0x168) & 0x20000000) == 0) goto LAB_00468dc8;
              uStack_344 = 2;
LAB_00468dd4:
              if ((*(uint *)(iStack_2d4 + 0x16c) & 0x400000) == 0) goto LAB_00468ded;
              uStack_2d8 = 4;
            }
            uStack_2d8 = uVar30 | uStack_344 | uStack_2d8;
            FUN_006ad870(&uStack_2f8,0xffffffff,0,0);
            if ((int)fVar23 - 10U < 0x3de) {
              FUN_004a5d10(piVar13,1);
            }
          }
          iVar12 = __RTDynamicCast(piVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                   &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          piVar13 = (int *)__RTDynamicCast(piVar10,0,
                                           &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0)
          ;
          if ((iVar12 != 0) && (piVar13 != (int *)0x0)) {
            cVar6 = FUN_00417430(1,0);
            if (cVar6 == '\0') {
              cVar6 = FUN_00417430(0,0x1000000);
              if (cVar6 != '\0') {
                puStack_274 = (uint *)0x0;
                uStack_270 = 0;
                uStack_26c = 0;
                uStack_268 = 0;
                fStack_21c = DAT_00c7b640;
                piStack_218 = DAT_00c7b644;
                fStack_264 = DAT_00c7b640;
                piStack_260 = DAT_00c7b644;
                fStack_214 = DAT_00c7b640;
                piStack_210 = DAT_00c7b644;
                fStack_25c = DAT_00c7b640;
                piStack_258 = DAT_00c7b644;
                uStack_254 = 0;
                uStack_250 = 0;
                FUN_006b78d0(&puStack_274,0x5a);
              }
              cVar6 = FUN_00417430(0x1000000,0);
              if (cVar6 != '\0') {
                uStack_24c = 0;
                uStack_248 = 0;
                uStack_244 = 0;
                uStack_240 = 0;
                fStack_20c = DAT_00c7b640;
                piStack_208 = DAT_00c7b644;
                fStack_23c = DAT_00c7b640;
                piStack_238 = DAT_00c7b644;
                local_314 = DAT_00c7b640;
                piStack_310 = DAT_00c7b644;
                fStack_234 = DAT_00c7b640;
                piStack_230 = DAT_00c7b644;
                uStack_22c = 0;
                uStack_228 = 0;
                FUN_006b5c10(&uStack_24c,0x5a,0,0);
                if (0 < piVar13[0x8f]) {
                  piVar13[0x5a] = piVar13[0x5a] | 0x1000000;
                  piVar13[0x5b] = piVar13[0x5b];
                  piVar13[0xed] = piVar13[0xee];
                }
              }
            }
            fVar24 = *(float *)(iVar12 + 0xf48) * (float)piVar13[0x30e];
            piVar13[0x30e] = (int)fVar24;
            fVar24 = fVar24 * (float)piVar13[0xed];
            fVar23 = fVar24 * DAT_00c3793c;
            piVar13[0x3a] = (int)(fVar24 * DAT_00c37940);
            piVar13[0x39] = (int)fVar23;
            piVar13[0x3d2] = (int)(*(float *)(iVar12 + 0xf48) * (float)piVar13[0x3d2]);
            piVar13[0x3d1] = (int)(*(float *)(iVar12 + 0xf44) * (float)piVar13[0x3d1]);
            piVar13[0xe1] = (int)(*(float *)(iVar12 + 0xf44) * (float)piVar13[0xe1]);
            pcVar2 = *(code **)(*piVar13 + 0x4c);
            piVar13[0xe0] = (int)(*(float *)(iVar12 + 0xf44) * (float)piVar13[0xe0]);
            cVar6 = (*pcVar2)();
            if (cVar6 != '\0') {
              puVar21 = (uint *)(piVar13 + 0x3d5);
              uStack_344 = *(uint *)(iVar12 + 0xf54);
              if (*puVar21 != uStack_344) {
                if (*puVar21 != 0) {
                  local_33c = puVar21;
                  FUN_004cf210(&local_33c);
                }
                *puVar21 = uStack_344;
                if (uStack_344 != 0) {
                  FUN_004cdcf0(puVar21);
                }
              }
            }
          }
        }
        cVar6 = FUN_007078f0(piVar10);
        if (cVar6 != '\0') {
          FUN_007079c0(piVar10,extraout_ECX);
        }
        if ((*(char *)((int)piVar10 + 0x172) != '\0') &&
           (*(int *)(iStack_340 + 0x67758) != *(int *)(iStack_340 + 0x6775c))) {
          aiStack_294[0] = piVar10[0xb];
          pfVar15 = (float *)(iStack_340 + 0x67780);
          fStack_298 = (float)piVar10[10];
          FUN_009e24a0(&fStack_348,&fStack_298);
          if (fStack_348 == *pfVar15) {
            aiStack_2d0[0] = piVar10[10];
            aiStack_2d0[1] = 0xffffffff;
            pfVar14 = (float *)FUN_009e24a0(&local_30c,aiStack_2d0);
            fStack_348 = *pfVar14;
            if (fStack_348 == *pfVar15) goto LAB_004692a0;
          }
          piVar13 = DAT_00c71678 + 0x6eaa;
          uVar30 = 0;
          if (DAT_00c71678[0x6eab] - *piVar13 >> 2 != 0) {
            do {
              if (piVar13[1] - *piVar13 >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              }
              FUN_009e0680(6,piVar10,unaff_EDI,&DAT_00c7b640);
              piVar13 = DAT_00c71678 + 0x6eaa;
              uVar30 = uVar30 + 1;
            } while (uVar30 < (uint)(DAT_00c71678[0x6eab] - *piVar13 >> 2));
          }
        }
LAB_004692a0:
        piVar10 = piVar32;
        uVar26 = FUN_00a68490();
        fStack_348 = (float)(uVar26 >> 0x20);
        lVar4 = (uVar26 & 0xffffffff) * 0x431bde82;
        local_33c = (uint *)((ulonglong)lVar4 >> 0x20);
        lVar3 = (ulonglong)(uint)fStack_348 * 0x431bde82;
        uVar26 = (ulonglong)(uint)fStack_348 * 0xd7b634db +
                 ((uVar26 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar19 = (uint)(uVar26 >> 0x20);
        lVar4 = lVar4 + (uVar26 & 0xffffffff);
        local_314 = (float)lVar4;
        uVar30 = (uint)((ulonglong)lVar4 >> 0x20);
        lVar4 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar19,uVar30),uVar19 + uVar30);
        uVar20 = (uint)((ulonglong)lVar4 >> 0x20);
        uVar30 = (uint)lVar4 >> 0x12 | uVar20 * 0x4000;
        uVar19 = uVar30 - (int)pfStack_32c;
        bVar22 = CARRY4(DAT_00c7b630,uVar19);
        DAT_00c7b630 = DAT_00c7b630 + uVar19;
        DAT_00c7b634 = DAT_00c7b634 + (((uVar20 >> 0x12) - uVar9) - (uint)(uVar30 < pfStack_32c)) +
                       (uint)bVar22;
        in_ECX = piStack_328;
      }
      piStack_338 = (int *)((ulonglong)lVar3 >> 0x20);
      piStack_324 = (int *)lVar3;
      piVar13 = (int *)__RTDynamicCast(piVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      fVar23 = DAT_00c37940 * 2.0;
      piVar13[0x39] = (int)(DAT_00c3793c * 2.0);
      piVar13[0x3a] = (int)fVar23;
      (**(code **)(*piVar13 + 0xc))();
    }
  }
  iVar12 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  pfVar15 = (float *)(in_ECX[0x2d9] + -3);
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  switch(pfVar15) {
  case (float *)0x0:
    cVar6 = FUN_00417430(0,0x10000000);
    if ((cVar6 == '\0') ||
       (pfVar15 = *(float **)(DAT_00c71678[0x60c0] + 4), ((uint)pfVar15[0x11] & 1) == 0)) {
      uVar9 = FUN_006eef60();
      pfVar15 = (float *)(uVar9 / 0x14);
      if (uVar9 % 0x14 == 0) {
        aiStack_48[0] = 6;
        aiStack_48[1] = 9;
        aiStack_48[2] = 9;
        aiStack_48[3] = 8;
        aiStack_48[4] = 8;
        iVar18 = *(int *)(DAT_00c71678[0x60c0] + 0x12c4) + *(int *)(DAT_00c71678[0x60c0] + 0x12c0);
        iVar12 = 0;
        if (0 < iVar18) {
          iVar12 = iVar18;
        }
        if (iVar12 < 4) {
          uVar9 = FUN_006eef60();
          uVar30 = 5;
        }
        else {
          uVar9 = FUN_006eef60();
          uVar30 = 3;
        }
        pfVar15 = (float *)aiStack_48[uVar9 % uVar30];
        in_ECX[0x2d9] = (int)pfVar15;
        in_ECX[0x104] = 0;
        in_ECX[0x2f1] = 0;
      }
    }
    break;
  case (float *)0x1:
    FUN_0040a380(&DAT_00b1cddc,0);
    cVar6 = FUN_0040b090(&DAT_00b1d574);
    in_ECX[0x62] = -(uint)(cVar6 != '\0') & 4;
    cVar6 = FUN_0040b090(&DAT_00b1d574);
    if ((cVar6 != '\0') && (0 < iVar12)) {
      do {
        iVar18 = in_ECX[0x104];
        in_ECX[0x104] = iVar18 + 1;
        if ((in_ECX[0xb] == 1) && (iVar18 + 1 < 0x18)) {
          iVar18 = FUN_006eef60();
          fVar23 = (float)((double)iVar18 + (double)(&DAT_00bacb00)[-(iVar18 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar13 = (int *)(fVar23 + fVar23);
          local_33c = (uint *)((float)in_ECX[0x104] + (float)in_ECX[0x104] + 50.0);
          piStack_334 = piVar13;
          FUN_0041d540();
          fStack_29c = (float)piVar13 * (float)local_33c + (float)in_ECX[0xcf];
          piVar13 = piStack_334;
          FUN_0041d520();
          fStack_298 = (float)piVar13 * (float)local_33c + (float)in_ECX[0xd0];
          uVar11 = FUN_006eef60();
          uVar11 = FUN_006fe410(1000,0x19,&fStack_29c,&DAT_00c7b640,in_ECX,0,uVar11,0);
          piVar13 = (int *)__RTDynamicCast(uVar11,0,&IsaacRepentancePlus::Entity::
                                                     RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor
                                           ,0);
          fVar24 = (float)in_ECX[0x104] * 0.05 + 1.0;
          fVar23 = fVar24 * DAT_00c3793c;
          piVar13[0x3a] = (int)(fVar24 * DAT_00c37940);
          piVar13[0x39] = (int)fVar23;
          (**(code **)(*piVar13 + 0xc))();
        }
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    pfVar15 = (float *)FUN_0040a780();
    if (pfVar15 == (float *)0x0) {
      iVar12 = FUN_006be840();
      pfVar15 = (float *)in_ECX[0xce];
      in_ECX[0xcf] = *(int *)(iVar12 + 0x33c);
      in_ECX[0xd0] = (int)pfVar15;
    }
    break;
  case (float *)0x3:
    cVar6 = FUN_0040b090(&DAT_00b1d560);
    iVar12 = 4;
    if (cVar6 != '\0') {
      iVar12 = 0;
    }
    uVar11 = 0;
    in_ECX[0x62] = iVar12;
    pcVar31 = "Up";
    goto LAB_0046a02e;
  case (float *)0x4:
    if (in_ECX[0x2e9] < 1) {
      cVar6 = FUN_0040b090(&DAT_00b1d560);
      if ((cVar6 == '\0') && (cVar6 = FUN_0040b090(&DAT_00b1d574), cVar6 != '\0')) {
        iVar12 = 4;
      }
      else {
        iVar12 = 0;
      }
      in_ECX[0x62] = iVar12;
      if (in_ECX[0x2f0] == 0) {
        pfVar15 = (float *)FUN_0040a780();
        if (pfVar15 == (float *)0x0) {
          pfVar15 = (float *)FUN_006be840();
          fVar23 = pfVar15[0xd0];
          in_ECX[0xcf] = (int)pfVar15[0xcf];
          in_ECX[0xd0] = (int)fVar23;
        }
      }
      else {
        piStack_334 = (int *)in_ECX[0x2f1];
        if (4 < (int)piStack_334) {
          piStack_334 = (int *)0x4;
        }
        if (((int)piStack_334 / 2 == 0) || (pcVar31 = "StompLeg", in_ECX[0xb] == 1)) {
          pcVar31 = "StompArm";
        }
        FUN_0040a380(pcVar31,0);
        pfVar15 = (float *)(CONCAT31((int3)((uint)piStack_334 >> 8),~(byte)piStack_334) & 0xffffff01
                           );
        *(char *)(in_ECX + 0x52) = (char)pfVar15;
      }
      break;
    }
    pfVar15 = (float *)(in_ECX[0x2e9] - iVar12);
    in_ECX[0x2e9] = (int)pfVar15;
    if (0 < (int)pfVar15) break;
    uVar11 = 1;
    pcVar31 = "StompArm";
LAB_0046a02e:
    pfVar15 = (float *)FUN_0040a380(pcVar31,uVar11);
    break;
  case (float *)0x5:
    FUN_0040a380(&DAT_00b1d2cc,0);
    pfVar15 = (float *)FUN_0040b030("Shoot");
    if ((char)pfVar15 != '\0') {
      FUN_006d6ba0(0x10,0x3f800000,2,0,0x3f800000);
      uStack_fc = 0x3ecccccd;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      uStack_11c = 0;
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0x3f0ccccd;
      uStack_f8 = 0x3ec28f5c;
      uStack_f4 = 0x3eae147b;
      iVar12 = FUN_006b6830(in_ECX + 0xcf,&uStack_11c);
      *(undefined4 *)(iVar12 + 0x34c) = 0;
      *(undefined4 *)(iVar12 + 0x350) = 0xc1d00000;
      if (in_ECX[0xb] == 0) {
        uVar9 = FUN_006eef60();
        iVar12 = (uVar9 & 1) + 2;
        pfVar15 = (float *)FUN_00417430(0,0x10000000);
        if ((char)pfVar15 != '\0') {
          pfVar15 = (float *)FUN_006ac7e0(0x55,0,extraout_ECX_00,0);
          if (3 - (int)pfVar15 <= iVar12) {
            iVar12 = 3 - (int)pfVar15;
          }
        }
        if (0 < iVar12) {
          pfVar15 = (float *)(in_ECX + 0xcf);
          do {
            FUN_00813520(&piStack_2e4,pfVar15,0x42c80000,0,0,0);
            uVar11 = FUN_006eef60();
            uVar11 = FUN_006fe410(0x55,0,&piStack_2e4,&DAT_00c7b640,in_ECX,0,uVar11,0);
            iVar16 = __RTDynamicCast(uVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
            piStack_334 = DAT_00c71678 + 0x60c0;
            iVar18 = *piStack_334;
            uStack_344 = (uint)(((float)piStack_2e4 - 40.0) / 40.0 + 0.5);
            iVar17 = (int)((fStack_2e0 - 120.0) / 40.0 + 0.5);
            if (((-1 < (int)uStack_344) &&
                (in_ECX = local_30c, (int)uStack_344 < *(int *)(iVar18 + 0xc))) &&
               ((-1 < iVar17 &&
                (((iVar17 < *(int *)(iVar18 + 0x10) &&
                  (uVar9 = iVar17 * *(int *)(iVar18 + 0xc) + uStack_344, uVar9 < 0x1c0)) &&
                 (*(int *)(iVar18 + 0x76c + uVar9 * 4) < 0x3b7)))))) {
              *(undefined4 *)(iVar18 + 0x76c + uVar9 * 4) = 900;
            }
            fVar23 = *(float *)(iVar16 + 0x33c);
            pfVar15 = (float *)(in_ECX + 0xcf);
            *(float *)(iVar16 + 0x334) = fVar23;
            fVar24 = *(float *)(iVar16 + 0x340);
            *(float *)(iVar16 + 0x338) = fVar24;
            fVar25 = *pfVar15;
            *(float *)(iVar16 + 0x33c) = fVar25;
            fVar1 = (float)in_ECX[0xd0];
            *(float *)(iVar16 + 0x340) = fVar1;
            *(undefined4 *)(iVar16 + 0xb64) = 6;
            *(undefined4 *)(iVar16 + 0xbbc) = 0xc1000000;
            fVar25 = (fVar23 - fVar25) * 0.04;
            fVar23 = (fVar24 - fVar1) * 0.04;
            *(float *)(iVar16 + 0x360) = fVar25;
            *(float *)(iVar16 + 0xbb0) = fVar25;
            *(float *)(iVar16 + 0x364) = fVar23;
            *(float *)(iVar16 + 0xbb4) = fVar23;
            *(float *)(iVar16 + 0x350) = *(float *)(iVar16 + 0x350) - 10.0;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
      }
      else {
        cVar6 = FUN_00417430(0,0x10000000);
        if ((cVar6 == '\0') ||
           (pfVar15 = (float *)FUN_006ac7e0(0x1d,1,extraout_ECX_01,0), pfVar15 < (float *)0x3)) {
          uVar11 = FUN_006eef60();
          uVar11 = FUN_006fe410(0x1d,1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar11,0);
          fVar23 = (float)__RTDynamicCast(uVar11,0,&IsaacRepentancePlus::Entity::
                                                    RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          fStack_320 = fVar23;
          iVar12 = FUN_006be840();
          uVar11 = *(undefined4 *)(iVar12 + 0x340);
          piStack_334 = (int *)((int)fVar23 + 0x48);
          *(undefined4 *)((int)fVar23 + 0x334) = *(undefined4 *)(iVar12 + 0x33c);
          *(undefined4 *)((int)fVar23 + 0x338) = uVar11;
          *(undefined4 *)((int)fVar23 + 0xb64) = 4;
          *(undefined4 *)((int)fVar23 + 0x410) = 5;
          pfVar15 = (float *)FUN_0040a5d0(&DAT_00b1de1c,1);
          piVar13 = piStack_334;
          if ((char)pfVar15 != '\0') {
            pfVar15 = (float *)FUN_0040a1b0();
            *(undefined1 *)((int)piVar13 + 0x44) = 1;
            fVar23 = fStack_320;
          }
          if (*(int *)((int)fVar23 + 0x7c) != 0) {
            pfVar15 = (float *)FUN_00408e00();
          }
        }
      }
    }
    break;
  case (float *)0x6:
    FUN_0040a380(&DAT_00b1d2ec,0);
    cVar6 = FUN_0040b090(&DAT_00b1d560);
    if ((cVar6 == '\0') || (cVar6 = FUN_0040b090(&DAT_00b1d574), cVar6 != '\0')) {
      pfVar15 = (float *)&DAT_00000004;
    }
    else {
      pfVar15 = (float *)0x0;
    }
    in_ECX[0x62] = (int)pfVar15;
    if (in_ECX[0x104] == 0) {
      in_ECX[0x104] = 1;
      iStack_304 = (in_ECX[0xb] != 1) + 3;
      piStack_334 = (int *)FUN_0067f010();
      iVar12 = 5;
      piVar13 = aiStack_48 + 5;
      do {
        piVar13[1] = 0;
        *piVar13 = 0;
        iVar12 = iVar12 + -1;
        piVar13 = piVar13 + 2;
      } while (iVar12 != 0);
      aiStack_48[5] = in_ECX[0xcf];
      piStack_300 = in_ECX + 0xcf;
      aiStack_48[6] = in_ECX[0xd0];
      pfStack_32c = afStack_2c;
      piStack_328 = (int *)0x0;
      uStack_344 = 0x10;
      do {
        piVar13 = piStack_328;
        local_314 = 0.0;
        local_318 = 0.0;
        fStack_320 = (float)FUN_006be840();
        if (piStack_334 == piVar13) {
          fStack_308 = *(float *)((int)fStack_320 + 0x33c);
          fStack_2fc = *(float *)((int)fStack_320 + 0x340);
          fStack_31c = *(float *)((int)fStack_320 + 0x364);
          fStack_320 = *(float *)((int)fStack_320 + 0x360);
          iVar12 = FUN_006eef60();
          fVar23 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 * 20.0;
          fStack_2a8 = fVar23 * fStack_31c + fStack_2fc;
          fStack_2ac = fVar23 * fStack_320 + fStack_308;
          pfVar15 = (float *)FUN_00813520(auStack_1c4,&fStack_2ac,0x41a00000,0,0,0);
          iVar12 = FUN_006eef60();
          fStack_348 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 40.0 - 20.0;
          iVar12 = FUN_006eef60();
          local_314 = fStack_348 + pfVar15[1];
          local_318 = ((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 40.0 - 20.0) + *pfVar15;
        }
        else {
          uVar9 = FUN_006eef60();
          local_33c = (uint *)0x5;
          do {
            if ((uVar9 & 3) == 0) {
              iVar12 = FUN_006eef60();
              uStack_2a4 = *(undefined8 *)((int)fStack_320 + 0x33c);
              fVar23 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 100.0 + 80.0;
              puVar8 = auStack_1bc;
              piVar13 = (int *)&uStack_2a4;
            }
            else {
              iVar12 = FUN_006eef60();
              puVar8 = auStack_1b4;
              fVar23 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 400.0;
              piVar13 = piStack_300;
            }
            pfVar15 = (float *)FUN_00813520(puVar8,piVar13,fVar23,1,0,0);
            iVar12 = FUN_006eef60();
            fStack_348 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                         2.3283064e-10 * 40.0 - 20.0;
            iVar12 = FUN_006eef60();
            local_314 = fStack_348 + pfVar15[1];
            local_33c = (uint *)((int)local_33c + -1);
            local_318 = ((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                         2.3283064e-10 * 40.0 - 20.0) + *pfVar15;
          } while (local_33c != (uint *)0x0);
          local_33c = (uint *)0x0;
          in_ECX = local_30c;
        }
        *pfStack_32c = local_318;
        pfStack_32c[1] = local_314;
        pfStack_32c = pfStack_32c + 2;
        uVar11 = FUN_006eef60();
        iVar18 = FUN_006fe410(0x65,in_ECX[0xb],&local_318,&DAT_00c7b640,in_ECX,0,uVar11,0);
        *(uint *)(iVar18 + 0x168) = *(uint *)(iVar18 + 0x168) | 0x80000000;
        *(undefined4 *)(iVar18 + 0x16c) = *(undefined4 *)(iVar18 + 0x16c);
        *(undefined4 *)(iVar18 + 0xbc0) = 1;
        *(undefined4 *)(iVar18 + 0xb64) = 7;
        iVar12 = in_ECX[0x2f1];
        in_ECX[0x2f1] = iVar12 + 1;
        *(int *)(iVar18 + 0xbc4) = iVar12;
        *(uint *)(iVar18 + 0xba4) = uStack_344;
        cVar6 = FUN_0040a5d0("StompArm",1);
        if (((cVar6 != '\0') && (*(int *)(iVar18 + 0x7c) != 0)) &&
           (FUN_00408e00(), *(int *)(iVar18 + 0x7c) != 0)) {
          *(undefined1 *)(iVar18 + 0x8c) = 0;
        }
        *(undefined4 *)(iVar18 + 0x188) = 0;
        fStack_2ec = -DAT_00c37940;
        fStack_2f0 = -DAT_00c3793c;
        pfVar15 = (float *)FUN_006ac2a0(*(float *)(in_ECX[0xcc] + 0x38) * 0.5,fStack_2f0,fStack_2ec,
                                        0xffffffff);
        uStack_344 = uStack_344 + 10;
        piStack_328 = (int *)((int)piStack_328 + 1);
      } while ((int)piStack_328 < iStack_304);
    }
  }
  if ((0.0 < (float)in_ECX[5]) && (pfVar15 = (float *)in_ECX[2], pfVar15 != (float *)in_ECX[3])) {
    do {
      if (pfVar15[4] == 1.41531e-43) {
        *pfVar15 = 0.0;
      }
      pfVar15 = pfVar15 + 0xe;
    } while (pfVar15 != (float *)in_ECX[3]);
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0x2f0] == 0)) {
    pfVar15 = (float *)DAT_00c71678[0x60c0];
    pfVar15[0x1c85] = 4.2039e-44;
    pfVar15[0x1c86] = 9.80909e-45;
  }
  return pfVar15;
}

