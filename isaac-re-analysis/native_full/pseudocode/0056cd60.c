/* Static decompiler output; not original source. Address 0x0056cd60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056cd60(void)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int **ppiVar14;
  int *in_ECX;
  char *pcVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int **ppiVar16;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *puVar17;
  bool bVar18;
  bool bVar19;
  float10 fVar20;
  float fVar21;
  int *piVar22;
  float fVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 local_280 [40];
  undefined1 local_258 [12];
  undefined4 local_24c;
  float local_244;
  undefined4 local_234;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined8 local_20c;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1dc;
  uint local_1d8;
  undefined4 local_1cc;
  undefined1 local_1c0;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined1 local_1a0 [4];
  int *local_19c;
  float local_198;
  int *local_194;
  float local_190;
  float local_18c;
  undefined1 local_188 [4];
  int *local_184;
  int *local_180;
  float local_17c;
  int *local_178;
  int *local_174;
  float local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  undefined1 local_158 [20];
  float local_144;
  undefined4 local_100;
  undefined4 local_fc;
  int local_dc;
  int local_cc;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_50 [4];
  char local_4c [4];
  int local_48;
  float local_44;
  int *local_40;
  undefined1 local_3c [8];
  char local_34 [4];
  int local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4f9d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_194 = (int *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  local_17c = *(float *)(DAT_00c71678 + 0x18300);
  local_174 = *(int **)((int)local_17c + 0x14);
  local_170 = *(float *)((int)local_17c + 0x18);
  local_15c = *(int **)((int)local_17c + 0x1c);
  local_16c = *(int **)((int)local_17c + 0x20);
  local_168 = in_ECX;
  local_24 = uVar7;
  puVar17 = &stack0xfffffffc;
  if ((in_ECX[0x1f] != 0) && (puVar17 = &stack0xfffffffc, (char)in_ECX[0x23] != '\0')) {
    pbVar8 = (byte *)in_ECX[0x1f];
    if (pbVar8 == (byte *)0x0) {
      pbVar8 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar8 + 0x14)) {
      pbVar8 = *(byte **)pbVar8;
    }
    pcVar15 = "Death";
    do {
      bVar6 = *pbVar8;
      bVar18 = bVar6 < (byte)*pcVar15;
      if (bVar6 != *pcVar15) {
LAB_0056ce60:
        uVar9 = -(uint)bVar18 | 1;
        goto LAB_0056ce65;
      }
      if (bVar6 == 0) break;
      bVar6 = pbVar8[1];
      bVar18 = bVar6 < (byte)pcVar15[1];
      if (bVar6 != pcVar15[1]) goto LAB_0056ce60;
      pbVar8 = pbVar8 + 2;
      pcVar15 = pcVar15 + 2;
    } while (bVar6 != 0);
    uVar9 = 0;
LAB_0056ce65:
    puVar17 = &stack0xfffffffc;
    if (uVar9 == 0) {
      cVar5 = FUN_0040add0("Sound");
      if (cVar5 == '\0') {
        puVar17 = puStack_20;
        if ((in_ECX[0x1f] == 0) ||
           (cVar5 = FUN_0040add0("Shoot"), puVar17 = puStack_20, cVar5 == '\0')) goto LAB_0056cef4;
        local_164 = (int *)0x285;
      }
      else {
        local_164 = (int *)0x26b;
      }
      FUN_00956780();
      FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
      puVar17 = puStack_20;
    }
  }
LAB_0056cef4:
  puStack_20 = puVar17;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2f0] = 0;
    in_ECX[0x2f1] = 0;
    in_ECX[0x104] = 0;
    in_ECX[0x2e9] = 0;
    in_ECX[0x2e8] = 0;
    goto LAB_0056fb63;
  case 3:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    uVar29 = 1;
    uVar28 = 900;
    uVar27 = 0x3e4ccccd;
    uVar11 = FUN_006bec40(&local_2c,0);
    FUN_007e33c0(uVar11,uVar27,uVar28,uVar29);
    in_ECX[0x2e8] = in_ECX[0x2e8] - (int)local_194;
    if ((in_ECX[0x2e8] < 1) &&
       ((uVar7 = FUN_006eef60(), uVar7 % 0xf == 0 || (in_ECX[0x2e8] < -0x3c)))) {
      uVar7 = FUN_006eef60();
      uVar7 = uVar7 & 3;
      if (uVar7 == 0) {
        in_ECX[0x2d9] = 0xc;
        local_164 = (int *)0x286;
        FUN_00956780();
        FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
        FUN_0040a380(&DAT_00b1e0e4,0);
        in_ECX[0x104] = 0;
        in_ECX[0x2f0] = 0;
        in_ECX[0x2e8] = 0xf0;
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
      }
      else if (uVar7 == 1) {
        in_ECX[0x2d9] = 10;
        FUN_0040a380("ShootBegin",0);
        in_ECX[0x104] = 0;
        in_ECX[0x2e8] = 0xf0;
        iVar13 = FUN_006be840();
        fVar21 = *(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0];
        FUN_00499d60();
        in_ECX[0x2ec] = (int)(fVar21 * 57.295776);
      }
      else if (uVar7 == 2) {
        in_ECX[0x2d9] = 9;
        local_164 = (int *)0x27d;
        FUN_00956780();
        FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
        in_ECX[0x2f0] = 0;
        uVar7 = FUN_006eef60();
        in_ECX[0x104] = 0;
        in_ECX[0x2f1] = uVar7 & 3;
        in_ECX[0x2e8] = 0x5a;
      }
      else {
        local_164 = (int *)0x27c;
        FUN_00956780();
        FUN_0092dc30(local_164,0x3f800000,2,0,0x3f800000,0);
        FUN_0040a380("SpinBegin",0);
        in_ECX[0x2d9] = 8;
        in_ECX[0x104] = 0;
        in_ECX[0x2e8] = 0x5a;
      }
    }
    break;
  case 6:
    fVar21 = (float)in_ECX[0xe7];
    fVar23 = 0.8;
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    if (fVar21 != 1.0) {
      fVar23 = 0.8 / ((fVar21 + 0.8) - fVar21 * 0.8);
    }
    in_ECX[0xd9] = (int)(fVar21 * (float)in_ECX[0xce] * 4.5 + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)((((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) - (float)in_ECX[0xd8]) *
                         (1.0 - fVar23) + (float)in_ECX[0xd8]);
    FUN_00703670(3);
    local_19c = (int *)0x0;
    local_160 = (int *)((float)in_ECX[0xd0] - (float)local_16c);
    local_180 = (int *)(local_170 - (float)in_ECX[0xd0]);
    ppiVar16 = &local_160;
    if ((float)local_160 <= (float)local_180) {
      ppiVar16 = &local_180;
    }
    ppiVar14 = &local_19c;
    if (0.0 < (float)*ppiVar16) {
      ppiVar14 = ppiVar16;
    }
    local_180 = (int *)0x0;
    local_160 = (int *)(1.0 - (float)*ppiVar14 * 0.005);
    ppiVar16 = &local_160;
    if ((float)local_160 <= 0.0) {
      ppiVar16 = &local_180;
    }
    local_184 = (int *)0x0;
    if (in_ECX[0x32] != 0) {
      do {
        iVar13 = FUN_0040b220(local_184);
        *(int **)(iVar13 + 0x54) = *ppiVar16;
        local_184 = (int *)((int)local_184 + 1);
      } while (local_184 < (int *)in_ECX[0x32]);
    }
    local_2c = (int *)(DAT_00c5c8e0 + (float)in_ECX[0xcf]);
    local_28 = (int *)(DAT_00c5c8e4 * (float)in_ECX[0xce] + (float)in_ECX[0xd0]);
    FUN_00823590(local_50,&local_2c);
    cVar5 = FUN_006ac710(2,0);
    if (cVar5 != '\0') {
      local_168 = (int *)0x0;
      do {
        piVar24 = local_168;
        local_180 = (int *)(&DAT_00c5c8d0)[(int)local_168 * 2];
        local_19c = (int *)(&DAT_00c5c8d4)[(int)local_168 * 2];
        local_40 = (int *)in_ECX[0xce];
        local_160 = (int *)in_ECX[0xcf];
        local_164 = (int *)in_ECX[0xd0];
        iVar13 = FUN_006eef60();
        fVar21 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        local_184 = (int *)(fVar21 + fVar21);
        iVar13 = FUN_006eef60();
        local_178 = (int *)((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                            2.3283064e-10 * 20.0);
        piVar25 = local_184;
        FUN_0041d540();
        local_198 = (float)piVar25 * (float)local_178 + (float)local_160 + (float)local_180;
        piVar25 = local_184;
        FUN_0041d520();
        local_194 = (int *)((float)piVar25 * (float)local_178 +
                           (float)local_19c * (float)local_40 + (float)local_164);
        if ((piVar24 == (int *)0x0) || (piVar24 == (int *)&DAT_00000004)) {
          uVar11 = FUN_006eef60();
          local_2c = (int *)((float)(&DAT_00c5c8d0)[(int)piVar24 * 2] * 0.06);
          local_28 = (int *)((float)in_ECX[0xce] * 3.0);
          piVar24 = (int *)FUN_00428b20(1000,2,&local_198,&local_2c,0,4,uVar11);
          iVar13 = FUN_006eef60();
          piVar24[0x3b] =
               (int)((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 360.0);
          iVar13 = FUN_006eef60();
          piVar24[0xd3] = 0;
          piVar24[0xd4] =
               (int)(-5.0 - (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                            2.3283064e-10 * 10.0);
          (**(code **)(*piVar24 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
          (**(code **)(*piVar24 + 0xc))();
          piVar24 = local_168;
        }
        uVar7 = FUN_006eef60();
        if (uVar7 % 6 == 0) {
          uVar11 = FUN_00407170();
          FUN_00703330(&local_198,4,2,0x40c00000,uVar11,0x47c35000,0x20000);
        }
        local_168 = (int *)((int)piVar24 + 1);
      } while (local_168 < &DAT_00000005);
    }
    fVar21 = (float)in_ECX[0xce];
    if (ABS(fVar21) == 1.0) {
      if (fVar21 <= 0.0) {
        fVar23 = (float)in_ECX[0xd0] - 20.0;
        bVar18 = local_170 == fVar23;
        bVar19 = local_170 < fVar23;
      }
      else {
        fVar23 = (float)in_ECX[0xd0] + 20.0;
        bVar18 = fVar23 == (float)local_16c;
        bVar19 = fVar23 < (float)local_16c;
      }
      if (!bVar19 && !bVar18) {
        local_184 = (int *)0x42;
        FUN_00956780();
        FUN_0092dc30(local_184,0x3f800000,2,0,0x3f800000,0);
        in_ECX[0xce] = (int)((float)in_ECX[0xce] * 0.95);
        FUN_0056c800(in_ECX + 0xd8,extraout_ECX_02);
        fVar21 = (float)in_ECX[0xce];
      }
    }
    if ((0.0 < fVar21) && ((float)local_16c + 400.0 < (float)in_ECX[0xd0])) {
      FUN_0040a380("ChargeUpLoop",0);
      in_ECX[0xce] = (int)&DAT_bf800000;
      local_184 = (int *)0x40;
      fVar21 = ((float)local_15c - (float)in_ECX[0xcd]) + (float)local_174;
      in_ECX[0xcf] = (int)fVar21;
      in_ECX[0xcd] = (int)fVar21;
      in_ECX[0xd0] = (int)((float)local_16c + 90.0);
      in_ECX[0xd8] = 0;
      in_ECX[0xd9] = -0x3f000000;
      FUN_00956780();
      FUN_0092dc30(local_184,0x3f800000,2,0,0x3f800000,0);
      local_184 = (int *)0x288;
      FUN_00956780();
      FUN_0092dc30(local_184,0x3f800000,2,0,0x3f800000,0);
      FUN_0056c800(in_ECX + 0xd8,extraout_ECX_03);
      break;
    }
    if ((0.0 <= fVar21) ||
       (local_170 - 400.0 < (float)in_ECX[0xd0] || local_170 - 400.0 == (float)in_ECX[0xd0])) break;
    piVar24 = (int *)FUN_00812d00(&local_2c);
    iVar13 = *piVar24;
    in_ECX[0xcf] = iVar13;
    iVar3 = piVar24[1];
    in_ECX[0xd0] = iVar3;
    in_ECX[0xcd] = iVar13;
    in_ECX[0xce] = iVar3;
    FUN_0040a380("JumpDown",0);
    FUN_006b6470(0x27b,2,0,0x3f800000);
    uVar7 = 0;
    in_ECX[0x2d9] = 7;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 3;
    if (in_ECX[0x32] != 0) {
      do {
        iVar13 = FUN_0040b220(uVar7);
        uVar7 = uVar7 + 1;
        *(undefined4 *)(iVar13 + 0x54) = 0x3f800000;
      } while (uVar7 < (uint)in_ECX[0x32]);
    }
    iVar13 = in_ECX[0xcc];
    uVar11 = *(undefined4 *)(iVar13 + 0x48);
    fVar21 = *(float *)(iVar13 + 0x40);
    fVar23 = *(float *)(iVar13 + 0x3c);
    goto LAB_0056f026;
  case 7:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      in_ECX[0x62] = 4;
      FUN_006b6470(0x289,2,0,0x3f800000);
      FUN_006b6470(0x27e,2,0,0x3f800000);
      FUN_00703670(0x12);
      uVar11 = FUN_006eef60();
      piVar24 = (int *)FUN_00428b20(1000,0x10,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,3,uVar11);
      fVar21 = DAT_00c37940 * 2.0;
      piVar24[0x39] = (int)(DAT_00c3793c * 2.0);
      piVar24[0x3a] = (int)fVar21;
      (**(code **)(*piVar24 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
      bVar6 = FUN_006eef60();
      *(byte *)(piVar24 + 0x52) = ~bVar6 & 1;
      (**(code **)(*piVar24 + 0xc))();
      local_15c = (int *)0x0;
      do {
        piVar25 = (int *)((float)((double)(int)local_15c +
                                 (double)(&DAT_00bacb00)[-((int)local_15c >> 0x1f)]) * 360.0 *
                          0.0625 * 0.017453292);
        local_160 = piVar25;
        FUN_0041d540();
        piVar24 = local_160;
        local_184 = piVar25;
        FUN_0041d520();
        local_178 = piVar24;
        uVar11 = FUN_006eef60();
        local_1a8 = (float)local_184 * 80.0 + (float)in_ECX[0xcf];
        local_1a4 = (float)local_178 * 80.0 + (float)in_ECX[0xd0];
        piVar24 = (int *)FUN_00428b20(1000,0x48,&local_1a8,&DAT_00c7b640,in_ECX,2,uVar11);
        if (piVar24[0xef] != 0) {
          local_160 = piVar24 + 0xef;
          FUN_004cf210(&local_160);
        }
        piVar24[0xef] = (int)in_ECX;
        FUN_004cdcf0(piVar24 + 0xef);
        piVar25 = local_178;
        FUN_00499d60();
        piVar24[0x11d] = (int)((float)piVar25 * 57.295776);
        if (((uint)local_15c & 1) == 0) {
          piVar24[0x5a] = piVar24[0x5a] | 0x400000;
          piVar24[0x5b] = piVar24[0x5b];
          iVar13 = 6;
        }
        else {
          iVar13 = 4;
        }
        piVar24[0x117] = iVar13;
        piVar24[0x118] = iVar13;
        (**(code **)(*piVar24 + 0xc))();
        local_15c = (int *)((int)local_15c + 1);
      } while (local_15c < (int *)0x10);
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 0;
      in_ECX[0x104] = 0;
    }
    break;
  case 8:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0092e620(0x1b8,0x3f800000,0x3f800000);
      FUN_0040a380("SpinLoop",0);
      in_ECX[0xdb] = 0x3f333333;
      if (in_ECX[0x1f] != 0) goto LAB_0056d247;
LAB_0056d258:
      if ((in_ECX[0x1f] == 0) || (*(char *)(in_ECX[0x1f] + 0x34) == '\0')) break;
    }
    else {
      in_ECX[0xdb] = 0x3f333333;
LAB_0056d247:
      cVar5 = FUN_0040ae70("Shoot");
      if (cVar5 == '\0') goto LAB_0056d258;
    }
    local_16c = (int *)0x0;
    if (0 < (int)local_194) {
      uVar7 = in_ECX[0x104];
      do {
        uVar7 = uVar7 + 1;
        in_ECX[0x104] = uVar7;
        if ((int)uVar7 % 3 == 0) {
          uVar7 = FUN_006eef60();
          piVar24 = local_168;
          local_184 = (int *)0x1;
          if ((uVar7 & 1) != 0) {
            local_184 = (int *)&DAT_00000004;
          }
          pfVar10 = (float *)(local_168 + 0xcf);
          FUN_006b31b0(&local_184,local_168,in_ECX + 0x79,&DAT_00c7b640,0x40400000);
          iVar13 = FUN_006eef60();
          fVar21 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar25 = (int *)(fVar21 + fVar21);
          local_178 = piVar25;
          FUN_0041d540();
          local_164 = piVar25;
          FUN_0041d520();
          iVar13 = FUN_006eef60();
          local_1ac = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                      2.3283064e-10 * 8.0 + 4.0;
          local_1b0 = local_1ac * (float)local_164;
          local_1a8 = (float)local_164 * 70.0 + *pfVar10;
          local_1ac = local_1ac * (float)local_178;
          local_1a4 = (float)local_178 * 70.0 + (float)piVar24[0xd0];
          uVar11 = FUN_006eef60();
          piVar24 = (int *)FUN_00428b20(1000,2,&local_1a8,&local_1b0,0,2,uVar11);
          (**(code **)(*piVar24 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
          piVar24[0x37] = 0;
          piVar24[0x38] = -0x3db80000;
          piVar24[0xd6] = 0x41200000;
          uVar7 = local_168[0x104];
          in_ECX = local_168;
        }
        uVar9 = uVar7 & 0x80000003;
        bVar18 = uVar9 == 0;
        if ((int)uVar9 < 0) {
          bVar18 = (uVar9 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if (bVar18) {
          FUN_0043ef30();
          local_204 = DAT_00c34d1c;
          local_22c = _DAT_00c34cf4;
          uStack_228 = uRam00c34cf8;
          uStack_224 = uRam00c34cfc;
          uStack_220 = uRam00c34d00;
          local_21c = _DAT_00c34d04;
          uStack_218 = uRam00c34d08;
          uStack_214 = uRam00c34d0c;
          uStack_210 = uRam00c34d10;
          local_20c = DAT_00c34d14;
          iVar13 = FUN_006eef60();
          local_1d8 = local_1d8 | 0x8000020;
          local_24c = 0xbdc28f5c;
          local_1c0 = 1;
          local_200 = 0x20;
          local_1fc = 1;
          local_1cc = 10;
          local_234 = 0x3f83d70a;
          local_244 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                      2.3283064e-10 * 0.2 + 0.7;
          uVar7 = in_ECX[0x104] & 0x80000007;
          bVar18 = uVar7 == 0;
          if ((int)uVar7 < 0) {
            bVar18 = (uVar7 - 1 | 0xfffffff8) == 0xffffffff;
          }
          if (bVar18) {
            local_1dc = 0x1e;
          }
          local_164 = (int *)0x40800000;
          local_15c = (int *)0x40800000;
          if (in_ECX[0x104] % 0xc == 0) {
            local_244 = local_244 * 0.7;
            local_1cc = 0x28;
            local_164 = (int *)0x40333333;
            local_15c = (int *)0x40400000;
            local_234 = 0x3f866666;
          }
          local_170 = 0.0;
          do {
            piVar25 = (int *)(((float)in_ECX[0x104] * 360.0 * 0.132 + (float)(int)local_170 * 120.0)
                             * 0.017453292);
            local_178 = piVar25;
            FUN_0041d540();
            piVar24 = local_178;
            local_174 = piVar25;
            FUN_0041d520();
            local_178 = piVar24;
            FUN_004c5850(local_258);
            iVar13 = 0;
            local_18c = (float)piVar24 * 60.0 + (float)in_ECX[0xd0];
            local_190 = (float)local_174 * 60.0 + (float)in_ECX[0xcf];
            local_40 = (int *)((uint)local_174 ^ 0x80000000);
            fVar21 = 0.0;
            if (0.0 < (float)local_15c) {
              local_174 = (int *)((float)local_174 * (float)local_164);
              local_160 = (int *)((float)piVar24 * (float)local_164);
              local_180 = (int *)((float)local_15c - 1.0);
              local_17c = (float)local_174 * 1.5;
              local_19c = (int *)((float)local_160 * 1.5);
              do {
                if (fVar21 == (float)local_180) {
                  local_144 = local_144 * 0.6;
                }
                local_2c = local_174;
                local_28 = local_160;
                FUN_006cb2e0(&local_190,&local_2c,0,local_158);
                local_dc = local_dc + 2;
                local_cc = local_cc + -1;
                fVar21 = ((float)local_dc + (float)local_dc) * 3.1415927;
                fVar21 = (fVar21 + fVar21) / 30.0;
                FUN_0041d540();
                iVar13 = iVar13 + 1;
                local_190 = fVar21 * (float)local_178 * 3.0 + local_17c + local_190;
                local_18c = (float)local_40 * fVar21 * 3.0 + (float)local_19c + local_18c;
                local_144 = local_144 * 1.25;
                fVar21 = (float)iVar13;
              } while (fVar21 < (float)local_15c);
            }
            local_170 = (float)((int)local_170 + 1);
          } while ((int)local_170 < 3);
          uVar7 = in_ECX[0x104];
        }
        if (0xd1 < (int)uVar7) {
          FUN_0040a380("SpinEnd",0);
          in_ECX[0x104] = 0;
          goto LAB_0056fb63;
        }
        local_16c = (int *)((int)local_16c + 1);
      } while ((int)local_16c < (int)local_194);
    }
    break;
  case 9:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if (in_ECX[0x104] == 0) {
      in_ECX[0x104] = 1;
      FUN_0040a380((&PTR_s_SwipeLeft_00b61a74)[in_ECX[0x2f1]],1);
      iVar13 = in_ECX[0x2f1];
      if (iVar13 == 0) {
        local_174 = (int *)((float)local_15c + 20.0);
        local_168 = (int *)&DAT_bf800000;
      }
      else {
        if (iVar13 != 2) {
          if (iVar13 == 1) {
            local_16c = (int *)((float)local_16c + 20.0);
            local_168 = (int *)&DAT_bf800000;
          }
          else {
            local_16c = (int *)(local_170 - 20.0);
            local_168 = (int *)0x3f800000;
          }
          pfVar10 = (float *)FUN_006bec40(local_1a0,0);
          fVar21 = *pfVar10 - (float)local_174;
          FUN_00499d20();
          local_194 = (int *)(fVar21 + (float)local_174);
          if ((float)local_194 < (float)local_15c) {
            do {
              uVar11 = FUN_006eef60();
              local_2c = local_194;
              local_28 = local_16c;
              piVar24 = (int *)FUN_00428b20(1000,0xbe,&local_2c,&DAT_00c7b640,in_ECX,0,uVar11);
              if (piVar24[0xef] != 0) {
                local_160 = piVar24 + 0xef;
                FUN_004cf210(&local_160);
              }
              piVar24[0xef] = (int)in_ECX;
              FUN_004cdcf0(piVar24 + 0xef);
              piVar24[0xcd] = 0;
              piVar24[0xce] = (int)local_168;
              (**(code **)(*piVar24 + 0xc))();
              local_194 = (int *)((float)local_194 + 80.0);
            } while ((float)local_194 < (float)local_15c);
          }
          goto LAB_0056dbba;
        }
        local_174 = (int *)((float)local_174 - 20.0);
        local_168 = (int *)0x3f800000;
      }
      iVar13 = FUN_006bec40(local_188,0);
      fVar21 = *(float *)(iVar13 + 4) - local_170;
      FUN_00499d20();
      local_15c = (int *)(fVar21 + local_170);
      if ((float)local_15c < (float)local_16c) {
        do {
          uVar11 = FUN_006eef60();
          local_2c = local_174;
          local_28 = local_15c;
          piVar24 = (int *)FUN_00428b20(1000,0xbe,&local_2c,&DAT_00c7b640,in_ECX,0,uVar11);
          if (piVar24[0xef] != 0) {
            local_160 = piVar24 + 0xef;
            FUN_004cf210(&local_160);
          }
          piVar24[0xef] = (int)in_ECX;
          FUN_004cdcf0(piVar24 + 0xef);
          piVar24[0xcd] = (int)local_168;
          piVar24[0xce] = 0;
          (**(code **)(*piVar24 + 0xc))();
          local_15c = (int *)((float)local_15c + 80.0);
        } while ((float)local_15c < (float)local_16c);
      }
    }
LAB_0056dbba:
    piVar24 = in_ECX + 0x1e;
    local_15c = piVar24;
    if (in_ECX[0x1f] != 0) {
      cVar5 = FUN_0040add0("Sound");
      if (cVar5 != '\0') {
        uVar9 = FUN_006eef60();
        FUN_006b6470(uVar9 % 3 + 0x26c,2,0,0x3f800000);
        local_15c = piVar24;
      }
      if (in_ECX[0x1f] != 0) {
        cVar5 = FUN_0040add0(&DAT_00b6166c);
        if (cVar5 != '\0') {
          FUN_0041af60(local_34,1000,0xbe,0xffffffff,0,0);
          piVar24 = (int *)0x0;
          if (local_28 != (int *)0x0) {
            do {
              iVar13 = *(int *)(local_30 + (int)piVar24 * 4);
              if ((((iVar13 != 0) && (*(int *)(iVar13 + 0x28) == 1000)) &&
                  (*(int **)(iVar13 + 0x3bc) == in_ECX)) && (*(int *)(iVar13 + 0x450) < 2)) {
                *(undefined4 *)(iVar13 + 0x450) = 2;
              }
              piVar24 = (int *)((int)piVar24 + 1);
            } while (piVar24 < local_28);
          }
          if (local_34[0] == '\0') {
            local_14 = 0;
            FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
        if (in_ECX[0x1f] != 0) {
          cVar5 = FUN_0040add0("Shoot");
          if (cVar5 != '\0') {
            local_168 = (int *)0x1e;
            FUN_00956780();
            FUN_0092dc30(local_168,0x3f800000,2,0,0x3f800000,0);
            FUN_0041af60(local_4c,1000,0xbe,0xffffffff,0,0);
            local_14 = 1;
            local_168 = (int *)0x0;
            iVar13 = local_48;
            if (local_40 != (int *)0x0) {
              do {
                piVar24 = *(int **)(iVar13 + (int)local_168 * 4);
                local_160 = piVar24;
                if (((piVar24 != (int *)0x0) && (piVar24[10] == 1000)) &&
                   (((int *)piVar24[0xef] == in_ECX && (piVar24[0x114] < 3)))) {
                  if (in_ECX[0x2f0] == 4) {
                    uVar9 = 0;
                    iVar13 = *(int *)(DAT_00c71678 + 0x18300);
                    if (*(int *)(iVar13 + 0x1264) != 0) {
                      do {
                        iVar3 = *(int *)(*(int *)(iVar13 + 0x125c) + uVar9 * 4);
                        if (*(int *)(iVar3 + 0x28) == 9) {
                          *(undefined4 *)(iVar3 + 0x438) = 0;
                          *(undefined4 *)(iVar3 + 0x43c) = 0;
                          *(undefined1 *)(iVar3 + 0x173) = 1;
                        }
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < *(uint *)(iVar13 + 0x1264));
                    }
                  }
                  piVar24[0x114] = 3;
                  iVar13 = FUN_006eef60();
                  local_1a4 = (float)piVar24[0xd0];
                  local_1a8 = (float)piVar24[0xcf];
                  fVar21 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                           2.3283064e-10 * 3.0 + 2.0;
                  local_28 = (int *)(fVar21 * (float)piVar24[0xce]);
                  local_2c = (int *)(fVar21 * (float)piVar24[0xcd]);
                  FUN_006d7cf0(piVar24 + 0xd3,in_ECX + 0x79,&local_2c);
                  iVar13 = FUN_006eef60();
                  local_180 = (int *)0x1;
                  local_1b0 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                              2.3283064e-10 * 4.0 + 4.0;
                  local_1ac = local_1b0 * (float)local_160[0xce];
                  local_1b0 = local_1b0 * (float)local_160[0xcd];
                  local_190 = (float)local_160[0xcd] * 40.0 + (float)local_160[0xcf];
                  local_18c = (float)local_160[0xce] * 40.0 + (float)local_160[0xd0];
                  FUN_006b31b0(&local_180,0,in_ECX + 0x79,&local_1b0,0x3f800000);
                  iVar13 = local_48;
                }
                local_168 = (int *)((int)local_168 + 1);
              } while (local_168 < local_40);
            }
            pfVar10 = (float *)FUN_0067f1d0();
            fVar21 = pfVar10[1];
            in_ECX[0xd8] = (int)(*pfVar10 * 10.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)(fVar21 * 10.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
            FUN_00703670(7);
            local_14 = 0xffffffff;
            if (local_4c[0] == '\0') {
              local_14 = 2;
              FUN_00a648b0(0,0);
              local_14 = 0xffffffff;
            }
          }
          if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
        }
      }
    }
    iVar13 = in_ECX[0x2f0] + 1;
    in_ECX[0x2f0] = iVar13;
    if (iVar13 < 5) {
      if (iVar13 == 4) {
        uVar7 = in_ECX[0x2f1] + 2;
      }
      else {
        uVar7 = FUN_006eef60(uVar7);
        uVar7 = (~uVar7 & 1) * 2 + in_ECX[0x2f1] + 1;
      }
      uVar7 = uVar7 & 0x80000003;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
    }
    else {
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0x2d9] = 3;
      uVar7 = 0;
      in_ECX[0x2f0] = 0;
    }
    in_ECX[0x2f1] = uVar7;
    in_ECX[0x104] = 0;
    break;
  case 10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    if (in_ECX[0x104] < 0) {
      if (cVar5 != '\0') {
        iVar13 = FUN_006be840();
        fVar21 = *(float *)(iVar13 + 0x33c) - (float)in_ECX[0xcf];
        if (ABS(fVar21) <= ABS(*(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0])) {
          pcVar15 = "ShootBegin";
        }
        else {
          pcVar15 = "ShootLeftBegin";
          if (0.0 <= fVar21) {
            pcVar15 = "ShootRightBegin";
          }
        }
        FUN_0040a380(pcVar15,0);
        in_ECX[0x2d9] = 0xb;
        in_ECX[0x104] = 0;
      }
    }
    else {
      if (cVar5 != '\0') {
        FUN_0040a380("ShootLoop",0);
      }
      cVar5 = FUN_0040b030("Shoot");
      if (cVar5 != '\0') {
        FUN_0092e620(0x280,0x3f800000,0x3f800000);
      }
      cVar5 = FUN_0040b090("Shoot");
      if ((cVar5 != '\0') || (cVar5 = FUN_004073b0(), cVar5 != '\0')) {
        pfVar10 = (float *)FUN_00812d00(&local_2c);
        local_180 = (int *)((pfVar10[1] - (float)in_ECX[0xd0]) * 0.01);
        local_160 = (int *)((*pfVar10 - (float)in_ECX[0xcf]) * 0.01);
        fVar21 = (float)local_180 * (float)local_180 + (float)local_160 * (float)local_160;
        FUN_00435a50();
        piVar24 = local_160;
        piVar25 = local_180;
        if ((0.8 < fVar21) && (0.0 < fVar21)) {
          piVar24 = (int *)((float)local_160 * (0.8 / fVar21));
          piVar25 = (int *)((float)local_180 * (0.8 / fVar21));
        }
        in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)piVar25 + (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)piVar24 + (float)in_ECX[0xd8]);
        local_15c = (int *)in_ECX[0xe7];
        FUN_006be840();
        local_15c = (int *)((float)local_15c + (float)local_15c);
        FUN_00499d60();
        fVar21 = (float)in_ECX[0x2ec];
        FUN_00682a50();
        in_ECX[0x2ec] = (int)fVar21;
        piVar25 = (int *)(fVar21 * 0.017453292);
        local_180 = (int *)0x3c8efa35;
        local_160 = piVar25;
        FUN_0041d540();
        piVar24 = local_160;
        local_178 = piVar25;
        FUN_0041d520();
        local_184 = piVar24;
        FUN_00703670(4);
        local_170 = 0.0;
        if (*(int *)((int)local_17c + 0x1264) != 0) {
          do {
            piVar24 = *(int **)(*(int *)((int)local_17c + 0x125c) + (int)local_170 * 4);
            local_160 = piVar24;
            if ((piVar24 != in_ECX) &&
               (((cVar5 = FUN_006b5b90(0), cVar5 != '\0' || (piVar24[10] == 1)) ||
                (piVar24[10] == 2)))) {
              local_15c = (int *)in_ECX[0xcf];
              local_168 = (int *)((float)piVar24[0xcf] - (float)local_15c);
              local_16c = (int *)in_ECX[0xd0];
              local_164 = (int *)((float)piVar24[0xd0] - (float)local_16c);
              fVar21 = (float)local_168 * (float)local_168 + (float)local_164 * (float)local_164;
              FUN_00435a50();
              piVar26 = local_164;
              piVar25 = local_168;
              if (0.0 < fVar21) {
                piVar26 = (int *)((float)local_164 * (1.0 / fVar21));
                piVar25 = (int *)((float)local_168 * (1.0 / fVar21));
              }
              if (0.9 <= (float)local_178 * (float)piVar25 + (float)local_184 * (float)piVar26) {
                local_168 = (int *)((float)local_16c - (float)piVar24[0xd0]);
                local_15c = (int *)((float)local_15c - (float)piVar24[0xcf]);
                fVar21 = (float)local_168 * (float)local_168 + (float)local_15c * (float)local_15c;
                local_174 = (int *)(2.0 / (fVar21 * 0.0001 + 1.0));
                FUN_00435a50();
                piVar25 = local_15c;
                piVar26 = local_168;
                if (0.0 < fVar21) {
                  piVar25 = (int *)((float)local_15c * (1.0 / fVar21));
                  piVar26 = (int *)((float)local_168 * (1.0 / fVar21));
                }
                if (piVar24[10] == 1) {
                  fVar21 = 0.8;
                  if ((float)local_174 * 1.4 <= 0.8) {
                    fVar21 = (float)local_174 * 1.4;
                  }
                  fVar23 = (float)piVar24[0xdf];
                  if (1.0 <= fVar23) {
                    fVar23 = 1.0;
                  }
                  piVar22 = (int *)(fVar21 / fVar23);
                }
                else {
                  piVar22 = local_174;
                  if (piVar24[10] == 2) {
                    piVar22 = (int *)((float)local_174 * 0.7);
                  }
                }
                fVar21 = (float)piVar24[0xdb];
                piVar1 = local_16c;
                if (fVar21 != 0.0) {
                  piVar24[0xd9] =
                       (int)(((float)piVar22 * 0.2 * (float)piVar26 * (float)piVar24[0xe7]) / fVar21
                            + (float)piVar24[0xd9]);
                  piVar24[0xd8] =
                       (int)(((float)piVar22 * 0.2 * (float)piVar25 * (float)piVar24[0xe7]) / fVar21
                            + (float)piVar24[0xd8]);
                  piVar1 = (int *)in_ECX[0xd0];
                }
                if (((float)piVar1 - (float)piVar24[0xd0]) * ((float)piVar1 - (float)piVar24[0xd0])
                    + ((float)in_ECX[0xcf] - (float)piVar24[0xcf]) *
                      ((float)in_ECX[0xcf] - (float)piVar24[0xcf]) < 400.0) {
                  if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar24[10] != 1)) &&
                      (0x3dd < piVar24[10] - 10U)) ||
                     (cVar5 = (**(code **)(*piVar24 + 0x4c))(), cVar5 != '\0')) {
                    if (piVar24[10] == 2) {
                      (**(code **)(*piVar24 + 0x28))();
                    }
                  }
                  else {
                    pcVar4 = *(code **)(*piVar24 + 0x24);
                    FUN_00431310(in_ECX);
                    (*pcVar4)(local_280);
                  }
                }
              }
            }
            local_170 = (float)((int)local_170 + 1);
          } while ((uint)local_170 < (uint)*(float *)((int)local_17c + 0x1264));
        }
        if (0 < (int)local_194) {
          local_160 = (int *)0x3;
          do {
            in_ECX[0x104] = in_ECX[0x104] + 1;
            iVar13 = in_ECX[0x104];
            if (iVar13 % (int)local_160 == 0) {
              uVar11 = FUN_006eef60();
              local_2c = (int *)((float)local_178 * 800.0 + (float)in_ECX[0xcf]);
              local_28 = (int *)((float)local_184 * 800.0 + (float)in_ECX[0xd0]);
              piVar24 = (int *)FUN_00428b20(1000,0x97,&local_2c,&DAT_00c7b640,0,0,uVar11);
              piVar24[0xd3] = 0;
              piVar24[0xd4] = -0x3e400000;
              iVar13 = in_ECX[0xd0];
              piVar24[0xcd] = in_ECX[0xcf];
              piVar24[0xce] = iVar13;
              FUN_00682ed0();
              local_ac = 0x3f000000;
              uStack_a8 = 0x3f19999a;
              uStack_a4 = 0x3e99999a;
              uStack_a0 = 0x3f800000;
              (**(code **)(*piVar24 + 0x3c))(&local_ac,0xffffffff,0xff,0,1);
              (**(code **)(*piVar24 + 0xc))();
              uVar11 = FUN_006eef60();
              piVar24 = (int *)FUN_00428b20(1000,0x97,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar11);
              iVar13 = FUN_006eef60();
              dVar2 = (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)];
              fVar21 = (float)in_ECX[0x2ec];
              piVar24[0xd3] = 0;
              piVar24[0xd4] = -0x3e400000;
              piVar24[0x3b] =
                   (int)((float)((double)iVar13 + dVar2) * 2.3283064e-10 * 60.0 + (fVar21 - 30.0));
              FUN_00682ed0();
              local_ac = 0x3f000000;
              uStack_a8 = 0x3f19999a;
              uStack_a4 = 0x3e99999a;
              uStack_a0 = 0x3f800000;
              (**(code **)(*piVar24 + 0x3c))(&local_ac,0xffffffff,0xff,0,1);
              (**(code **)(*piVar24 + 0xc))();
              iVar13 = in_ECX[0x104];
            }
            if ((iVar13 < 0x1f) || (0x77 < iVar13)) {
LAB_0056eb53:
              if (0xb3 < iVar13) {
                in_ECX[0x104] = -1;
                FUN_0040a380("ShootEnd",0);
              }
            }
            else if (iVar13 % 3 == 0) {
              iVar13 = FUN_006eef60();
              local_168 = (int *)(((float)((double)iVar13 +
                                          (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                                   2.3283064e-10 * 40.0 + ((float)in_ECX[0x2ec] - 20.0)) *
                                 (float)local_180);
              iVar13 = FUN_006eef60();
              local_164 = (int *)((float)((double)iVar13 +
                                         (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10
                                  * 400.0 + 280.0);
              piVar24 = local_168;
              FUN_0041d540();
              local_44 = (float)piVar24 * (float)local_164 + (float)in_ECX[0xcf];
              piVar24 = local_168;
              FUN_0041d520();
              local_40 = (int *)((float)piVar24 * (float)local_164 + (float)in_ECX[0xd0]);
              uVar11 = FUN_006eef60();
              piVar24 = (int *)FUN_00428b20(9,0,&local_44,&DAT_00c7b640,in_ECX,0,uVar11);
              local_19c = piVar24;
              uVar7 = FUN_006eef60();
              puVar12 = (undefined4 *)&DAT_00c34d20;
              if ((uVar7 & 1) == 0) {
                puVar12 = (undefined4 *)&DAT_00c34ed8;
              }
              local_80 = *puVar12;
              uStack_7c = puVar12[1];
              uStack_78 = puVar12[2];
              uStack_74 = puVar12[3];
              local_70 = puVar12[4];
              uStack_6c = puVar12[5];
              uStack_68 = puVar12[6];
              uStack_64 = puVar12[7];
              local_60 = *(undefined8 *)(puVar12 + 8);
              local_58 = puVar12[10];
              (**(code **)(*piVar24 + 0x3c))(&local_80,0xffffffff,0xff,0,1);
              cVar5 = FUN_00813360(&local_44,0x41200000);
              if (cVar5 == '\0') {
                uStack_74 = 0;
                (**(code **)(*piVar24 + 0x3c))(&local_80,0x1e,0xff,1,1);
                iVar13 = 0x2080;
              }
              else {
                uVar11 = FUN_00407170();
                FUN_00703330(&local_44,4,1,0x40c00000,uVar11,0x47c35000,0x20000);
                uVar11 = FUN_006eef60();
                piVar24 = (int *)FUN_00428b20(1000,2,&local_44,&DAT_00c7b640,0,2,uVar11);
                (**(code **)(*piVar24 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
                iVar13 = 0x80;
                piVar24[0x37] = DAT_00c7b640;
                piVar24[0x38] = DAT_00c7b644;
                piVar24[0xd6] = 0x41200000;
                piVar24 = local_19c;
              }
              piVar24[0x10e] = iVar13;
              piVar24[0x10f] = 0x100000;
              if (piVar24[0xef] != 0) {
                local_19c = piVar24 + 0xef;
                FUN_004cf210(&local_19c);
              }
              piVar24[0xef] = (int)in_ECX;
              FUN_004cdcf0(piVar24 + 0xef);
              piVar24[0xd6] = 0x42f00000;
              iVar13 = in_ECX[0xd0];
              piVar24[0xcd] = in_ECX[0xcf];
              piVar24[0xce] = iVar13;
              piVar24[0x106] = -0x42b33333;
              uVar7 = FUN_006eef60();
              piVar24[0x109] = 0x3e99999a;
              piVar24[0xdb] = 0x3f6147ae;
              uVar9 = uVar7 % 3 + 5;
              uVar7 = 0xd;
              if (uVar9 < 0xd) {
                uVar7 = uVar9;
              }
              piVar24[0x108] = (int)(((float)uVar7 - 3.0) / 3.0);
              iVar13 = in_ECX[0x104];
              goto LAB_0056eb53;
            }
            local_194 = (int *)((int)local_194 + -1);
          } while (local_194 != (int *)0x0);
          local_194 = (int *)0x0;
        }
      }
    }
    break;
  case 0xb:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
    if (in_ECX[0x104] == 0) {
      cVar5 = FUN_0040b030("Shoot");
      if (cVar5 != '\0') {
        FUN_006b6470(0x27f,2,0,0x3f800000);
        iVar13 = FUN_006be840();
        local_190 = *(float *)(iVar13 + 0x33c) - (float)in_ECX[0xcf];
        local_18c = *(float *)(iVar13 + 0x340) - (float)in_ECX[0xd0];
        FUN_00a0ffc0();
        iVar13 = FUN_006b6830(in_ECX + 0xcf,in_ECX + 0x79);
        *(undefined4 *)(iVar13 + 0x34c) = 0;
        *(undefined4 *)(iVar13 + 0x350) = 0xc1700000;
        FUN_0043ef30();
        FUN_004071f0(&DAT_00c34e80);
        local_100 = 0;
        local_fc = 0x200000;
        iVar13 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_158);
        *(undefined4 *)(iVar13 + 0x410) = 0xc1b80000;
        *(undefined4 *)(iVar13 + 0x418) = 0xbda3d70a;
        *(float *)(iVar13 + 0x360) = local_190 * 14.0;
        *(float *)(iVar13 + 0x364) = local_18c * 14.0;
        *(undefined4 *)(iVar13 + 0x414) = 0;
        *(undefined4 *)(iVar13 + 0x424) = 0x3f000000;
        *(undefined4 *)(iVar13 + 0x30) = 0x6a;
        *(undefined4 *)(iVar13 + 0x420) = 0x3f800000;
        local_80 = 0x3f800000;
        uStack_7c = 0x3f800000;
        uStack_78 = 0x3f800000;
        uStack_74 = 0x3f800000;
        local_70 = 0x40000000;
        uStack_6c = 0x40800000;
        uStack_68 = 0x3f800000;
        uStack_64 = 0x3f800000;
        local_60 = 0;
        local_58 = 0;
        local_2c = (int *)0x0;
        local_28 = (int *)0xc1a00000;
        FUN_006d7cf0(&local_2c,&local_80,&DAT_00c7b640);
        in_ECX[0xd8] = (int)(local_190 * -15.0 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(local_18c * -15.0 + (float)in_ECX[0xd9]);
      }
      cVar5 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar5 != '\0') {
        FUN_00452bf0(local_3c);
        local_14 = 3;
        FUN_0056ff00(local_3c,0,(undefined1 *)((int)local_2c + -5),extraout_ECX);
        local_14 = CONCAT31(local_14._1_3_,4);
        FUN_004997f0(&DAT_00b1c00c,3);
        in_ECX[0x2d9] = 3;
        in_ECX[0x2f0] = 0;
        in_ECX[0x2f1] = 0;
        in_ECX[0x104] = 0;
        FUN_0040d040();
        local_14 = 0xffffffff;
        FUN_0040d040();
      }
    }
    break;
  case 0xc:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    cVar5 = FUN_0040b030("Shoot");
    if (cVar5 != '\0') {
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 0;
      FUN_006b6470(0x48,2,0,0x3f800000);
    }
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar5 == '\0') break;
    puVar17 = (undefined1 *)(in_ECX[0x104] + (int)local_194);
    in_ECX[0x104] = (int)puVar17;
    if ((0x1e < (int)puVar17) && (cVar5 = FUN_00a10600(&DAT_00c7b640), cVar5 != '\0')) {
      local_170 = local_170 - 90.0;
      iVar13 = FUN_006be840();
      fVar21 = ((float)local_15c + (float)local_174) * 0.5;
      if (fVar21 < *(float *)(iVar13 + 0x33c) || fVar21 == *(float *)(iVar13 + 0x33c)) {
        fVar21 = (float)local_15c - 140.0;
      }
      else {
        fVar21 = (float)local_174 + 140.0;
      }
      in_ECX[0xcf] = (int)fVar21;
      in_ECX[0xd0] = (int)local_170;
      in_ECX[0xcd] = (int)fVar21;
      in_ECX[0xce] = 0x3f800000;
      local_2c = (int *)0x0;
      local_28 = (int *)&DAT_bf800000;
      FUN_0056c800(&local_2c,extraout_ECX_00);
      puVar17 = (undefined1 *)in_ECX[0x104];
    }
    if ((int)puVar17 < 0x3d) break;
    FUN_0040a380("ChargeLoop",0);
    in_ECX[0xd8] = 0;
    in_ECX[0xd9] = 0x41000000;
    FUN_006b6470(0x40,2,0,0x3f800000);
    FUN_006b6470(0x287,2,0,0x3f800000);
    in_ECX[0x62] = 4;
    in_ECX[0x2d9] = 6;
    FUN_0056c800(in_ECX + 0xd8,extraout_ECX_01);
    iVar13 = in_ECX[0xcc];
    uVar11 = *(undefined4 *)(iVar13 + 0x48);
    fVar23 = *(float *)(iVar13 + 0x3c) * 1.18;
    fVar21 = *(float *)(iVar13 + 0x40);
    local_190 = fVar23;
    local_18c = fVar21;
LAB_0056f026:
    FUN_006ac2a0(*(undefined4 *)(iVar13 + 0x38),fVar23,fVar21,uVar11);
    break;
  case 0x10:
    local_2c = (int *)((float)in_ECX[0xcf] + 0.0);
    local_28 = (int *)((float)in_ECX[0xd0] + 100.0);
    FUN_00944d10(&local_2c);
    iVar13 = in_ECX[0x104];
    in_ECX[0xdb] = 0x3f666666;
    if (iVar13 == 0) {
      FUN_006b6470(0x271,2,0,0x3f800000);
      iVar13 = in_ECX[0x104];
    }
    in_ECX[0x104] = iVar13 + (int)local_194;
    if (0x1e < (int)(iVar13 + (int)local_194)) {
      FUN_0040a380("ChargeEnd",0);
    }
    cVar5 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar5 == '\0') break;
    FUN_0056c7c0();
LAB_0056fb63:
    in_ECX[0x2d9] = 3;
  }
  cVar5 = FUN_0092e560(0x280);
  if (cVar5 != '\0') {
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      if (in_ECX[0x2d9] != 10) {
        fVar20 = (float10)FUN_0092e6e0(0x280);
        local_160 = (int *)(float)(fVar20 - (float10)0.0667);
        FUN_0092e620(0x280,local_160,0x3f800000);
      }
    }
    else {
      FUN_0092e230(0x280);
    }
  }
  cVar5 = FUN_0092e560(0x1b8);
  if (cVar5 != '\0') {
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      if (in_ECX[0x2d9] != 8) {
        fVar20 = (float10)FUN_0092e6e0(0x1b8);
        local_160 = (int *)(float)(fVar20 - (float10)0.15);
        FUN_0092e620(0x1b8,local_160,0x3f800000);
      }
    }
    else {
      FUN_0092e230(0x1b8);
    }
  }
  ExceptionList = local_1c;
  return;
}

