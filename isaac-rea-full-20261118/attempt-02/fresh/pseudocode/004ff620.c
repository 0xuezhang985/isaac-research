/* Static decompiler output; not original source. Address 0x004ff620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ff620(void)

{
  char *pcVar1;
  byte bVar2;
  char ***pppcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  char ****ppppcVar11;
  byte *pbVar12;
  int in_ECX;
  byte *pbVar13;
  uint uVar14;
  undefined *puVar15;
  int *piVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  undefined1 auStack_e8 [3];
  char cStack_e5;
  int *local_e4;
  int local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  int local_d0;
  int *local_cc;
  int *local_c8;
  int local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0 [8];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 auStack_84 [8];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  byte local_58 [44];
  char ***pppcStack_2c;
  char *pcStack_28;
  undefined *puStack_24;
  char *pcStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined4 *puStack_14;
  undefined *puStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_e8;
  local_e4 = (int *)0x0;
  piVar16 = (int *)0x0;
  local_d8 = *(int **)(DAT_00c71678 + 0x18300);
  local_d4 = (int *)0x0;
  local_c0 = 1.0;
  FUN_006d8e40();
  iVar6 = *(int *)(in_ECX + 0xb64);
  if (iVar6 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    iVar6 = FUN_006eef60();
    fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             360.0;
    if (360.0 < ABS(fVar18)) {
      FUN_00499d20();
    }
    if (fVar18 <= 180.0) {
      if (fVar18 < -180.0) {
        fVar18 = fVar18 + 360.0;
      }
    }
    else {
      fVar18 = fVar18 - 360.0;
    }
    *(float *)(in_ECX + 0xbb0) = fVar18;
    *(undefined4 *)(in_ECX + 0xbb4) = 0;
    *(undefined4 *)(in_ECX + 0xbc4) = 0;
    *(undefined4 *)(in_ECX + 0xba0) = 0;
    if (*(int *)(in_ECX + 0x2c) == 1) {
      local_90 = 0x3e109091;
      uStack_8c = 0x3df8f8f9;
      local_88 = 0x3de0e0e1;
      if ((undefined4 *)(in_ECX + 0x1e4) != local_b0) {
        *(undefined4 *)(in_ECX + 0x1e4) = 0;
        *(undefined4 *)(in_ECX + 0x1e8) = 0;
        *(undefined4 *)(in_ECX + 0x1ec) = 0;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined8 *)(in_ECX + 0x204) = 0x3df8f8f93e109091;
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined4 *)(in_ECX + 0x20c) = 0x3de0e0e1;
      }
    }
  }
  else if (iVar6 == 4) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if ((((*(uint *)(in_ECX + 0x168) & 0x1000b00) == 0) &&
        (piVar16 = (int *)(in_ECX + 0xf1c), *(int *)(in_ECX + 0xf1c) == -1)) &&
       (*(int *)(in_ECX + 0xf38) == 0)) {
      if (0 < *(int *)(in_ECX + 0x410)) goto LAB_004ffbfb;
      iVar6 = ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)) +
              *(int *)(in_ECX + 0x410);
      *(int *)(in_ECX + 0x410) = iVar6;
      if (-1 < iVar6) {
        local_cc = (int *)FUN_006be840();
        local_e4 = (int *)local_cc[0xcf];
        local_e0 = local_cc[0xd0];
        cVar4 = FUN_007f0df0(in_ECX + 0x33c,&local_e4,0,0,0,0,0);
        if ((cVar4 == '\0') || (uVar14 = FUN_006eef60(), uVar14 % 3 != 0)) {
          iVar6 = FUN_006eef60();
          fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 360.0;
          FUN_00682740();
        }
        else {
          fVar18 = (float)local_cc[0xd0] - *(float *)(in_ECX + 0x340);
          FUN_00499d60();
          fVar18 = fVar18 * 57.295776;
        }
        *(float *)(in_ECX + 0xbb4) = fVar18;
        uVar14 = FUN_006eef60();
        iVar6 = uVar14 % 0x28 + 10;
        goto LAB_00500130;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x410) = 10;
LAB_004ffbfb:
      piVar16 = (int *)(in_ECX + 0xf1c);
      local_cc = (int *)0x3f800000;
      local_dc = piVar16;
      if (*piVar16 == -1) {
        cVar4 = FUN_00417430(0x200,0);
        if (cVar4 == '\0') {
          cVar4 = FUN_00417430(0x100,0);
          if ((cVar4 == '\0') && (*(int *)(in_ECX + 0xf38) == 0)) {
            cVar4 = FUN_00417430(0x1000800,0);
            if (cVar4 != '\0') {
              iVar6 = FUN_006be840();
              fVar18 = *(float *)(in_ECX + 0x340) - *(float *)(iVar6 + 0x340);
              FUN_00499d60();
              *(float *)(in_ECX + 0xbb4) = fVar18 * 57.295776;
            }
          }
          else {
            local_d4 = (int *)FUN_006be840();
            cVar4 = FUN_006ac710(5,*(undefined4 *)(in_ECX + 0x20));
            if (cVar4 != '\0') {
              local_bc = *(undefined4 *)(in_ECX + 0x33c);
              local_b8 = *(undefined4 *)(in_ECX + 0x340);
              local_b4 = *(undefined4 *)(in_ECX + 0x360);
              local_c8 = *(int **)(in_ECX + 0x364);
              local_e4 = *(int **)(in_ECX + 0x36c);
              FUN_007e3260();
              local_d0 = local_d4[0xd0];
              local_d4 = (int *)local_d4[0xcf];
              FUN_007e33c0(&local_d4,0x3f800000,900,1);
              fVar18 = *(float *)(in_ECX + 0x364);
              FUN_00499d60();
              *(float *)(in_ECX + 0xbb4) = fVar18 * 57.295776;
              *(undefined4 *)(in_ECX + 0x33c) = local_bc;
              *(undefined4 *)(in_ECX + 0x340) = local_b8;
              *(undefined4 *)(in_ECX + 0x360) = local_b4;
              *(int **)(in_ECX + 0x364) = local_c8;
              *(int **)(in_ECX + 0x36c) = local_e4;
              piVar16 = local_dc;
            }
          }
        }
        else {
          uVar14 = FUN_006eef60();
          if (uVar14 % 5 == 0) {
            iVar6 = FUN_006eef60();
            fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 360.0;
            FUN_00682740();
            *(float *)(in_ECX + 0xbb4) = fVar18;
          }
        }
      }
      else {
        pfVar7 = (float *)FUN_006d82d0();
        if ((*pfVar7 != DAT_00c7b640) || (pfVar7[1] != DAT_00c7b644)) {
          iVar6 = FUN_006d82d0();
          fVar18 = *(float *)(iVar6 + 4);
          FUN_00499d60();
          *(float *)(in_ECX + 0xbb4) = fVar18 * 57.295776;
        }
        pfVar7 = (float *)FUN_006d82d0();
        piVar10 = (int *)(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1]);
        FUN_00435a50();
        local_cc = piVar10;
      }
      *(int *)(in_ECX + 0x410) =
           *(int *)(in_ECX + 0x410) +
           ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
      piVar10 = (int *)(*(float *)(in_ECX + 0xbb0) * 0.017453292);
      local_e4 = piVar10;
      FUN_0041d540();
      local_d4 = piVar10;
      FUN_0041d520();
      *(float *)(in_ECX + 0x360) =
           (float)local_d4 * 1.2 * (float)local_cc * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (float)local_e4 * 1.2 * (float)local_cc * *(float *)(in_ECX + 0x39c) +
           *(float *)(in_ECX + 0x364);
      uVar8 = *(undefined4 *)(in_ECX + 0xbb0);
      FUN_00682a50();
      *(undefined4 *)(in_ECX + 0xbb0) = uVar8;
      if ((*(char *)(in_ECX + 400) != '\0') && (uVar14 = FUN_006eef60(), (uVar14 & 3) == 0)) {
        fVar18 = *(float *)(in_ECX + 0x1a0);
        fVar18 = (float)local_e4 -
                 (fVar18 + fVar18) *
                 (fVar18 * (float)local_e4 + *(float *)(in_ECX + 0x19c) * (float)local_d4);
        FUN_00499d60();
        *(float *)(in_ECX + 0xbb4) = fVar18 * 57.295776;
      }
      piVar10 = local_dc;
      if ((*(int *)(in_ECX + 0x410) < 1) && (piVar16 = local_dc, *(int *)(in_ECX + 0x2c) == 0)) {
        uVar14 = FUN_006eef60();
        iVar6 = -(uVar14 % 0x1e);
        piVar16 = piVar10;
LAB_00500130:
        *(int *)(in_ECX + 0x410) = iVar6;
      }
    }
    fVar18 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    if (fVar18 <= 0.1) {
      local_d4 = (int *)&DAT_00b1bc54;
    }
    else {
      local_d4 = (int *)&DAT_00b1dce4;
      local_c0 = fVar18 * 0.5;
      if (fVar18 * 0.5 <= 0.0) {
        local_c0 = 0.0;
      }
      if (1.0 <= local_c0) {
        local_c0 = 1.0;
      }
    }
    if (*(int *)(in_ECX + 0xbc4) < 0) {
      *(int *)(in_ECX + 0xbc4) =
           ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)) +
           *(int *)(in_ECX + 0xbc4);
    }
    else if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
      local_e4 = (int *)FUN_006be840();
      if (*piVar16 == -1) {
        local_c8 = (int *)local_e4[0xcf];
        local_c4 = local_e4[0xd0];
        cVar4 = FUN_007f0df0(in_ECX + 0x33c,&local_c8,0,0,0,0,0);
      }
      else {
        cVar4 = FUN_006d8260();
      }
      if (cVar4 != '\0') {
        local_dc = (int *)((float)local_e4[0xcf] - *(float *)(in_ECX + 0x33c));
        local_cc = (int *)((float)local_e4[0xd0] - *(float *)(in_ECX + 0x340));
        piVar20 = (int *)(*(float *)(in_ECX + 0xbb0) * 0.017453292);
        local_e4 = piVar20;
        FUN_0041d540();
        piVar10 = local_e4;
        local_d8 = piVar20;
        FUN_0041d520();
        if (*piVar16 != -1) {
          local_dc = local_d8;
          local_cc = piVar10;
        }
        if ((0.7 < (float)piVar10 * (float)local_cc + (float)local_d8 * (float)local_dc) &&
           ((*piVar16 != -1 || (uVar14 = FUN_006eef60(), uVar14 % 0xe == 0)))) {
          piVar16 = local_cc;
          FUN_00499d60();
          *(float *)(in_ECX + 0xbb0) = (float)piVar16 * 57.295776;
          *(float *)(in_ECX + 0xbb4) = (float)piVar16 * 57.295776;
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          FUN_006d6ba0(0x12d,0x3f800000,0x1e,0,0x3f800000);
          uVar8 = 0x3c;
          *(float *)(in_ECX + 0x360) = DAT_00c7b640;
          *(float *)(in_ECX + 0x364) = DAT_00c7b644;
          if (*(int *)(in_ECX + 0x2c) == 1) {
            uVar8 = 0x50;
          }
          *(undefined4 *)(in_ECX + 0xbc4) = uVar8;
        }
      }
    }
    uVar14 = FUN_006eef60();
    piVar16 = local_d4;
    if (uVar14 % 6 == 0) {
      FUN_006eef60();
      piVar10 = (int *)FUN_006b64d0();
      piVar16 = local_d4;
      if (*(int *)(in_ECX + 0x2c) == 1) {
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        local_58[4] = 0;
        local_58[5] = 0;
        local_58[6] = 0;
        local_58[7] = 0;
        local_58[8] = 0;
        local_58[9] = 0;
        local_58[10] = 0;
        local_58[0xb] = 0;
        local_58[0xc] = 0;
        local_58[0xd] = 0;
        local_58[0xe] = 0x80;
        local_58[0xf] = 0x3f;
        local_58[0x20] = 0x91;
        local_58[0x21] = 0x90;
        local_58[0x22] = 0x10;
        local_58[0x23] = 0x3e;
        local_58[0x10] = 0;
        local_58[0x11] = 0;
        local_58[0x12] = 0;
        local_58[0x13] = 0;
        local_58[0x14] = 0;
        local_58[0x15] = 0;
        local_58[0x16] = 0;
        local_58[0x17] = 0;
        local_58[0x18] = 0;
        local_58[0x19] = 0;
        local_58[0x1a] = 0;
        local_58[0x1b] = 0;
        local_58[0x1c] = 0;
        local_58[0x1d] = 0;
        local_58[0x1e] = 0;
        local_58[0x1f] = 0;
        local_58[0x24] = 0xf9;
        local_58[0x25] = 0xf8;
        local_58[0x26] = 0xf8;
        local_58[0x27] = 0x3d;
        local_58[0x28] = 0xe1;
        local_58[0x29] = 0xe0;
        local_58[0x2a] = 0xe0;
        local_58[0x2b] = 0x3d;
        (**(code **)(*piVar10 + 0x3c))(local_58,0xffffffff,0xff,0);
        piVar16 = local_d4;
      }
    }
  }
  else if (iVar6 == 8) {
    local_d4 = (int *)&DAT_00b1dd28;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.96;
    piVar16 = (int *)(*(float *)(in_ECX + 0xbb0) * 0.017453292);
    local_d8 = piVar16;
    FUN_0041d540();
    local_dc = piVar16;
    FUN_0041d520();
    fVar18 = *(float *)(in_ECX + 0x39c);
    if (*(int *)(in_ECX + 0x2c) == 1) {
      *(float *)(in_ECX + 0x360) = (float)local_dc * fVar18 + *(float *)(in_ECX + 0x360);
      piVar16 = local_d8;
    }
    else {
      *(float *)(in_ECX + 0x360) = (float)local_dc * 0.9 * fVar18 + *(float *)(in_ECX + 0x360);
      piVar16 = (int *)((float)local_d8 * 0.9);
    }
    *(float *)(in_ECX + 0x364) = (float)piVar16 * fVar18 + *(float *)(in_ECX + 0x364);
    iVar6 = FUN_006be840();
    fVar18 = *(float *)(iVar6 + 0x340) - *(float *)(in_ECX + 0x340);
    FUN_00499d60();
    *(float *)(in_ECX + 0xbb4) = fVar18 * 57.295776;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar7 = (float *)FUN_006d82d0();
      if ((*pfVar7 != DAT_00c7b640) || (pfVar7[1] != DAT_00c7b644)) {
        iVar6 = FUN_006d82d0();
        fVar18 = *(float *)(iVar6 + 4);
        FUN_00499d60();
        *(float *)(in_ECX + 0xbb4) = fVar18 * 57.295776;
      }
      FUN_006d82d0();
      FUN_00435a50();
    }
    uVar8 = *(undefined4 *)(in_ECX + 0xbb0);
    FUN_00682a50();
    *(undefined4 *)(in_ECX + 0xbb0) = uVar8;
    if (*(char *)(in_ECX + 400) != '\0') {
      fVar18 = *(float *)(in_ECX + 0x1a0);
      fVar22 = *(float *)(in_ECX + 0x19c) * (float)local_dc + (float)local_d8 * fVar18;
      if (0.4 <= fVar22) {
        if ((*(int *)(in_ECX + 0x2c) != 1) && (10 < *(int *)(in_ECX + 0xbc4))) {
          *(undefined4 *)(in_ECX + 0xbc4) = 10;
        }
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        fVar18 = *(float *)(in_ECX + 0x198);
        fVar22 = *(float *)(in_ECX + 0x194);
        fVar21 = fVar18 * *(float *)(in_ECX + 0x1a0);
        fVar24 = *(float *)(in_ECX + 0x1a0) * 1.4;
        fVar19 = fVar22 * *(float *)(in_ECX + 0x19c);
        fVar23 = *(float *)(in_ECX + 0x19c) * 1.4;
      }
      else {
        fVar18 = (float)local_d8 - (fVar18 + fVar18) * fVar22;
        FUN_00499d60();
        *(float *)(in_ECX + 0xbb0) = fVar18 * 57.295776;
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        fVar18 = *(float *)(in_ECX + 0x198);
        fVar22 = *(float *)(in_ECX + 0x194);
        fVar21 = fVar18 * *(float *)(in_ECX + 0x1a0);
        fVar24 = *(float *)(in_ECX + 0x1a0) * 1.8;
        fVar19 = fVar22 * *(float *)(in_ECX + 0x19c);
        fVar23 = *(float *)(in_ECX + 0x19c) * 1.8;
      }
      *(float *)(in_ECX + 0x364) = fVar18 - fVar24 * (fVar21 + fVar19);
      *(float *)(in_ECX + 0x360) = fVar22 - fVar23 * (fVar21 + fVar19);
    }
    *(int *)(in_ECX + 0xbc4) =
         *(int *)(in_ECX + 0xbc4) +
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4));
    if ((*(int *)(in_ECX + 0xbc4) < 1) || (cVar4 = FUN_00417430(0x1000a00,0), cVar4 != '\0')) {
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        uVar14 = FUN_006eef60();
        uVar14 = uVar14 % 0x1e;
      }
      else {
        uVar14 = 0;
      }
      *(uint *)(in_ECX + 0xbc4) = -0x1e - uVar14;
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    piVar16 = (int *)&DAT_00b1dd28;
    if (((*(int *)(in_ECX + 0x2c) == 1) &&
        (cVar4 = FUN_006ac710(4,*(undefined4 *)(in_ECX + 0x20)), cVar4 != '\0')) &&
       (uVar14 = FUN_006eef60(), (uVar14 & 3) == 0)) {
      uVar8 = FUN_006eef60();
      iVar6 = FUN_006fe410(0x21,10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar8,0);
      iVar9 = FUN_006eef60();
      *(float *)(iVar6 + 0x380) =
           ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 * 0.2
           + 0.4) * *(float *)(iVar6 + 0x380);
      *(undefined4 *)(iVar6 + 0x334) = *(undefined4 *)(iVar6 + 0x33c);
      *(undefined4 *)(iVar6 + 0x338) = *(undefined4 *)(iVar6 + 0x340);
      piVar16 = local_d4;
    }
    uVar14 = FUN_006eef60();
    if (uVar14 % 3 == 0) {
      FUN_006eef60();
      piVar10 = (int *)FUN_006b64d0();
      if (*(int *)(in_ECX + 0x2c) == 1) {
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        local_58[4] = 0;
        local_58[5] = 0;
        local_58[6] = 0;
        local_58[7] = 0;
        local_58[8] = 0;
        local_58[9] = 0;
        local_58[10] = 0;
        local_58[0xb] = 0;
        local_58[0xc] = 0;
        local_58[0xd] = 0;
        local_58[0xe] = 0x80;
        local_58[0xf] = 0x3f;
        local_58[0x20] = 0x91;
        local_58[0x21] = 0x90;
        local_58[0x22] = 0x10;
        local_58[0x23] = 0x3e;
        local_58[0x10] = 0;
        local_58[0x11] = 0;
        local_58[0x12] = 0;
        local_58[0x13] = 0;
        local_58[0x14] = 0;
        local_58[0x15] = 0;
        local_58[0x16] = 0;
        local_58[0x17] = 0;
        local_58[0x18] = 0;
        local_58[0x19] = 0;
        local_58[0x1a] = 0;
        local_58[0x1b] = 0;
        local_58[0x1c] = 0;
        local_58[0x1d] = 0;
        local_58[0x1e] = 0;
        local_58[0x1f] = 0;
        local_58[0x24] = 0xf9;
        local_58[0x25] = 0xf8;
        local_58[0x26] = 0xf8;
        local_58[0x27] = 0x3d;
        local_58[0x28] = 0xe1;
        local_58[0x29] = 0xe0;
        local_58[0x2a] = 0xe0;
        local_58[0x2b] = 0x3d;
        (**(code **)(*piVar10 + 0x3c))(local_58,0xffffffff,0xff,0);
      }
    }
  }
  if ((0.0 < *(float *)(in_ECX + 0x14)) && (*(int *)(in_ECX + 0xba0) < 1)) {
    uVar8 = 10;
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      uVar8 = 5;
    }
    *(undefined4 *)(in_ECX + 0xba0) = uVar8;
  }
  iVar6 = *(int *)(in_ECX + 0xba0);
  if (0 < iVar6) {
    if (7 < iVar6) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    }
    *(int *)(in_ECX + 0xba0) =
         ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) + iVar6;
  }
  if (piVar16 == (int *)0x0) goto LAB_005008bc;
  pcVar1 = (char *)((int)piVar16 + 1);
  do {
    iVar6 = *piVar16;
    piVar16 = (int *)((int)piVar16 + 1);
  } while ((char)iVar6 != '\0');
  if (*(int *)(in_ECX + 0x7c) == 0) {
    pppcStack_2c = (char ***)0x0;
    puStack_18 = (undefined *)0xf;
    puStack_1c = (undefined *)0x0;
  }
  else {
    FUN_0040cf50();
  }
  ppppcVar11 = &pppcStack_2c;
  if ((undefined *)0xf < puStack_18) {
    ppppcVar11 = (char ****)pppcStack_2c;
  }
  iVar6 = strncmp((char *)ppppcVar11,(char *)local_d4,(int)piVar16 - (int)pcVar1);
  cStack_e5 = iVar6 == 0;
  if ((undefined *)0xf < puStack_18) {
    puVar15 = puStack_18 + 1;
    ppppcVar11 = (char ****)pppcStack_2c;
    if ((undefined *)0xfff < puVar15) {
      ppppcVar11 = (char ****)pppcStack_2c[-1];
      puVar15 = puStack_18 + 0x24;
      if ((char *)0x1f < (char *)((int)pppcStack_2c + (-4 - (int)ppppcVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar11,puVar15);
  }
  if ((cStack_e5 == '\0') || (*(int *)(in_ECX + 0x7c) == 0)) {
    iVar6 = -1;
  }
  else {
    dVar25 = floor((double)*(float *)(in_ECX + 0x88));
    iVar6 = (int)dVar25;
  }
  local_e4 = (int *)(*(float *)(in_ECX + 0xbb0) / 45.0 + 0.5);
  dVar25 = floor((double)(float)local_e4);
  local_e4 = (int *)(float)dVar25;
  uVar14 = (int)dVar25 + 8U & 0x80000007;
  if ((int)uVar14 < 0) {
    uVar14 = (uVar14 - 1 | 0xfffffff8) + 1;
  }
  pppcStack_2c = (char ***)&DAT_00b1cdf0;
  pcStack_28 = "LeftDown";
  puStack_24 = &DAT_00b1cddc;
  pcStack_20 = "LeftDown";
  puStack_1c = &DAT_00b1cdf0;
  puStack_18 = &DAT_00b60c20;
  puStack_14 = &DAT_00b1cde4;
  puStack_10 = &DAT_00b60c20;
  pppcVar3 = (&pppcStack_2c)[uVar14];
  *(uint *)(in_ECX + 0xbc0) = uVar14;
  FUN_00420a80(local_58,&DAT_00b60c28,local_d4,pppcVar3);
  if ((*(float *)(in_ECX + 0xbb0) < -90.0) || (90.0 < *(float *)(in_ECX + 0xbb0))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined1 *)(in_ECX + 0x148) = uVar5;
  bVar17 = false;
  if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_005007f3:
    cStack_e5 = '\x01';
    if (bVar17) goto LAB_005007fc;
LAB_00500841:
    FUN_0040a380(local_58,0);
    if ((-1 < iVar6) && (*(int *)(in_ECX + 0x7c) != 0)) {
      FUN_00408e00();
    }
  }
  else {
    pbVar12 = (byte *)FUN_00452bf0();
    local_e4 = (int *)0x3;
    if (0xf < *(uint *)(pbVar12 + 0x14)) {
      pbVar12 = *(byte **)pbVar12;
    }
    pbVar13 = local_58;
    do {
      bVar2 = *pbVar12;
      bVar17 = bVar2 < *pbVar13;
      if (bVar2 != *pbVar13) {
LAB_005007e0:
        uVar14 = -(uint)bVar17 | 1;
        goto LAB_005007e5;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar17 = bVar2 < pbVar13[1];
      if (bVar2 != pbVar13[1]) goto LAB_005007e0;
      pbVar12 = pbVar12 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar2 != 0);
    uVar14 = 0;
LAB_005007e5:
    if (uVar14 != 0) {
      bVar17 = true;
      goto LAB_005007f3;
    }
    cStack_e5 = '\0';
LAB_005007fc:
    if ((undefined *)0xf < puStack_18) {
      puVar15 = puStack_18 + 1;
      ppppcVar11 = (char ****)pppcStack_2c;
      if ((undefined *)0xfff < puVar15) {
        ppppcVar11 = (char ****)pppcStack_2c[-1];
        puVar15 = puStack_18 + 0x24;
        if ((char *)0x1f < (char *)((int)pppcStack_2c + (-4 - (int)ppppcVar11))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppcVar11,puVar15);
    }
    if (cStack_e5 != '\0') goto LAB_00500841;
  }
  *(float *)(in_ECX + 0x14c) = local_c0;
  piVar10 = (int *)(*(float *)(in_ECX + 0xbb0) * 0.017453292);
  local_e4 = piVar10;
  FUN_0041d540();
  piVar16 = local_e4;
  local_c8 = piVar10;
  FUN_0041d520();
  *(int **)(in_ECX + 0xf30) = local_c8;
  *(int **)(in_ECX + 0xf34) = piVar16;
LAB_005008bc:
  pfVar7 = *(float **)(in_ECX + 8);
  if (pfVar7 != *(float **)(in_ECX + 0xc)) {
    do {
      if (((uint)pfVar7[2] & 2) != 0) {
        *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - *pfVar7;
        *pfVar7 = 0.0;
        cVar4 = FUN_00417220(0x338,0,0xffffffff);
        if (cVar4 != '\0') {
          FUN_006c0f30(0x338,1,0,0xffffffff);
          uStack_64 = 0x3e109091;
          uStack_60 = 0x3df8f8f9;
          uStack_5c = 0x3de0e0e1;
          if ((undefined4 *)(in_ECX + 0x1e4) != auStack_84) {
            *(undefined4 *)(in_ECX + 0x1e4) = 0;
            *(undefined4 *)(in_ECX + 0x1e8) = 0;
            *(undefined4 *)(in_ECX + 0x1ec) = 0;
            *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
            *(undefined4 *)(in_ECX + 0x204) = 0x3e109091;
            *(undefined4 *)(in_ECX + 0x208) = 0x3df8f8f9;
            *(undefined4 *)(in_ECX + 500) = 0;
            *(undefined4 *)(in_ECX + 0x1f8) = 0;
            *(undefined4 *)(in_ECX + 0x1fc) = 0;
            *(undefined4 *)(in_ECX + 0x200) = 0;
            *(undefined4 *)(in_ECX + 0x20c) = 0x3de0e0e1;
          }
        }
      }
      pfVar7 = pfVar7 + 0xe;
    } while (pfVar7 != *(float **)(in_ECX + 0xc));
  }
  return;
}

