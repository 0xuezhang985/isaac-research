/* Static decompiler output; not original source. Address 0x0044f2b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044f2b0(void)

{
  float *pfVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  float *pfVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  ulonglong uVar18;
  undefined1 auStack_190 [4];
  int *local_18c;
  float local_188;
  char local_181;
  float local_180;
  float local_17c;
  float local_178;
  int *piStack_174;
  float fStack_170;
  int local_16c;
  undefined8 local_168;
  int *local_160;
  int *local_15c;
  int *local_158;
  undefined4 local_154;
  int *piStack_150;
  int *piStack_148;
  int local_140;
  float fStack_13c;
  uint local_138;
  float fStack_134;
  float local_130;
  float local_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  int iStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int *piStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined1 local_b8 [12];
  undefined4 local_ac;
  float fStack_a4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_24;
  uint local_c;
  
  iVar7 = DAT_00c71678;
  local_c = DAT_00bf93b4 ^ (uint)auStack_190;
  if (in_ECX[0x2dd] == 1) {
    if (((*(char *)((int)in_ECX + 0x171) != '\0') &&
        (in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 1.2 + (float)in_ECX[0xd9]),
        *(float *)(*(int *)(iVar7 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0])) &&
       (in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5), in_ECX[0xc] == 1)) {
      in_ECX[0xd8] = 0;
      return;
    }
  }
  else if (in_ECX[0x2dd] == 3) {
    if ((in_ECX[0xc] == 1) &&
       ((*(int *)(in_ECX[0x2df] + 0x28) == 1 || (*(int *)(in_ECX[0x2df] + 0x28) == 3)))) {
      in_ECX[0x2e0] = 0;
      return;
    }
  }
  else {
    iVar14 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
    iVar7 = in_ECX[0x2d9];
    local_16c = iVar14;
    if (iVar7 == 0) {
      in_ECX[0x5a] = in_ECX[0x5a] | 0x44000011;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5b] = in_ECX[0x5b];
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x3c6] = 5;
      in_ECX[0xd5] = -500;
      in_ECX[0x2d9] = (uint)(in_ECX[0xc] != 1) * 2 + 3;
    }
    else if (iVar7 == 3) {
      if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0 < (float)in_ECX[0xd0]) {
        in_ECX[0x104] = 0xf;
        in_ECX[0x2d9] = 5;
        uVar6 = FUN_006eef60();
        local_120 = (float)in_ECX[0xcf];
        local_11c = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0;
        piVar8 = (int *)FUN_006fe410(1000,0xb5,&local_120,&DAT_00c7b640,in_ECX,0,uVar6,0);
        if (in_ECX[0xf0] != 0) {
          local_158 = in_ECX + 0xf0;
          FUN_004cf210(&local_158);
        }
        in_ECX[0xf0] = (int)piVar8;
        if (piVar8 != (int *)0x0) {
          FUN_004cdcf0(in_ECX + 0xf0);
        }
        piVar8[0x3f] = 0;
        piVar8[0x115] = 0x3f800000;
        piVar8[0x116] = 0;
        if (piVar8[0xef] != 0) {
          local_158 = piVar8 + 0xef;
          FUN_004cf210(&local_158);
        }
        piVar8[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar8 + 0xef);
        (**(code **)(*piVar8 + 0xc))();
        local_16c = 1;
        do {
          uVar6 = FUN_006eef60();
          fStack_134 = (float)local_16c * 140.0;
          fStack_124 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0;
          fStack_128 = fStack_134 + (float)in_ECX[0xcf];
          piStack_150 = (int *)FUN_006fe410(1000,0xb5,&fStack_128,&DAT_00c7b640,in_ECX,0,uVar6,0);
          piStack_150[0x3f] = 0;
          piStack_150[0x114] = 3;
          piStack_150[0x116] = 0;
          local_160 = (int *)(1.0 - (float)local_16c * 0.2);
          piStack_150[0x115] = (int)local_160;
          piStack_148 = piStack_150 + 0xef;
          if (piStack_150[0xef] != 0) {
            local_158 = piStack_148;
            FUN_004cf210(&local_158);
          }
          *piStack_148 = (int)piVar8;
          if (piVar8 != (int *)0x0) {
            FUN_004cdcf0(piStack_148);
          }
          (**(code **)(*piStack_150 + 0xc))();
          uVar6 = FUN_006eef60();
          local_130 = (float)in_ECX[0xcf] - fStack_134;
          local_12c = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0;
          piStack_150 = (int *)FUN_006fe410(1000,0xb5,&local_130,&DAT_00c7b640,in_ECX,0,uVar6,0);
          piStack_150[0x3f] = 0;
          piStack_150[0x114] = 3;
          piStack_150[0x115] = (int)local_160;
          piStack_150[0x116] = 0;
          piStack_148 = piStack_150 + 0xef;
          if (piStack_150[0xef] != 0) {
            local_158 = piStack_148;
            FUN_004cf210(&local_158);
          }
          *piStack_148 = (int)piVar8;
          if (piVar8 != (int *)0x0) {
            FUN_004cdcf0(piStack_148);
          }
          (**(code **)(*piStack_150 + 0xc))();
          local_16c = local_16c + 1;
        } while (local_16c < 5);
        return;
      }
    }
    else if (iVar7 == 5) {
      local_15c = in_ECX;
      if ((in_ECX[0x1f] != 0) && (*(char *)(in_ECX[0x1f] + 0x34) != '\0')) {
        FUN_0040a6e0("Pulse",0);
      }
      iVar7 = in_ECX[0x104];
      if (iVar7 < 1) {
        if (iVar7 == 0) {
          if (in_ECX[0xf0] != 0) {
            *(undefined1 *)(in_ECX[0xf0] + 0x173) = 1;
          }
          cVar5 = FUN_0044bfb0(0x3f);
          if (cVar5 != '\0') {
            (**(code **)(*in_ECX + 0x28))();
            local_18c = (int *)0x384;
            FUN_00956780();
            FUN_0092dc30(local_18c,0x3f800000,2,0,0x3f800000,0);
            uVar6 = FUN_006eef60();
            iVar7 = FUN_006fe410(5,0x28,in_ECX + 0xcf,in_ECX + 0xd8,0,7,uVar6,0);
            if (*(int *)(iVar7 + 0x7c) != 0) {
              FUN_00408e00();
            }
            uVar6 = FUN_006eef60();
            FUN_006fe410(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar6,0);
            return;
          }
          uVar6 = FUN_00407170();
          FUN_00700060(in_ECX + 0xcf,0x42a00000,0,0,0,0,uVar6,in_ECX[0xf2],0x3fc00000,0,4,0,0);
          FUN_00703670(10);
          local_168._4_4_ = 0;
          do {
            iVar7 = local_168._4_4_;
            iVar14 = FUN_006eef60();
            local_18c = (int *)(((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]
                                        ) * 2.3283064e-10 * 0.8 + ((float)iVar7 - 0.4)) * 36.0 *
                               0.017453292);
            uVar6 = FUN_006eef60();
            iVar7 = FUN_006eef60();
            local_188 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                        2.3283064e-10 * 5.0 + 10.0;
            piVar8 = local_18c;
            FUN_0041d540();
            local_180 = (float)piVar8 * local_188;
            piVar8 = local_18c;
            FUN_0041d520();
            local_17c = (float)piVar8 * local_188;
            piVar8 = (int *)FUN_006fe410(1000,0x3b,in_ECX + 0xcf,&local_180,in_ECX,0,uVar6,0);
            iVar7 = FUN_006eef60();
            piVar8[0x11d] =
                 (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 10.0 + 2.0);
            uVar9 = FUN_006eef60();
            local_d4 = 0;
            local_d0 = 0;
            iVar7 = uVar9 % 0xf + 0xf;
            local_cc = 0;
            piVar8[0x117] = iVar7;
            local_e4 = 0;
            uStack_e0 = 0;
            uStack_dc = 0;
            uStack_d8 = 0;
            piVar8[0x118] = iVar7;
            local_f4 = 0x3f4ccccd;
            uStack_f0 = 0x3f2e147b;
            uStack_ec = 0x3f266666;
            uStack_e8 = 0x3f19999a;
            (**(code **)(*piVar8 + 0x3c))(&local_f4,0xffffffff,0xff,0,1);
            fVar16 = DAT_00c37940;
            fVar17 = DAT_00c3793c * 2.0;
            piVar8[0xd5] = -600;
            piVar8[0x39] = (int)fVar17;
            piVar8[0x3a] = (int)(fVar16 * 2.0);
            local_168._4_4_ = local_168._4_4_ + 1;
          } while (local_168._4_4_ < 10);
          if (in_ECX[0xc] == 0) {
            FUN_0043ef30();
            local_f4 = 0x40000000;
            uStack_f0 = 0x40000000;
            uStack_ec = 0x40000000;
            uStack_e8 = 0x3f800000;
            local_d4 = 0x3ecccccd;
            local_d0 = 0x3df5c28f;
            local_e4 = 0;
            uStack_e0 = 0;
            uStack_dc = 0;
            uStack_d8 = 0;
            local_cc = 0xbe99999a;
            FUN_004071f0(&local_f4);
            fVar16 = 0.0;
            local_60 = 0x2000;
            local_5c = 0;
            local_188 = 0.0;
            do {
              iVar7 = 0;
              piVar8 = (int *)(((fVar16 * 360.0) / 12.0) * 0.017453292);
              local_160 = piVar8;
              FUN_0041d540();
              local_18c = piVar8;
              FUN_0041d520();
              fStack_13c = (float)local_18c * 0.0;
              piVar8 = (int *)((float)local_160 * 0.0);
              local_168._0_4_ = local_160;
              do {
                local_160 = piVar8;
                fVar16 = 10.0 - ABS((float)iVar7);
                fStack_a4 = ABS((float)iVar7) * 0.4 + 1.0;
                local_180 = (float)local_18c * fVar16 - (float)local_160;
                local_17c = (float)(int *)local_168 * fVar16 + fStack_13c;
                iVar14 = FUN_006cb2e0(in_ECX + 0xcf,&local_180,0,local_b8);
                iVar7 = iVar7 + 1;
                *(undefined4 *)(iVar14 + 0x414) = 0;
                *(undefined4 *)(iVar14 + 0x418) = 0xbdcccccd;
                piVar8 = local_160;
              } while (iVar7 < 4);
              local_188 = (float)((int)local_188 + 1);
              fVar16 = (float)(int)local_188;
            } while (fVar16 < 12.0);
          }
          uVar6 = FUN_00407170();
          FUN_006b6550(in_ECX + 0xcf,uVar6);
          iVar7 = DAT_00c71678;
          *(undefined4 *)(DAT_00c71678 + 0x2652c) = 6;
          *(undefined4 *)(iVar7 + 0x26528) = 6;
          *(undefined4 *)(iVar7 + 0x26530) = 0x3f800000;
          in_ECX[0x104] = -1;
          in_ECX[0x2ec] = 0;
          *(undefined1 *)((int)in_ECX + 0x171) = 0;
          in_ECX[0x62] = 0;
          in_ECX[0xd8] = DAT_00c7b640;
          in_ECX[0xd9] = DAT_00c7b644;
          return;
        }
        iVar2 = in_ECX[0xc];
        if ((iVar2 == 0) || (iVar2 == 2)) {
          if (0 < iVar14) {
            iVar7 = in_ECX[0x104];
            do {
              if ((-iVar7 & 1U) == 0) {
                local_181 = '\0';
                local_160 = (int *)0x0;
                in_ECX[0x2ec] = (int)((float)in_ECX[0x2ec] + 80.0);
                do {
                  local_17c = (float)in_ECX[0x2ec] * *(float *)((int)&DAT_00c5c580 + (int)local_160)
                              + (float)in_ECX[0xd0];
                  local_180 = (float)in_ECX[0x2ec] * *(float *)((int)&DAT_00c5c57c + (int)local_160)
                              + (float)in_ECX[0xcf];
                  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
                  if (*(int *)(*(int *)(*(int *)(iVar7 + 4) + 0x10) + 0x48) - 9U < 4) {
                    FUN_00812f50(&local_130,&local_180,0,0,0);
                    if ((local_130 == local_180) && (local_12c == local_17c)) {
LAB_0044fe62:
                      local_181 = '\x01';
                      uVar6 = FUN_006eef60();
                      local_168 = CONCAT44(DAT_00c71678,uVar6);
                      local_178 = 0.0;
                      local_138 = 1;
                      local_140 = 1000;
                      FUN_008646e0(&local_140,&local_138,&local_180,&DAT_00c7b640,0,&local_178,
                                   &local_168);
                      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
LAB_00450156:
                        fStack_170 = local_178;
                      }
                      else {
                        piStack_174 = *(int **)(DAT_00c71678 + 0x26620);
                        piVar10 = (int *)FUN_006eef60();
                        piVar8 = piStack_174;
                        fVar16 = local_178;
                        uStack_10c = 0x900000005;
                        local_188 = 9.80909e-45;
                        uStack_104 = 7;
                        local_18c = piVar10;
                        if (local_140 != 5) goto LAB_00450156;
                        if (local_138 < 0x12d) {
                          if (local_138 == 300) {
                            while ((fStack_170 = local_178, local_178 == 0.0 ||
                                   (cVar5 = (**(code **)(*piStack_174 + 0x24))(local_178),
                                   in_ECX = local_15c, cVar5 != '\0'))) {
                              if (piVar10 == (int *)0x0) {
                                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                                pcVar3 = (code *)swi(3);
                                (*pcVar3)();
                                return;
                              }
                              uVar9 = (uint)piVar10 >> ((byte)uStack_10c & 0x1f) ^ (uint)piVar10;
                              uVar9 = uVar9 << ((byte)((ulonglong)uStack_10c >> 0x20) & 0x1f) ^
                                      uVar9;
                              piVar10 = (int *)(uVar9 >> (SUB41(local_188,0) & 0x1f) ^ uVar9);
                              uVar6 = FUN_00734180(piVar10,0x19,10,10,1);
                              uStack_c4 = 0x900000005;
                              uStack_bc = 7;
                              piStack_c8 = piVar10;
                              local_178 = (float)FUN_00865340(&piStack_c8,uVar6,1,1,0);
                            }
                          }
                          else {
                            if (local_138 == 0x46) {
                              piStack_150 = (int *)((uint)local_178 >> 0xb);
                              do {
                                fStack_170 = local_178;
                                if (local_178 != 0.0) {
                                  pcVar3 = *(code **)(*piStack_174 + 0x28);
                                  uVar6 = FUN_00734a80(local_178,0);
                                  cVar5 = (*pcVar3)(uVar6);
                                  piVar10 = local_18c;
                                  in_ECX = local_15c;
                                  if (cVar5 == '\0') goto LAB_0044ff9d;
                                }
                                if (piVar10 == (int *)0x0) {
                                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                                  pcVar3 = (code *)swi(3);
                                  (*pcVar3)();
                                  return;
                                }
                                uVar9 = (uint)piVar10 >> ((byte)uStack_10c & 0x1f) ^ (uint)piVar10;
                                uVar9 = uVar9 << ((byte)((ulonglong)uStack_10c >> 0x20) & 0x1f) ^
                                        uVar9;
                                piVar10 = (int *)(uVar9 >> (SUB41(local_188,0) & 0x1f) ^ uVar9);
                                local_18c = piVar10;
                                uVar9 = FUN_00734900(piVar10);
                                local_178 = (float)(uVar9 | ((uint)piStack_150 & 1) << 0xb);
                              } while( true );
                            }
                            if (local_138 != 100) goto LAB_00450156;
                            fStack_170 = local_178;
                            if (local_178 == 3.50325e-44) {
LAB_0044ff77:
                              bVar15 = false;
                            }
                            else {
                              fStack_134 = local_178;
                              FUN_004288a0(auStack_100,&fStack_134);
                              if (((*(char *)(iStack_f8 + 0xd) == '\0') &&
                                  (*(int *)(iStack_f8 + 0x10) <= (int)fVar16)) &&
                                 (iStack_f8 != piVar8[8])) goto LAB_0044ff77;
                              bVar15 = true;
                            }
                            if ((fVar16 == 0.0) || (in_ECX = local_15c, bVar15)) {
                              local_178 = (float)(**(code **)(*piVar8 + 0x84))(0);
                              in_ECX = local_15c;
                              fStack_170 = local_178;
                            }
                          }
                        }
                        else {
                          if (local_138 != 0x15e) goto LAB_00450156;
                          while ((fStack_170 = local_178, local_178 == 0.0 ||
                                 (cVar5 = (**(code **)(*piStack_174 + 0x2c))(local_178),
                                 in_ECX = local_15c, cVar5 != '\0'))) {
                            local_178 = (float)FUN_00733ca0(0);
                          }
                        }
                      }
LAB_0044ff9d:
                      local_18c = (int *)FUN_006f0090(local_140,0);
                      if (local_18c != (int *)0x0) {
                        uVar18 = FUN_00a68490();
                        piVar10 = local_18c;
                        uVar13 = (uint)(uVar18 >> 0x20);
                        lVar4 = (uVar18 & 0xffffffff) * 0x431bde82;
                        piStack_148 = (int *)((ulonglong)lVar4 >> 0x20);
                        uVar18 = (ulonglong)uVar13 * 0xd7b634db +
                                 ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
                        uVar12 = (uint)(uVar18 >> 0x20);
                        lVar4 = lVar4 + (uVar18 & 0xffffffff);
                        piStack_150 = (int *)lVar4;
                        uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
                        lVar4 = (ulonglong)uVar13 * 0x431bde82 +
                                (ulonglong)CONCAT14(CARRY4(uVar12,uVar9),uVar12 + uVar9);
                        uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
                        piStack_174 = (int *)((uint)lVar4 >> 0x12 | uVar9 * 0x4000);
                        local_188 = (float)(uVar9 >> 0x12);
                        piVar8 = local_18c + 0xf2;
                        local_18c[0xd] = 0;
                        local_18c[0xe] = 0;
                        if (*piVar8 != 0) {
                          local_158 = piVar8;
                          FUN_004cf210(&local_158);
                        }
                        iVar7 = *piVar10;
                        *piVar8 = 0;
                        piVar10[0xcf] = (int)local_180;
                        piVar10[0xd0] = (int)local_17c;
                        piVar10[0xd8] = DAT_00c7b640;
                        piVar10[0xd9] = DAT_00c7b644;
                        (**(code **)(iVar7 + 4))(local_140,local_138,fStack_170,(int *)local_168);
                        iVar7 = *(int *)(*(int *)(local_168._4_4_ + 0x18300) + 0x1214);
                        *(int *)(*(int *)(local_168._4_4_ + 0x18300) + 0x1214) = iVar7 + 1;
                        piVar10[8] = iVar7;
                        FUN_00418500(piVar10);
                        cVar5 = FUN_007078f0(piVar10);
                        if (cVar5 != '\0') {
                          FUN_007079c0(piVar10,extraout_ECX);
                        }
                        if ((*(char *)((int)piVar10 + 0x172) != '\0') &&
                           (*(int *)(local_168._4_4_ + 0x67758) !=
                            *(int *)(local_168._4_4_ + 0x6775c))) {
                          fStack_124 = (float)piVar10[0xb];
                          fVar16 = (float)piVar10[10];
                          pfVar1 = (float *)(local_168._4_4_ + 0x67780);
                          fStack_128 = fVar16;
                          FUN_009e24a0(&fStack_13c,&fStack_128);
                          if (fStack_13c == *pfVar1) {
                            local_11c = -NAN;
                            local_120 = fVar16;
                            pfVar11 = (float *)FUN_009e24a0(&local_118,&local_120);
                            fStack_13c = *pfVar11;
                            if (fStack_13c == *pfVar1) goto LAB_004503a9;
                          }
                          uVar9 = 0;
                          piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
                          if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
                            do {
                              if (piVar8[1] - *piVar8 >> 2 == 0) {
                                FUN_00a112c0(0x10,
                                             "PlayerManager::GetPlayer() : There are no players! \n"
                                            );
                              }
                              FUN_009e0680(6,local_18c,&local_180,&DAT_00c7b640);
                              uVar9 = uVar9 + 1;
                              piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
                            } while (uVar9 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2)
                                    );
                          }
                        }
LAB_004503a9:
                        uVar18 = FUN_00a68490();
                        uVar9 = (uint)(uVar18 >> 0x20);
                        lVar4 = (uVar18 & 0xffffffff) * 0x431bde82;
                        piStack_150 = (int *)((ulonglong)lVar4 >> 0x20);
                        local_168 = (ulonglong)uVar9 * 0x431bde82;
                        uVar18 = (ulonglong)uVar9 * 0xd7b634db +
                                 ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
                        uVar13 = (uint)(uVar18 >> 0x20);
                        lVar4 = lVar4 + (uVar18 & 0xffffffff);
                        piStack_148 = (int *)lVar4;
                        uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
                        lVar4 = local_168 + (ulonglong)CONCAT14(CARRY4(uVar13,uVar9),uVar13 + uVar9)
                        ;
                        uVar13 = (uint)((ulonglong)lVar4 >> 0x20);
                        piVar8 = (int *)((uint)lVar4 >> 0x12 | uVar13 * 0x4000);
                        uVar9 = (int)piVar8 - (int)piStack_174;
                        bVar15 = CARRY4(DAT_00c7b630,uVar9);
                        DAT_00c7b630 = DAT_00c7b630 + uVar9;
                        DAT_00c7b634 = DAT_00c7b634 +
                                       (((uVar13 >> 0x12) - (int)local_188) -
                                       (uint)(piVar8 < piStack_174)) + (uint)bVar15;
                        in_ECX = local_15c;
                      }
                      local_18c[0x114] = 1;
                      FUN_006ff2a0(&local_180,0x41f00000,0x42340000,0,in_ECX[0xf2],DAT_00c79100,
                                   DAT_00c79104,DAT_00c79108,DAT_00c7910c,4,0,0);
                    }
                  }
                  else if ((((*(float *)(iVar7 + 0x14) + 0.0 <= local_180) &&
                            (local_180 <= *(float *)(iVar7 + 0x1c) - 0.0)) &&
                           (*(float *)(iVar7 + 0x18) + 0.0 <= local_17c)) &&
                          (local_17c <= *(float *)(iVar7 + 0x20) - 0.0)) goto LAB_0044fe62;
                  local_160 = (int *)((int)local_160 + 8);
                } while (local_160 < 0x20);
                iVar14 = local_16c;
                if (local_181 == '\0') {
                  (**(code **)(*in_ECX + 0x28))();
                  iVar14 = local_16c;
                }
              }
              in_ECX[0x104] = in_ECX[0x104] + -1;
              iVar7 = in_ECX[0x104];
              iVar14 = iVar14 + -1;
              local_16c = iVar14;
              if (iVar14 == 0) {
                return;
              }
            } while( true );
          }
        }
        else if ((iVar2 == 1) && (local_18c = (int *)0x0, 0 < iVar14)) {
          do {
            uVar9 = -iVar7 & 0x80000003;
            bVar15 = uVar9 == 0;
            if ((int)uVar9 < 0) {
              bVar15 = (uVar9 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (bVar15) {
              fVar16 = (float)in_ECX[0x2ec];
              iVar7 = 0;
              do {
                local_17c = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 30.0;
                if (iVar7 == 0) {
                  fVar16 = -fVar16;
                }
                local_180 = fVar16 + (float)in_ECX[0xcf];
                iVar14 = *(int *)(DAT_00c71678 + 0x18300);
                if (*(int *)(*(int *)(*(int *)(iVar14 + 4) + 0x10) + 0x48) - 9U < 4) {
                  FUN_00812f50(&local_118,&local_180,0,0,0);
                  if ((local_118 == local_180) && (local_114 == local_17c)) {
                    bVar15 = true;
                  }
                  else {
LAB_0044fbc1:
                    bVar15 = false;
                  }
                }
                else {
                  if ((((local_180 < *(float *)(iVar14 + 0x14) + 0.0) ||
                       (*(float *)(iVar14 + 0x1c) - 0.0 < local_180)) ||
                      (local_17c < *(float *)(iVar14 + 0x18) + 0.0)) ||
                     (*(float *)(iVar14 + 0x20) - 0.0 < local_17c)) goto LAB_0044fbc1;
                  bVar15 = true;
                }
                if (bVar15) {
                  FUN_0043ef30();
                  local_24 = 0xe;
                  local_60 = 0x2000;
                  local_5c = 0;
                  local_ac = 0x3f000000;
                  local_158 = (int *)0x0;
                  local_154 = 0xc1a00000;
                  FUN_006cb2e0(&local_180,&local_158,0,local_b8);
                  uVar6 = FUN_006eef60();
                  iVar14 = FUN_006fe410(1000,1,&local_180,&DAT_00c7b640,0,0,uVar6,0);
                  *(undefined4 *)(iVar14 + 0x450) = 1;
                }
                fVar16 = (float)in_ECX[0x2ec];
              } while ((fVar16 != 0.0) && (iVar7 = iVar7 + 1, iVar7 < 2));
              iVar7 = in_ECX[0x104];
              in_ECX[0x2ec] = (int)(fVar16 + 140.0);
              iVar14 = local_16c;
            }
            iVar7 = iVar7 + -1;
            in_ECX[0x104] = iVar7;
            if (iVar7 < -0x10) {
              (**(code **)(*in_ECX + 0x28))();
              return;
            }
            local_18c = (int *)((int)local_18c + 1);
            if (iVar14 <= (int)local_18c) {
              return;
            }
          } while( true );
        }
      }
      else {
        if (in_ECX[0xf0] != 0) {
          fVar16 = ((float)iVar7 - 0.0) / 15.0;
          if (fVar16 <= 0.0) {
            fVar16 = 0.0;
          }
          if (1.0 <= fVar16) {
            fVar16 = 1.0;
          }
          *(float *)(in_ECX[0xf0] + 0xfc) = 1.0 - fVar16;
          iVar7 = in_ECX[0x104];
        }
        iVar7 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + iVar7;
        iVar14 = 0;
        if (0 < iVar7) {
          iVar14 = iVar7;
        }
        in_ECX[0x104] = iVar14;
        if (in_ECX[0x1f] != 0) {
          FUN_00408e00();
          iVar14 = in_ECX[0x104];
        }
        if (iVar14 < 0x14) {
          fVar16 = ((float)iVar14 - 0.0) / 20.0;
          if (fVar16 <= 0.0) {
            fVar16 = 0.0;
          }
          if (1.0 <= fVar16) {
            fVar16 = 1.0;
          }
          in_ECX[0xdb] = (int)((fVar16 * 0.39999998 + 0.5) * (float)in_ECX[0xdb]);
          return;
        }
      }
    }
  }
  return;
}

