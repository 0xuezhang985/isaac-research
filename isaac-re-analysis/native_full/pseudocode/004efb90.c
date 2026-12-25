/* Static decompiler output; not original source. Address 0x004efb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004efb90(void)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  float **ppfVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  float *in_ECX;
  undefined4 extraout_ECX;
  byte *pbVar12;
  undefined4 extraout_ECX_00;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined *puVar21;
  undefined4 uVar22;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float *local_180;
  float *local_17c;
  float local_178;
  float *local_174;
  int *local_170;
  undefined1 local_169;
  float *local_168;
  float local_164;
  undefined1 local_160 [4];
  int local_15c;
  float *local_158;
  float local_154;
  float *local_14c;
  float *local_148;
  float *local_144 [2];
  float local_13c;
  float *local_138;
  float *local_134;
  undefined1 local_130 [148];
  undefined4 local_9c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3e98;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar13 = (int)in_ECX[0xe9] - (int)in_ECX[0xe8];
  local_24 = uVar4;
  puVar2 = &stack0xfffffffc;
  switch(in_ECX[0x2d9]) {
  case 0.0:
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x10000);
    in_ECX[0x2d9] = 5.60519e-45;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2e9] = -NAN;
    in_ECX[0x2f1] = 0.0;
    puVar2 = &stack0xfffffffc;
    if (2 < (uint)in_ECX[0x32]) {
      puVar21 = &DAT_00c34e28;
      puStack_20 = &stack0xfffffffc;
      FUN_0040b220(2);
      FUN_004071f0(puVar21);
      puVar2 = puStack_20;
    }
    break;
  case 4.2039e-45:
    local_14c = (float *)0xffffffff;
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_00417430(0x1000800,0);
    if ((cVar3 == '\0') || (in_ECX[0x3c7] != -NAN)) {
      FUN_006bec40(&local_158,0);
      if ((int)in_ECX[0x2e9] < 1) {
        fVar15 = in_ECX[0xf0];
        if ((fVar15 == 0.0) ||
           ((cVar3 = FUN_006ac530(), cVar3 != '\0' && (*(int *)((int)fVar15 + 0xb64) != 0x10)))) {
          if (fVar15 == 0.0) goto LAB_004f030a;
        }
        else {
          local_138 = in_ECX + 0xf0;
          FUN_004cf210(&local_138);
          in_ECX[0xf0] = 0.0;
LAB_004f030a:
          local_134 = (float *)0x0;
          local_170 = (int *)0x0;
          FUN_006d0c60(&uStack_3c,0x379,0xffffffff);
          local_14 = 1;
          local_13c = 0.0;
          iVar8 = local_38;
          if (local_30 != 0) {
            do {
              pfVar5 = *(float **)(iVar8 + (int)local_13c * 4);
              if ((((pfVar5 != (float *)0x0) &&
                   (((iVar8 = local_38, 1 < *(int *)(DAT_00c71678 + 0x26614) &&
                     (pfVar5[10] == 1.4013e-45)) || ((int)pfVar5[10] - 10U < 0x3de)))) &&
                  (((pfVar5 != in_ECX &&
                    (local_144[0] = (float *)pfVar5[0x5b],
                    (((uint)pfVar5[0x5a] & 0x20000000) != 0) ==
                    (((uint)in_ECX[0x5a] & 0x20000000) != 0))) && (pfVar5[0xef] == in_ECX[0xef]))))
                 && (pfVar5[0x2d9] != 2.24208e-44)) {
                piVar10 = (int *)((in_ECX[0xd0] - pfVar5[0xd0]) * (in_ECX[0xd0] - pfVar5[0xd0]) +
                                 (in_ECX[0xcf] - pfVar5[0xcf]) * (in_ECX[0xcf] - pfVar5[0xcf]));
                FUN_00435a50();
                if (((uint)pfVar5[0x5a] & 0x10) != 0) {
                  piVar10 = (int *)((float)piVar10 * 0.001);
                }
                iVar8 = local_38;
                if ((float)local_170 < (float)piVar10) {
                  local_170 = piVar10;
                  local_134 = pfVar5;
                }
              }
              local_13c = (float)((int)local_13c + 1);
            } while ((uint)local_13c < local_30);
            if (local_134 != (float *)0x0) {
              pfVar5 = in_ECX + 0xf0;
              if (in_ECX[0xf0] != 0.0) {
                local_138 = pfVar5;
                FUN_004cf210(&local_138);
              }
              *pfVar5 = (float)local_134;
              FUN_004cdcf0(pfVar5);
            }
          }
          local_14 = 0xffffffff;
          FUN_004175b0();
          fVar15 = in_ECX[0xf0];
          if (fVar15 == 0.0) {
            local_184 = 100.0;
            local_18c = 100.0;
            fVar15 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca]) * 3.1415927) /
                     15.0;
            FUN_0041d520();
            local_190 = fVar15 * 40.0 + 100.0;
            fVar16 = 100.0;
            goto LAB_004f0585;
          }
        }
        fVar16 = 20.0;
        local_158 = *(float **)((int)fVar15 + 0x33c);
        local_154 = *(float *)((int)fVar15 + 0x340);
        local_184 = 20.0;
        local_18c = 20.0;
        local_190 = 20.0;
      }
      else {
        local_184 = 40.0;
        local_18c = 40.0;
        fVar15 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - (int)in_ECX[0xca]) * 3.1415927) / 15.0;
        FUN_0041d520();
        pfVar5 = in_ECX + 0xf0;
        local_190 = fVar15 * 80.0 + 120.0;
        if (*pfVar5 != 0.0) {
          local_138 = pfVar5;
          FUN_004cf210(&local_138);
        }
        fVar16 = 40.0;
        *pfVar5 = 0.0;
      }
LAB_004f0585:
      local_174 = (float *)(in_ECX[0xcf] - (float)local_158);
      local_144[0] = (float *)(in_ECX[0xd0] - local_154);
      local_198 = 10000.0;
      local_164 = 0.0;
      local_168 = (float *)0x0;
      local_180 = (float *)&DAT_00c5c794;
      local_138 = (float *)0x4;
      local_17c = local_158;
      local_13c = local_154;
      do {
        local_188 = (float)local_144[0] * local_180[1] + (float)local_174 * *local_180;
        pfVar5 = &local_18c;
        if (fVar16 <= local_188) {
          pfVar5 = &local_188;
        }
        pfVar7 = (float *)FUN_007f0b40(&local_34,&local_158,local_180);
        local_134 = (float *)(*pfVar7 - (float)local_17c);
        local_170 = (int *)(pfVar7[1] - local_13c);
        fVar15 = (float)local_134 * (float)local_134 + (float)local_170 * (float)local_170;
        FUN_00435a50();
        if (local_184 <= fVar15) {
          fVar16 = (local_190 - *pfVar5) * 0.2 + *pfVar5;
          piVar10 = local_170;
          if ((fVar16 < fVar15) && (0.0 < fVar15)) {
            fVar16 = fVar16 / fVar15;
            local_134 = (float *)(fVar16 * (float)local_134);
            piVar10 = (int *)((float)local_170 * fVar16);
          }
          local_134 = (float *)((float)local_134 + (float)local_17c);
          local_188 = local_13c + (float)piVar10;
          fVar15 = (in_ECX[0xd0] - local_188) * (in_ECX[0xd0] - local_188) +
                   (in_ECX[0xcf] - (float)local_134) * (in_ECX[0xcf] - (float)local_134);
          FUN_00435a50();
          if (fVar15 < local_198) {
            local_168 = local_134;
            local_164 = local_188;
            local_198 = fVar15;
          }
        }
        local_180 = local_180 + 2;
        local_138 = (float *)((int)local_138 + -1);
        fVar16 = local_184;
      } while (local_138 != (float *)0x0);
      if (((float)local_168 == DAT_00c7b640) && (local_164 == DAT_00c7b644)) {
        local_168 = local_17c;
        local_164 = local_13c;
        local_138 = (float *)0x0;
        if (ABS((float)local_17c - in_ECX[0xcf]) <= ABS(local_13c - in_ECX[0xd0])) {
          local_134 = (float *)((uint)(0.0 <= local_13c - in_ECX[0xd0]) * 2 + 1);
        }
        else {
          local_134 = (float *)0x2;
          if ((float)local_17c - in_ECX[0xcf] < 0.0) {
            local_134 = (float *)0x0;
          }
        }
      }
      else {
        local_17c = (float *)((float)local_17c - in_ECX[0xcf]);
        local_154 = local_13c - in_ECX[0xd0];
        if (ABS((float)local_17c) <= ABS(local_154)) {
          local_138 = (float *)((uint)(0.0 <= local_154) * 2 + 1);
        }
        else {
          local_138 = (float *)0x2;
          if ((float)local_17c < 0.0) {
            local_138 = (float *)0x0;
          }
        }
        local_158 = local_17c;
        local_13c = local_154;
        FUN_0067f1d0();
        pfVar5 = local_138;
        if ((int)in_ECX[0x2e9] < 0) {
          local_134 = (float *)FUN_0067f260();
        }
        else {
          local_134 = local_138;
          if (0 < (int)in_ECX[0x2e9]) {
            pfVar7 = (float *)FUN_00a10030(&local_34);
            local_134 = pfVar5;
            if (0.92 < (float)local_144[0] * pfVar7[1] + (float)local_148 * *pfVar7) {
              fVar15 = local_13c * local_13c + (float)local_17c * (float)local_17c;
              FUN_00435a50();
              if (fVar15 < 200.0) {
                local_134 = pfVar5;
                cVar3 = FUN_007f0df0(in_ECX + 0xcf,&local_168,3,0,0,0,0);
                if (cVar3 != '\0') {
                  local_14c = pfVar5;
                  local_134 = pfVar5;
                }
              }
            }
          }
        }
      }
      cVar3 = FUN_007f0df0(in_ECX + 0xcf,&local_168,0,0,0,0,0);
      if (cVar3 == '\0') {
        FUN_007e33c0(&local_168,0x3f666666,0,1);
        in_ECX[0x2ec] = in_ECX[0xd8];
        in_ECX[0x2ed] = in_ECX[0xd9];
      }
      else {
        in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
        local_180 = (float *)((float)local_168 - in_ECX[0xcf]);
        local_138 = (float *)(local_164 - in_ECX[0xd0]);
        fVar15 = (float)local_180 * (float)local_180 + (float)local_138 * (float)local_138;
        FUN_00435a50();
        pfVar5 = local_180;
        pfVar7 = local_138;
        if (0.0 < fVar15) {
          pfVar5 = (float *)((float)local_180 * (1.0 / fVar15));
          pfVar7 = (float *)((float)local_138 * (1.0 / fVar15));
        }
        local_144[0] = (float *)0x40000000;
        local_174 = (float *)(fVar15 * 0.1);
        ppfVar6 = local_144;
        if (fVar15 * 0.1 <= 2.0) {
          ppfVar6 = &local_174;
        }
        fVar16 = (float)pfVar7 * 0.9 * (float)*ppfVar6;
        fVar15 = (float)*ppfVar6 * (float)pfVar5 * 0.9;
        in_ECX[0x2ed] = fVar16;
        in_ECX[0x2ec] = fVar15;
        in_ECX[0xd8] = (fVar15 / in_ECX[0xdb]) * in_ECX[0xe7] + in_ECX[0xd8];
        in_ECX[0xd9] = (fVar16 / in_ECX[0xdb]) * in_ECX[0xe7] + in_ECX[0xd9];
      }
      iVar8 = FUN_006ac760();
      if (((iVar8 != 0) && (uVar4 = FUN_006eef60(), (uVar4 & 0xf) == 0)) && (in_ECX[0xef] != 0.0)) {
        FUN_006d0c60(&uStack_3c,0x379,0xffffffff);
        local_14 = 2;
        pfVar5 = (float *)0x0;
        local_138 = (float *)0xc9742400;
        iVar8 = FUN_006be840();
        local_188 = in_ECX[0xcf];
        local_174 = (float *)(*(float *)(iVar8 + 0x340) - in_ECX[0xd0]);
        local_144[0] = (float *)(*(float *)(iVar8 + 0x33c) - local_188);
        fVar15 = (float)local_174 * (float)local_174 + (float)local_144[0] * (float)local_144[0];
        FUN_00435a50();
        uVar4 = 0;
        if (local_30 != 0) {
          do {
            pfVar7 = *(float **)(local_38 + uVar4 * 4);
            if (((pfVar7 != (float *)0x0) &&
                (((1 < *(int *)(DAT_00c71678 + 0x26614) && (pfVar7[10] == 1.4013e-45)) ||
                 ((int)pfVar7[10] - 10U < 0x3de)))) &&
               (((pfVar7 != in_ECX && (pfVar7[0xef] == in_ECX[0xef])) &&
                ((pfVar7[0x2d9] != 2.24208e-44 &&
                 ((pfVar17 = (float *)((pfVar7[0xcf] - local_188) * ((float)local_144[0] / fVar15) +
                                      (pfVar7[0xd0] - in_ECX[0xd0]) * ((float)local_174 / fVar15)),
                  (float)local_138 < (float)pfVar17 || (pfVar5 == (float *)0x0)))))))) {
              pfVar5 = pfVar7;
              local_138 = pfVar17;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_30);
          local_180 = pfVar5;
          if (pfVar5 != (float *)0x0) {
            local_174 = (float *)((int)in_ECX[0xef] + 0x3bc);
            if (*local_174 != 0.0) {
              local_144[0] = local_174;
              FUN_004cf210(local_144);
            }
            *local_174 = (float)pfVar5;
            FUN_004cdcf0(local_174);
            in_ECX[0x2d9] = 1.96182e-44;
            FUN_0040a380("QuickRevert",0);
            in_ECX[0xcd] = in_ECX[0xcf];
            in_ECX[0xce] = in_ECX[0xd0];
            local_138 = (float *)0x13c;
            FUN_00956780();
            FUN_0092dc30(local_138,0x3f800000,2,0,0x3fc00000,0);
            iVar13 = FUN_00447770();
            if (*(int *)(iVar13 + 0xbec) != 0) {
              iVar13 = FUN_00447770();
              (**(code **)(**(int **)(iVar13 + 0xbec) + 0x28))();
            }
            uVar9 = FUN_006eef60();
            pfVar5 = local_180;
            local_158 = (float *)local_180[0xcf];
            local_154 = local_180[0xd0];
            local_170 = (int *)FUN_00428b20(1000,0xaf,&local_158,&DAT_00c7b640,in_ECX,0,uVar9);
            uVar18 = FUN_004238f0(0x3f4ccccd);
            (*(code *)((ulonglong)uVar18 >> 0x20))((int)uVar18,0xffffffff,0xff,0,1);
            local_174 = (float *)(local_170 + 0xf1);
            if (*local_174 != 0.0) {
              local_144[0] = local_174;
              FUN_004cf210(local_144);
            }
            *local_174 = (float)pfVar5;
            FUN_004cdcf0(local_174);
            piVar10 = local_170;
            local_174 = (float *)in_ECX[0xef];
            if (local_170[0xef] != 0) {
              local_144[0] = (float *)(local_170 + 0xef);
              FUN_004cf210(local_144);
            }
            piVar10[0xef] = (int)local_174;
            if (local_174 != (float *)0x0) {
              FUN_004cdcf0(piVar10 + 0xef);
            }
            (**(code **)(*piVar10 + 0xc))();
            iVar13 = FUN_00447770();
            local_174 = (float *)(iVar13 + 0xbec);
            if (*(int *)(iVar13 + 0xbec) != 0) {
              local_144[0] = local_174;
              FUN_004cf210(local_144);
            }
            *local_174 = (float)piVar10;
            FUN_004cdcf0(local_174);
            local_14 = 0xffffffff;
            FUN_004175b0();
            puVar2 = puStack_20;
            break;
          }
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
      in_ECX[0xdb] = in_ECX[0xdb] * 0.97;
      pfVar5 = local_134;
      if ((local_14c != (float *)0xffffffff) && ((int)in_ECX[0x2e8] < 1)) {
        FUN_0067f1d0();
        local_148 = (float *)((float)local_158 * 9.0);
        local_144[0] = (float *)(local_154 * 9.0);
        FUN_0043ef30();
        local_9c = 1;
        FUN_006cb2e0(in_ECX + 0xcf,&local_148,0,local_130);
        iVar8 = FUN_00447770();
        if (iVar8 == 0) {
LAB_004f100d:
          fVar15 = 2.10195e-44;
        }
        else {
          iVar8 = FUN_00447770();
          fVar15 = 1.4013e-44;
          if (*(int *)(iVar8 + 0xbc0) != 1) goto LAB_004f100d;
        }
        in_ECX[0x2e8] = fVar15;
        fVar15 = (float)((int)in_ECX[0x2e9] + -1);
        local_14c = (float *)0xf9;
        if ((int)fVar15 < 1) {
          fVar15 = -NAN;
        }
        in_ECX[0x2e9] = fVar15;
        FUN_00956780();
        FUN_0092dc30(local_14c,0x3f800000,2,0,0x3f800000,0);
        pfVar5 = local_134;
        FUN_0040a940((&PTR_s_HeadLeft_00b60b30)[(int)local_134],1);
      }
    }
    else {
      iVar8 = FUN_006be840();
      local_158 = *(float **)(iVar8 + 0x33c);
      local_154 = *(float *)(iVar8 + 0x340);
      FUN_007e4940(&local_158,0);
      fVar15 = in_ECX[0xdb];
      in_ECX[0xdb] = fVar15 * 0.8;
      in_ECX[0xdb] = fVar15 * 0.8 * 0.97;
      pfVar5 = (float *)0x3;
    }
    if (0 < (int)in_ECX[0x2e8]) {
      fVar16 = (float)((int)in_ECX[0x2e8] - iVar13);
      fVar15 = 0.0;
      if (0 < (int)fVar16) {
        fVar15 = fVar16;
      }
      in_ECX[0x2e8] = fVar15;
    }
    if ((int)in_ECX[0x2e9] < 0) {
      fVar16 = (float)((int)in_ECX[0x2e9] + iVar13);
      fVar15 = 0.0;
      if ((int)fVar16 < 0) {
        fVar15 = fVar16;
      }
      if (-1 < (int)fVar15) {
        fVar15 = 7.00649e-45;
      }
      in_ECX[0x2e9] = fVar15;
    }
    pfVar7 = (float *)in_ECX[0x27];
    if (pfVar7 == (float *)0x0) {
      cVar3 = FUN_0040aaf0((&PTR_s_HeadLeft_00b60b30)[(int)pfVar5],1);
      if ((cVar3 != '\0') && (in_ECX[0x27] != 0.0)) {
        FUN_00408e00();
      }
    }
    else {
      if (0xf < (uint)pfVar7[5]) {
        pfVar7 = (float *)*pfVar7;
      }
      pbVar12 = (&PTR_s_HeadLeft_00b60b30)[(int)pfVar5];
      do {
        bVar1 = *(byte *)pfVar7;
        bVar14 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_004f1111:
          uVar4 = -(uint)bVar14 | 1;
          goto LAB_004f1116;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)pfVar7 + 1);
        bVar14 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_004f1111;
        pfVar7 = (float *)((int)pfVar7 + 2);
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004f1116:
      if (uVar4 != 0) {
        FUN_0040aaf0((&PTR_s_HeadLeft_00b60b30)[(int)pfVar5],0);
      }
    }
    fVar15 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
    FUN_00435a50();
    if (0.1 <= fVar15) {
      iVar13 = FUN_0067f260();
      FUN_0040a380((&PTR_s_WalkLeft2_00b60b20)[iVar13],0);
      puVar2 = puStack_20;
    }
    else {
      FUN_0040a6e0("WalkDown2",0);
      puVar2 = puStack_20;
    }
    break;
  case 5.60519e-45:
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_00417430(0x1000800,0);
    if ((cVar3 == '\0') || (in_ECX[0x3c7] != -NAN)) {
      FUN_006bec40(&local_158,0);
      if (((int)in_ECX[0x2f0] < 1) ||
         (fVar15 = (float)((int)in_ECX[0x2f0] - ((int)in_ECX[0xe9] - (int)in_ECX[0xe8])),
         in_ECX[0x2f0] = fVar15, (int)fVar15 < 1)) {
        if (in_ECX[0x2fb] != 0.0) {
          local_14c = in_ECX + 0x2fb;
          FUN_004cf210(&local_14c);
        }
        in_ECX[0x2fb] = 0.0;
      }
      iVar13 = FUN_00447770();
      if ((iVar13 == 0) || (in_ECX[0x2f1] != 1.4013e-45)) {
        iVar13 = FUN_00447770();
        if ((iVar13 != 0) && (in_ECX[0x2f1] == 2.8026e-45)) goto LAB_004efc82;
        fVar15 = in_ECX[0x2fb];
        if ((fVar15 == 0.0) || (cVar3 = FUN_006ac530(), cVar3 != '\0')) {
          if (fVar15 == 0.0) goto LAB_004efee4;
        }
        else {
          local_14c = in_ECX + 0x2fb;
          FUN_004cf210(&local_14c);
          in_ECX[0x2fb] = 0.0;
LAB_004efee4:
          fVar15 = 0.0;
          fVar16 = (float)local_158 - in_ECX[0xcf];
          if (6400.0 < (local_154 - in_ECX[0xd0]) * (local_154 - in_ECX[0xd0]) + fVar16 * fVar16) {
            FUN_0041a790(&uStack_3c,in_ECX + 0xcf,8);
            local_14 = 0;
            uVar4 = 0;
            if (local_30 != 0) {
              do {
                pfVar5 = *(float **)(local_38 + uVar4 * 4);
                if (((pfVar5 != (float *)0x0) &&
                    (((1 < *(int *)(DAT_00c71678 + 0x26614) && (pfVar5[10] == 1.4013e-45)) ||
                     ((int)pfVar5[10] - 10U < 0x3de)))) && (pfVar5 != in_ECX)) {
                  local_154 = pfVar5[0x5b];
                  local_169 = ((uint)pfVar5[0x5a] & 0x20000000) != 0;
                  if (((bool)local_169 == (((uint)in_ECX[0x5a] & 0x20000000) != 0)) &&
                     (((uint)pfVar5[0x5a] & 0x10) == 0)) {
                    if (in_ECX[0x2fb] != 0.0) {
                      local_14c = in_ECX + 0x2fb;
                      FUN_004cf210(&local_14c);
                    }
                    in_ECX[0x2fb] = (float)pfVar5;
                    FUN_004cdcf0(in_ECX + 0x2fb);
                    uVar4 = FUN_006eef60();
                    in_ECX[0x2f0] = (float)(uVar4 % 0xf + 0x1e);
                    break;
                  }
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_30);
            }
            local_14 = 0xffffffff;
            FUN_004175b0();
            fVar15 = in_ECX[0x2fb];
          }
        }
        if (fVar15 != 0.0) {
          local_158 = *(float **)((int)fVar15 + 0x33c);
          local_154 = *(float *)((int)fVar15 + 0x340);
          goto LAB_004f007d;
        }
        uVar22 = 1;
        uVar20 = 900;
        uVar9 = 0x3f400000;
        ppfVar6 = (float **)FUN_006bec40(&local_158,0);
      }
      else {
        FUN_00447770();
        iVar13 = FUN_006be840();
        local_14c = *(float **)(iVar13 + 0x33c);
        local_144[0] = *(float **)(iVar13 + 0x340);
        local_148 = local_14c;
        local_138 = local_144[0];
        iVar13 = FUN_00447770();
        local_154 = 0.0;
        local_178 = (float)local_14c - *(float *)(iVar13 + 0x33c);
        local_174 = (float *)((float)local_138 - *(float *)(iVar13 + 0x340));
        local_158 = (float *)0x0;
        local_168 = (float *)(local_178 + local_178 + (float)local_14c);
        local_164 = (float)local_174 + (float)local_174 + (float)local_138;
        FUN_007f0870(&local_148,&local_168,in_ECX[0x61],0,extraout_ECX,&local_158);
        pfVar5 = (float *)FUN_00a10030(&local_148);
        uVar22 = 1;
        uVar20 = 900;
        ppfVar6 = &local_168;
        uVar9 = 0x3f400000;
        local_168 = (float *)((float)local_158 - *pfVar5 * 20.0);
        local_164 = local_154 - pfVar5[1] * 20.0;
      }
      FUN_007e33c0(ppfVar6,uVar9,uVar20,uVar22);
    }
    else {
LAB_004efc82:
      iVar13 = FUN_006be840();
      local_158 = *(float **)(iVar13 + 0x33c);
      local_154 = *(float *)(iVar13 + 0x340);
LAB_004f007d:
      FUN_007e4940(&local_158,0);
      in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    }
    in_ECX[0xdb] = in_ECX[0xdb] * 0.97;
    fVar15 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
    FUN_00435a50();
    if (0.1 <= fVar15) {
      iVar13 = FUN_0067f260();
      FUN_0040a380((&PTR_s_WalkLeft_00b60b00)[iVar13],0);
    }
    else {
      FUN_0040a6e0("WalkDown",0);
    }
    puVar2 = puStack_20;
    if (in_ECX[0x1f] != 0.0) {
      FUN_0040add0("Footstep");
      puVar2 = puStack_20;
    }
    break;
  case 7.00649e-45:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006b6470(0x73,2,0,0x3f800000);
      FUN_006b6470(0x50,2,0,0x3f800000);
      uVar9 = FUN_00407170();
      FUN_006b66a0(uVar9);
      FUN_0043ef30();
      local_9c = 1;
      local_158 = (float *)0x41200000;
      local_154 = 0.0;
      FUN_006cb2e0(in_ECX + 0xcf,&local_158,8,local_130);
      in_ECX[0x2e9] = -NAN;
      in_ECX[0x2e8] = 0.0;
    }
    if ((in_ECX[0x1f] == 0.0) || (puVar2 = puStack_20, *(char *)(in_ECX + 0x23) == '\0')) {
      pfVar5 = in_ECX + 0x2fb;
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xffffffee);
      in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] & 0xfffffff7);
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0xdf] = *(float *)((int)in_ECX[0xcc] + 0x44);
      in_ECX[0x2d9] = 4.2039e-45;
      if (*pfVar5 != 0.0) {
        local_144[0] = pfVar5;
        FUN_004cf210(local_144);
      }
      *pfVar5 = 0.0;
      in_ECX[0x2f0] = 0.0;
      puVar2 = puStack_20;
    }
    break;
  case 9.80909e-45:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.3;
    if ((in_ECX[0x1f] == 0.0) || (puVar2 = &stack0xfffffffc, *(char *)(in_ECX + 0x23) == '\0')) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380("StunnedLoop",0);
      puVar2 = puStack_20;
    }
    break;
  case 1.82169e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xffffffee);
      in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] & 0xfffffff7);
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0xdf] = *(float *)((int)in_ECX[0xcc] + 0x44);
    }
    goto LAB_004f1aa3;
  case 1.96182e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.3;
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_0040b030("Shoot");
    if ((((cVar3 != '\0') && (iVar13 = FUN_00447770(), iVar13 != 0)) &&
        (iVar13 = FUN_00447770(), *(int *)(iVar13 + 0x28) == 0x399)) &&
       (iVar13 = FUN_00447770(), *(int *)(iVar13 + 0xb64) == 6)) {
      iVar13 = FUN_00447770();
      *(undefined4 *)(iVar13 + 0xb64) = 3;
      iVar13 = FUN_00447770();
      *(undefined4 *)(iVar13 + 0x410) = 0xfffffc18;
    }
LAB_004f1aa3:
    puVar2 = puStack_20;
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xffffffee);
      in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] & 0xfffffff7);
      *(undefined1 *)(in_ECX + 0xec) = 0;
      in_ECX[0xdf] = *(float *)((int)in_ECX[0xcc] + 0x44);
      in_ECX[0x2d9] = 5.60519e-45;
      in_ECX[0xcd] = DAT_00c7b640;
      in_ECX[0xce] = DAT_00c7b644;
    }
    break;
  case 2.24208e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
    puVar2 = &stack0xfffffffc;
    if ((((in_ECX[0x2f1] == 1.38729e-43) &&
         ((((in_ECX[0x1f] != 0.0 && (puVar2 = &stack0xfffffffc, *(char *)(in_ECX + 0x23) != '\0'))
           || (FUN_0040a380("FlameIdle",0), puVar2 = puStack_20, in_ECX[0x2f1] == 1.38729e-43)) &&
          ((puStack_20 = puVar2, cVar3 = FUN_004073b0(uVar4), puVar2 = puStack_20, cVar3 != '\0' &&
           ((int)in_ECX[0x2e8] < 1)))))) &&
        (iVar8 = FUN_006ac760(), puVar2 = puStack_20, iVar8 != 0)) &&
       (((iVar8 = FUN_00447770(), puVar2 = puStack_20, iVar8 != 0 &&
         (iVar8 = FUN_00447770(), puVar2 = puStack_20, *(int *)(iVar8 + 0xb64) == 6)) &&
        (iVar8 = FUN_006be840(), fVar15 = in_ECX[0xcf] - *(float *)(iVar8 + 0x33c),
        fVar16 = in_ECX[0xd0] - *(float *)(iVar8 + 0x340), puVar2 = puStack_20,
        fVar16 * fVar16 + fVar15 * fVar15 < 14400.0)))) {
      FUN_0040a380("FlameShoot",0);
      in_ECX[0x2e8] = 6.30584e-44;
      puVar2 = puStack_20;
    }
    puStack_20 = puVar2;
    if (0 < (int)in_ECX[0x2e8]) {
      fVar15 = (float)((int)in_ECX[0x2e8] - iVar13);
      if ((int)fVar15 < 0) {
        fVar15 = 0.0;
      }
      in_ECX[0x2e8] = fVar15;
    }
    if (in_ECX[0xef] == 0.0) {
      cVar3 = FUN_0040b030("Shoot");
      if ((cVar3 != '\0') && (cVar3 = FUN_004567b0(), cVar3 == '\0')) {
        FUN_006d0c60(local_160,in_ECX[10],0xffffffff);
        local_14 = 3;
        fVar15 = 0.0;
        if (local_154 != 0.0) {
          do {
            iVar8 = *(int *)(local_15c + (int)fVar15 * 4);
            if ((iVar8 != 0) &&
               (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar8 + 0x28) == 1)) ||
                (*(int *)(iVar8 + 0x28) - 10U < 0x3de)))) {
              local_34 = *(undefined4 *)(iVar8 + 0x16c);
              if (((*(uint *)(iVar8 + 0x168) & 0x20000000) == 0) &&
                 ((*(uint *)(iVar8 + 0x168) & 0x20000010) == 0)) {
                local_14 = 0xffffffff;
                FUN_004175b0();
                goto LAB_004f1615;
              }
            }
            fVar15 = (float)((int)fVar15 + 1);
          } while ((uint)fVar15 < (uint)local_154);
        }
        fVar16 = 0.0;
        iVar13 = local_15c;
        fVar15 = local_154;
        if (local_154 != 0.0) {
          do {
            piVar10 = *(int **)(iVar13 + (int)fVar16 * 4);
            if ((piVar10 != (int *)0x0) &&
               ((((iVar13 = local_15c, 1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar10[10] == 1))
                 || (piVar10[10] - 10U < 0x3de)) && ((piVar10[0x5a] & 0x20000000U) == 0)))) {
              uVar9 = FUN_00435c70();
              (**(code **)(*piVar10 + 0x24))(uVar9);
              iVar13 = local_15c;
              fVar15 = local_154;
            }
            fVar16 = (float)((int)fVar16 + 1);
          } while ((uint)fVar16 < (uint)fVar15);
        }
        FUN_004175b0();
        ExceptionList = local_1c;
        return;
      }
LAB_004f1615:
      in_ECX[0x104] = (float)((int)in_ECX[0x104] - iVar13);
      puVar2 = puStack_20;
      if ((int)in_ECX[0x104] < 1) {
        FUN_0040a380("Regen",0);
        in_ECX[0x2d9] = 1.82169e-44;
        puVar2 = puStack_20;
      }
    }
    else {
      if (((in_ECX[0x2f1] == 1.38729e-43) && (cVar3 = FUN_0040b030("Shoot"), cVar3 != '\0')) &&
         (cVar3 = FUN_0040a4d0("FlameShoot"), cVar3 != '\0')) {
        uVar9 = FUN_006eef60();
        piVar10 = (int *)FUN_00428b20(9,1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9);
        piVar10[0x104] = -0x3f400000;
        piVar10[0x105] = 0;
        piVar10[0x108] = 0x3f800000;
        piVar10[0x10e] = 0;
        piVar10[0x10f] = 0x100;
        FUN_006a92a0(in_ECX);
        uVar9 = FUN_004238f0(0);
        (**(code **)(*piVar10 + 0x3c))(uVar9,6,1,1,1);
        (**(code **)(*piVar10 + 0xc))();
        uVar9 = FUN_006eef60();
        piVar11 = (int *)FUN_00428b20(1000,0x85,in_ECX + 0xcd,&DAT_00c7b640,0,0,uVar9);
        local_38 = 0;
        local_58 = 0x3f800000;
        uStack_54 = 0x3f800000;
        uStack_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        local_48 = 0x3f4ccccd;
        uStack_44 = 0x3f19999a;
        uStack_40 = 0x3fb33333;
        uStack_3c = 0x3f800000;
        local_34 = 0;
        local_30 = 0;
        (**(code **)(*piVar11 + 0x3c))(&local_58,0xffffffff,0xff,0,1);
        FUN_009568e0(0xa2,2,0,0x3f800000);
        if (in_ECX[0x2fb] != 0.0) {
          local_144[0] = in_ECX + 0x2fb;
          FUN_004cf210(local_144);
        }
        in_ECX[0x2fb] = (float)piVar10;
        FUN_004cdcf0(in_ECX + 0x2fb);
      }
      fVar15 = in_ECX[0x2fb];
      if (((fVar15 != 0.0) && (*(int *)((int)fVar15 + 0x28) == 9)) &&
         (15.0 < *(float *)((int)fVar15 + 0x3a4))) {
        iVar13 = FUN_006be840();
        local_158 = (float *)(*(float *)(iVar13 + 0x33c) - *(float *)((int)fVar15 + 0x33c));
        local_154 = *(float *)(iVar13 + 0x340) - *(float *)((int)fVar15 + 0x340);
        FUN_00a10100(&local_168,0x41200000);
        *(uint *)((int)fVar15 + 0x43c) = *(uint *)((int)fVar15 + 0x43c) & 0xfffffeff;
        *(float **)((int)fVar15 + 0x360) = local_168;
        *(undefined4 *)((int)fVar15 + 0x438) = *(undefined4 *)((int)fVar15 + 0x438);
        *(float *)((int)fVar15 + 0x364) = local_164;
        uVar9 = FUN_00407170();
        local_158 = (float *)(*(float *)((int)fVar15 + 0x34c) * 0.65);
        local_168 = *(float **)((int)fVar15 + 0x33c);
        local_164 = *(float *)((int)fVar15 + 0x340);
        local_154 = *(float *)((int)fVar15 + 0x350) * 0.65;
        piVar10 = (int *)FUN_006d7cf0(&local_158,uVar9,&DAT_00c7b640);
        local_38 = 0x3ecccccd;
        local_34 = 0x3e99999a;
        local_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0x3f800000;
        local_30 = 0x3f333333;
        *(undefined1 *)(piVar10 + 0x52) = 1;
        piVar10[0xd6] = 0x3f800000;
        local_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        (**(code **)(*piVar10 + 0x3c))(&local_58,0xffffffff,0xff,0,1);
        if (4 < (uint)piVar10[0x32]) {
          FUN_00a114d0(2,extraout_ECX_00);
          puVar19 = &uStack_40;
          FUN_0040b220(4);
          FUN_00a115c0(puVar19);
        }
        (**(code **)(*piVar10 + 0xc))();
        FUN_006d6ba0(0xf9,0x3f800000,2,0,0x3f800000);
        if (in_ECX[0x2fb] != 0.0) {
          local_144[0] = in_ECX + 0x2fb;
          FUN_004cf210(local_144);
        }
        in_ECX[0x2fb] = 0.0;
      }
      iVar13 = FUN_00447770();
      puVar2 = puStack_20;
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0xb64) == 0xd)) {
        in_ECX[0x104] = 0.0;
        FUN_0040a380("Regen",0);
        FUN_0040a720(0xf);
        in_ECX[0x2d9] = 1.82169e-44;
        puVar2 = puStack_20;
      }
    }
  }
  puStack_20 = puVar2;
  if (in_ECX[0x2d9] == 4.2039e-45) {
    if ((in_ECX[0x1f] == 0.0) ||
       (local_14c = (float *)FUN_0040ace0("HeadOffset"), local_14c == (float *)0x0)) {
      iVar13 = FUN_0040b220(1);
      *(float *)(iVar13 + 0x40) = DAT_00c7b640;
      *(float *)(iVar13 + 0x44) = DAT_00c7b644;
      iVar13 = FUN_0040b220(1);
      *(undefined4 *)(iVar13 + 0x34) = DAT_00c3793c;
      *(undefined4 *)(iVar13 + 0x38) = DAT_00c37940;
      iVar13 = FUN_0040b220(1);
      *(undefined4 *)(iVar13 + 0x3c) = 0;
    }
    else {
      iVar13 = FUN_0040b220(1);
      *(float *)(iVar13 + 0x40) = *local_14c;
      *(float *)(iVar13 + 0x44) = local_14c[1];
      iVar13 = FUN_0040b220(1);
      *(float *)(iVar13 + 0x34) = local_14c[4];
      *(float *)(iVar13 + 0x38) = local_14c[5];
      local_144[0] = (float *)local_14c[0x11];
      iVar13 = FUN_0040b220(1);
      *(float **)(iVar13 + 0x3c) = local_144[0];
    }
  }
  else if (in_ECX[0x27] != 0.0) {
    FUN_00408830(0);
    iVar13 = FUN_0040b220(1);
    *(float *)(iVar13 + 0x40) = DAT_00c7b640;
    *(float *)(iVar13 + 0x44) = DAT_00c7b644;
    iVar13 = FUN_0040b220(1);
    *(undefined4 *)(iVar13 + 0x3c) = 0;
    iVar13 = FUN_0040b220(1);
    *(undefined4 *)(iVar13 + 0x34) = DAT_00c3793c;
    *(undefined4 *)(iVar13 + 0x38) = DAT_00c37940;
  }
  FUN_004cdd80(in_ECX + 0xcf,900);
  if ((in_ECX[0xcd] != DAT_00c7b640) || (in_ECX[0xce] != DAT_00c7b644)) {
    in_ECX[0xd8] = in_ECX[0xcd] - in_ECX[0xcf];
    in_ECX[0xd9] = in_ECX[0xce] - in_ECX[0xd0];
  }
  if (((((*(char *)((int)in_ECX + 0x173) != '\0') || (in_ECX[0x2d9] != 2.24208e-44)) ||
       (iVar13 = FUN_00447770(), iVar13 == 0)) ||
      (iVar13 = FUN_00447770(), *(int *)(iVar13 + 0xb64) == 7)) &&
     ((fVar15 = in_ECX[0x2fb], fVar15 != 0.0 && (*(int *)((int)fVar15 + 0x28) == 9)))) {
    *(undefined1 *)((int)fVar15 + 0x173) = 1;
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (((uint)in_ECX[0x5a] & 0x10) == 0)) {
    if (in_ECX[0xef] == 0.0) {
      local_174 = (float *)0x0;
      fVar15 = (float)((double)((int)in_ECX[0xc] + -1) +
                      (double)(&DAT_00bacb00)[-((int)in_ECX[0xc] + -1 >> 0x1f)]);
      local_144[0] = (float *)(fVar15 + fVar15);
      ppfVar6 = local_144;
      if ((float)local_144[0] <= 0.0) {
        ppfVar6 = &local_174;
      }
      pfVar5 = *ppfVar6;
      if (1.0 <= (float)pfVar5) {
        pfVar5 = (float *)0x3f800000;
      }
      fVar15 = 10.0 - (float)pfVar5;
    }
    else {
      fVar15 = *(float *)((int)in_ECX[0xcc] + 0x50);
    }
    in_ECX[0xe0] = fVar15;
    in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] | 8);
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x11);
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    FUN_006ae630();
    in_ECX[0xdf] = 200.0;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x2d9] = 2.24208e-44;
    in_ECX[0x2e8] = 4.2039e-44;
    in_ECX[0x2e9] = -NAN;
    if ((in_ECX[0xef] == 0.0) || (*(float **)((int)in_ECX[0xef] + 0x3c0) != in_ECX)) {
      FUN_0040a380("Collapse",0);
    }
    else {
      FUN_0040a380("FlameCollapse",0);
      in_ECX[0x2f1] = 1.38729e-43;
    }
    in_ECX[0x104] = 2.10195e-43;
    if (in_ECX[0xef] == 0.0) {
      in_ECX[0xc] = (float)((int)in_ECX[0xc] + 1);
    }
  }
  ExceptionList = local_1c;
  return;
}

