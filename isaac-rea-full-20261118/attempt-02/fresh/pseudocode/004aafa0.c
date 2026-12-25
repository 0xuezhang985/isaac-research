/* Static decompiler output; not original source. Address 0x004aafa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004aafa0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float **ppfVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float *in_ECX;
  undefined1 *puVar12;
  uint uVar13;
  bool bVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  int local_160;
  float *local_158;
  float local_154;
  float *local_150;
  undefined1 local_14c [8];
  float local_144;
  float *local_140;
  undefined4 local_13c;
  float *local_138;
  undefined4 local_134;
  int *local_130;
  float local_12c;
  float *local_128;
  float local_124;
  float local_120;
  int *local_11c;
  int *local_118;
  float local_114;
  float *local_110;
  float *local_10c;
  int *local_108;
  float *local_104;
  float local_100;
  float *local_fc;
  undefined1 local_f8 [8];
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3170;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar16 = in_ECX[0xef];
  pfVar11 = (float *)DAT_00c71678[0x60c0];
  local_118 = (int *)((int)in_ECX[0xe9] - (int)in_ECX[0xe8]);
  if (fVar16 == 0.0) {
    local_110 = (float *)0x3f800000;
  }
  else {
    local_110 = (float *)(*(float *)((int)fVar16 + 0x380) / *(float *)((int)fVar16 + 900));
  }
  local_114 = in_ECX[0x2dd];
  local_138 = pfVar11;
  local_24 = uVar3;
  if ((local_114 == 1.4013e-45) || (local_114 == 2.8026e-45)) {
    local_150 = (float *)CONCAT31(local_150._1_3_,local_114 == 2.8026e-45);
    puVar12 = &stack0xfffffffc;
    if ((in_ECX[0x2d9] == 2.8026e-45) &&
       ((cVar2 = FUN_009561e0(0xe,0xffffffff,0,0), puVar12 = puStack_20, cVar2 != '\0' &&
        (iVar7 = FUN_0092b190(0x3b6,0), puVar12 = puStack_20, iVar7 != 0)))) {
      in_ECX[0x2d9] = 9.80909e-45;
    }
    puStack_20 = puVar12;
    if (local_114 != 2.8026e-45) {
      FUN_004aaef0(uVar3);
      iVar7 = FUN_0040b220(0);
      local_fc = (float *)(in_ECX[0xe7] * 0.05);
      local_128 = (float *)(iVar7 + 0x48);
      iVar7 = FUN_0040b220(0);
      fVar16 = *(float *)(iVar7 + 0x60);
      if ((float)local_fc < ABS(fVar16 - 0.0)) {
        if (0.0 <= fVar16) {
          fVar16 = fVar16 - (float)local_fc;
        }
        else {
          fVar16 = (float)local_fc + fVar16;
        }
      }
      else {
        fVar16 = 0.0;
      }
      local_128[6] = fVar16;
    }
    FUN_006b6af0(&local_10c,"CordPos");
    if ((((float)local_10c != DAT_00c7b640) || ((float)local_108 != DAT_00c7b644)) &&
       (in_ECX[0x305] == 0.0)) {
      uVar3 = 0;
      do {
        fVar16 = (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) * 0.4;
        local_fc = (float *)((float)((double)(int)uVar3 +
                                    (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) / 9.0);
        FUN_0041d520();
        local_12c = fVar16 * 10.0 +
                    ((in_ECX[0xcd] - 8.0) - in_ECX[0xcf]) * (float)local_fc + in_ECX[0xcf];
        local_128 = (float *)(((in_ECX[0xce] + 0.0) - in_ECX[0xd0]) * (float)local_fc + in_ECX[0xd0]
                             + 0.0);
        FUN_004b0f50(&local_12c);
        local_13c = 0;
        local_138 = (float *)0x0;
        FUN_004b0f50(&local_13c);
        local_134 = 0xc1f00000;
        local_130 = (int *)0x0;
        FUN_004b0f50(&local_134);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 10);
      FUN_004b0e40(in_ECX + 0x301);
    }
    fVar16 = in_ECX[0xef];
    if (fVar16 == 0.0) {
      local_100 = in_ECX[0xcd];
      local_fc = (float *)in_ECX[0xce];
    }
    else {
      local_100 = *(float *)((int)fVar16 + 0x33c) + 0.0;
      local_fc = (float *)(*(float *)((int)fVar16 + 0x340) + 20.0);
    }
    local_104 = (float *)local_100;
    local_110 = local_fc;
    if (in_ECX[0x305] != 0.0) {
      uVar3 = (uint)in_ECX[0x304] & 1;
      fVar16 = in_ECX[0xcf];
      iVar7 = *(int *)((int)in_ECX[0x302] + ((uint)in_ECX[0x304] >> 1 & (int)in_ECX[0x303] - 1U) * 4
                      );
      *(float *)(iVar7 + 4 + uVar3 * 8) = in_ECX[0xd0] + 0.0;
      *(float *)(iVar7 + uVar3 * 8) = (float)local_10c + fVar16;
      uVar3 = (int)in_ECX[0x304] + 1U & 1;
      iVar7 = *(int *)((int)in_ECX[0x302] +
                      ((int)in_ECX[0x303] - 1U & (int)in_ECX[0x304] + 1U >> 1) * 4);
      *(float *)(iVar7 + uVar3 * 8) = in_ECX[0xd8];
      *(float *)(iVar7 + 4 + uVar3 * 8) = in_ECX[0xd9];
      uVar3 = (int)in_ECX[0x304] + 2U & 1;
      iVar7 = *(int *)((int)in_ECX[0x302] +
                      ((int)in_ECX[0x304] + 2U >> 1 & (int)in_ECX[0x303] - 1U) * 4);
      *(int **)(iVar7 + uVar3 * 8) = local_108;
      *(undefined4 *)(iVar7 + 4 + uVar3 * 8) = 0;
      uVar3 = (int)in_ECX[0x305] + (int)in_ECX[0x304] + -3;
      uVar13 = uVar3 & 1;
      iVar7 = *(int *)((int)in_ECX[0x302] + (uVar3 >> 1 & (int)in_ECX[0x303] - 1U) * 4);
      *(float *)(iVar7 + uVar13 * 8) = local_100 - 8.0;
      *(float *)(iVar7 + 4 + uVar13 * 8) = (float)local_fc + 0.0;
      uVar3 = (int)in_ECX[0x305] + (int)in_ECX[0x304] + -2;
      uVar13 = uVar3 & 1;
      iVar7 = *(int *)((int)in_ECX[0x302] + (uVar3 >> 1 & (int)in_ECX[0x303] - 1U) * 4);
      *(float *)(iVar7 + uVar13 * 8) = DAT_00c7b640;
      *(float *)(iVar7 + 4 + uVar13 * 8) = DAT_00c7b644;
      uVar3 = (int)in_ECX[0x305] + (int)in_ECX[0x304] + -1;
      uVar13 = uVar3 & 1;
      iVar7 = *(int *)((int)in_ECX[0x302] + (uVar3 >> 1 & (int)in_ECX[0x303] - 1U) * 4);
      *(undefined4 *)(iVar7 + uVar13 * 8) = 0xc1f00000;
      *(undefined4 *)(iVar7 + 4 + uVar13 * 8) = 0;
      FUN_004e8fa0(local_150);
    }
    local_110 = (float *)((float)local_110 - in_ECX[0xd0]);
    local_104 = (float *)((float)local_104 - in_ECX[0xcf]);
    fVar16 = (float)local_110 * (float)local_110 + (float)local_104 * (float)local_104;
    pfVar11 = (float *)FUN_00435a50();
    if (fVar16 <= 190.0) {
      ExceptionList = local_1c;
      return pfVar11;
    }
    in_ECX[0xd8] = ((float)local_104 / fVar16) * (fVar16 - 190.0) * 0.1 * 0.3 * in_ECX[0xe7] +
                   in_ECX[0xd8];
    in_ECX[0xd9] = ((float)local_110 / fVar16) * (fVar16 - 190.0) * 0.1 * 0.3 * in_ECX[0xe7] +
                   in_ECX[0xd9];
    ExceptionList = local_1c;
    return pfVar11;
  }
  local_104 = in_ECX;
  puStack_20 = &stack0xfffffffc;
  if (((in_ECX[0xef] == 0.0) &&
      (fVar16 = in_ECX[0x2d9], puStack_20 = &stack0xfffffffc, fVar16 != 0.0)) &&
     ((puStack_20 = &stack0xfffffffc, fVar16 != 2.24208e-44 &&
      ((puStack_20 = &stack0xfffffffc, fVar16 != 2.8026e-45 &&
       (puStack_20 = &stack0xfffffffc, fVar16 != 9.80909e-45)))))) {
    in_ECX[0x2d9] = 2.24208e-44;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("Transition",0);
  }
  local_114 = 2.8026e-45;
  pfVar10 = in_ECX + 0xef;
  switch(in_ECX[0x2d9]) {
  case 0.0:
    in_ECX[0x3c6] = 4.2039e-45;
    if (in_ECX[0xd] == 0.0) {
      uVar8 = FUN_00812d00(&local_10c);
      piVar9 = (int *)FUN_00428b20(0x3b6,1,uVar8,&DAT_00c7b640,in_ECX,0,in_ECX[0xfb]);
      (**(code **)(*piVar9 + 0xc))();
      FUN_006a92e0(in_ECX);
      FUN_006a92a0(piVar9);
      in_ECX[0x2d9] = 4.2039e-45;
      FUN_0040a380(&DAT_00b1bc54,0);
      FUN_0040a940(&DAT_00b1d20c,0);
      iVar7 = FUN_0040b220(2);
      pfVar11 = local_138;
      *(undefined1 *)(iVar7 + 0x74) = 0;
      in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] | 8);
      in_ECX[0x62] = 5.60519e-45;
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffffffb | 0x80000011);
      in_ECX[0x2e8] = 2.8026e-44;
      in_ECX[0x2e9] = -NAN;
      iVar7 = 0;
      do {
        FUN_008167e0(iVar7);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      *(uint *)((int)pfVar11[1] + 0x44) = *(uint *)((int)pfVar11[1] + 0x44) | 4;
      *(uint *)((int)pfVar11[1] + 0x44) = *(uint *)((int)pfVar11[1] + 0x44) & 0xfffffffe;
      *(uint *)((int)pfVar11[1] + 0x44) = *(uint *)((int)pfVar11[1] + 0x44) | 0x8000;
      FUN_007f1380();
      FUN_0093da00();
      FUN_007067c0(&DAT_00c33c70,0);
      in_ECX = local_104;
    }
    else {
      in_ECX[0x2d9] = 2.8026e-45;
      FUN_0040a380("Appear",0);
      FUN_0040a940(&DAT_00b1d20c,0);
      iVar7 = FUN_0040b220(2);
      *(undefined1 *)(iVar7 + 0x74) = 0;
      pfVar11 = DAT_00c71678;
      in_ECX[0x62] = 0.0;
      in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] | 8);
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfffffffb | 0x80000011);
      *(undefined1 *)(pfVar11 + 0x8bb4) = 0;
    }
    local_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    in_ECX[0x30d] = 0.0;
    local_40 = 0x40400000;
    uStack_3c = 0x40400000;
    uStack_38 = 0x40400000;
    uStack_34 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    pfVar10 = (float *)FUN_004071f0(&local_50);
    break;
  case 2.8026e-45:
  case 9.80909e-45:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    cVar2 = FUN_0040b030("Splat");
    if (cVar2 != '\0') {
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0xa9,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8);
      fVar18 = DAT_00c3793c * 1.2;
      fVar16 = DAT_00c37940 * 1.2;
      piVar9[0x5a] = piVar9[0x5a] | 0x10000;
      piVar9[0x5b] = piVar9[0x5b];
      piVar9[0x39] = (int)fVar18;
      piVar9[0x3a] = (int)fVar16;
      piVar9[0x117] = 300;
      piVar9[0x118] = 300;
      (**(code **)(*piVar9 + 0xc))();
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0x84,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar8);
      (**(code **)(*piVar9 + 0xc))();
    }
    local_110 = (float *)in_ECX[0x2d9];
    cVar2 = FUN_0040b030("Sound");
    if ((cVar2 != '\0') || (local_110 == (float *)&DAT_00000007)) {
      bVar14 = local_110 != (float *)&DAT_00000007;
      if (bVar14) {
        FUN_006d6ba0(0x21d,0x3f800000,2,0,0x3f800000);
        FUN_00703770(in_ECX + 0xcf,0x3d23d70a,0x3d8f5c29,0x14);
      }
      FUN_007067c0(&DAT_00c5c660,bVar14);
    }
    cVar2 = FUN_0040b090("Sound");
    if (cVar2 != '\0') {
      FUN_00703670(6);
    }
    cVar2 = FUN_0040b030("Shoot");
    if ((cVar2 != '\0') || (local_110 == (float *)&DAT_00000007)) {
      *(uint *)((int)pfVar11[1] + 0x44) = *(uint *)((int)pfVar11[1] + 0x44) | 4;
      *(uint *)((int)pfVar11[1] + 0x44) = *(uint *)((int)pfVar11[1] + 0x44) & 0xfffffffe;
      FUN_007f1380();
      FUN_0093da00();
      local_118 = (int *)0x0;
      local_114 = 0.0;
      if (pfVar11[0x499] != 0.0) {
        fVar16 = 0.0;
        do {
          local_130 = *(int **)((int)pfVar11[0x497] + (int)fVar16 * 4);
          if (local_130[10] == 0x3c0) {
            if (local_130[0xb] == 4) {
              pfVar10 = (float *)FUN_00812d00(&local_10c);
              local_114 = *pfVar10 - (float)local_130[0xcd];
              local_118 = (int *)(pfVar10[1] - (float)local_130[0xce]);
            }
LAB_004ab524:
            (**(code **)(*local_130 + 0x28))();
          }
          else if ((local_130[10] == 1000) && ((local_130[0xb] == 0x4a || (local_130[0xb] == 0xa9)))
                  ) goto LAB_004ab524;
          fVar16 = (float)((int)fVar16 + 1);
        } while ((uint)fVar16 < (uint)pfVar11[0x499]);
      }
      local_11c = (int *)0x0;
      do {
        FUN_008167e0(local_11c);
        local_11c = (int *)((int)local_11c + 1);
      } while ((int)local_11c < 8);
      uVar8 = FUN_0082c720(**(undefined4 **)((int)pfVar11[1] + 0x10),1,1000,0xffffffff);
      *(undefined4 *)((int)pfVar11[1] + 0x10) = uVar8;
      iVar7 = 0;
      if (pfVar11[1] != 0.0) {
        iVar7 = *(int *)((int)pfVar11[1] + 0x58);
      }
      uVar3 = 0;
      local_124 = pfVar11[8] - pfVar11[6];
      local_130 = (int *)(pfVar11[7] - pfVar11[5]);
      local_fc = (float *)(local_124 + (float)local_130);
      local_128 = (float *)((float)local_130 + (float)local_fc);
      local_150 = (float *)(local_124 + (float)local_128);
      do {
        FUN_007e90f0();
        fVar16 = pfVar11[5];
        fVar18 = pfVar11[6];
        fVar17 = (((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283062e-10 +
                  ((float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]) -
                  0.5)) * (float)local_150) / 20.0;
        if (fVar17 <= (float)local_128) {
          if (fVar17 <= (float)local_fc) {
            if (fVar17 <= (float)local_130) {
              local_140 = (float *)(fVar16 + fVar17);
              local_11c = (int *)(fVar18 + 0.0);
            }
            else {
              local_140 = (float *)(fVar16 + (float)local_130);
              local_11c = (int *)((fVar17 - (float)local_130) + fVar18);
            }
          }
          else {
            local_140 = (float *)(((float)local_130 - (fVar17 - (float)local_fc)) + fVar16);
            local_11c = (int *)(fVar18 + local_124);
          }
        }
        else {
          local_140 = (float *)(fVar16 + 0.0);
          local_11c = (int *)((local_124 - (fVar17 - (float)local_128)) + fVar18);
        }
        local_10c = local_140;
        local_108 = local_11c;
        pfVar10 = (float *)FUN_00812d00(local_14c);
        local_140 = (float *)((float)local_140 - *pfVar10);
        local_11c = (int *)((float)local_11c - pfVar10[1]);
        FUN_007e90f0();
        fVar16 = (float)local_11c * (float)local_11c + (float)local_140 * (float)local_140;
        FUN_00435a50();
        pfVar10 = local_140;
        piVar9 = local_11c;
        if (0.0 < fVar16) {
          fVar16 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                    2.3283062e-10 * 80.0 + 10.0) / fVar16;
          pfVar10 = (float *)((float)local_140 * fVar16);
          piVar9 = (int *)((float)local_11c * fVar16);
        }
        local_10c = (float *)((float)local_10c + (float)pfVar10);
        local_108 = (int *)((float)local_108 + (float)piVar9);
        uVar8 = FUN_007e90f0();
        piVar9 = (int *)FUN_00428b20(1000,0xaa,&local_10c,&DAT_00c7b640,0,0,uVar8);
        (**(code **)(*piVar9 + 0xc))();
        in_ECX = local_104;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x1e);
      if (local_104[0x305] != 0.0) {
        uVar3 = (uint)local_104[0x304] & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x303] - 1U & (uint)local_104[0x304] >> 1) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (uint)local_104[0x309] & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((uint)local_104[0x309] >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 3U & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 3U >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 3U & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 3U >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 6U & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 6U >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 6U & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 6U >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 9U & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 9U >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 9U & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 9U >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 0xcU & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 0xcU >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 0xcU & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 0xcU >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 0xfU & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 0xfU >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 0xfU & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 0xfU >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 0x12U & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 0x12U >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 0x12U & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 0x12U >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 0x15U & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 0x15U >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 0x15U & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 0x15U >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 0x18U & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 0x18U >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x309] + 0x18U & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_104[0x309] + 0x18U >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        uVar3 = (int)local_104[0x304] + 0x1bU & 1;
        iVar7 = *(int *)((int)local_104[0x302] +
                        ((int)local_104[0x304] + 0x1bU >> 1 & (int)local_104[0x303] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
        local_fc = (float *)local_104[0x309];
        uVar3 = (int)local_fc + 0x1bU & 1;
        iVar7 = *(int *)((int)local_104[0x307] +
                        ((int)local_fc + 0x1bU >> 1 & (int)local_104[0x308] - 1U) * 4);
        *(float *)(iVar7 + uVar3 * 8) = local_114 + *(float *)(iVar7 + uVar3 * 8);
        *(float *)(iVar7 + 4 + uVar3 * 8) = (float)local_118 + *(float *)(iVar7 + 4 + uVar3 * 8);
      }
      local_11c = (int *)0x0;
      if ((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2 != 0) {
        do {
          fVar16 = DAT_00c71678[0x6eab];
          local_104 = DAT_00c71678;
          if ((int)fVar16 - (int)DAT_00c71678[0x6eaa] >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            fVar16 = local_104[0x6eab];
          }
          piVar9 = (int *)local_104[0x6eaa];
          if (local_11c < (int *)((int)fVar16 - (int)piVar9 >> 2)) {
            piVar9 = piVar9 + (int)local_11c;
          }
          local_104 = (float *)*piVar9;
          local_130 = (int *)(*(float *)((int)local_104 + 0x340) - in_ECX[0xd0]);
          local_124 = *(float *)((int)local_104 + 0x33c) - in_ECX[0xcf];
          fVar16 = (float)local_130 * (float)local_130 + local_124 * local_124;
          FUN_00435a50();
          if (80.0 <= fVar16) {
            fVar16 = *(float *)((int)local_104 + 0x340);
          }
          else {
            piVar9 = local_130;
            fVar18 = local_124;
            if (0.0 < fVar16) {
              piVar9 = (int *)((float)local_130 * (80.0 / fVar16));
              fVar18 = local_124 * (80.0 / fVar16);
            }
            fVar16 = (float)piVar9 + in_ECX[0xd0];
            *(float *)((int)local_104 + 0x33c) = fVar18 + in_ECX[0xcf];
            *(float *)((int)local_104 + 0x340) = fVar16;
          }
          local_100 = local_114 + *(float *)((int)local_104 + 0x33c);
          local_fc = (float *)((float)local_118 + fVar16);
          FUN_00812f50(&local_12c,&local_100,0,0,0);
          FUN_007cd950(&local_12c,0,0);
          local_11c = (int *)((int)local_11c + 1);
        } while (local_11c < (int *)((int)DAT_00c71678[0x6eab] - (int)DAT_00c71678[0x6eaa] >> 2));
      }
      local_104 = DAT_00c71678;
      uVar8 = FUN_00812d00(local_14c);
      local_130 = (int *)FUN_00428b20(0x3b6,1,uVar8,&DAT_00c7b640,in_ECX,0,in_ECX[0xfb]);
      (**(code **)(*local_130 + 0xc))();
      local_128 = (float *)(local_130 + 0xf0);
      if (*local_128 != 0.0) {
        local_fc = local_128;
        FUN_004cf210(&local_fc);
      }
      *local_128 = (float)in_ECX;
      FUN_004cdcf0(local_128);
      if (in_ECX[0xef] != 0.0) {
        local_fc = in_ECX + 0xef;
        FUN_004cf210(&local_fc);
      }
      in_ECX[0xef] = (float)local_130;
      FUN_004cdcf0(in_ECX + 0xef);
      in_ECX[0xcf] = local_114 + in_ECX[0xcf];
      in_ECX[0xd0] = (float)local_118 + in_ECX[0xd0];
    }
    pfVar10 = DAT_00c71678;
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      if (local_110 == (float *)&DAT_00000007) goto LAB_004ac08d;
      FUN_0082f1c0(99,0);
    }
    else {
      if (local_110 != (float *)&DAT_00000007) {
        fVar16 = pfVar11[0x47e];
        pfVar10 = local_110;
        if (*(char *)((int)fVar16 + 0x8c) == '\0') {
          pfVar10 = (float *)FUN_00945130(in_ECX + 0xcf);
          *(undefined1 *)((int)fVar16 + 0x8c) = 1;
        }
        break;
      }
LAB_004ac08d:
      piVar9 = (int *)DAT_00c71678[0x6eaa];
      if (piVar9 != (int *)DAT_00c71678[0x6eab]) {
        do {
          iVar7 = *piVar9;
          piVar9 = piVar9 + 1;
          *(undefined1 *)(iVar7 + 0x410) = 1;
        } while (piVar9 != (int *)pfVar10[0x6eab]);
      }
      FUN_007eb1b0();
      *(undefined1 *)(DAT_00c71678 + 0x8bb4) = 1;
    }
    in_ECX[0x62] = 5.60519e-45;
    in_ECX[0x2d9] = 4.2039e-45;
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x2e8] = 8.40779e-44;
    FUN_007067c0(&DAT_00c33c70,1);
    uVar8 = FUN_009beba0(local_14c,0);
    FUN_00944d40(uVar8);
    pfVar10 = (float *)local_138[1];
    pfVar10[0x11] = (float)((uint)pfVar10[0x11] | 0x8000);
    break;
  case 4.2039e-45:
    fVar16 = in_ECX[0xef];
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    local_110 = *(float **)((int)fVar16 + 0x33c);
    local_104 = *(float **)((int)fVar16 + 0x340);
    FUN_006bec40(&local_10c,0);
    local_124 = (float)local_10c - in_ECX[0xcf];
    local_128 = (float *)((int)in_ECX[0xef] + 0x378);
    pfVar11 = (float *)((int)in_ECX[0xef] + 0x374);
    local_130 = (int *)((float)local_108 - in_ECX[0xd0]);
    pfVar10 = (float *)0x3fc90fdb;
    local_120 = local_124;
    local_11c = local_130;
    FUN_0041d540();
    pfVar15 = (float *)0x3fc90fdb;
    local_138 = pfVar10;
    FUN_0041d520();
    local_10c = (float *)((float)local_138 * local_124 - (float)pfVar15 * (float)local_130);
    local_108 = (int *)((float)local_138 * (float)local_130 + (float)pfVar15 * local_124);
    local_fc = pfVar15;
    FUN_00a10030(&local_154);
    local_110 = (float *)((float)local_110 - in_ECX[0xcf]);
    local_104 = (float *)((float)local_104 - in_ECX[0xd0]);
    local_10c = (float *)((float)local_110 * (float)local_138 - (float)local_104 * (float)local_fc);
    local_108 = (int *)((float)local_110 * (float)local_fc + (float)local_104 * (float)local_138);
    FUN_00a10030(&local_100);
    if ((float)local_104 * (float)local_130 + (float)local_110 * local_124 <= 0.0) {
LAB_004ac401:
      uVar19 = 0;
      uVar8 = FUN_00a10100(local_14c,in_ECX[0x30d]);
      FUN_004314b0(uVar8,uVar19);
      fVar16 = 0.5;
    }
    else {
      if (*pfVar11 <= *local_128 && *local_128 != *pfVar11) {
        pfVar11 = local_128;
      }
      if (*pfVar11 * *(float *)((int)in_ECX[0xef] + 0x370) + in_ECX[0xdc] <
          ABS((float)local_104 * (float)local_150 + local_154 * (float)local_110))
      goto LAB_004ac401;
      uVar19 = 0;
      fVar16 = (float)local_fc * (float)local_130 + local_100 * local_124;
      local_108 = (int *)(fVar16 * (float)local_fc);
      local_10c = (float *)(fVar16 * local_100);
      uVar8 = FUN_00a10100(local_14c,in_ECX[0x30d]);
      FUN_004314b0(uVar8,uVar19);
      fVar16 = 0.9;
    }
    fVar18 = 0.9;
    if (in_ECX[0x2fb] != 0.0) {
      fVar16 = 0.05;
    }
    FUN_00684cb0();
    pfVar10 = (float *)in_ECX[0x2e8];
    in_ECX[0x30d] = (in_ECX[0x30d] - fVar16) * fVar18 + fVar16;
    if ((int)pfVar10 < 1) break;
    pfVar10 = (float *)((int)pfVar10 - (int)local_118);
    in_ECX[0x2e8] = (float)pfVar10;
    if (0 < (int)pfVar10) break;
    pfVar10 = (float *)FUN_006eef60();
    fVar16 = (float)((uint)pfVar10 & 3);
    goto LAB_004ace95;
  case 1.12104e-44:
    fVar16 = in_ECX[0x104];
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    if (0 < (int)fVar16) {
      fVar16 = (float)((int)fVar16 + (int)local_118);
      in_ECX[0x104] = fVar16;
    }
    if ((int)fVar16 < 0x5a) {
      iVar7 = FUN_006be840();
      local_114 = *(float *)(iVar7 + 0x33c);
      local_11c = *(int **)(iVar7 + 0x340);
      local_10c = (float *)(in_ECX[0xcf] + 0.0);
      local_108 = (int *)(in_ECX[0xd0] - 15.0);
      local_140 = (float *)((float)(int)in_ECX[0x104] / 20.0);
      if (1.0 <= (float)local_140) {
        local_140 = (float *)0x3f800000;
      }
      cVar2 = FUN_0040b030("Shoot");
      if (cVar2 != '\0') {
        FUN_0067f1d0();
        local_12c = 0.0;
        local_128 = (float *)0xc1f00000;
        iVar7 = 0;
        if (0 < 0x5a - (int)in_ECX[0x104]) {
          iVar7 = 0x5a - (int)in_ECX[0x104];
        }
        pfVar11 = local_fc;
        FUN_00499d60(iVar7 + 0xf,&local_12c);
        piVar9 = (int *)FUN_0096f310(1,&local_10c,(float)pfVar11 * 57.295776);
        pfVar11 = local_fc;
        if (in_ECX[0x2f0] == 1.4013e-45) {
          iVar7 = -0x3db80000;
        }
        else {
          iVar7 = 0x447a0000;
        }
        piVar9[0xd6] = iVar7;
        local_128 = (float *)0x42c80000;
        local_fc = (float *)(((float)local_11c - (float)local_108) * (float)local_fc +
                            (local_114 - (float)local_10c) * local_100);
        ppfVar4 = &local_fc;
        if ((float)local_fc <= 100.0) {
          ppfVar4 = &local_128;
        }
        pfVar10 = *ppfVar4;
        in_ECX[0xce] = (float)pfVar10 * (float)pfVar11 + (float)local_108;
        in_ECX[0xcd] = (float)pfVar10 * local_100 + (float)local_10c;
        *(undefined1 *)(piVar9 + 0x146) = 1;
        if ((int)in_ECX[0x104] < 1) {
          FUN_006d6ba0(0x224,0x3f800000,2,0,0x3f800000);
          FUN_00703670(10);
          fVar16 = in_ECX[0xcd];
          fVar18 = in_ECX[0xce];
        }
        else {
          fVar16 = (local_114 - in_ECX[0xcd]) * 0.1 + in_ECX[0xcd];
          in_ECX[0xcd] = fVar16;
          fVar18 = ((float)local_11c - in_ECX[0xce]) * 0.1 + in_ECX[0xce];
          in_ECX[0xce] = fVar18;
        }
        piVar9[0xcd] = (int)fVar16;
        piVar9[0xce] = (int)fVar18;
        iVar1 = DAT_00c34b7c;
        iVar6 = DAT_00c34b78;
        iVar7 = DAT_00c34b74;
        piVar9[0x10a] = DAT_00c34b70;
        piVar9[0x10b] = iVar7;
        piVar9[0x10c] = iVar6;
        piVar9[0x10d] = iVar1;
        (**(code **)(*piVar9 + 0xc))();
        FUN_006a92e0(piVar9);
        if (in_ECX[0x2f0] == 4.2039e-45) {
          pcVar5 = "BrimstoneLoopDown";
        }
        else {
          pcVar5 = "BrimstoneLoopUp";
          if (in_ECX[0x2f0] != 1.4013e-45) {
            pcVar5 = "BrimstoneLoopRight";
          }
        }
        FUN_0040a380(pcVar5,0);
        if (in_ECX[0x104] == 0.0) {
          in_ECX[0x104] = 1.4013e-45;
        }
      }
      pfVar10 = (float *)in_ECX[0xf0];
      if ((pfVar10 != (float *)0x0) && (pfVar10[10] == 9.80909e-45)) {
        fVar16 = in_ECX[0x2ee];
        if (fVar16 < 1.0) {
          fVar16 = fVar16 + in_ECX[0xe7] * 0.02;
          if (1.0 <= fVar16) {
            fVar16 = 1.0;
          }
          in_ECX[0x2ee] = fVar16;
        }
        local_110 = (float *)(((float)local_11c - in_ECX[0xce]) * 0.1 * fVar16);
        local_104 = (float *)((local_114 - in_ECX[0xcd]) * 0.1 * fVar16);
        fVar16 = (float)local_110 * (float)local_110 + (float)local_104 * (float)local_104;
        FUN_00435a50();
        if (fVar16 <= 4.0) {
          if ((fVar16 < 2.0) && (0.0 < fVar16)) {
            local_110 = (float *)((2.0 / fVar16) * (float)local_110);
            local_104 = (float *)((2.0 / fVar16) * (float)local_104);
          }
        }
        else if (0.0 < fVar16) {
          local_104 = (float *)((float)local_104 * (4.0 / fVar16));
          local_110 = (float *)((float)local_110 * (4.0 / fVar16));
        }
        local_104 = (float *)((float)local_140 * (float)local_104 * in_ECX[0xe7] + in_ECX[0xcd]);
        local_140 = (float *)((float)local_140 * (float)local_110 * in_ECX[0xe7] + in_ECX[0xce]);
        local_110 = local_10c;
        local_150 = (float *)((float)local_104 - (float)local_10c);
        pfVar11 = (float *)((float)local_140 - (float)local_108);
        local_118 = local_108;
        local_128 = pfVar11;
        FUN_00499d60();
        local_fc = (float *)((float)pfVar11 * 57.295776);
        fVar16 = in_ECX[0xce] - (float)local_118;
        FUN_00499d60();
        fVar16 = (float)local_fc - fVar16 * 57.295776;
        FUN_00682740();
        pfVar11 = local_140;
        pfVar10 = local_104;
        if (10.0 < ABS(fVar16)) {
          pfVar11 = (float *)((10.0 - fVar16) * 0.017453292);
          local_fc = pfVar11;
          FUN_0041d540();
          pfVar10 = local_fc;
          local_104 = pfVar11;
          FUN_0041d520();
          pfVar11 = (float *)((float)local_104 * (float)local_128 +
                              (float)pfVar10 * (float)local_150 + (float)local_118);
          pfVar10 = (float *)(((float)local_104 * (float)local_150 -
                              (float)pfVar10 * (float)local_128) + (float)local_110);
        }
        in_ECX[0xcd] = (float)pfVar10;
        in_ECX[0xce] = (float)pfVar11;
        fVar16 = in_ECX[0xcd];
        if (((float)local_118 - (float)pfVar11) * ((float)local_118 - (float)pfVar11) +
            ((float)local_110 - fVar16) * ((float)local_110 - fVar16) < 3600.0) {
          local_100 = fVar16 - (float)local_110;
          local_fc = (float *)((float)pfVar11 - (float)local_118);
          pfVar11 = (float *)FUN_00a10100(local_14c,0x42700000);
          fVar16 = (float)local_110 + *pfVar11;
          fVar18 = pfVar11[1];
          in_ECX[0xcd] = fVar16;
          in_ECX[0xce] = (float)local_118 + fVar18;
        }
        pfVar10 = (float *)in_ECX[0xf0];
        fVar18 = in_ECX[0xce];
        pfVar10[0xcd] = fVar16;
        pfVar10[0xce] = fVar18;
        if (0xf < (int)in_ECX[0x104]) {
          local_100 = local_114 - (float)local_10c;
          local_fc = (float *)((float)local_11c - (float)local_108);
          pfVar11 = (float *)FUN_0067f260();
          pfVar10 = pfVar11;
          local_fc = pfVar11;
          if ((pfVar11 != (float *)in_ECX[0x2f0]) &&
             ((pfVar10 = (float *)FUN_006eef60(), ((uint)pfVar10 & 3) == 0 ||
              (((float)local_11c - in_ECX[0xce]) * ((float)local_11c - in_ECX[0xce]) +
               (local_114 - in_ECX[0xcd]) * (local_114 - in_ECX[0xcd]) < 2500.0)))) {
            (**(code **)(*(int *)in_ECX[0xf0] + 0x28))();
            in_ECX[0x2f0] = (float)pfVar11;
            if (local_fc == (float *)0x3) {
              FUN_0040a380("BrimstoneStartDown",0);
            }
            else if (local_fc == (float *)0x1) {
              FUN_0040a380("BrimstoneStartUp",0);
            }
            else {
              FUN_0040a380("BrimstoneStartRight",0);
              *(bool *)(in_ECX + 0x52) = in_ECX[0x2f0] == 0.0;
            }
            iVar7 = FUN_00440e30();
            FUN_0040a720(iVar7 + -2);
            in_ECX[0x2f1] = 5.60519e-45;
            pfVar10 = (float *)FUN_006d6ba0(0x51,0x3f000000,2,0,0x3f800000);
            in_ECX[0x2ee] = 0.0;
          }
        }
      }
    }
    else {
      cVar2 = FUN_004073b0();
      if (cVar2 != '\0') {
        if ((in_ECX[0x2f0] == 4.2039e-45) || (in_ECX[0x2f0] == 1.4013e-45)) {
          pcVar5 = "BrimstoneEndDown";
        }
        else {
          pcVar5 = "BrimstoneEndRight";
        }
        FUN_0040a380(pcVar5,0);
      }
      pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
      if ((char)pfVar10 != '\0') {
        pfVar10 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
        *(undefined1 *)(in_ECX + 0x52) = 0;
        in_ECX[0x2d9] = 4.2039e-45;
      }
    }
    break;
  case 1.26117e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x226,0x3f800000,2,0,0x3f800000);
      iVar7 = FUN_0040b220(0);
      *(undefined4 *)(iVar7 + 0x60) = 0x3f800000;
      uVar3 = FUN_006eef60();
      for (iVar7 = (uVar3 & 1) + 3; iVar7 != 0; iVar7 = iVar7 + -1) {
        iVar6 = FUN_006eef60();
        fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        pfVar11 = (float *)(fVar16 + fVar16);
        local_fc = pfVar11;
        FUN_0041d540();
        local_10c = (float *)((float)pfVar11 * 7.0);
        pfVar11 = local_fc;
        FUN_0041d520();
        local_108 = (int *)((float)pfVar11 * 7.0);
        FUN_0043ef30();
        local_a0 = 0;
        local_9c = 0x4000;
        local_e4 = 0x3fc00000;
        iVar6 = FUN_006eef60();
        local_ec = 0xbdc49ba6;
        local_f0 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.0;
        FUN_006cb2e0(in_ECX + 0xcf,&local_10c,0,local_f8);
      }
      in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
    }
    cVar2 = FUN_0040b030("Splat");
    if (cVar2 == '\0') {
LAB_004ace68:
      fVar16 = -NAN;
    }
    else {
      if ((int)in_ECX[0x104] < 3) {
        FUN_0040a720(6);
        goto LAB_004ace68;
      }
      if (0.5 <= (float)local_110) goto LAB_004ace68;
      uVar3 = FUN_006eef60();
      fVar16 = -NAN;
      if ((uVar3 & 1) == 0) {
        fVar16 = local_114;
      }
    }
    pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
    if ((char)pfVar10 != '\0') {
      pfVar10 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 4.2039e-45;
    }
LAB_004ace95:
    if (-1 < (int)fVar16) {
      local_fc = (float *)FUN_006be840();
      switch(fVar16) {
      case 0.0:
        if (ABS(local_fc[0xcf] - in_ECX[0xcf]) <= ABS(local_fc[0xd0] - in_ECX[0xd0])) {
          if (0.0 <= local_fc[0xd0] - in_ECX[0xd0]) {
            fVar16 = 4.2039e-45;
            pcVar5 = "BrimstoneStartDown";
          }
          else {
            fVar16 = 1.4013e-45;
            pcVar5 = "BrimstoneStartUp";
          }
          FUN_0040a380(pcVar5,0);
        }
        else {
          fVar16 = 0.0;
          if (0.0 <= local_fc[0xcf] - in_ECX[0xcf]) {
            fVar16 = local_114;
          }
          FUN_0040a380("BrimstoneStartRight",0);
          *(bool *)(in_ECX + 0x52) = fVar16 == 0.0;
        }
        in_ECX[0x2f0] = fVar16;
        in_ECX[0x2ee] = 0.0;
        in_ECX[0x2d9] = 1.12104e-44;
        FUN_006d6ba0(0x223,0x3f800000,2,0,0x3f800000);
        iVar7 = FUN_0040b220(0);
        *(undefined4 *)(iVar7 + 0x60) = 0x40000000;
        in_ECX[0x2e8] = 2.8026e-44;
        break;
      case 1.4013e-45:
        FUN_0040a380("JacobAttack",0);
        in_ECX[0x2d9] = 1.26117e-44;
        in_ECX[0x2e8] = 5.60519e-44;
        break;
      case 2.8026e-45:
        FUN_0040a380("CrossStart",0);
        in_ECX[0x2d9] = 1.4013e-44;
        in_ECX[0x2e8] = 7.00649e-45;
        break;
      case 4.2039e-45:
        FUN_0040a380("GodheadStart",0);
        in_ECX[0x2d9] = 1.54143e-44;
        in_ECX[0x2e8] = 8.40779e-44;
        break;
      case 5.60519e-45:
        FUN_0040a380("BlackholeAttack",0);
        in_ECX[0x2d9] = 1.68156e-44;
        in_ECX[0x2e8] = 2.10195e-43;
        *(bool *)(in_ECX + 0x52) = local_fc[0xcf] <= in_ECX[0xcf] && in_ECX[0xcf] != local_fc[0xcf];
        FUN_006d6ba0(0x21f,0x3f800000,2,0,0x40000000);
      }
      in_ECX[0x2ec] = in_ECX[0xcf];
      in_ECX[0x2ed] = in_ECX[0xd0];
      uVar3 = FUN_006eef60();
      in_ECX[0x104] = 0.0;
      in_ECX[0x2e8] = (float)((int)in_ECX[0x2e8] + uVar3 % 0x1e);
      pfVar10 = (float *)(uVar3 / 0x1e);
    }
    break;
  case 1.4013e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    in_ECX[0xd8] = in_ECX[0x2ec] - in_ECX[0xcf];
    in_ECX[0xd9] = in_ECX[0x2ed] - in_ECX[0xd0];
    fVar16 = in_ECX[0x104];
    if ((0 < (int)fVar16) && (local_114 = 0.0, 0 < (int)local_118)) {
      do {
        local_124 = (float)(((int)fVar16 + -1) / 5);
        if ((((int)fVar16 + -1) % 5 == 0) && ((int)local_124 < 5)) {
          local_fc = (float *)(10.0 - (float)(int)local_124 * 0.5);
          FUN_006d6ba0(0x10b,0x3f000000,2,0,0x3f800000);
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          FUN_0043ef30();
          local_ec = 0xbdc8b439;
          local_f0 = -0.5;
          local_104 = (float *)0x0;
          do {
            pfVar11 = local_104;
            FUN_0067f1d0();
            local_10c = (float *)((float)local_10c * (float)local_fc);
            local_108 = (int *)((float)local_108 * (float)local_fc);
            if (pfVar11 == (float *)0x3) {
              local_10c = (float *)((float)local_10c * 1.5);
              local_108 = (int *)((float)local_108 * 1.5);
            }
            iVar7 = 0;
            local_138 = local_10c;
            local_130 = local_108;
            if (0 < (int)local_124) {
              local_11c = (int *)((float)((int)local_124 + -1) * 0.5);
              do {
                pfVar10 = (float *)(((float)iVar7 - (float)local_11c) * 24.0 * 0.017453292);
                local_128 = pfVar10;
                FUN_0041d540();
                pfVar11 = local_128;
                local_150 = pfVar10;
                FUN_0041d520();
                local_144 = (float)local_150 * (float)local_138 - (float)pfVar11 * (float)local_130;
                local_140 = (float *)((float)local_150 * (float)local_130 +
                                     (float)pfVar11 * (float)local_138);
                FUN_006cb2e0(in_ECX + 0xcf,&local_144,0,local_f8);
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)local_124);
            }
            local_104 = (float *)((int)local_104 + 1);
          } while (local_104 < &DAT_00000004);
        }
        fVar16 = (float)((int)in_ECX[0x104] + 1);
        in_ECX[0x104] = fVar16;
        if (0x19 < (int)fVar16) {
          if ((0.33 <= (float)local_110) || (uVar3 = FUN_006eef60(), (uVar3 & 1) != 0)) {
            FUN_0040a380("CrossEnd",0);
          }
          else {
            FUN_0040a380("Scream",0);
            in_ECX[0x2d9] = 1.82169e-44;
          }
          in_ECX[0x104] = -NAN;
          break;
        }
        local_114 = (float)((int)local_114 + 1);
      } while ((int)local_114 < (int)local_118);
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      in_ECX[0x104] = 1.4013e-45;
    }
    pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
    if ((char)pfVar10 != '\0') {
      if ((int)in_ECX[0x104] < 1) {
        pfVar10 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
        in_ECX[0x2d9] = 4.2039e-45;
      }
      else {
        pfVar10 = (float *)FUN_0040a380("CrossLoop",0);
      }
    }
    break;
  case 1.54143e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x225,0x3f800000,2,0,0x3f800000);
      iVar7 = FUN_0040b220(0);
      *(undefined4 *)(iVar7 + 0x60) = 0x3f800000;
      iVar7 = FUN_006be840();
      local_10c = (float *)(*(float *)(iVar7 + 0x33c) - in_ECX[0xcf]);
      local_108 = (int *)(*(float *)(iVar7 + 0x340) - in_ECX[0xd0]);
      FUN_00a10030(local_14c);
      FUN_006eef60();
      FUN_0043ef30();
      local_ec = 0xbda3d70a;
      local_e4 = 0x40000000;
      local_e0 = 0x3ec90fdb;
      if (((uint)in_ECX[0x104] & 1) != 0) {
        local_e0 = 0;
      }
      local_a0 = 0;
      local_9c = 0x8000;
      local_10c = (float *)0x40e00000;
      local_108 = (int *)0x41000000;
      FUN_006cb2e0(in_ECX + 0xcf,&local_10c,9,local_f8);
    }
    pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
    if ((char)pfVar10 == '\0') break;
    iVar7 = 3;
    if ((float)local_110 < 0.5) {
      iVar7 = 4;
    }
    if (in_ECX[0x104] != -NAN) {
      if ((int)in_ECX[0x104] < iVar7) {
        pfVar10 = (float *)FUN_0040a380("GodheadShoot",1);
        in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
      }
      else {
        pfVar10 = (float *)FUN_0040a380("GodheadEnd",0);
        in_ECX[0x104] = -NAN;
      }
      break;
    }
    goto LAB_004ad5b4;
  case 1.68156e-44:
    in_ECX[0xdb] = in_ECX[0xdb] * 0.6;
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0x220,0x3f800000,2,0,0x3f800000);
      FUN_0092e230(0x21f);
      iVar7 = FUN_006be840();
      local_100 = *(float *)(iVar7 + 0x33c) - in_ECX[0xcf];
      local_fc = (float *)(*(float *)(iVar7 + 0x340) - in_ECX[0xd0]);
      FUN_00a10030(&local_10c);
      *(bool *)(in_ECX + 0x52) = (float)local_10c < 0.0;
      uVar8 = FUN_006eef60();
      local_100 = (float)local_10c * 15.0;
      local_fc = (float *)((float)local_108 * 15.0);
      piVar9 = (int *)FUN_00428b20(1000,0xab,in_ECX + 0xcf,&local_100,in_ECX,0,uVar8);
      (**(code **)(*piVar9 + 0xc))();
      piVar9[0xd3] = 0;
      piVar9[0xd4] = -0x3dc80000;
      FUN_006d0c20(piVar9);
    }
    cVar2 = FUN_0040b090("Sound");
    if (((cVar2 != '\0') && (cVar2 = FUN_0040b090("Splat"), cVar2 == '\0')) &&
       (iVar7 = FUN_006ac760(), iVar7 != 0)) {
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0xab,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar8);
      (**(code **)(*piVar9 + 0xc))();
      iVar7 = FUN_006eef60();
      local_fc = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 0.2 + 0.2);
      iVar7 = FUN_006eef60();
      piVar9[0xd3] = 0;
      piVar9[0xd4] = -0x3dc80000;
      piVar9[0x39] = (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 0.2 + 0.5);
      piVar9[0x3a] = (int)local_fc;
    }
    pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
    if ((char)pfVar10 != '\0') {
      pfVar10 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 4.2039e-45;
      *(undefined1 *)(in_ECX + 0x52) = 0;
    }
    break;
  case 1.82169e-44:
    if ((uint)in_ECX[0x104] < 0xf) {
      FUN_00703670(4);
      in_ECX[0x2ee] = in_ECX[0xe7] * 40.0 + in_ECX[0x2ee];
      FUN_006bec40(local_14c,0);
      FUN_00417510(pfVar11 + 0x496);
      local_14 = 0;
      local_138 = (float *)0x0;
      if (local_158 != (float *)0x0) {
        do {
          piVar9 = *(int **)(local_160 + (int)local_138 * 4);
          if ((((piVar9 != (int *)0x0) && (piVar9[10] == 9)) && (piVar9[0xd] == 0x3b6)) &&
             ((piVar9[0xc] == 0 &&
              ((in_ECX[0xd0] - (float)piVar9[0xd0]) * (in_ECX[0xd0] - (float)piVar9[0xd0]) +
               (in_ECX[0xcf] - (float)piVar9[0xcf]) * (in_ECX[0xcf] - (float)piVar9[0xcf]) <=
               in_ECX[0x2ee] * in_ECX[0x2ee])))) {
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            piVar9[0xc] = 1;
            local_40 = 0x41000000;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            local_30 = 0;
            local_2c = 0;
            local_28 = 0;
            (**(code **)(*piVar9 + 0x3c))(&local_50,0xc,0xff,1,1);
            uVar3 = piVar9[0x10e];
            piVar9[0x115] = piVar9[0x10f];
            piVar9[0x116] = 0x40000000;
            piVar9[0x104] = -0x3e240000;
            piVar9[0x106] = -0x4251eb85;
            piVar9[0x105] = (int)&DAT_bf800000;
            piVar9[0x10a] = -0x40000000;
            piVar9[0x10f] = piVar9[0x10f] | 3;
            piVar9[0x117] = (int)(float)piVar9[0xe9] + 0x14;
            piVar9[0x10e] = uVar3 | 0x8080000;
            piVar9[0x114] = uVar3 & 0xf7ffffff;
            local_128 = (float *)FUN_006be840();
            if (piVar9[0xf1] != 0) {
              local_fc = (float *)(piVar9 + 0xf1);
              FUN_004cf210(&local_fc);
            }
            piVar9[0xf1] = (int)local_128;
            if (local_128 != (float *)0x0) {
              FUN_004cdcf0(piVar9 + 0xf1);
            }
            piVar9[0x10b] = 0x3f59999a;
            in_ECX[0x2f0] = (float)((int)in_ECX[0x2f0] + 1);
          }
          local_138 = (float *)((int)local_138 + 1);
        } while (local_138 < local_158);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      in_ECX[0x104] = 0.0;
      in_ECX[0x2ee] = 0.0;
      FUN_00703770(in_ECX + 0xcf,0x3ca3d70a,0x3d8f5c29,0x14);
      in_ECX[0x2f0] = 0.0;
      FUN_006d6ba0(0x228,0x3f800000,2,0,0x3f800000);
    }
    pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
    if ((char)pfVar10 == '\0') break;
LAB_004ad5b4:
    pfVar10 = (float *)FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x2d9] = 4.2039e-45;
    break;
  case 2.24208e-44:
    FUN_00944d10(in_ECX + 0xcf);
    in_ECX[0x62] = 0.0;
    in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
    cVar2 = FUN_0040b030("Sound");
    if (cVar2 != '\0') {
      local_138 = (float *)0x0;
      if (pfVar11[0x499] != 0.0) {
        do {
          local_fc = *(float **)((int)pfVar11[0x497] + (int)local_138 * 4);
          if (local_fc[0xd] == 1.33123e-42) {
            fVar16 = local_fc[10];
            if (fVar16 == 1.26117e-44) {
              local_fc[0x10e] = 0.0;
              local_fc[0x10f] = 0.0;
              goto LAB_004adc69;
            }
            if (fVar16 == 9.80909e-45) {
              local_fc[0x116] = 1.4013e-45;
            }
            else if (fVar16 == 1.4013e-42) {
              if (local_fc[0xb] == 1.76564e-43) {
                local_fc[0x114] = 1.4013e-45;
              }
              else {
                if ((local_fc[0xb] != 2.39622e-43) || (local_fc[0xc] != 0.0)) goto LAB_004adc70;
                local_fc[0x114] = 2.8026e-45;
                FUN_0040a380("Fizzle",0);
              }
LAB_004adc69:
              *(undefined1 *)((int)local_fc + 0x173) = 1;
            }
          }
LAB_004adc70:
          local_138 = (float *)((int)local_138 + 1);
        } while (local_138 < (float *)pfVar11[0x499]);
      }
      local_104 = (float *)0x0;
      if (in_ECX[0x305] != 0.0) {
        do {
          puVar12 = (undefined1 *)((int)local_104 + (int)in_ECX[0x304]);
          uVar3 = (uint)puVar12 & 1;
          iVar7 = *(int *)((int)in_ECX[0x302] + ((uint)puVar12 >> 1 & (int)in_ECX[0x303] - 1U) * 4);
          local_10c = *(float **)(iVar7 + uVar3 * 8);
          local_108 = *(int **)(iVar7 + 4 + uVar3 * 8);
          puVar12 = (undefined1 *)((int)local_104 + (int)in_ECX[0x304] + 2);
          local_fc = *(float **)
                      (*(int *)((int)in_ECX[0x302] +
                               ((uint)puVar12 >> 1 & (int)in_ECX[0x303] - 1U) * 4) +
                      ((uint)puVar12 & 1) * 8);
          uVar8 = FUN_006eef60();
          iVar7 = FUN_00428b20(1000,200,&local_10c,&DAT_00c7b640,0,0,uVar8);
          local_104 = (float *)((int)local_104 + 3);
          *(undefined4 *)(iVar7 + 0xdc) = 0;
          *(float **)(iVar7 + 0xe0) = local_fc;
        } while (local_104 < (float *)in_ECX[0x305]);
      }
      FUN_00499380();
      FUN_00499380();
      FUN_006d6ba0(0x1e,0x3f800000,2,0,0x3f800000);
    }
    FUN_0040b030("Shoot");
    cVar2 = FUN_0040b030("Splat");
    if (cVar2 != '\0') {
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0x84,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,2,uVar8);
      (**(code **)(*piVar9 + 0xc))();
      FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
    }
    pfVar10 = (float *)FUN_0040a550(&DAT_00b1a4ec);
    if ((char)pfVar10 != '\0') {
      FUN_006c0f30(0x3b6,2,0,0xffffffff);
      FUN_0040a380("Appear",0);
      pfVar10 = (float *)FUN_006d6ba0(0x22f,0x3f19999a,2,0,0x3f800000);
    }
  }
  if (in_ECX[0x2d9] != 2.8026e-45) {
    iVar7 = FUN_006ac760();
    pfVar10 = (float *)0x0;
    if (iVar7 != 0) {
      uVar8 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,0xa9,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8);
      iVar7 = FUN_006eef60();
      piVar9[0x117] = 0x3c;
      piVar9[0x118] = 0x3c;
      fVar16 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 +
               0.5;
      piVar9[0x39] = (int)fVar16;
      piVar9[0x3a] = (int)fVar16;
      pfVar10 = (float *)(**(code **)(*piVar9 + 0xc))();
    }
  }
  ExceptionList = local_1c;
  return pfVar10;
}

