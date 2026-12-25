/* Static decompiler output; not original source. Address 0x0043f0c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0043f0c0(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  ulonglong uVar18;
  int local_188;
  uint uStack_184;
  uint uStack_180;
  float fStack_17c;
  float fStack_178;
  uint uStack_174;
  float fStack_170;
  int *piStack_16c;
  int *piStack_168;
  uint uStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  int *local_13c;
  undefined4 uStack_138;
  int iStack_130;
  uint uStack_12c;
  int *piStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [8];
  int iStack_f8;
  uint uStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  float fStack_ac;
  float fStack_a4;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_188;
  local_188 = *(int *)(DAT_00c71678 + 0x18300);
  uVar13 = in_ECX[0x2d9];
  uVar6 = uVar13;
  iVar7 = local_188;
  if (0x10 < uVar13) goto LAB_00440572;
  uVar6 = (uint)(byte)(&DAT_004405cc)[uVar13];
  switch(uVar13) {
  case 0:
    in_ECX[0x2d9] = 3;
    if (*(int *)(local_188 + 8) == 5) {
      if (*(int *)(local_188 + 0x1bb0) == 0x54) {
        uVar6 = *(uint *)(DAT_00c71678 + 0x264f8);
        *(uint *)(local_188 + 0x73f0) = uVar6;
      }
      break;
    }
  default:
LAB_00440572:
    break;
  case 3:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    FUN_0040a380(&DAT_00b1bc54,0);
    iVar7 = FUN_006be840();
    piStack_16c = *(int **)(iVar7 + 0x340);
    fVar16 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]);
    fVar16 = (fVar16 + fVar16) * 0.017453292;
    fStack_158 = fVar16;
    FUN_0041d540();
    fStack_17c = fVar16 * 80.0 + *(float *)(iVar7 + 0x33c);
    fVar16 = fStack_158;
    FUN_0041d520();
    fStack_178 = fVar16 * 80.0 + (float)piStack_16c;
    FUN_007e33c0(&fStack_17c,0x3f19999a,0,1);
    iVar7 = local_188;
    if ((0 < *(int *)(local_188 + 0x73f0)) &&
       (uVar6 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(local_188 + 0x73f0), 900 < (int)uVar6))
    {
      in_ECX[0x2d9] = 0x10;
      in_ECX[0xcd] = DAT_00c7b640;
      in_ECX[0xce] = DAT_00c7b644;
      in_ECX[0x2e8] = -1;
      in_ECX[0x104] = 0;
      return uVar6;
    }
    uVar6 = (uint)(float)in_ECX[0xe8];
    in_ECX[0x104] = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - uVar6);
    if (0x1e < in_ECX[0x104]) {
      uVar13 = FUN_006eef60();
      uVar6 = uVar13 / 0x1e;
      if (uVar13 % 0x1e == 0) {
        uVar13 = FUN_006eef60();
        uVar6 = uVar13 / 3;
        uVar13 = uVar13 % 3;
        if (uVar13 == 0) {
          in_ECX[0x2d9] = 8;
          in_ECX[0x2e8] = -1;
        }
        else if (uVar13 == 1) {
          in_ECX[0x2d9] = 9;
          in_ECX[0x2e8] = -1;
        }
        else if (uVar13 == 2) {
          in_ECX[0x2d9] = 10;
          in_ECX[0x2e8] = -1;
        }
      }
    }
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    uVar6 = FUN_0040a380(&DAT_00b1d2cc,0);
    if (in_ECX[0x1f] != 0) {
      uVar6 = FUN_0040add0("Shoot");
      if ((char)uVar6 != '\0') {
        iVar7 = FUN_006be840();
        fStack_17c = *(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf];
        fStack_178 = *(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0];
        FUN_00a10030(&fStack_154);
        fStack_154 = fStack_154 * 4.0;
        in_ECX[0xcd] = (int)fStack_154;
        in_ECX[0xce] = (int)(fStack_150 * 4.0);
        uVar6 = (uint)(fStack_154 < 0.0);
        in_ECX[0x2e8] = 0;
        *(bool *)(in_ECX + 0x52) = fStack_154 < 0.0;
      }
      if (in_ECX[0x1f] != 0) {
        uVar6 = FUN_0040add0("Sound");
        if ((char)uVar6 != '\0') {
          *(undefined1 *)(in_ECX + 0x52) = 0;
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
          iVar12 = in_ECX[0x2e8];
          iVar7 = local_188;
          if (-1 < iVar12) {
            uVar6 = (uint)(float)in_ECX[0xe8];
            if ((int)(float)in_ECX[0xe9] != uVar6 && -1 < (int)((int)(float)in_ECX[0xe9] - uVar6)) {
              if (iVar12 < 0x169) {
                FUN_0043ef30();
                if ((char)in_ECX[0x52] == '\0') {
                  fVar16 = 90.0 - (float)in_ECX[0x2e8];
                }
                else {
                  fVar16 = (float)in_ECX[0x2e8] + 90.0;
                }
                fStack_ac = fStack_ac - 0.099;
                fVar16 = fVar16 * 0.017453292;
                fStack_158 = fVar16;
                FUN_0041d540();
                fStack_17c = fVar16 * 7.0;
                fVar16 = fStack_158;
                FUN_0041d520();
                fStack_178 = fVar16 * 7.0;
                FUN_006cb2e0(in_ECX + 0xcf,&fStack_17c,0,auStack_b8);
                iVar12 = in_ECX[0x2e8];
              }
              uVar6 = iVar12 + 0x1e;
              in_ECX[0x2e8] = uVar6;
            }
            fVar17 = 0.93;
            in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0xcd] + (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)((float)in_ECX[0xce] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
            fVar16 = (float)in_ECX[0xe7];
            uVar6 = uVar6 & 0xff;
            if (fVar16 != 1.0) {
              fVar17 = 0.93 / ((fVar16 + 0.93) - fVar16 * 0.93);
            }
            in_ECX[0xce] = (int)(fVar17 * (float)in_ECX[0xce]);
            in_ECX[0xcd] = (int)(fVar17 * (float)in_ECX[0xcd]);
            iVar7 = local_188;
          }
          break;
        }
      }
    }
    in_ECX[0x2d9] = 3;
    in_ECX[0x104] = 0;
    iVar7 = local_188;
    break;
  case 9:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    uVar6 = FUN_0040a380(&DAT_00b1d2ec,0);
    in_ECX[0x61] = 3;
    if (in_ECX[0x1f] == 0) {
LAB_0043f793:
      iVar7 = local_188;
      if (-1 < in_ECX[0x2e8]) {
        uVar6 = FUN_007f0780(in_ECX[0xcf],in_ECX[0xd0]);
        if (uVar6 == 0) {
          in_ECX[0x61] = 5;
        }
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
      }
    }
    else {
      uVar6 = FUN_0040add0("Shoot");
      if ((char)uVar6 != '\0') {
        FUN_00703670(5);
        uStack_184 = 0x48;
        FUN_00956780();
        FUN_0092dc30(uStack_184,0x3f800000,2,0,0x3f800000,0);
        in_ECX[0x2e8] = 0;
        uVar9 = FUN_006eef60();
        piVar10 = in_ECX + 0xcf;
        iVar7 = FUN_006fe410(1000,0x16,piVar10,&DAT_00c7b640,in_ECX,0,uVar9,0);
        *(undefined4 *)(iVar7 + 0xe4) = 0x3fc00000;
        *(undefined4 *)(iVar7 + 0xe8) = 0x3fc00000;
        *(undefined4 *)(iVar7 + 0x45c) = 0x5a;
        *(undefined4 *)(iVar7 + 0x460) = 0x5a;
        FUN_0043ef30();
        fStack_ac = fStack_ac - 0.099;
        fStack_17c = 5.0;
        fStack_178 = 14.0;
        FUN_006cb2e0(piVar10,&fStack_17c,9,auStack_b8);
        fStack_17c = 10.0;
        fStack_178 = 0.0;
        uVar6 = FUN_006cb2e0(piVar10,&fStack_17c,8,auStack_b8);
      }
      if ((in_ECX[0x1f] == 0) || (uVar6 = FUN_0040add0("Sound"), (char)uVar6 == '\0'))
      goto LAB_0043f793;
      in_ECX[0x2e8] = -1;
      iVar7 = local_188;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0;
    }
    break;
  case 10:
    uVar6 = in_ECX[0x2e8];
    local_13c = in_ECX;
    if (uVar6 == 0xffffffff) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      FUN_0040a380(&DAT_00b1d2e4,0);
      uVar6 = FUN_0040b030("Shoot");
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_006eef60();
        puVar15 = &DAT_bf800000;
        if ((uVar6 & 1) == 0) {
          puVar15 = (undefined1 *)0x3f800000;
        }
        in_ECX[0xcd] = (int)puVar15;
        in_ECX[0xce] = (int)&DAT_bf800000;
        *(bool *)(in_ECX + 0x52) = (float)puVar15 < 0.0;
        uVar6 = FUN_00a0ffc0();
        in_ECX[0x2e8] = 0;
      }
    }
    else if (uVar6 == 0xfffffffe) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
      uVar6 = FUN_0040a380("Attack3End",0);
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        in_ECX[0x2d9] = 3;
        in_ECX[0x104] = 0;
      }
    }
    iVar7 = local_188;
    if (-1 < in_ECX[0x2e8]) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380("Attack3Loop",0);
      }
      in_ECX[0xdb] = 0x3f7ae148;
      fVar16 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
      while (0 < (int)fVar16) {
        in_ECX[0x2e8] = in_ECX[0x2e8] + 1;
        fStack_158 = (float)((int)fVar16 + -1);
        fVar16 = fStack_158;
        if ((*(byte *)(in_ECX + 0x2e8) & 1) == 0) {
          uStack_148 = 0xb9;
          FUN_00956780();
          FUN_0092dc30(uStack_148,0x3f800000,2,0,0x3f800000,0);
          FUN_0043ef30();
          fStack_ac = fStack_ac - 0.099;
          uVar6 = FUN_006eef60();
          uStack_b4 = 0xc1200000;
          fStack_a4 = ((float)((uVar6 & 3) + 4) - 3.0) / 3.0;
          fStack_154 = (float)in_ECX[0xcd] * -5.0;
          fStack_150 = (float)in_ECX[0xce] * -5.0;
          iVar7 = FUN_006eef60();
          fVar16 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 0.9;
          fStack_154 = fStack_154 * fVar16;
          fStack_150 = fStack_150 * fVar16;
          iVar7 = FUN_006eef60();
          fVar16 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                    2.3283064e-10 * 60.0 - 30.0) * 0.017453292;
          piStack_16c = (int *)fVar16;
          FUN_0041d540();
          piVar10 = piStack_16c;
          fStack_170 = fVar16;
          FUN_0041d520();
          fVar16 = fStack_154 * (float)piVar10;
          fStack_154 = fStack_154 * fStack_170 - fStack_150 * (float)piVar10;
          fStack_150 = fVar16 + fStack_150 * fStack_170;
          fStack_17c = (float)in_ECX[0xcf] - (float)in_ECX[0xcd] * 12.0;
          fStack_178 = (float)in_ECX[0xd0] - 4.0;
          FUN_006cb2e0(&fStack_17c,&fStack_154,0,auStack_b8);
          uStack_144 = FUN_006eef60();
          fStack_170 = (float)DAT_00c71678;
          uStack_180 = 0;
          uStack_140 = 0x4f;
          iStack_14c = 1000;
          FUN_008646e0(&iStack_14c,&uStack_140,&fStack_17c,&DAT_00c7b640,0,&uStack_180,&uStack_144);
          uVar6 = uStack_140;
          if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
code_r0x0043fe09:
            uStack_174 = uStack_180;
          }
          else {
            piStack_168 = *(int **)(DAT_00c71678 + 0x26620);
            uVar8 = FUN_006eef60();
            piVar10 = piStack_168;
            uVar13 = uStack_180;
            uStack_110 = 0x900000005;
            uStack_15c = 7;
            uStack_108 = 7;
            uStack_184 = uVar8;
            if (iStack_14c != 5) goto code_r0x0043fe09;
            if (uVar6 < 0x12d) {
              if (uVar6 == 300) {
                while ((uStack_174 = uStack_180, uStack_180 == 0 ||
                       (cVar5 = (**(code **)(*piStack_168 + 0x24))(uStack_180), cVar5 != '\0'))) {
                  if (uVar8 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar1 = (code *)swi(3);
                    uVar6 = (*pcVar1)();
                    return uVar6;
                  }
                  uVar8 = uVar8 >> ((byte)uStack_110 & 0x1f) ^ uVar8;
                  uVar8 = uVar8 << ((byte)((ulonglong)uStack_110 >> 0x20) & 0x1f) ^ uVar8;
                  uVar8 = uVar8 >> ((byte)uStack_15c & 0x1f) ^ uVar8;
                  uVar9 = FUN_00734180(uVar8,0x19,10,10,1);
                  uStack_f0 = 0x900000005;
                  uStack_e8 = 7;
                  uStack_f4 = uVar8;
                  uStack_180 = FUN_00865340(&uStack_f4,uVar9,1,1,0);
                }
              }
              else {
                if (uVar6 == 0x46) {
                  piStack_16c = (int *)(uStack_180 >> 0xb);
                  do {
                    uStack_174 = uStack_180;
                    if (uStack_180 != 0) {
                      pcVar1 = *(code **)(*piStack_168 + 0x28);
                      uVar9 = FUN_00734a80(uStack_180,0);
                      cVar5 = (*pcVar1)(uVar9);
                      uVar8 = uStack_184;
                      if (cVar5 == '\0') goto code_r0x0043fe11;
                    }
                    if (uVar8 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      pcVar1 = (code *)swi(3);
                      uVar6 = (*pcVar1)();
                      return uVar6;
                    }
                    uVar8 = uVar8 >> ((byte)uStack_110 & 0x1f) ^ uVar8;
                    uVar8 = uVar8 << ((byte)((ulonglong)uStack_110 >> 0x20) & 0x1f) ^ uVar8;
                    uVar8 = uVar8 >> ((byte)uStack_15c & 0x1f) ^ uVar8;
                    uStack_184 = uVar8;
                    uStack_180 = FUN_00734900(uVar8);
                    uStack_180 = uStack_180 | ((uint)piStack_16c & 1) << 0xb;
                  } while( true );
                }
                if (uVar6 != 100) goto code_r0x0043fe09;
                uStack_174 = uStack_180;
                if (uStack_180 == 0x19) {
code_r0x0043fc4b:
                  bVar14 = false;
                }
                else {
                  uStack_12c = uStack_180;
                  FUN_004288a0(auStack_100,&uStack_12c);
                  if (((*(char *)(iStack_f8 + 0xd) == '\0') &&
                      (*(int *)(iStack_f8 + 0x10) <= (int)uVar13)) && (iStack_f8 != piVar10[8]))
                  goto code_r0x0043fc4b;
                  bVar14 = true;
                }
                if ((uVar13 == 0) || (bVar14)) {
                  uStack_180 = (**(code **)(*piVar10 + 0x84))(0);
                  uStack_174 = uStack_180;
                }
              }
            }
            else {
              if (uVar6 != 0x15e) goto code_r0x0043fe09;
              while ((uStack_174 = uStack_180, uStack_180 == 0 ||
                     (cVar5 = (**(code **)(*piStack_168 + 0x2c))(uStack_180), cVar5 != '\0'))) {
                uStack_180 = FUN_00733ca0(0);
              }
            }
          }
code_r0x0043fe11:
          piStack_16c = (int *)FUN_006f0090(iStack_14c,0);
          lVar2 = CONCAT44(uStack_148,fStack_170);
          if (piStack_16c != (int *)0x0) {
            uVar18 = FUN_00a68490();
            piVar4 = piStack_16c;
            uVar13 = (uint)(uVar18 >> 0x20);
            lVar2 = (uVar18 & 0xffffffff) * 0x431bde82;
            uStack_138 = (undefined4)((ulonglong)lVar2 >> 0x20);
            uVar18 = (ulonglong)uVar13 * 0xd7b634db + ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
            uVar8 = (uint)(uVar18 >> 0x20);
            lVar2 = lVar2 + (uVar18 & 0xffffffff);
            piStack_168 = (int *)lVar2;
            uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
            lVar2 = (ulonglong)uVar13 * 0x431bde82 +
                    (ulonglong)CONCAT14(CARRY4(uVar8,uVar6),uVar8 + uVar6);
            piStack_16c[0xd] = 0;
            uStack_184 = (uint)((ulonglong)lVar2 >> 0x20);
            piStack_16c[0xe] = 0;
            uStack_15c = (uint)lVar2 >> 0x12 | uStack_184 * 0x4000;
            uStack_184 = uStack_184 >> 0x12;
            piVar10 = piStack_16c + 0xf2;
            if (*piVar10 != 0) {
              piStack_128 = piVar10;
              FUN_004cf210(&piStack_128);
            }
            iVar7 = *piVar4;
            *piVar10 = 0;
            piVar4[0xcf] = (int)fStack_17c;
            piVar4[0xd0] = (int)fStack_178;
            piVar4[0xd8] = DAT_00c7b640;
            piVar4[0xd9] = DAT_00c7b644;
            (**(code **)(iVar7 + 4))(iStack_14c,uStack_140,uStack_174,uStack_144);
            fVar16 = fStack_170;
            iVar7 = *(int *)(*(int *)((int)fStack_170 + 0x18300) + 0x1214);
            *(int *)(*(int *)((int)fStack_170 + 0x18300) + 0x1214) = iVar7 + 1;
            piVar4[8] = iVar7;
            FUN_00418500(piVar4);
            cVar5 = FUN_007078f0(piVar4);
            if (cVar5 != '\0') {
              FUN_007079c0(piVar4,extraout_ECX);
            }
            if ((*(char *)((int)piVar4 + 0x172) != '\0') &&
               (*(int *)((int)fVar16 + 0x67758) != *(int *)((int)fVar16 + 0x6775c))) {
              iStack_124 = piVar4[10];
              iStack_120 = piVar4[0xb];
              FUN_009e24a0(&iStack_130,&iStack_124);
              if (iStack_130 == *(int *)((int)fVar16 + 0x67780)) {
                iStack_11c = piVar4[10];
                uStack_118 = 0xffffffff;
                piVar10 = (int *)FUN_009e24a0(auStack_104,&iStack_11c);
                iStack_130 = *piVar10;
                if (iStack_130 == *(int *)((int)fVar16 + 0x67780)) goto code_r0x0044008d;
              }
              piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
              piStack_168 = (int *)0x0;
              if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2 != 0) {
                do {
                  if (piVar10[1] - *piVar10 >> 2 == 0) {
                    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                  }
                  FUN_009e0680(6,piVar4,&fStack_17c,&DAT_00c7b640);
                  piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
                  piStack_168 = (int *)((int)piStack_168 + 1);
                } while (piStack_168 < (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2));
              }
            }
code_r0x0044008d:
            uVar18 = FUN_00a68490();
            uVar6 = (uint)(uVar18 >> 0x20);
            lVar3 = (uVar18 & 0xffffffff) * 0x431bde82;
            uStack_144 = (undefined4)((ulonglong)lVar3 >> 0x20);
            lVar2 = (ulonglong)uVar6 * 0x431bde82;
            uVar18 = (ulonglong)uVar6 * 0xd7b634db + ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
            uVar13 = (uint)(uVar18 >> 0x20);
            lVar3 = lVar3 + (uVar18 & 0xffffffff);
            uStack_138 = (undefined4)lVar3;
            uVar6 = (uint)((ulonglong)lVar3 >> 0x20);
            lVar3 = lVar2 + (ulonglong)CONCAT14(CARRY4(uVar13,uVar6),uVar13 + uVar6);
            uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
            uVar6 = (uint)lVar3 >> 0x12 | uVar8 * 0x4000;
            uVar13 = uVar6 - uStack_15c;
            bVar14 = CARRY4(DAT_00c7b630,uVar13);
            DAT_00c7b630 = DAT_00c7b630 + uVar13;
            DAT_00c7b634 = DAT_00c7b634 +
                           (((uVar8 >> 0x12) - uStack_184) - (uint)(uVar6 < uStack_15c)) +
                           (uint)bVar14;
          }
          piVar10 = piStack_16c;
          uStack_148 = (undefined4)((ulonglong)lVar2 >> 0x20);
          fStack_170 = (float)lVar2;
          iVar7 = FUN_006eef60();
          piVar10[0x3b] =
               (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 360.0);
          iVar7 = FUN_006eef60();
          uStack_c4 = 0x3f0c8c8d;
          uStack_c0 = 0x3d30b0b1;
          uStack_bc = 0x3d70f0f2;
          fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 0.3 + 0.8;
          fVar16 = fVar17 * DAT_00c3793c;
          piVar10[0x3a] = (int)(fVar17 * DAT_00c37940);
          piVar10[0x39] = (int)fVar16;
          uStack_d4 = 0;
          uStack_d0 = 0;
          uStack_cc = 0;
          uStack_c8 = 0;
          iStack_e4 = 0;
          uStack_e0 = 0;
          uStack_dc = 0;
          uStack_d8 = 0x3f800000;
          if (piVar10 + 0x3c != &iStack_e4) {
            piVar10[0x40] = 0;
            piVar10[0x41] = 0;
            piVar10[0x42] = 0;
            piVar10[0x43] = 0;
            piVar10[0x44] = 0x3f0c8c8d;
            piVar10[0x45] = 0x3d30b0b1;
            piVar10[0x3c] = 0;
            piVar10[0x3d] = 0;
            piVar10[0x3e] = 0;
            piVar10[0x3f] = 0x3f800000;
            piVar10[0x46] = 0x3d70f0f2;
          }
          piVar10[0xd3] = 0;
          piVar10[0xd4] = -0x3dfc0000;
          fVar16 = fStack_158;
          in_ECX = local_13c;
          if ((float)local_13c[0xce] <= 0.0 && (float)local_13c[0xce] != 0.0) {
            piVar10[0xd6] = 0x41200000;
          }
        }
      }
      if ((char)in_ECX[100] != '\0') {
        fVar16 = (float)in_ECX[0xcd];
        if (((0.0 < fVar16) && (0.2 < (float)in_ECX[0x67])) ||
           ((fVar16 < 0.0 && ((float)in_ECX[0x67] <= -0.2 && (float)in_ECX[0x67] != -0.2)))) {
          in_ECX[0xcd] = (int)-fVar16;
        }
        fVar16 = (float)in_ECX[0xce];
        if (((0.0 < fVar16) && (0.2 < (float)in_ECX[0x68])) ||
           ((fVar16 < 0.0 && ((float)in_ECX[0x68] <= -0.2 && (float)in_ECX[0x68] != -0.2)))) {
          in_ECX[0xce] = (int)-fVar16;
        }
        piVar10 = (int *)((float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                         (float)in_ECX[0xd9] * (float)in_ECX[0xd9]);
        FUN_00435a50();
        local_13c = piVar10;
        if (0.0 < (float)piVar10) {
          fVar16 = (float)in_ECX[0x65] * (float)in_ECX[0x65] +
                   (float)in_ECX[0x66] * (float)in_ECX[0x66];
          FUN_00435a50();
          in_ECX[0xd9] = (int)((fVar16 / (float)local_13c) * (float)in_ECX[0xd9]);
          in_ECX[0xd8] = (int)((fVar16 / (float)local_13c) * (float)in_ECX[0xd8]);
        }
      }
      pcVar11 = "Attack3Loop";
      if (0.0 < (float)in_ECX[0xce]) {
        pcVar11 = "Attack3BackLoop";
      }
      FUN_0040a380(pcVar11,0);
      fVar16 = (float)in_ECX[0xcd];
      uVar6 = (uint)(fVar16 < 0.0);
      *(bool *)(in_ECX + 0x52) = fVar16 < 0.0;
      in_ECX[0xd8] = (int)(fVar16 * 0.4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 0.4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      iVar7 = local_188;
      if ((0x6e < in_ECX[0x2e8]) && ((float)in_ECX[0xce] <= 0.0 && (float)in_ECX[0xce] != 0.0)) {
        *(undefined1 *)(in_ECX + 0x52) = 0;
        in_ECX[0x2e8] = -2;
      }
    }
    break;
  case 0x10:
    uVar6 = FUN_0040a380("Leave",0);
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    if (in_ECX[0x2e8] == -2) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] * 0.75 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] * 0.75 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      fVar16 = (float)in_ECX[0xdb] * 0.98;
    }
    else {
      uVar6 = FUN_0040b030("Shoot");
      iVar7 = DAT_00c71678;
      if ((char)uVar6 != '\0') {
        in_ECX[0x2e8] = -2;
        uVar6 = *(uint *)(iVar7 + 0x18300);
        fVar16 = (*(float *)(uVar6 + 0x1c) - *(float *)(uVar6 + 0x14)) * 0.5 +
                 *(float *)(uVar6 + 0x14);
        in_ECX[0xce] = 0;
        if (fVar16 < (float)in_ECX[0xcf] || fVar16 == (float)in_ECX[0xcf]) {
          in_ECX[0xcd] = 0x3f800000;
          *(undefined1 *)(in_ECX + 0x52) = 0;
        }
        else {
          in_ECX[0xcd] = (int)&DAT_bf800000;
          *(undefined1 *)(in_ECX + 0x52) = 1;
        }
      }
      fVar16 = (float)in_ECX[0xdb] * 0.8;
    }
    iVar7 = local_188;
    in_ECX[0xdb] = (int)fVar16;
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      *(undefined4 *)(local_188 + 0x73f0) = 0xffffffff;
      (**(code **)(*in_ECX + 0x28))();
      uVar6 = FUN_007fec00(in_ECX);
    }
  }
  if ((0 < *(int *)(iVar7 + 0x73f0)) && (0.0 < (float)in_ECX[5])) {
    uVar6 = *(uint *)(DAT_00c71678 + 0x264f8);
    *(uint *)(iVar7 + 0x73f0) = uVar6;
  }
  return uVar6;
}

