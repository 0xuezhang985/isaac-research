/* Static decompiler output; not original source. Address 0x007e33c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007e33c0(float *param_1,float param_2,int param_3,char param_4)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  float **ppfVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  float fVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 local_d4 [20];
  float *local_c0;
  float *local_bc;
  float *local_b8;
  undefined1 local_b4 [20];
  int *local_a0;
  float local_9c;
  float *local_98;
  float *local_94;
  float *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float *local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float local_68;
  float *local_64;
  float local_60;
  int *local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float local_34;
  char local_2f;
  char local_2e;
  char local_2d;
  float local_2c;
  int *local_28;
  float local_24;
  uint local_20;
  float *local_1c;
  float *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  local_8 = 0xff;
  uStack_7 = 0xffffff;
  puStack_c = &LAB_00b009df;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  local_38 = param_1;
  local_28 = in_ECX;
  local_14 = uVar4;
  if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar5 + 0x28) == 1)) ||
      (*(int *)(iVar5 + 0x28) - 10U < 0x3de)) && (*(int *)(iVar5 + 0xf1c) != -1)) {
    FUN_006d82d0(&local_68);
    FUN_007e8010(&local_68,extraout_ECX);
    iVar7 = (int)((*(float *)(iVar5 + 0x33c) - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((*(float *)(iVar5 + 0x340) - 120.0) / 40.0 + 0.5);
    if (((-1 < iVar7) && (iVar14 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar7 < iVar14)
        ) && ((-1 < iVar5 && (iVar5 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10))))) {
      local_28[8] = iVar5 * iVar14 + iVar7;
      *(undefined1 *)(local_28 + 0x1cb) = 1;
      ExceptionList = local_10;
      return;
    }
    local_28[8] = -1;
    *(undefined1 *)(local_28 + 0x1cb) = 1;
    ExceptionList = local_10;
    return;
  }
  local_64 = *(float **)(iVar5 + 0x16c);
  if (((*(uint *)(iVar5 + 0x168) & 0x200) != 0) && ((*(uint *)(iVar5 + 0x168) & 0x100) == 0)) {
    FUN_007e6300(1);
    iVar5 = *in_ECX;
    local_6c = *(float **)(iVar5 + 0x360);
    local_60 = *(float *)(iVar5 + 0x364);
    fVar17 = (float)local_6c * (float)local_6c + local_60 * local_60;
    FUN_00435a50();
    pfVar18 = local_6c;
    fVar20 = local_60;
    if (0.0 < fVar17) {
      fVar20 = local_60 * (1.0 / fVar17);
      pfVar18 = (float *)((float)local_6c * (1.0 / fVar17));
    }
    *(float *)(iVar5 + 0x360) = DAT_00c7b640;
    *(float **)(iVar5 + 0x364) = DAT_00c7b644;
    iVar5 = *in_ECX;
    fVar17 = *(float *)(iVar5 + 0x36c);
    if (fVar17 != 0.0) {
      *(float *)(iVar5 + 0x364) =
           (*(float *)(iVar5 + 0x39c) * fVar20 * param_2) / fVar17 + *(float *)(iVar5 + 0x364);
      *(float *)(iVar5 + 0x360) =
           (*(float *)(iVar5 + 0x39c) * (float)pfVar18 * param_2) / fVar17 +
           *(float *)(iVar5 + 0x360);
      iVar5 = *in_ECX;
    }
  }
  iVar7 = param_3;
  local_34 = DAT_00c7b640;
  local_68 = DAT_00c7b640;
  local_40 = DAT_00c7b644;
  local_64 = DAT_00c7b644;
  local_54 = *(float *)(iVar5 + 0x370) * *(float *)(iVar5 + 0x378);
  local_74 = *(float *)(iVar5 + 0x370) * *(float *)(iVar5 + 0x374);
  local_54 = local_54 + local_54;
  local_74 = local_74 + local_74;
  if ((40.0 < local_74) || (local_2e = '\0', 40.0 < local_54)) {
    local_2e = '\x01';
  }
  if ((*(int *)(iVar5 + 0x28) != 3) || (local_2d = '\x01', 0 < param_3)) {
    local_2d = '\0';
  }
  cVar2 = FUN_007e3340(uVar4);
  if ((cVar2 != '\0') || (local_2f = '\0', iVar7 < 0)) {
    local_2f = '\x01';
  }
  FUN_00499d20();
  FUN_00499d20();
  fVar20 = 40.0;
  if (40.0 < local_74) {
    local_68 = local_34 + 19.960001;
    local_34 = local_68;
  }
  if (40.0 < local_54) {
    local_64 = (float *)((float)local_40 + 19.960001);
    local_40 = local_64;
  }
  local_5c = *(int **)(iVar5 + 0x33c);
  local_58 = *(float *)(iVar5 + 0x340);
  fVar22 = (float)local_5c - local_34;
  fVar24 = local_58 - (float)local_40;
  fVar19 = 0.5;
  fVar17 = *local_38;
  fVar21 = 120.0;
  fVar23 = *(float *)(DAT_00c71678 + 0x18300);
  local_2c = fVar23;
  iVar5 = (int)((fVar17 - 40.0) / 40.0 + 0.5);
  iVar7 = (int)((local_38[1] - 120.0) / 40.0 + 0.5);
  if ((((iVar5 < 0) || (*(int *)((int)fVar23 + 0xc) <= iVar5)) || (iVar7 < 0)) ||
     (*(int *)((int)fVar23 + 0x10) <= iVar7)) {
    local_50 = -NAN;
LAB_007e37a4:
    iVar5 = 0;
  }
  else {
    local_50 = (float)(iVar7 * *(int *)((int)fVar23 + 0xc) + iVar5);
    if (0x1bf < (uint)local_50) goto LAB_007e37a4;
    iVar5 = *(int *)((int)fVar23 + 0x24U + (int)local_50 * 4);
  }
  local_8c = fVar22;
  local_74 = fVar24;
  if ((char)in_ECX[0x1ce] == '\0') {
    if (((int)local_50 < 0) ||
       (((int)local_50 < 0x1c0 && (999 < *(int *)((int)fVar23 + 0x76cU + (int)local_50 * 4)))))
    goto LAB_007e3801;
LAB_007e37e5:
    iVar5 = DAT_00c71678;
    in_ECX[0x1cc] = (int)fVar17;
    in_ECX[0x1cd] = (int)local_38[1];
  }
  else {
    if (((iVar5 != 0) && (cVar2 = FUN_0070bec0(), cVar2 == '\0')) &&
       (cVar2 = FUN_0070bf10(), cVar2 == '\0')) goto LAB_007e37e5;
LAB_007e3801:
    iVar5 = DAT_00c71678;
    if (((float)in_ECX[0x1cc] != DAT_00c7b640) || ((float)in_ECX[0x1cd] != (float)DAT_00c7b644)) {
      iVar7 = (int)(((float)in_ECX[0x1cc] - fVar20) / fVar20 + fVar19);
      iVar14 = (int)(((float)in_ECX[0x1cd] - fVar21) / fVar20 + fVar19);
      if ((iVar7 < 0) ||
         (((*(int *)((int)fVar23 + 0xc) <= iVar7 || (iVar14 < 0)) ||
          (*(int *)((int)fVar23 + 0x10) <= iVar14)))) {
        local_50 = -NAN;
      }
      else {
        local_50 = (float)(iVar14 * *(int *)((int)fVar23 + 0xc) + iVar7);
      }
    }
  }
  iVar5 = *(int *)(iVar5 + 0x18300);
  iVar7 = (int)((fVar22 - fVar20) / fVar20 + fVar19);
  iVar14 = (int)((fVar24 - fVar21) / fVar20 + fVar19);
  if (((iVar7 < 0) || (iVar9 = *(int *)(iVar5 + 0xc), iVar9 <= iVar7)) ||
     ((iVar14 < 0 || (*(int *)(iVar5 + 0x10) <= iVar14)))) {
    iVar9 = *(int *)(iVar5 + 0xc);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = iVar14 * iVar9 + iVar7;
  }
  uVar10 = in_ECX[8];
  local_70 = (float)((int)uVar4 % iVar9) * fVar20 + fVar20;
  local_6c = (float *)((float)((int)uVar4 / iVar9) * fVar20 + fVar21);
  if (uVar4 != uVar10) {
    piVar16 = local_28 + 9;
    *piVar16 = *piVar16 +
               ((int)*(float *)(*local_28 + 0x3a4) - (int)*(float *)(*local_28 + 0x3a0)) * -10;
    if (*piVar16 < 0) {
      local_54 = 0.2;
      local_28[8] = uVar4;
      pfVar18 = &param_2;
      if (param_2 <= 0.2) {
        pfVar18 = &local_54;
      }
      local_28[9] = (int)(20.0 / *pfVar18);
      uVar10 = uVar4;
    }
  }
  local_54 = 1.0;
  if (local_2d == '\0') {
    iVar5 = *local_28;
    cVar2 = FUN_006ac710(3,1);
    if (cVar2 != '\0') {
      local_48 = *(float **)(iVar5 + 0x360);
      local_3c = *(float **)(iVar5 + 0x364);
      fVar20 = (float)local_48 * (float)local_48 + (float)local_3c * (float)local_3c;
      FUN_00435a50();
      pfVar18 = local_3c;
      if (0.0 < fVar20) {
        local_48 = (float *)((1.0 / fVar20) * *(float *)(iVar5 + 0x360));
        pfVar18 = (float *)((1.0 / fVar20) * *(float *)(iVar5 + 0x364));
      }
      local_4c = (float)local_48 * 40.0 + local_8c;
      iVar5 = *(int *)(DAT_00c71678 + 0x18300);
      local_48 = (float *)((float)pfVar18 * 40.0 + local_74);
      uVar4 = FUN_00812c90(&local_4c);
      if (uVar4 < 0x1c0) {
        uVar8 = *(undefined4 *)(iVar5 + 0x76c + uVar4 * 4);
      }
      else {
        uVar8 = 0;
      }
      iVar5 = FUN_007e7fb0(uVar8);
      if (iVar5 - 1U < 0x3b5) {
        local_54 = 0.7;
      }
    }
    iVar5 = param_3;
    if (-1 < param_3) {
      if (uVar10 < 0x1c0) {
        iVar7 = *(int *)((int)fVar23 + 0x76cU + uVar10 * 4);
      }
      else {
        iVar7 = 0;
      }
      iVar7 = FUN_007e7fb0(iVar7 < 0x3b6);
      if (iVar7 != 0) {
        FUN_004cdd30(uVar10,iVar5);
      }
    }
  }
  iVar5 = *local_28;
  cVar2 = FUN_006ac710(10,*(undefined4 *)(iVar5 + 0x20));
  piVar16 = local_28;
  if (cVar2 != '\0') {
    iVar7 = *(int *)(DAT_00c71678 + 0x18300);
    iVar9 = (int)((*local_38 - 40.0) / 40.0 + 0.5);
    iVar14 = (int)((local_38[1] - 120.0) / 40.0 + 0.5);
    if (((iVar9 < 0) || (iVar12 = *(int *)(iVar7 + 0xc), iVar12 <= iVar9)) ||
       ((iVar14 < 0 || (*(int *)(iVar7 + 0x10) <= iVar14)))) {
      iVar12 = *(int *)(iVar7 + 0xc);
      iVar9 = -1;
    }
    else {
      iVar9 = iVar14 * iVar12 + iVar9;
    }
    uVar8 = 0;
    local_48 = (float *)((float)(iVar9 / iVar12) * 40.0 + 120.0);
    local_4c = (float)(iVar9 % iVar12) * 40.0 + 40.0;
    if ((local_2f != '\0') || (local_2d != '\0')) {
      uVar8 = 900;
    }
    if (*(int *)(iVar5 + 0x184) == 3) {
      *(undefined1 *)(local_28 + 0x1cb) = 1;
    }
    else {
      uVar3 = FUN_007f0df0(&local_70,&local_4c,0,uVar8,
                           CONCAT31((int3)((uint)(iVar9 / iVar12) >> 8),(char)local_28[0x1ce]),0,0);
      *(undefined1 *)(piVar16 + 0x1cb) = uVar3;
    }
  }
  pfVar18 = local_38;
  local_60 = DAT_00c7b640;
  local_6c = DAT_00c7b644;
  if (param_4 == '\0') {
    local_44 = (float *)0x428c0000;
  }
  else {
    local_44 = (float *)0x443b8000;
  }
  if ((local_2e != '\0') && (param_4 == '\0')) {
    iVar5 = *piVar16;
    local_3c = (float *)(*(float *)(iVar5 + 0x370) * *(float *)(iVar5 + 0x374));
    local_48 = (float *)(*(float *)(iVar5 + 0x370) * *(float *)(iVar5 + 0x378));
    ppfVar6 = &local_48;
    if ((float)local_48 <= (float)local_3c) {
      ppfVar6 = &local_3c;
    }
    local_44 = (float *)((float)local_44 + (float)*ppfVar6);
  }
  if ((char)piVar16[0x1cb] == '\0') {
LAB_007e3c41:
    fVar20 = (float)piVar16[8];
    if (fVar20 != local_50) {
      if ((((uint)fVar20 < 0x1c0) && (*(int *)((int)fVar23 + 0x76cU + (int)fVar20 * 4) == 1000)) ||
         (0 < piVar16[10])) {
        piVar16[10] = piVar16[10] +
                      ((int)*(float *)(*piVar16 + 0x3a0) - (int)*(float *)(*piVar16 + 0x3a4));
      }
      else {
        uVar4 = FUN_006eef60();
        piVar16[10] = uVar4 % 10 + 10;
        FUN_007e4860();
        uStack_7 = 0;
        if (local_2e == '\0') {
          piVar15 = (int *)((int)fVar23 + 0x76c);
          piVar16 = piVar16 + 0xb;
          for (iVar5 = 0x1c0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar16 = *piVar15;
            piVar15 = piVar15 + 1;
            piVar16 = piVar16 + 1;
          }
        }
        else {
          local_20 = 0;
          local_1c = (float *)0x0;
          local_18 = (float *)0x0;
          local_8 = 1;
          uStack_7 = 0;
          local_5c = (int *)(*piVar16 + 0x178);
          FUN_007e86b0((*(int *)(*piVar16 + 0x17c) - *local_5c >> 3) + 1);
          if (local_1c == local_18) {
            FUN_0042f430(local_1c,&local_68);
            local_40 = local_64;
            local_34 = local_68;
          }
          else {
            *local_1c = local_34;
            local_1c[1] = (float)local_40;
            local_1c = local_1c + 2;
          }
          piVar15 = local_5c;
          uVar4 = 0;
          iVar5 = *local_5c;
          pfVar18 = local_18;
          local_44 = local_1c;
          if (local_5c[1] - iVar5 >> 3 != 0) {
            do {
              local_68 = local_34 + *(float *)(iVar5 + uVar4 * 8);
              local_64 = (float *)((float)local_40 + *(float *)(iVar5 + 4 + uVar4 * 8));
              if (local_1c == pfVar18) {
                FUN_0042f430(local_1c,&local_68);
                pfVar18 = local_18;
              }
              else {
                *local_1c = local_68;
                local_1c[1] = (float)local_64;
                local_1c = local_1c + 2;
              }
              uVar4 = uVar4 + 1;
              iVar5 = *piVar15;
              fVar23 = local_2c;
              piVar16 = local_28;
            } while (uVar4 < (uint)(piVar15[1] - iVar5 >> 3));
          }
          local_40 = (float *)(piVar16 + 0xb);
          local_44 = local_1c;
          memset(local_40,0,0x700);
          iVar7 = *(int *)((int)fVar23 + 0xc);
          iVar5 = *(int *)((int)fVar23 + 0x10);
          local_48 = (float *)0x0;
          if (0 < iVar7 * iVar5) {
            fVar20 = 40.0;
            fVar17 = 120.0;
            pfVar18 = (float *)((uint)((int)((int)local_44 - local_20) >> 3) >> 1);
            local_44 = pfVar18;
            do {
              local_3c = (float *)0x0;
              fVar19 = (float)((int)local_48 % iVar7) * fVar20 + fVar20;
              fVar21 = (float)((int)local_48 / iVar7) * fVar20 + fVar17;
              if (pfVar18 != (float *)0x0) {
                fVar23 = 0.5;
                do {
                  iVar5 = (int)(((fVar19 + *(float *)(local_20 + (int)local_3c * 8)) - fVar20) /
                                fVar20 + fVar23);
                  iVar7 = (int)(((fVar21 + *(float *)(local_20 + 4 + (int)local_3c * 8)) - fVar17) /
                                fVar20 + fVar23);
                  if (((iVar5 < 0) || (iVar14 = *(int *)((int)local_2c + 0xc), iVar14 <= iVar5)) ||
                     ((iVar7 < 0 || (iVar9 = *(int *)((int)local_2c + 0x10), iVar9 <= iVar7)))) {
                    iVar14 = *(int *)((int)local_2c + 0xc);
                    iVar9 = *(int *)((int)local_2c + 0x10);
LAB_007e3eea:
                    fVar22 = 0.0;
                  }
                  else {
                    uVar4 = iVar7 * iVar14 + iVar5;
                    if (0x1bf < uVar4) goto LAB_007e3eea;
                    fVar22 = *(float *)((int)local_2c + 0x76cU + uVar4 * 4);
                  }
                  fVar24 = fVar22;
                  local_34 = fVar22;
                  if ((((char)local_28[0x1ce] != '\0') && (-1 < iVar5)) &&
                     ((iVar5 < iVar14 &&
                      ((((-1 < iVar7 && (iVar7 < iVar9)) &&
                        (uVar4 = iVar14 * iVar7 + iVar5, uVar4 < 0x1c0)) &&
                       (*(int *)((int)local_2c + 0x24U + uVar4 * 4) != 0)))))) {
                    cVar2 = FUN_0070bec0();
                    if (cVar2 != '\0') {
                      fVar24 = 1.4013e-45;
                    }
                    cVar2 = FUN_0070bf10();
                    if (cVar2 != '\0') {
                      fVar24 = 1.12104e-42;
                    }
                    if ((int)fVar22 < (int)fVar24) {
                      fVar24 = fVar22;
                    }
                  }
                  if ((local_3c == (float *)0x0) ||
                     (((int)*local_40 < (int)fVar22 && (900 < (int)fVar22)))) {
                    *local_40 = fVar24;
                  }
                  local_3c = (float *)((int)local_3c + 1);
                } while (local_3c < local_44);
                iVar5 = *(int *)((int)local_2c + 0x10);
                iVar7 = *(int *)((int)local_2c + 0xc);
                fVar23 = local_2c;
                pfVar18 = local_44;
              }
              local_40 = local_40 + 1;
              local_48 = (float *)((int)local_48 + 1);
              piVar16 = local_28;
            } while ((int)local_48 < iVar5 * iVar7);
          }
          iVar5 = piVar16[(int)local_50 + 0xb];
          if ((900 < iVar5) &&
             ((0x1bf < (uint)local_50 ||
              (*(int *)((int)fVar23 + 0x76cU + (int)local_50 * 4) < 0x385)))) {
            iVar7 = *(int *)(DAT_00c71678 + 0x18300);
            iVar14 = FUN_00812c90(local_38);
            iVar7 = *(int *)(iVar7 + 0xc);
            pfVar18 = (float *)*local_5c;
            local_2c = (float)((uint)(local_5c[1] - (int)pfVar18 >> 3) >> 1);
            if (local_2c != 0.0) {
              do {
                iVar9 = (int)(((((float)(iVar14 % iVar7) * 40.0 + 40.0) - *pfVar18) - 40.0) / 40.0 +
                             0.5);
                iVar12 = (int)(((((float)(iVar14 / iVar7) * 40.0 + 120.0) - pfVar18[1]) - 120.0) /
                               40.0 + 0.5);
                if ((((iVar9 < 0) || (*(int *)((int)fVar23 + 0xc) <= iVar9)) || (iVar12 < 0)) ||
                   (*(int *)((int)fVar23 + 0x10) <= iVar12)) {
                  fVar20 = -NAN;
                }
                else {
                  fVar20 = (float)(iVar12 * *(int *)((int)fVar23 + 0xc) + iVar9);
                }
                iVar9 = local_28[(int)fVar20 + 0xb];
                if (iVar5 <= local_28[(int)fVar20 + 0xb]) {
                  iVar9 = iVar5;
                  fVar20 = local_50;
                }
                local_50 = fVar20;
                pfVar18 = pfVar18 + 2;
                local_2c = (float)((int)local_2c - 1);
                iVar5 = iVar9;
              } while (local_2c != 0.0);
              local_2c = 0.0;
            }
          }
          local_8 = 0;
          if (local_20 != 0) {
            uVar4 = ((int)((int)local_18 - local_20) >> 3) * 8;
            uVar10 = local_20;
            if (0xfff < uVar4) {
              uVar10 = *(uint *)(local_20 - 4);
              uVar4 = uVar4 + 0x23;
              if (0x1f < (local_20 - uVar10) - 4) goto LAB_007e4595;
            }
            FUN_00aef15c(uVar10,uVar4);
          }
        }
        local_80 = 0.0;
        local_7c = 0.0;
        local_78 = (float *)0x0;
        local_88 = local_50;
        local_84 = 0.0;
        local_8 = 2;
        FUN_007e85a0(&local_88);
        local_8 = 0;
        if (local_80 != 0.0) {
          uVar4 = ((int)local_78 - (int)local_80 >> 2) * 4;
          fVar20 = local_80;
          if (0xfff < uVar4) {
            fVar20 = *(float *)((int)local_80 - 4);
            uVar4 = uVar4 + 0x23;
            if (0x1f < ((int)local_80 - (int)fVar20) - 4U) {
LAB_007e4595:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(fVar20,uVar4);
        }
        *(undefined1 *)((int)local_28 + 0x72d) = 0;
        pfVar18 = local_bc;
        if (local_c0 != local_bc) {
          while (pfVar11 = local_c0, *(char *)((int)local_28 + 0x72d) == '\0') {
            local_a0 = (int *)*local_c0;
            local_3c = (float *)local_c0[2];
            local_9c = local_c0[1];
            local_98 = (float *)0x0;
            local_94 = (float *)0x0;
            local_90 = (float *)0x0;
            local_48 = (float *)0x0;
            local_5c = local_a0;
            local_2c = local_9c;
            if (local_3c != (float *)local_c0[3]) {
              local_58 = (float)((int)local_c0[3] - (int)local_3c);
              uVar4 = (int)local_58 >> 2;
              if (0x3fffffff < uVar4) {
                FUN_0040cee0();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              local_98 = (float *)FUN_0040cf00();
              pfVar13 = local_98 + uVar4;
              local_90 = pfVar13;
              memmove(local_98,local_3c,(size_t)local_58);
              local_48 = local_98;
              local_94 = pfVar13;
            }
            local_8 = 3;
            local_98 = local_48;
            if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) *
                *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc)) / 2 <= (int)local_2c) {
              if (local_48 != (float *)0x0) {
                uVar4 = (int)local_94 - (int)local_48 & 0xfffffffc;
                pfVar18 = local_48;
                if (0xfff < uVar4) {
                  pfVar18 = (float *)local_48[-1];
                  uVar4 = uVar4 + 0x23;
                  if (0x1f < (uint)((int)local_48 + (-4 - (int)pfVar18))) goto LAB_007e4595;
                }
                FUN_00aef15c(pfVar18,uVar4);
              }
              break;
            }
            FUN_007e48b0(local_b4);
            if (1 < ((int)pfVar18 - (int)pfVar11) / 0x14) {
              local_88 = pfVar18[-5];
              local_78 = (float *)pfVar18[-1];
              local_7c = pfVar18[-2];
              local_84 = pfVar18[-4];
              local_80 = pfVar18[-3];
              pfVar18[-1] = 0.0;
              pfVar18[-2] = 0.0;
              pfVar18[-3] = 0.0;
              local_8 = 5;
              FUN_007e8d60(pfVar18 + -5,&local_88,local_d4);
              FID_conflict__Tidy();
            }
            FID_conflict__Tidy();
            pfVar18 = local_bc + -5;
            FID_conflict__Tidy();
            local_38 = *(float **)(DAT_00c71678 + 0x18300);
            fVar20 = local_38[3];
            iVar7 = (int)local_5c % (int)fVar20;
            iVar5 = (int)local_5c / (int)fVar20;
            local_58 = (float)(iVar7 + -1);
            if ((((int)local_58 < 0) || ((int)fVar20 <= (int)local_58)) ||
               ((iVar5 < 0 || ((int)local_38[4] <= iVar5)))) {
              local_24 = -NAN;
              if (-1 < iVar7) goto LAB_007e4351;
LAB_007e4365:
              local_20 = 0xffffffff;
            }
            else {
              local_24 = (float)(iVar5 * (int)fVar20 + (int)local_58);
LAB_007e4351:
              iVar14 = iVar5 + -1;
              if ((((int)fVar20 <= iVar7) || (iVar14 < 0)) || ((int)local_38[4] <= iVar14))
              goto LAB_007e4365;
              local_20 = iVar14 * (int)fVar20 + iVar7;
            }
            iVar14 = iVar7 + 1;
            if ((((iVar14 < 0) || ((int)fVar20 <= iVar14)) || (iVar5 < 0)) ||
               ((int)local_38[4] <= iVar5)) {
              local_1c = (float *)0xffffffff;
            }
            else {
              local_1c = (float *)(iVar5 * (int)fVar20 + iVar14);
            }
            iVar5 = iVar5 + 1;
            if (((iVar7 < 0) || ((int)fVar20 <= iVar7)) ||
               ((iVar5 < 0 || ((int)local_38[4] <= iVar5)))) {
              local_18 = (float *)0xffffffff;
            }
            else {
              local_18 = (float *)(iVar5 * (int)fVar20 + iVar7);
            }
            local_3c = (float *)0x0;
            local_bc = pfVar18;
            do {
              local_88 = (&local_24)[(int)local_3c];
              fVar20 = 0.0;
              local_80 = 0.0;
              local_7c = 0.0;
              local_48 = (float *)0x0;
              local_78 = (float *)0x0;
              local_84 = local_2c;
              local_8 = 6;
              if (((-1 < (int)local_88) && (iVar5 = local_28[(int)local_88 + 0xb], -1 < iVar5)) &&
                 (iVar5 < 0x3b6)) {
                if ((iVar5 < 1) || (local_2f != '\0')) {
                  local_84 = (float)((int)local_2c + 1);
                }
                else {
                  local_84 = (float)((int)local_2c + 7);
                }
                local_28[(int)local_88 + 0xb] = -(int)local_84;
                if (local_88 == (float)local_28[8]) {
                  *(undefined1 *)((int)local_28 + 0x72d) = 1;
                }
                if (pfVar18 == local_b8) {
                  FUN_007e8950(pfVar18,&local_88);
                  local_48 = local_78;
                }
                else {
                  *pfVar18 = local_88;
                  pfVar18[1] = local_84;
                  pfVar18[2] = 0.0;
                  pfVar18[3] = 0.0;
                  pfVar18[4] = 0.0;
                  local_bc = pfVar18 + 5;
                }
                fVar20 = local_80;
                pfVar11 = local_bc;
                pfVar18 = local_c0;
                local_78 = local_48;
                FUN_007e48b0(local_b4);
                FUN_007e8750(pfVar18,pfVar11);
                pfVar18 = local_bc;
              }
              pfVar11 = local_3c;
              local_8 = 3;
              if (fVar20 != 0.0) {
                uVar4 = ((int)local_48 - (int)fVar20 >> 2) * 4;
                fVar17 = fVar20;
                if (0xfff < uVar4) {
                  fVar17 = *(float *)((int)fVar20 - 4);
                  uVar4 = uVar4 + 0x23;
                  if (0x1f < ((int)fVar20 - (int)fVar17) - 4U) goto LAB_007e4595;
                }
                FUN_00aef15c(fVar17,uVar4);
              }
              local_3c = (float *)((int)pfVar11 + 1);
            } while ((float *)((int)pfVar11 + 1) < &DAT_00000004);
            local_8 = 0;
            if (local_98 != (float *)0x0) {
              uVar4 = (int)local_90 - (int)local_98 & 0xfffffffc;
              pfVar11 = local_98;
              if (0xfff < uVar4) {
                pfVar11 = (float *)local_98[-1];
                uVar4 = uVar4 + 0x23;
                if (0x1f < (uint)((int)local_98 + (-4 - (int)pfVar11))) goto LAB_007e4595;
              }
              FUN_00aef15c(pfVar11,uVar4);
            }
            if (local_c0 == pfVar18) break;
          }
        }
        FID_conflict__Tidy();
        FUN_007e8620();
        piVar16 = local_28;
      }
      if (*(char *)((int)piVar16 + 0x72d) == '\0') goto LAB_007e4703;
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      iVar14 = *(int *)(iVar7 + 0xc);
      pfVar18 = (float *)local_28[8];
      local_3c = pfVar18;
      iVar9 = (int)pfVar18 / iVar14;
      iVar12 = (int)pfVar18 % iVar14;
      iVar5 = iVar12 + -1;
      if ((((iVar5 < 0) || (iVar14 <= iVar5)) || (iVar9 < 0)) || (*(int *)(iVar7 + 0x10) <= iVar9))
      {
        local_24 = -NAN;
        if (-1 < iVar12) goto LAB_007e460d;
LAB_007e4621:
        local_20 = 0xffffffff;
      }
      else {
        local_24 = (float)(iVar9 * iVar14 + iVar5);
LAB_007e460d:
        iVar5 = iVar9 + -1;
        if (((iVar14 <= iVar12) || (iVar5 < 0)) || (*(int *)(iVar7 + 0x10) <= iVar5))
        goto LAB_007e4621;
        local_20 = iVar5 * iVar14 + iVar12;
      }
      local_58 = (float)(iVar12 + 1);
      if ((((int)local_58 < 0) || (iVar14 <= (int)local_58)) ||
         ((iVar9 < 0 || (*(int *)(iVar7 + 0x10) <= iVar9)))) {
        local_1c = (float *)0xffffffff;
      }
      else {
        local_1c = (float *)(iVar9 * iVar14 + (int)local_58);
      }
      iVar9 = iVar9 + 1;
      if ((((iVar12 < 0) || (iVar14 <= iVar12)) || (iVar9 < 0)) || (*(int *)(iVar7 + 0x10) <= iVar9)
         ) {
        local_18 = (float *)0xffffffff;
      }
      else {
        local_18 = (float *)(iVar9 * iVar14 + iVar12);
      }
      uVar4 = 0;
      local_48 = (float *)0xfffffc18;
      do {
        if ((((*(int *)(iVar7 + 8) != 0x10) || (uVar4 != 1)) ||
            ((0x1bf < local_20 ||
             ((iVar5 = *(int *)(iVar7 + 0x24 + local_20 * 4), iVar5 == 0 ||
              (*(int *)(iVar5 + 4) != 0x13)))))) &&
           ((pfVar11 = (float *)(&local_24)[uVar4], -1 < (int)pfVar11 &&
            ((pfVar13 = (float *)local_28[(int)((int)pfVar11 + 0xb)], (int)pfVar13 < 0 &&
             ((int)local_48 < (int)pfVar13)))))) {
          local_48 = pfVar13;
          pfVar18 = pfVar11;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 4);
      local_60 = (float)((int)pfVar18 % iVar14) * 40.0 + 40.0;
      local_6c = (float *)((float)((int)pfVar18 / iVar14) * 40.0 + 120.0);
      piVar16 = local_28;
      goto LAB_007e4703;
    }
  }
  else {
    fVar20 = (local_38[1] - local_58) * (local_38[1] - local_58) +
             (*local_38 - (float)local_5c) * (*local_38 - (float)local_5c);
    FUN_00435a50();
    if ((float)local_44 <= fVar20) goto LAB_007e3c41;
  }
  iVar5 = *piVar16;
  local_60 = *pfVar18 - local_34;
  local_6c = (float *)(pfVar18[1] - (float)local_40);
  piVar16[10] = piVar16[10] + ((int)*(float *)(iVar5 + 0x3a0) - (int)*(float *)(iVar5 + 0x3a4)) * 10
  ;
  piVar16[9] = piVar16[9] + ((int)*(float *)(iVar5 + 0x3a0) - (int)*(float *)(iVar5 + 0x3a4)) * 0x32
  ;
LAB_007e4703:
  if ((local_60 == DAT_00c7b640) && ((float)local_6c == (float)DAT_00c7b644)) {
    *(float *)(*piVar16 + 0x36c) = *(float *)(*piVar16 + 0x36c) * 0.85;
  }
  else {
    local_6c = (float *)((float)local_6c - local_74);
    local_60 = local_60 - local_8c;
    iVar5 = *piVar16;
    fVar20 = (float)local_6c * (float)local_6c + local_60 * local_60;
    FUN_00435a50();
    if (fVar20 <= 1.0) {
      *(float *)(iVar5 + 0x36c) = *(float *)(iVar5 + 0x36c) * 0.5;
    }
    else {
      fVar17 = fVar20 * 0.1;
      if (2.0 <= fVar17) {
        fVar17 = 2.0;
      }
      fVar17 = fVar17 * local_54 * param_2;
      *(float *)(iVar5 + 0x36c) = *(float *)(iVar5 + 0x36c) * 0.7;
      iVar5 = *piVar16;
      fVar23 = *(float *)(iVar5 + 0x36c);
      if (fVar23 != 0.0) {
        *(float *)(iVar5 + 0x360) =
             ((local_60 / fVar20) * fVar17 * *(float *)(iVar5 + 0x39c)) / fVar23 +
             *(float *)(iVar5 + 0x360);
        *(float *)(iVar5 + 0x364) =
             (((float)local_6c / fVar20) * fVar17 * *(float *)(iVar5 + 0x39c)) / fVar23 +
             *(float *)(iVar5 + 0x364);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

