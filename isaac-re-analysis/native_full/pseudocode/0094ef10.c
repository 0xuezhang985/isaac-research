/* Static decompiler output; not original source. Address 0x0094ef10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0094ef10(void)

{
  byte bVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *in_ECX;
  uint uVar12;
  byte bVar13;
  char *pcVar14;
  char *pcVar15;
  float fVar16;
  float *pfVar17;
  float *pfVar18;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  undefined1 local_36c;
  float local_368;
  float local_364;
  float local_360;
  undefined1 local_35c [8];
  float local_354;
  int *local_350;
  float local_34c;
  int *local_348;
  float local_344;
  int local_340;
  float *local_33c;
  uint local_338;
  uint local_334;
  float local_330;
  float *local_32c;
  float local_328;
  float local_324;
  float *local_320;
  float local_31c;
  char local_315;
  float *local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  undefined1 local_2e4;
  float local_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float local_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  undefined8 local_2c0;
  float local_2b8;
  float local_2b4;
  undefined1 local_2b0;
  float local_2ac;
  float local_2a8;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  uint local_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  uint local_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  float local_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  undefined8 local_230;
  undefined1 local_228 [516];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b9fc;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_338 = 0;
  local_324 = *(float *)(DAT_00c72a20 + 0x44) + in_ECX[2];
  local_328 = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[3];
  local_33c = in_ECX;
  local_320 = (float *)local_328;
  puVar3 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x11d) != '\0') {
    local_31c = local_324;
    if (*(char *)(in_ECX + 0x21) == '\0') {
      FUN_0040a030(&local_324);
    }
    else {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a030(&local_324);
    }
    FUN_0040a030(&local_324);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  pfVar17 = local_320;
  fVar16 = local_324;
  local_328 = (float)local_320;
  local_31c = local_324;
  iVar5 = FUN_0040bcd0();
  iVar6 = FUN_0040bcd0();
  local_32c = *(float **)(*(int *)(iVar5 + 0x18) + 4 + *(int *)(iVar5 + 0x4c) * 0x10);
  iVar5 = *(int *)(*(int *)(iVar6 + 0x18) + 4 + *(int *)(iVar6 + 0x50) * 0x10);
  local_360 = local_32c[4] - *(float *)(iVar5 + 0x10);
  local_314 = (float *)(((int)in_ECX[1] * 0x10 - (int)in_ECX[1]) * 8);
  local_320 = (float *)(local_32c[5] - *(float *)(iVar5 + 0x14));
  if ((int)local_314 < (int)in_ECX[0x97]) {
    do {
      iVar5 = (int)in_ECX[1] * 0x10 - (int)in_ECX[1];
      if (iVar5 * 8 + 0x78 <= (int)local_314) break;
      local_334 = *(int *)((int)in_ECX[0x94] + (int)local_314 * 4);
      if (((int)local_334 < 0x2dd) && (*(char *)(DAT_00c7169c + 0xafc + local_334) == '\0')) {
        iVar5 = FUN_0040b220();
        *(undefined1 *)(iVar5 + 0x74) = 1;
        if ((in_ECX[0x12] != 0.0) &&
           ((5 < *(int *)((int)in_ECX[0x11] + 0x80) ||
            (FUN_00a112c0(), 5 < *(int *)((int)in_ECX[0x11] + 0x80))))) {
          fVar16 = in_ECX[0x12];
          local_340 = *(int *)((int)fVar16 + 0x4c);
          if ((fVar16 == 0.0) || ((local_340 < 0 || (*(int *)((int)fVar16 + 0x1c) <= local_340)))) {
            FUN_00a112c0();
          }
          *(undefined4 *)((int)in_ECX[0x13] + local_340 * 4) = 0;
          FUN_00408b90();
        }
        local_364 = (float)(((int)local_314 + ((int)in_ECX[1] * 0x10 - (int)in_ECX[1]) * -8) / 0x14)
                    * 16.0 + local_328;
        local_368 = (float)((int)local_314 % 0x14) * 16.0 + local_31c;
        if (*(char *)((int)in_ECX + 0x11d) != '\0') {
          if (*(char *)(in_ECX + 0x21) == '\0') {
            if (((in_ECX[0x12] != 0.0) && (5 < *(int *)((int)in_ECX[0x11] + 0x80))) &&
               (iVar5 = *(int *)((int)in_ECX[0x12] + 0x4c), -1 < iVar5)) {
              FUN_00409120(&local_368,*(undefined4 *)((int)in_ECX[0x13] + iVar5 * 4),&DAT_00c7b640);
            }
            if (((in_ECX[0x1a] != 0.0) && (5 < *(int *)((int)in_ECX[0x19] + 0x80))) &&
               (iVar5 = *(int *)((int)in_ECX[0x1a] + 0x4c), -1 < iVar5)) {
              fVar16 = in_ECX[0x1b];
              goto LAB_0094f2e6;
            }
          }
          else {
            if (((in_ECX[0x1a] != 0.0) && (5 < *(int *)((int)in_ECX[0x19] + 0x80))) &&
               (iVar5 = *(int *)((int)in_ECX[0x1a] + 0x4c), -1 < iVar5)) {
              FUN_00409120(&local_368,*(undefined4 *)((int)in_ECX[0x1b] + iVar5 * 4),&DAT_00c7b640);
            }
            if (((in_ECX[0x12] != 0.0) && (5 < *(int *)((int)in_ECX[0x11] + 0x80))) &&
               (iVar5 = *(int *)((int)in_ECX[0x12] + 0x4c), -1 < iVar5)) {
              fVar16 = in_ECX[0x13];
LAB_0094f2e6:
              FUN_00409120(&local_368,*(undefined4 *)((int)fVar16 + iVar5 * 4),&DAT_00c7b640);
            }
          }
        }
        iVar5 = FUN_0040b220();
        *(undefined1 *)(iVar5 + 0x74) = 0;
      }
      else {
        local_330 = (float)((int)local_314 % 0x14);
        local_340 = ((int)local_314 + iVar5 * -8) / 0x14;
        if ((int)local_334 < 0x2dd) {
          if ((in_ECX[0x57] != 0.0) &&
             ((6 < *(int *)((int)in_ECX[0x56] + 0x80) ||
              (FUN_00a112c0(), 6 < *(int *)((int)in_ECX[0x56] + 0x80))))) {
            fVar16 = in_ECX[0x57];
            local_344 = *(float *)((int)fVar16 + 0x50);
            if ((fVar16 == 0.0) ||
               (((int)local_344 < 0 || (*(int *)((int)fVar16 + 0x1c) <= (int)local_344)))) {
              FUN_00a112c0();
            }
            *(undefined4 *)((int)in_ECX[0x58] + (int)local_344 * 4) = 0;
            FUN_00408b90();
          }
          local_34c = (float)(int)local_330 * 16.0 + local_360 + local_31c;
          local_348 = (int *)((float)local_340 * 16.0 + (float)local_320 + local_328);
          if (*(char *)((int)in_ECX + 0x231) != '\0') {
            if (*(char *)(in_ECX + 0x66) == '\0') {
              if (((in_ECX[0x57] != 0.0) && (6 < *(int *)((int)in_ECX[0x56] + 0x80))) &&
                 (iVar5 = *(int *)((int)in_ECX[0x57] + 0x50), -1 < iVar5)) {
                FUN_00409120(&local_34c,*(undefined4 *)((int)in_ECX[0x58] + iVar5 * 4),&DAT_00c7b640
                            );
              }
              if (((in_ECX[0x5f] != 0.0) && (6 < *(int *)((int)in_ECX[0x5e] + 0x80))) &&
                 (iVar5 = *(int *)((int)in_ECX[0x5f] + 0x50), -1 < iVar5)) {
                fVar16 = in_ECX[0x60];
                goto LAB_0094f63c;
              }
            }
            else {
              if (((in_ECX[0x5f] != 0.0) && (6 < *(int *)((int)in_ECX[0x5e] + 0x80))) &&
                 (iVar5 = *(int *)((int)in_ECX[0x5f] + 0x50), -1 < iVar5)) {
                FUN_00409120(&local_34c,*(undefined4 *)((int)in_ECX[0x60] + iVar5 * 4),&DAT_00c7b640
                            );
              }
              if (((in_ECX[0x57] != 0.0) && (6 < *(int *)((int)in_ECX[0x56] + 0x80))) &&
                 (iVar5 = *(int *)((int)in_ECX[0x57] + 0x50), -1 < iVar5)) {
                fVar16 = in_ECX[0x58];
LAB_0094f63c:
                FUN_00409120(&local_34c,*(undefined4 *)((int)fVar16 + iVar5 * 4),&DAT_00c7b640);
              }
            }
          }
        }
        else {
          local_25c = 7;
          if (((byte)DAT_00c798e4 & 4) == 0) {
            uStack_268 = 6;
          }
          else {
            uStack_268 = 1;
          }
          local_26c = 0;
          uStack_264 = 7;
          uStack_260 = 1;
          local_280 = 0;
          local_2a0 = 0x3f800000;
          uStack_29c = 0x3f800000;
          uStack_298 = 0x3f800000;
          uStack_294 = 0x3f800000;
          local_27c = 0;
          local_278 = 0;
          local_290 = 0;
          uStack_28c = 0;
          uStack_288 = 0;
          fStack_284 = 0.0;
          local_354 = (float)(int)local_330 * 16.0 + fVar16 + local_32c[4];
          local_350 = (int *)((float)local_340 * 16.0 + (float)pfVar17 + local_32c[5]);
          FUN_008f90e0(local_334,&local_354,&DAT_00c3793c);
        }
      }
      local_314 = (float *)((int)local_314 + 1);
      pfVar17 = (float *)local_328;
      fVar16 = local_31c;
    } while ((int)local_314 < (int)in_ECX[0x97]);
  }
  local_25c = 0;
  local_26c = 0x3e58d8d9;
  uStack_268 = 0x3e3cbcbd;
  uStack_264 = 0x3e34b4b5;
  uStack_260 = 0x3f800000;
  FUN_00a10d00();
  FUN_00a1d8f0();
  uVar7 = *(uint *)((int)in_ECX[0x94] +
                   ((int)in_ECX[4] + ((int)in_ECX[1] * 0x10 - (int)in_ECX[1]) * 8) * 4);
  if ((0x2dc < (int)uVar7) || (*(char *)(DAT_00c7169c + 0xafc + uVar7) != '\0')) {
    local_360 = (float)(DAT_00c7169c + 0x4ae74);
    _eh_vector_constructor_iterator_(&local_258,0x18,2,FUN_0040c380,thunk_FUN_0040d040);
    local_14 = 0;
    if (DAT_00c71678 == 0) {
      if (-1 < (int)uVar7) goto LAB_0094f7c9;
    }
    else {
      if ((int)uVar7 < 0) {
        if (((int)uVar7 < 0) &&
           ((int)~uVar7 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2))
        {
          local_314 = (float *)**(float **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar7 * 4);
        }
        else {
          local_314 = (float *)0x0;
        }
      }
      else {
LAB_0094f7c9:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar7)
        goto LAB_0094f92f;
        local_314 = *(float **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar7 * 4);
      }
      if (local_314 != (float *)0x0) {
        local_320 = (float *)FUN_0072ff10();
        if ((float *)&local_258 != local_320) {
          FUN_0040d040();
          local_258 = *local_320;
          uStack_254 = local_320[1];
          uStack_250 = local_320[2];
          uStack_24c = local_320[3];
          local_248 = *(undefined8 *)(local_320 + 4);
          local_320[4] = 0.0;
          local_320[5] = 2.10195e-44;
          *(undefined1 *)local_320 = 0;
        }
        if (0xf < local_25c) {
          if ((0xfff < local_25c + 1) && (0x1f < (local_270 - *(int *)(local_270 - 4)) - 4)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c();
        }
        local_320 = (float *)FUN_0072fff0();
        if (&local_240 != local_320) {
          FUN_0040d040();
          local_240 = *local_320;
          fStack_23c = local_320[1];
          fStack_238 = local_320[2];
          fStack_234 = local_320[3];
          local_230 = *(undefined8 *)(local_320 + 4);
          local_320[4] = 0.0;
          local_320[5] = 2.10195e-44;
          *(undefined1 *)local_320 = 0;
        }
        if (0xf < local_25c) {
          if ((0xfff < local_25c + 1) && (0x1f < (local_270 - *(int *)(local_270 - 4)) - 4)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          FUN_00aef15c();
        }
        uStack_260 = 0;
        local_25c = 0xf;
        local_270 = local_270 & 0xffffff00;
      }
    }
LAB_0094f92f:
    if (in_ECX[0x12] != 0.0) {
      local_32c = (float *)FUN_0040ac70();
      pfVar17 = in_ECX + 0x90;
      local_320 = pfVar17;
      if (local_32c != (float *)0x0) {
        if (*pfVar17 != 0.0) {
          iVar5 = 0;
          local_37c = DAT_00c7b640;
          local_380 = DAT_00c7b644;
          if (uVar7 == 0x279) {
            iVar5 = 0xa0;
          }
          local_38c = DAT_00c7b640;
          local_388 = DAT_00c7b644;
          local_36c = 1;
          local_384 = DAT_00c7b640 + 32.0;
          local_378 = DAT_00c7b644 + 32.0;
          if ((&DAT_00c79118 + iVar5 != (undefined *)0x0) && (((&DAT_00c7911c)[iVar5] & 1) != 0)) {
            DAT_00c379b8 = &DAT_00c79118 + iVar5;
          }
          local_280 = 0;
          local_27c = 0;
          local_278 = 0;
          local_2a0 = 0x3f800000;
          uStack_29c = 0x3f800000;
          uStack_298 = 0x3f800000;
          uStack_294 = 0x3f800000;
          local_290 = 0;
          uStack_28c = 0;
          uStack_288 = 0;
          fStack_284 = 0.0;
          if (uVar7 == 0x279) {
            uVar7 = *(int *)(DAT_00c7169c + 0x4abbc) / 2 & 0x800000ff;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffff00) + 1;
            }
            fStack_284 = (float)(int)uVar7 * 0.00390625;
          }
          local_374 = local_384;
          local_370 = local_378;
          FUN_0040c550(pfVar17);
          FUN_00683060(1);
          pcVar2 = *(code **)(*(int *)*pfVar17 + 0x18);
          FUN_00a0f550();
          local_354 = (local_31c + *local_32c) - 16.0;
          local_350 = (int *)((local_328 + local_32c[1]) - 16.0);
          (*pcVar2)(&local_38c);
        }
        pcVar15 = (char *)&local_258;
        fVar16 = *local_32c;
        pfVar17 = local_32c + 1;
        local_32c = (float *)0x2;
        local_344 = local_31c + fVar16 + 18.0;
        local_314 = (float *)((local_328 + *pfVar17) - 16.0);
        do {
          if (*(int *)(pcVar15 + 0x10) != 0) {
            pcVar14 = pcVar15;
            if (0xf < *(uint *)(pcVar15 + 0x14)) {
              pcVar14 = *(char **)pcVar15;
            }
            if (pcVar14 != (char *)0x0) {
              local_320 = (float *)(pcVar14 + 1);
              do {
                cVar4 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar4 != '\0');
            }
            FUN_00a2c250(0,local_228);
            local_274 = 0;
            local_270 = 0xffff;
            local_26c = 0;
            uStack_268 = 0x3f800000;
            uStack_264 = 0xffffffff;
            uStack_260 = 0;
            local_25c = 0;
            local_14._0_1_ = 1;
            uVar8 = FUN_00a1c480(local_35c,local_228);
            local_14._0_1_ = 2;
            FUN_00a1c7d0(uVar8,0x3f800000,0x3f800000,0x3ef0f0f1,0x3ee4e4e5,0x3ec2c2c3,0x3f800000);
            FUN_00a55d60();
            FUN_0069dac0();
            local_14 = (uint)local_14._1_3_ << 8;
          }
          local_314 = (float *)((float)local_314 + 15.0);
          pcVar15 = pcVar15 + 0x18;
          local_32c = (float *)((int)local_32c + -1);
        } while (local_32c != (float *)0x0);
        local_32c = (float *)0x0;
        in_ECX = local_33c;
      }
    }
    local_14 = 0xffffffff;
    _eh_vector_destructor_iterator_(&local_258,0x18,2,thunk_FUN_0040d040);
  }
  uVar7 = (uint)in_ECX[0x97] / 0x78;
  local_334 = uVar7;
  if (in_ECX[0x12] == 0.0) {
    local_314 = (float *)0x0;
    local_330 = 100.0 / (float)(uVar7 + 3);
  }
  else {
    local_33c = (float *)FUN_0040ac70();
    local_330 = 100.0 / (float)(uVar7 + 3);
    local_314 = local_33c;
    if (local_33c != (float *)0x0) {
      FUN_0040b220();
      piVar11 = (int *)FUN_00408590();
      local_314 = local_33c;
      local_338 = 1;
      if (*piVar11 != 0) {
        local_315 = '\x01';
        goto LAB_0094fd15;
      }
    }
  }
  local_315 = '\0';
LAB_0094fd15:
  if ((local_338 & 1) != 0) {
    local_14 = 3;
    if (((local_350 != (int *)0x0) && (cVar4 = (**(code **)(*local_350 + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)();
    }
    local_14 = 0xffffffff;
  }
  if (local_315 != '\0') {
    fVar16 = 0.0;
    local_31c = local_31c + *local_314 + 0.0;
    local_33c = (float *)(-local_330 * (float)uVar7 * 0.5 + local_328 + local_314[1]);
    if (-1 < (int)local_334) {
      do {
        pfVar18 = local_33c;
        iVar5 = FUN_0040bcd0();
        pfVar17 = *(float **)(*(int *)(iVar5 + 0x18) + 4 + *(int *)(iVar5 + 0x50) * 0x10);
        local_300 = pfVar17[0x1f];
        fStack_2fc = pfVar17[0x20];
        fStack_2f8 = pfVar17[0x21];
        fStack_2f4 = pfVar17[0x22];
        local_2e8 = pfVar17[0x25];
        local_38c = pfVar17[0x1b];
        local_388 = pfVar17[0x1c];
        local_308 = pfVar17[0x1d];
        local_304 = pfVar17[0x1e];
        local_2f0 = pfVar17[0x23];
        local_2ec = pfVar17[0x24];
        local_2e0 = pfVar17[0x27];
        fStack_2dc = pfVar17[0x28];
        fStack_2d8 = pfVar17[0x29];
        fStack_2d4 = pfVar17[0x2a];
        local_2e4 = *(undefined1 *)(pfVar17 + 0x26);
        local_2b8 = pfVar17[0x31];
        local_2d0 = pfVar17[0x2b];
        fStack_2cc = pfVar17[0x2c];
        fStack_2c8 = pfVar17[0x2d];
        fStack_2c4 = pfVar17[0x2e];
        local_2b0 = *(undefined1 *)(pfVar17 + 0x33);
        local_2ac = pfVar17[0x34];
        local_2c0 = *(undefined8 *)(pfVar17 + 0x2f);
        local_2a8 = pfVar17[0x35];
        local_2b4 = pfVar17[0x32];
        if (fVar16 == in_ECX[1]) {
          local_2e8 = pfVar17[10];
          local_300 = pfVar17[4];
          fStack_2fc = pfVar17[5];
          fStack_2f8 = pfVar17[6];
          fStack_2f4 = pfVar17[7];
          local_2e4 = *(undefined1 *)(pfVar17 + 0xb);
          local_38c = *pfVar17;
          local_388 = pfVar17[1];
          local_308 = pfVar17[2];
          local_304 = pfVar17[3];
          local_2f0 = pfVar17[8];
          local_2ec = pfVar17[9];
          if (&local_2e0 != pfVar17 + 0xc) {
            local_2e0 = pfVar17[0xc];
            fStack_2dc = pfVar17[0xd];
            fStack_2d8 = pfVar17[0xe];
            fStack_2d4 = pfVar17[0xf];
            local_2d0 = pfVar17[0x10];
            fStack_2cc = pfVar17[0x11];
            fStack_2c8 = pfVar17[0x12];
            fStack_2c4 = pfVar17[0x13];
            local_2c0 = *(undefined8 *)(pfVar17 + 0x14);
            local_2b8 = pfVar17[0x16];
          }
          local_2b0 = *(undefined1 *)(pfVar17 + 0x18);
          local_2b4 = pfVar17[0x17];
          local_2ac = pfVar17[0x19];
          local_2a8 = pfVar17[0x1a];
        }
        local_384 = local_308 + local_38c;
        local_378 = local_304 + local_388;
        local_36c = 1;
        local_25c = 0;
        local_350 = (int *)((((float)(int)fVar16 * local_330 + (float)pfVar18) - local_2ec) +
                           ((float)(int)fVar16 * -1.0) / (float)(int)local_334);
        local_354 = local_31c - local_2f0;
        local_26c = 0x3f800000;
        uStack_268 = 0x3f800000;
        uStack_264 = 0x3f800000;
        uStack_260 = 0x3f800000;
        local_380 = local_388;
        local_37c = local_38c;
        local_374 = local_384;
        local_370 = local_378;
        local_310 = local_38c;
        local_30c = local_388;
        FUN_00a10e70(&local_354);
        local_2a0 = 0x3f800000;
        uStack_29c = 0x3f800000;
        uStack_298 = 0x3f800000;
        uStack_294 = 0x3f800000;
        puVar9 = &DAT_00c79118;
        if ((DAT_00c7911c & 1) == 0) {
          puVar9 = DAT_00c379b8;
        }
        local_290 = 0;
        uStack_28c = 0;
        uStack_288 = 0;
        fStack_284 = 0.0;
        local_280 = 0;
        local_27c = 0;
        local_278 = 0;
        DAT_00c379b8 = puVar9;
        FUN_0040b220();
        FUN_00408590(&stack0xfffffbec);
        FUN_00683060(1);
        FUN_0040b220();
        puVar10 = (undefined4 *)FUN_00408590();
        local_14 = 4;
        (**(code **)(*(int *)*puVar10 + 0x14))(&local_38c);
        local_14 = 5;
        if (((local_348 != (int *)0x0) && (cVar4 = (**(code **)(*local_348 + 0xc))(), cVar4 != '\0')
            ) && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)();
        }
        fVar16 = (float)((int)fVar16 + 1);
        local_14 = 0xffffffff;
      } while ((int)fVar16 <= (int)local_334);
    }
  }
  uVar7 = 0x1505;
  pcVar15 = "KAGE_ColorTextureShader";
  bVar1 = 0x4b;
  do {
    pcVar15 = pcVar15 + 1;
    bVar13 = bVar1 + 0x20;
    if (0x19 < (byte)(bVar1 + 0xbf)) {
      bVar13 = bVar1;
    }
    uVar12 = (uint)bVar13;
    if (bVar13 == 0x5c) {
      uVar12 = 0x2f;
    }
    uVar7 = uVar7 * 0x21 + uVar12;
    bVar1 = *pcVar15;
  } while (bVar1 != 0);
  local_338 = uVar7;
  _Find_lower_bound<>();
  if (((*(char *)((int)local_350 + 0xd) == '\0') && ((uint)local_350[4] <= uVar7)) &&
     (local_350 != DAT_00c379bc)) {
    piVar11 = (int *)FUN_00a14270();
    puVar9 = (undefined *)*piVar11;
    if ((puVar9 != (undefined *)0x0) && ((puVar9[4] & 1) != 0)) {
      DAT_00c379b8 = puVar9;
    }
  }
  ExceptionList = local_1c;
  return;
}

