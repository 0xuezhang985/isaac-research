/* Static decompiler output; not original source. Address 0x0046c0a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046c0a0(void)

{
  code *pcVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int *extraout_ECX_10;
  int *extraout_ECX_11;
  int *extraout_ECX_12;
  int *extraout_ECX_13;
  char *pcVar14;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  float fVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  int local_234 [8];
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_1fc;
  int local_1f8;
  int *local_1f0;
  float local_1ec;
  int *local_1e8;
  float local_1e4;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  float local_1d4;
  int *local_1d0;
  char local_1c9;
  int *local_1c8;
  int *local_1c4;
  int local_1c0;
  int *local_1bc;
  undefined1 local_1b8 [4];
  int *local_1b4;
  int *local_1b0;
  int *local_1ac;
  char local_1a7;
  char local_1a6;
  char local_1a5;
  int *local_1a4;
  undefined1 local_f8 [20];
  undefined4 local_e4;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2850;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((*(int *)(in_ECX + 0x28) != 0x2b) || (local_1a5 = '\x01', *(int *)(in_ECX + 0x2c) != 1)) {
    local_1a5 = '\0';
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
  local_1a4 = (int *)0x0;
  local_24 = uVar5;
  FUN_006bec40(&local_1d4,0);
  iVar7 = *(int *)(in_ECX + 0xf1c);
  local_1c4 = local_1a4;
  local_1ac = local_1a4;
  local_1c8 = local_1a4;
  local_1b0 = local_1a4;
  local_1d8 = local_1a4;
  local_1dc = local_1a4;
  local_1c0 = iVar7;
  if (iVar7 == -1) {
    local_1bc = local_1d0;
    local_1a6 = local_1c9;
    piVar11 = extraout_ECX;
  }
  else {
    piVar11 = local_1a4;
    FUN_009562d0(0,iVar7,in_ECX,extraout_ECX);
    local_1c8 = (int *)((float)local_1a4 - (float)piVar11);
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      local_1c8 = (int *)((float)local_1c8 + (float)local_1a4);
      piVar19 = local_1a4;
      local_1b0 = local_1c8;
LAB_0046c323:
      local_1c4 = (int *)((float)piVar19 + (float)local_1a4);
      local_1e8 = (int *)((float)local_1a4 + (float)local_1a4);
      piVar19 = local_1a4;
      local_1dc = local_1e8;
      local_1bc = local_1c4;
      local_1ac = local_1c4;
LAB_0046c3c0:
      local_1d8 = piVar19;
      local_1b4 = (int *)0xffffffff;
      piVar11 = local_1a4;
    }
    else {
      FUN_009562d0(1,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_00);
      local_1c8 = (int *)((float)local_1c8 + (float)piVar11);
      piVar19 = local_1a4;
      local_1b0 = local_1c8;
      if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0046c323;
      FUN_009562d0(2,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_01);
      local_1c4 = (int *)((float)local_1a4 - (float)piVar11);
      piVar19 = local_1c4;
      if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0046c323;
      FUN_009562d0(3,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_02);
      local_1c4 = (int *)((float)local_1c4 + (float)piVar11);
      local_1bc = local_1c4;
      local_1ac = local_1c4;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        local_1e8 = (int *)((float)local_1a4 + (float)local_1a4);
        piVar19 = local_1a4;
        local_1dc = local_1e8;
        goto LAB_0046c3c0;
      }
      FUN_009562d0(4,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_03);
      local_1dc = (int *)((float)local_1a4 - (float)piVar11);
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        local_1e8 = (int *)((float)local_1dc + (float)local_1a4);
        piVar19 = local_1a4;
        local_1dc = local_1e8;
        goto LAB_0046c3c0;
      }
      FUN_009562d0(5,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_04);
      local_1e8 = (int *)((float)local_1dc + (float)piVar11);
      piVar19 = local_1a4;
      local_1dc = local_1e8;
      if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0046c3c0;
      FUN_009562d0(6,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_05);
      local_1d8 = (int *)((float)local_1a4 - (float)piVar11);
      piVar19 = local_1d8;
      if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0046c3c0;
      FUN_009562d0(7,*(int *)(in_ECX + 0xf1c),in_ECX,extraout_ECX_06);
      local_1b4 = *(int **)(in_ECX + 0xf1c);
    }
    local_1d8 = (int *)((float)piVar11 + (float)local_1d8);
    fVar17 = (float)local_1bc * (float)local_1bc + (float)local_1c8 * (float)local_1c8;
    FUN_00435a50();
    if ((1.0 < fVar17) && ((float)local_1a4 < fVar17)) {
      local_1c8 = (int *)((1.0 / fVar17) * (float)local_1c8);
      local_1c4 = (int *)((float)local_1bc * (1.0 / fVar17));
      local_1b0 = local_1c8;
      local_1ac = local_1c4;
    }
    fVar17 = (float)local_1d8 * (float)local_1d8 + (float)local_1e8 * (float)local_1e8;
    FUN_00435a50();
    if ((1.0 < fVar17) && ((float)local_1a4 < fVar17)) {
      local_1dc = (int *)((float)local_1e8 * (1.0 / fVar17));
      local_1d8 = (int *)((float)local_1d8 * (1.0 / fVar17));
    }
    uVar6 = extraout_ECX_07;
    if ((((local_1b4 == (int *)0xffffffff) ||
         (cVar3 = FUN_00956110(9,local_1b4,in_ECX,extraout_ECX_07), uVar6 = extraout_ECX_08,
         cVar3 == '\0')) &&
        ((*(int *)(in_ECX + 0xf1c) == -1 ||
         (cVar3 = FUN_00956110(8,*(int *)(in_ECX + 0xf1c),in_ECX,uVar6), uVar6 = extraout_ECX_09,
         cVar3 == '\0')))) &&
       ((*(int *)(in_ECX + 0xf1c) == -1 ||
        (cVar3 = FUN_00956110(10,*(int *)(in_ECX + 0xf1c),in_ECX,uVar6), cVar3 == '\0')))) {
      cVar3 = FUN_006d8260(0xb);
      local_1a6 = '\0';
      if (cVar3 != '\0') goto LAB_0046c512;
    }
    else {
LAB_0046c512:
      local_1a6 = '\x01';
    }
    fVar17 = (float)local_1c4 * (float)local_1c4 + (float)local_1c8 * (float)local_1c8;
    FUN_00435a50();
    if (0.5 < fVar17) {
      *(int **)(in_ECX + 0xbb0) = local_1c8;
      *(int **)(in_ECX + 0xbb4) = local_1c4;
    }
    fVar17 = (float)local_1d8 * (float)local_1d8 + (float)local_1dc * (float)local_1dc;
    FUN_00435a50();
    if (0.5 < fVar17) {
      *(int **)(in_ECX + 3000) = local_1dc;
      *(int **)(in_ECX + 0xbbc) = local_1d8;
    }
    uVar6 = *(undefined4 *)(in_ECX + 0x370);
    local_1d4 = *(float *)(in_ECX + 0xbb0) * 250.0 + *(float *)(in_ECX + 0x33c);
    local_1d0 = (int *)(*(float *)(in_ECX + 0xbb4) * 250.0 + *(float *)(in_ECX + 0x340));
    FUN_00812f50(&local_1e4,&local_1d4,uVar6,uVar6,uVar6);
    local_1d4 = local_1e4;
    local_1bc = local_1e0;
    piVar11 = extraout_ECX_10;
  }
  local_1e8 = (int *)local_1d4;
  local_1d0 = local_1bc;
  if ((((*(int *)(in_ECX + 0x28) == 0x2b) && (*(int *)(in_ECX + 0x2c) == 0)) &&
      ((*(int *)(in_ECX + 0xb64) == 7 || (*(int *)(in_ECX + 0xb64) == 4)))) &&
     ((*(int *)(in_ECX + 0x7c) != 0 &&
      (cVar3 = FUN_0040add0(&DAT_00b1d574), piVar11 = extraout_ECX_11, cVar3 != '\0')))) {
    FUN_0041a790(&local_1fc,in_ECX + 0x33c,8);
    local_14 = 0;
    local_1b4 = (int *)0x0;
    piVar11 = local_1f0;
    if (local_1f0 != (int *)0x0) {
      do {
        local_1e0 = *(int **)(local_1f8 + (int)local_1b4 * 4);
        if ((local_1e0[10] == 0x3d) && (local_1e0[0xb] == 0)) {
          pcVar1 = *(code **)(*local_1e0 + 0x20);
          FUN_00431310(in_ECX);
          (*pcVar1)(0x41f00000,0,0,&uStack_4c,0x1e);
          piVar11 = local_1f0;
        }
        local_1b4 = (int *)((int)local_1b4 + 1);
        iVar7 = local_1c0;
      } while (local_1b4 < piVar11);
    }
    local_14 = 0xffffffff;
    piVar11 = local_1b4;
    if ((char)local_1fc == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
      piVar11 = extraout_ECX_12;
    }
  }
  iVar9 = *(int *)(in_ECX + 0xb64);
  if (iVar9 != 0) {
    if (iVar9 != 3) {
      if (iVar9 == 8) {
        if (*(int *)(in_ECX + 0x7c) != 0) {
          cVar3 = FUN_0040add0("Shoot");
          if (cVar3 != '\0') {
            if (*(int *)(in_ECX + 0x28) == 0x14) {
              FUN_006d6ba0(0x10,0x3f800000,2,0,0x3f800000);
              if (iVar7 == -1) {
                uVar6 = FUN_0043ef30();
                iVar7 = FUN_006be840();
                local_1b0 = *(int **)(iVar7 + 0x33c);
                local_1ac = *(int **)(iVar7 + 0x340);
              }
              else {
                *(bool *)(in_ECX + 0x148) = (float)local_1a4 <= *(float *)(in_ECX + 3000);
                uVar6 = FUN_0043ef30();
                local_1b0 = (int *)(*(float *)(in_ECX + 3000) * 100.0 + *(float *)(in_ECX + 0x33c));
                local_1ac = (int *)(*(float *)(in_ECX + 0xbbc) * 100.0 + *(float *)(in_ECX + 0x340))
                ;
              }
              FUN_006ccdd0(0xd,&local_1b0,0,uVar6);
              uVar6 = FUN_004238f0(0x3f4ccccd);
              iVar7 = FUN_006b6830(in_ECX + 0x33c,uVar6);
              *(undefined4 *)(iVar7 + 0x34c) = 0;
              *(undefined4 *)(iVar7 + 0x350) = 0xc1e80000;
            }
            else if (*(int *)(in_ECX + 0x28) == 0x2b) {
              if (*(int *)(in_ECX + 0x2c) == 0) {
                local_1b0 = (int *)0x0;
                local_1ac = (int *)0xc1a00000;
                if (iVar7 == -1) {
                  piVar11 = local_1a4;
                  if (*(char *)(in_ECX + 0x148) == '\0') {
                    piVar11 = (int *)0x43340000;
                  }
                }
                else {
                  *(bool *)(in_ECX + 0x148) = (float)local_1a4 <= *(float *)(in_ECX + 3000);
                  fVar17 = *(float *)(in_ECX + 0xbbc);
                  FUN_00499d60();
                  piVar11 = (int *)(fVar17 * 57.295776);
                }
                piVar11 = (int *)FUN_0096f310(1,in_ECX + 0x33c,piVar11,0x1e,&local_1b0);
                piVar11[0xd6] = 0x453b8000;
                (**(code **)(*piVar11 + 0xc))();
              }
              else {
                if (iVar7 == -1) {
                  uVar6 = FUN_0043ef30();
                  iVar7 = FUN_006be840();
                  local_1b0 = *(int **)(iVar7 + 0x33c);
                  local_1ac = *(int **)(iVar7 + 0x340);
                }
                else {
                  *(bool *)(in_ECX + 0x148) = (float)local_1a4 <= *(float *)(in_ECX + 3000);
                  uVar6 = FUN_0043ef30();
                  local_1b0 = (int *)(*(float *)(in_ECX + 3000) * 70.0 + *(float *)(in_ECX + 0x33c))
                  ;
                  local_1ac = (int *)(*(float *)(in_ECX + 0xbbc) * 70.0 + *(float *)(in_ECX + 0x340)
                                     );
                }
                piVar11 = (int *)FUN_006ccdd0(1,&local_1b0,0x41200000,uVar6);
                piVar11[0x10e] = piVar11[0x10e] | 10;
                piVar11[0x10f] = piVar11[0x10f];
                piVar11[0x106] = (int)((float)piVar11[0x106] - 0.3);
                piVar11[0x108] = 0x3fcccccd;
                piVar11[0x105] = (int)((float)piVar11[0x105] * 0.7 - 13.0);
                (**(code **)(*piVar11 + 0x3c))(&DAT_00c34e54,0xffffffff,0xff,0,1);
                local_1b4 = (int *)0x3aa;
                FUN_00956780();
                FUN_0092dc30(local_1b4,0x3f800000,2,0,0x3f800000,0);
              }
            }
          }
          if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
            ExceptionList = local_1c;
            return;
          }
        }
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        ExceptionList = local_1c;
        return;
      }
      if (iVar9 == 4) {
        if ((iVar7 == -1) ||
           (((*(int *)(in_ECX + 0x7c) != 0 &&
             (4.0 < *(float *)(in_ECX + 0x88) || *(float *)(in_ECX + 0x88) == 4.0)) ||
            (local_1a6 == '\0')))) {
          if ((*(float *)(in_ECX + 0x334) == DAT_00c7b640) &&
             (*(float *)(in_ECX + 0x338) == DAT_00c7b644)) {
            local_1b4 = *(int **)(DAT_00c71678 + 0x18300);
            iVar9 = FUN_007f0780(local_1d4,local_1d0);
            if (iVar9 == 0) {
              iVar12 = FUN_00812c90(&local_1d4);
              iVar9 = local_1b4[3];
              *(float *)(in_ECX + 0x334) = (float)(iVar12 % iVar9) * 40.0 + 40.0;
              *(float *)(in_ECX + 0x338) = (float)(iVar12 / iVar9) * 40.0 + 120.0;
            }
            if (iVar7 != -1) {
              *(int **)(in_ECX + 0x334) = local_1e8;
              *(int **)(in_ECX + 0x338) = local_1bc;
            }
          }
          if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) ||
             (*(float *)(in_ECX + 0x338) != DAT_00c7b644)) {
            local_1a7 = FUN_0040b090(&DAT_00b1d560);
            local_1c9 = FUN_0040b090(&DAT_00b1d574);
            if ((local_1a7 == '\0') || (local_1c9 != '\0')) {
              uVar6 = 5;
              uVar15 = 4;
            }
            else {
              uVar6 = 3;
              uVar15 = 0;
            }
            *(undefined4 *)(in_ECX + 0x188) = uVar15;
            *(undefined4 *)(in_ECX + 0x184) = uVar6;
            cVar3 = FUN_0040b030(&DAT_00b1d574);
            if (cVar3 != '\0') {
              FUN_006d6ba0(0x30,0x3f000000,2,0,0x3f800000);
              uVar6 = FUN_006eef60();
              piVar11 = (int *)FUN_00428b20(1000,0x10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,2,uVar6);
              bVar4 = FUN_006eef60();
              piVar11[0x37] = 0;
              *(byte *)(piVar11 + 0x52) = ~bVar4 & 1;
              piVar11[0x38] = 0x41700000;
              uVar6 = FUN_004238f0(0x3f333333);
              (**(code **)(*piVar11 + 0x3c))(uVar6,0xffffffff,0xff,0,1);
              FUN_004564b0(in_ECX);
              (**(code **)(*piVar11 + 0xc))();
            }
            if (local_1c9 == '\0') {
              local_1b4 = (int *)(*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340));
              local_1bc = (int *)(*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c));
              piVar11 = (int *)((float)local_1b4 * (float)local_1b4 +
                               (float)local_1bc * (float)local_1bc);
              FUN_00435a50();
              local_1e0 = piVar11;
              if ((local_1c0 != -1) && (local_1a7 != '\0')) {
                pfVar13 = (float *)FUN_00a10030(&local_1b0);
                fVar17 = (float)local_1c4 * pfVar13[1] + (float)local_1c8 * *pfVar13;
                if (fVar17 < (float)local_1a4) {
                  fVar17 = fVar17 * (float)local_1a4;
                }
                fVar17 = ABS(fVar17 * fVar17 * fVar17) * 0.6 + 0.4;
                cVar3 = FUN_00a10600(&DAT_00c7b640);
                if (cVar3 != '\0') {
                  fVar17 = 1.0;
                }
                local_1b4 = (int *)(fVar17 * (float)local_1c4 * (float)local_1e0);
                local_1bc = (int *)(fVar17 * (float)local_1c8 * (float)local_1e0);
              }
              if ((float)local_1e0 == (float)local_1a4) {
                local_1e0 = (int *)0x3a83126f;
              }
              fVar17 = 1.2 / (float)local_1e0;
              if ((*(int *)(in_ECX + 0x28) == 0x2b) && (*(int *)(in_ECX + 0x30) == 1)) {
                fVar17 = fVar17 * 1.5;
              }
              fVar18 = *(float *)(in_ECX + 0x36c);
              if (fVar18 == (float)local_1a4) {
                fVar20 = *(float *)(in_ECX + 0x360);
              }
              else {
                fVar20 = ((float)local_1bc * fVar17 * *(float *)(in_ECX + 0x39c)) / fVar18 +
                         *(float *)(in_ECX + 0x360);
                *(float *)(in_ECX + 0x360) = fVar20;
                *(float *)(in_ECX + 0x364) =
                     ((float)local_1b4 * fVar17 * *(float *)(in_ECX + 0x39c)) / fVar18 +
                     *(float *)(in_ECX + 0x364);
                fVar18 = *(float *)(in_ECX + 0x36c);
              }
              *(float *)(in_ECX + 0x36c) = fVar18 * 0.9;
              *(bool *)(in_ECX + 0x148) = (float)local_1a4 < fVar20;
              ExceptionList = local_1c;
              return;
            }
            if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
              *(float *)(in_ECX + 0x334) = DAT_00c7b640;
              *(float *)(in_ECX + 0x338) = DAT_00c7b644;
              if (local_1c0 == -1) {
                uVar5 = FUN_006eef60();
                if ((uVar5 & 1) != 0) {
LAB_0046d72e:
                  FUN_006d6ba0(0xe,0x3ecccccd,2,0,0x3f800000);
                  cVar3 = FUN_0040a5d0(&DAT_00b1dce4,1);
                  if (cVar3 != '\0') {
                    FUN_0040a1b0();
                    *(undefined1 *)(in_ECX + 0x8c) = 1;
                  }
                  if (local_1a5 == '\0') {
                    ExceptionList = local_1c;
                    return;
                  }
                  local_1b4 = (int *)0x3a8;
                  FUN_00956780();
                  FUN_0092dc30(local_1b4,0x3f800000,2,0,0x3f800000,0);
                  ExceptionList = local_1c;
                  return;
                }
              }
              else {
                fVar17 = (float)local_1c4 * (float)local_1c4 + (float)local_1c8 * (float)local_1c8;
                FUN_00435a50();
                if ((0.5 <= fVar17) && (local_1a6 == '\0')) goto LAB_0046d72e;
              }
              *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
              *(undefined4 *)(in_ECX + 0xb64) = 3;
              ExceptionList = local_1c;
              return;
            }
          }
          *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
          ExceptionList = local_1c;
          return;
        }
        *(undefined4 *)(in_ECX + 0xb64) = 6;
        FUN_006d6ba0(0xe,0x3f800000,2,0,0x3f800000);
        cVar3 = FUN_0040a5d0(&DAT_00b1e0e4,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
        goto LAB_0046d208;
      }
      if (iVar9 == 6) {
        *(undefined4 *)(in_ECX + 0x188) = 4;
        *(undefined4 *)(in_ECX + 0x184) = 5;
        if (*(int *)(in_ECX + 0x7c) == 0) {
          ExceptionList = local_1c;
          return;
        }
        cVar3 = FUN_0040ae70(&DAT_00b1d560);
        if (cVar3 == '\0') {
          ExceptionList = local_1c;
          return;
        }
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0x184) = 3;
        *(undefined4 *)(in_ECX + 0xb64) = 7;
        *(float *)(in_ECX + 0x334) = DAT_00c7b640;
        *(float *)(in_ECX + 0x338) = DAT_00c7b644;
        goto LAB_0046d83f;
      }
      if (iVar9 != 7) {
        ExceptionList = local_1c;
        return;
      }
      cVar3 = FUN_00a10600(&DAT_00c7b640);
      if (cVar3 != '\0') {
        local_1d4 = (float)local_1e8;
        local_1d0 = local_1bc;
        if (*(int *)(in_ECX + 0xbc0) == 2) {
          iVar7 = FUN_006be840(uVar5);
          local_1e4 = *(float *)(iVar7 + 0x360);
          local_1e0 = *(int **)(iVar7 + 0x364);
          pfVar13 = (float *)FUN_00a10030(local_1b8);
          fVar17 = *(float *)(iVar7 + 0x370) + *(float *)(in_ECX + 0x370) + 5.0;
          local_1d4 = -*pfVar13 * fVar17 + (float)local_1e8;
          local_1d0 = (int *)(-pfVar13[1] * fVar17 + (float)local_1bc);
        }
        local_1b4 = *(int **)(DAT_00c71678 + 0x18300);
        iVar7 = FUN_007f0780(local_1d4,local_1d0);
        if (iVar7 == 0) {
          iVar9 = FUN_00812c90(&local_1d4);
          iVar7 = local_1b4[3];
          fVar17 = (float)(iVar9 % iVar7) * 40.0 + 40.0;
          *(float *)(in_ECX + 0x334) = fVar17;
          *(float *)(in_ECX + 0x338) = (float)(iVar9 / iVar7) * 40.0 + 120.0;
          if (*(int *)(in_ECX + 0xbc0) == 2) {
            *(float *)(in_ECX + 0x33c) = fVar17;
            *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
          }
        }
      }
      local_1a7 = FUN_0040b090(&DAT_00b1d574);
      cVar3 = FUN_00a10630(&DAT_00c7b640);
      if ((cVar3 == '\0') || (local_1a7 != '\0')) {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
      }
      else {
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0x184) = 3;
        if (local_1c0 == -1) {
          local_1e0 = (int *)(*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c));
          local_1b4 = (int *)(*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340));
          local_1b0 = local_1e0;
          local_1ac = local_1b4;
          pfVar13 = (float *)FUN_00a10030(&local_1d4);
          fVar17 = *(float *)(in_ECX + 0x36c);
          if (fVar17 != (float)local_1a4) {
            fVar18 = (*(float *)(in_ECX + 0x39c) * ((float)local_1b4 * 0.006 + pfVar13[1] * 0.3)) /
                     fVar17;
            fVar17 = (*(float *)(in_ECX + 0x39c) * ((float)local_1e0 * 0.006 + *pfVar13 * 0.3)) /
                     fVar17;
            goto LAB_0046dbc2;
          }
        }
        else {
          pfVar13 = (float *)FUN_00a10030(&local_1d4);
          local_1c4 = (int *)(ABS((float)local_1c4 * pfVar13[1] + (float)local_1c8 * *pfVar13) *
                              1.1999999 + 0.1);
          cVar3 = FUN_00a10600(&DAT_00c7b640);
          if (cVar3 != '\0') {
            local_1c4 = (int *)0x3fa66666;
          }
          pfVar13 = (float *)FUN_00a10030(&local_1d4);
          fVar17 = *(float *)(in_ECX + 0x36c);
          if (fVar17 != (float)local_1a4) {
            fVar18 = (*(float *)(in_ECX + 0x39c) * (float)local_1c4 * pfVar13[1]) / fVar17;
            fVar17 = (*(float *)(in_ECX + 0x39c) * (float)local_1c4 * *pfVar13) / fVar17;
LAB_0046dbc2:
            *(float *)(in_ECX + 0x360) = fVar17 + *(float *)(in_ECX + 0x360);
            *(float *)(in_ECX + 0x364) = fVar18 + *(float *)(in_ECX + 0x364);
          }
        }
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        if (local_1a7 == '\0') {
          ExceptionList = local_1c;
          return;
        }
        *(undefined4 *)(in_ECX + 0x188) = 4;
        *(undefined4 *)(in_ECX + 0x184) = 5;
        cVar3 = FUN_0040b030(&DAT_00b1d574);
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x30,0x3f800000,2,0,0x3f800000);
          FUN_00456570();
          local_208 = *(undefined4 *)(in_ECX + 0x33c);
          local_204 = *(undefined4 *)(in_ECX + 0x340);
          iVar7 = *(int *)(DAT_00c71678 + 0x18300);
          local_1f0 = (int *)0xa;
          local_1f8 = 0x3ccccccd;
          local_1fc = 0x3d0f5c29;
          piVar11 = (int *)(iVar7 + 0x70fc);
          *piVar11 = *piVar11 + 1;
          uVar5 = *(uint *)(iVar7 + 0x70fc) & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
          FUN_0081df10(uVar5,&local_208);
          FUN_00407170();
          if ((*(int *)(in_ECX + 0x28) == 0x2b) && (*(int *)(in_ECX + 0x2c) == 1)) {
            local_50 = 0x40400000;
            uStack_4c = 0x40400000;
            uStack_48 = 0x40400000;
            local_40 = 0x3cf5c28f;
            uStack_3c = 0x3cf5c28f;
            uStack_38 = 0x3cf5c28f;
            uStack_34 = 0x3f800000;
          }
          else {
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
          }
          uStack_44 = 0x3f800000;
          FUN_006b66c0(in_ECX + 0x33c,&local_50);
        }
        cVar3 = FUN_0040b030("Shoot");
        if (cVar3 == '\0') {
          ExceptionList = local_1c;
          return;
        }
        if (*(int *)(in_ECX + 0x28) == 0x14) {
          uVar6 = FUN_0043ef30();
          FUN_006ccdd0(0x12,&DAT_00c7b640,0,uVar6);
          ExceptionList = local_1c;
          return;
        }
        if (*(int *)(in_ECX + 0x28) != 0x2b) {
          ExceptionList = local_1c;
          return;
        }
        if (*(int *)(in_ECX + 0xbc0) == 0) {
          if (*(int *)(in_ECX + 0x2c) == 1) {
            uVar6 = FUN_006eef60();
            uVar23 = 0;
            pTVar22 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar6 = FUN_00428b20(1000,0x1a,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
            piVar11 = (int *)__RTDynamicCast(uVar6,uVar15,pTVar21,pTVar22,uVar23);
            if (piVar11[0xef] != 0) {
              local_1e0 = piVar11 + 0xef;
              FUN_004cf210(&local_1e0);
            }
            piVar11[0xef] = in_ECX;
            FUN_004cdcf0(piVar11 + 0xef);
            fVar18 = DAT_00c3793c * 3.0;
            fVar17 = DAT_00c37940 * 3.0;
            piVar11[0x117] = 0;
            piVar11[0x39] = (int)fVar18;
            piVar11[0x118] = 0;
            piVar11[0x3a] = (int)fVar17;
            (**(code **)(*piVar11 + 0xc))();
            ExceptionList = local_1c;
            return;
          }
          if (*(int *)(in_ECX + 0x2c) != 0) {
            ExceptionList = local_1c;
            return;
          }
          FUN_0043ef30();
          local_e4 = 0x3fb33333;
          local_1b0 = (int *)0x41200000;
          local_1ac = (int *)0x0;
          FUN_006cb2e0(in_ECX + 0x33c,&local_1b0,8,local_f8);
          ExceptionList = local_1c;
          return;
        }
        if (*(int *)(in_ECX + 0xbc0) != 1) {
          ExceptionList = local_1c;
          return;
        }
        if (*(int *)(in_ECX + 0x2c) == 1) {
          iVar7 = FUN_004566b0();
          if (2 < iVar7) {
            ExceptionList = local_1c;
            return;
          }
          cVar3 = FUN_00417430(0,0x10000000);
          if ((cVar3 != '\0') && (uVar5 = FUN_006ac7e0(0xf,1,extraout_ECX_14,0), 2 < uVar5)) {
            ExceptionList = local_1c;
            return;
          }
          local_1b0 = (int *)0x40a00000;
          local_1ac = (int *)0x0;
          uVar6 = FUN_006eef60();
          uVar23 = 0;
          pTVar22 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar6 = FUN_00428b20(0xf,1,in_ECX + 0x33c,&local_1b0,in_ECX,0,uVar6);
          iVar7 = __RTDynamicCast(uVar6,uVar15,pTVar21,pTVar22,uVar23);
          *(float *)(iVar7 + 0x380) = *(float *)(iVar7 + 0x380) - 5.0;
          iVar7 = FUN_004566b0();
          if ((iVar7 < 3) &&
             ((cVar3 = FUN_00417430(0,0x10000000), cVar3 == '\0' ||
              (uVar5 = FUN_006ac7e0(0xf,1,extraout_ECX_15,0), uVar5 < 3)))) {
            FUN_006d6ba0(0x109,0x3fc00000,2,0,0x3f800000);
            uVar6 = FUN_006eef60();
            uVar23 = 0;
            pTVar22 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
            pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar15 = 0;
            local_1b0 = (int *)0xc0a00000;
            local_1ac = (int *)0x80000000;
            uVar6 = FUN_00428b20(0xf,1,in_ECX + 0x33c,&local_1b0,in_ECX,0,uVar6);
            iVar7 = __RTDynamicCast(uVar6,uVar15,pTVar21,pTVar22,uVar23);
            *(float *)(iVar7 + 0x380) = *(float *)(iVar7 + 0x380) - 5.0;
            ExceptionList = local_1c;
            return;
          }
          FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
          ExceptionList = local_1c;
          return;
        }
        if (*(int *)(in_ECX + 0x2c) != 0) {
          ExceptionList = local_1c;
          return;
        }
        iVar7 = FUN_004566b0();
        if (4 < iVar7) {
          ExceptionList = local_1c;
          return;
        }
        iVar7 = 4;
        local_1bc = (int *)0x4;
        if ((*(int *)(in_ECX + 0x28) == 0x2b) && (*(int *)(in_ECX + 0x30) == 1)) {
          uVar6 = 0x3f800000;
          iVar7 = 2;
          local_1bc = (int *)0x2;
        }
        else {
          uVar6 = 0x3fc00000;
        }
        FUN_006d6ba0(0x109,uVar6,2,0,0x3f800000);
        cVar3 = FUN_00417430(0,0x10000000);
        if (cVar3 != '\0') {
          iVar9 = FUN_006ac7e0(0x3d,0,extraout_ECX_16,0);
          iVar9 = 4 - iVar9;
          local_1bc = (int *)iVar7;
          if (iVar9 <= iVar7) {
            iVar7 = iVar9;
            local_1bc = (int *)iVar9;
          }
        }
        if (iVar7 < 1) {
          ExceptionList = local_1c;
          return;
        }
        local_1b4 = (int *)&DAT_00c5c59c;
        do {
          uVar6 = FUN_006eef60();
          iVar7 = FUN_006eef60();
          fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar11 = (int *)(fVar17 + fVar17);
          local_1e0 = piVar11;
          FUN_0041d540();
          local_1ec = (float)piVar11 * *(float *)(in_ECX + 0x370) + *(float *)(in_ECX + 0x33c);
          piVar19 = local_1e0;
          FUN_0041d520();
          piVar11 = local_1b4;
          uVar23 = 0;
          pTVar22 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          local_1e8 = (int *)((float)piVar19 * *(float *)(in_ECX + 0x370) +
                             *(float *)(in_ECX + 0x340));
          pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar6 = FUN_00428b20(0x3d,0,&local_1ec,local_1b4,in_ECX,0,uVar6);
          iVar7 = __RTDynamicCast(uVar6,uVar15,pTVar21,pTVar22,uVar23);
          local_1b4 = (int *)((int)piVar11 + 8);
          local_1bc = (int *)((int)local_1bc + -1);
          *(undefined1 *)(iVar7 + 0x174) = 1;
        } while (local_1bc != (int *)0x0);
        ExceptionList = local_1c;
        return;
      }
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      uVar5 = *(uint *)(in_ECX + 0xbc0);
      if (uVar5 == 2) {
        *(undefined4 *)(in_ECX + 0xbc0) = 0;
        uVar5 = 0;
      }
      if (*(int *)(in_ECX + 0x28) == 0x2b) {
        uVar5 = uVar5 ^ 1;
        *(uint *)(in_ECX + 0xbc0) = uVar5;
      }
      uVar6 = 6;
      if (uVar5 == 0) {
        uVar6 = 3;
      }
      *(undefined4 *)(in_ECX + 0xb64) = uVar6;
      if (uVar5 == 0) {
        *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
        ExceptionList = local_1c;
        return;
      }
      FUN_0040a380(&DAT_00b1e0e4,0);
LAB_0046d208:
      if (local_1a5 != '\0') {
        local_1b4 = (int *)0x3a9;
        FUN_00956780();
        FUN_0092dc30(local_1b4,0x3f800000,2,0,0x3f800000,0);
      }
      if (*(int *)(in_ECX + 0x28) != 0x2b) {
        ExceptionList = local_1c;
        return;
      }
      if (*(int *)(in_ECX + 0x30) != 1) {
        ExceptionList = local_1c;
        return;
      }
      *(undefined4 *)(in_ECX + 0x14c) = 0x3fc00000;
      ExceptionList = local_1c;
      return;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1dce4,1);
    if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    *(undefined4 *)(in_ECX + 0x188) = 4;
    *(undefined4 *)(in_ECX + 0x184) = 5;
    if ((*(int *)(in_ECX + 0x28) == 0x2b) && (*(int *)(in_ECX + 0x2c) == 0)) {
      iVar7 = FUN_006be840();
      iVar9 = FUN_006eef60();
      if ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 * 50.0
          + 20.0 <= ABS(*(float *)(in_ECX + 0x340) - *(float *)(iVar7 + 0x340))) {
        uVar5 = FUN_006eef60();
        uVar5 = ((uVar5 & 0xff ^ 0xffffffff) & 1) * 2;
      }
      else {
        uVar5 = 1;
      }
      iVar7 = *(int *)(in_ECX + 0x28);
LAB_0046ca54:
      if (((iVar7 == 0x2b) && (*(uint *)(in_ECX + 0xbc4) == uVar5)) &&
         (iVar7 = FUN_006eef60(),
         (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 < 0.9))
      {
        uVar10 = FUN_006eef60();
        iVar9 = uVar5 + (uVar10 & 1) + 1;
        iVar7 = (int)((ulonglong)((longlong)iVar9 * 0x55555555) >> 0x20) - iVar9;
        uVar5 = ((iVar7 >> 1) - (iVar7 >> 0x1f)) * 3 + iVar9;
      }
    }
    else {
      uVar5 = FUN_006eef60();
      uVar5 = uVar5 % 3;
      iVar7 = *(int *)(in_ECX + 0x28);
      if (iVar7 != 0x14) goto LAB_0046ca54;
      if ((*(int *)(in_ECX + 0x30) == 2) && (uVar5 == 2)) {
        uVar5 = 1;
      }
    }
    if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) &&
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0)) {
      uVar5 = 0;
    }
    *(uint *)(in_ECX + 0xbc4) = uVar5;
    if (local_1c0 == -1) {
      if (uVar5 != 2) {
        if (uVar5 == 1) {
LAB_0046cc2e:
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          cVar3 = FUN_0040a5d0("Taunt",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
          goto LAB_0046cc60;
        }
        if (uVar5 != 0) goto LAB_0046cc60;
        goto LAB_0046ccbb;
      }
LAB_0046cb4a:
      *(undefined4 *)(in_ECX + 0xb64) = 6;
      FUN_006d6ba0(0xe,0x3f800000,2,0,0x3f800000);
      cVar3 = FUN_0040a5d0(&DAT_00b1e0e4,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      if (local_1a5 != '\0') {
        local_1b4 = (int *)0x3a9;
        goto LAB_0046cba6;
      }
    }
    else {
      if (local_1a6 != '\0') goto LAB_0046cb4a;
      fVar17 = (float)local_1dc * (float)local_1dc + (float)local_1d8 * (float)local_1d8;
      FUN_00435a50();
      if (0.5 < fVar17) goto LAB_0046cc2e;
      fVar17 = (float)local_1c4 * (float)local_1c4 + (float)local_1c8 * (float)local_1c8;
      FUN_00435a50();
      if (fVar17 <= 0.5) goto LAB_0046cc60;
LAB_0046ccbb:
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      FUN_006d6ba0(0xe,0x3f000000,2,0,0x3f800000);
      cVar3 = FUN_0040a5d0(&DAT_00b1dce4,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      if (local_1a5 != '\0') {
        local_1b4 = (int *)0x3a8;
LAB_0046cba6:
        FUN_00956780();
        FUN_0092dc30(local_1b4,0x3f800000,2,0,0x3f800000,0);
      }
    }
    if ((*(int *)(in_ECX + 0x28) == 0x2b) && (*(int *)(in_ECX + 0x30) == 1)) {
      *(undefined4 *)(in_ECX + 0x14c) = 0x3fc00000;
    }
LAB_0046cc60:
    if (*(int *)(in_ECX + 0xb64) != 8) {
      ExceptionList = local_1c;
      return;
    }
    if (local_1c0 == -1) {
      iVar7 = FUN_006be840();
      bVar16 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar7 + 0x33c) < (float)local_1a4;
    }
    else {
      bVar16 = (float)local_1a4 <= *(float *)(in_ECX + 3000);
    }
    *(bool *)(in_ECX + 0x148) = bVar16;
    if (*(int *)(in_ECX + 0x28) != 0x2b) {
      ExceptionList = local_1c;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      ExceptionList = local_1c;
      return;
    }
    uVar6 = FUN_004238f0(0x3f4ccccd);
    if (*(char *)(in_ECX + 0x148) == '\0') {
      local_1a4 = (int *)0x43340000;
    }
    piVar19 = (int *)((float)local_1a4 * 0.017453292);
    local_1a4 = piVar19;
    FUN_0041d540();
    piVar11 = local_1a4;
    local_1b0 = piVar19;
    FUN_0041d520();
    local_1d4 = 0.0;
    local_1d0 = (int *)0xc1900000;
    local_1ac = piVar11;
    FUN_0060b890(&local_1b0,0x16,uVar6,0x40800000);
    ExceptionList = local_1c;
    return;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  *(undefined4 *)(in_ECX + 0xbc0) = 0;
  iVar7 = *(int *)(in_ECX + 0x28);
  if (iVar7 == 0x14) {
    if ((*(int *)(in_ECX + 0x30) == 1) && (*(int *)(in_ECX + 0x34) != 0x14)) {
      uVar6 = FUN_006eef60();
      local_1b0 = (int *)(*(float *)(in_ECX + 0x33c) + 24.0);
      local_1ac = (int *)(*(float *)(in_ECX + 0x340) + (float)local_1a4);
      FUN_00428b20(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),&local_1b0,
                   in_ECX + 0x360,in_ECX,*(undefined4 *)(in_ECX + 0x30),uVar6);
      *(float *)(in_ECX + 0x33c) = *(float *)(in_ECX + 0x33c) - 24.0;
      *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) - (float)local_1a4;
      iVar7 = *(int *)(in_ECX + 0x28);
      piVar11 = extraout_ECX_13;
      goto LAB_0046c87b;
    }
  }
  else {
LAB_0046c87b:
    if ((iVar7 == 0x2b) && (*(int *)(in_ECX + 0x2c) == 1)) {
      piVar11 = (int *)(in_ECX + 0x1e4);
      local_214 = 0;
      uStack_210 = 0;
      local_20c = 0;
      if (piVar11 != local_234) {
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined8 *)(in_ECX + 0x204) = 0;
        *piVar11 = 0x3ca3d70a;
        *(undefined4 *)(in_ECX + 0x1e8) = 0x3d4ccccd;
        *(undefined4 *)(in_ECX + 0x1ec) = 0x3d4ccccd;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x20c) = 0;
      }
    }
  }
  iVar7 = FUN_00738470(piVar11);
  if (iVar7 != 0x19) {
    ExceptionList = local_1c;
    return;
  }
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  *(undefined4 *)(in_ECX + 0xb64) = 7;
  *(undefined4 *)(in_ECX + 0xbc0) = 2;
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  if (pbVar2 != (byte *)0x0) {
    pbVar8 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar8 = *(byte **)pbVar2;
    }
    pcVar14 = "JumpDown";
    do {
      bVar4 = *pbVar8;
      bVar16 = bVar4 < (byte)*pcVar14;
      if (bVar4 != *pcVar14) {
LAB_0046c951:
        uVar5 = -(uint)bVar16 | 1;
        goto LAB_0046c956;
      }
      if (bVar4 == 0) break;
      bVar4 = pbVar8[1];
      bVar16 = bVar4 < (byte)pcVar14[1];
      if (bVar4 != pcVar14[1]) goto LAB_0046c951;
      pbVar8 = pbVar8 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar4 != 0);
    uVar5 = 0;
LAB_0046c956:
    if (uVar5 == 0) {
      if (pbVar2[0x34] == 0) {
        ExceptionList = local_1c;
        return;
      }
      if (*(char *)(in_ECX + 0x8c) != '\0') {
        ExceptionList = local_1c;
        return;
      }
    }
  }
LAB_0046d83f:
  cVar3 = FUN_0040a5d0("JumpDown",1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  ExceptionList = local_1c;
  return;
}

