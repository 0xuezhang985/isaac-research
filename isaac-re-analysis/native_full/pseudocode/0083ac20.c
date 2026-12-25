/* Static decompiler output; not original source. Address 0x0083ac20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0083ac20(float *param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  undefined1 *puVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  int *piVar18;
  undefined1 auStack_2b8 [8];
  float local_2b0;
  undefined1 *local_2ac;
  float local_2a8;
  uint *local_2a4;
  int *local_2a0;
  float local_29c;
  uint local_298;
  float local_294;
  undefined1 *local_290;
  float local_28c;
  int local_288;
  int local_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  float local_23c;
  float local_238;
  undefined1 *local_234;
  undefined1 *local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  undefined1 local_204;
  undefined4 local_200 [112];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_2b8;
  local_2a8 = param_1[1];
  local_2b0 = *param_1;
  puVar14 = (undefined1 *)0x41800000;
  local_2ac = (undefined1 *)0x41800000;
  if (param_2 == 0) {
    puVar14 = &DAT_42000000;
    local_2ac = &DAT_42000000;
  }
  uVar5 = (uint)param_2 * 2 + 2;
  local_2a0 = (int *)((((1.0 - *(float *)(DAT_00c7169c + 0x2a388)) * 14.0 + (DAT_00c78edc - 64.0)) -
                      local_2a8) / (float)puVar14);
  local_298 = uVar5;
  dVar17 = ceil((double)(float)local_2a0);
  local_294 = (float)dVar17 * (float)local_2ac + local_2a8;
  if (local_2a8 < local_294) {
    if (*(int *)(in_ECX + 0x14) != 0) {
      local_2b0 = local_2b0 - 2.0;
      local_298 = uVar5 >> 1;
      uVar5 = ((*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8)) / 0x28 - 1U) / local_298;
      uVar6 = ((*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c)) / 0x28 - 1U) / local_298;
      if ((int)(uVar5 + 1) < (int)(uVar6 + 1)) {
        uVar5 = uVar6;
      }
      iVar10 = uVar5 + 1;
      if (0 < iVar10) {
        local_270 = 0;
        local_290 = (undefined1 *)0x3f800000;
        local_29c = local_2a8;
        local_280 = 0x3f008081;
        uStack_27c = 0x3f008081;
        uStack_278 = 0x3f008081;
        uStack_274 = 0x3f008081;
        if ((int)dVar17 < iVar10) {
          iVar10 = (int)dVar17;
        }
        local_28c = (float)iVar10 * (float)local_2ac;
        local_2a0 = (int *)(local_2b0 + 32.0);
        FUN_00a10e70(&local_2a0);
        FUN_00a1dfd0();
      }
    }
    local_2a0 = (int *)(in_ECX + 0xc);
    local_284 = 0;
    puVar14 = local_2ac;
    fVar15 = local_294;
    fVar16 = local_2a8;
    do {
      if (local_2a0[-3] == 0) break;
      local_2a4 = (uint *)local_2a0[-1];
      local_288 = 0;
      if (local_2a4 != (uint *)*local_2a0) {
        do {
          local_270 = 0;
          local_280 = 0x3f800000;
          uStack_27c = 0x3f800000;
          uStack_278 = 0x3f800000;
          uStack_274 = 0x3f000000;
          fVar12 = (float)(local_288 / (int)local_298) * (float)puVar14 + fVar16;
          fVar13 = (float)(local_288 % (int)local_298) * (float)puVar14 + local_2b0;
          if (fVar15 <= fVar12) break;
          uVar5 = *local_2a4;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_40 = 0x3f800000;
          uStack_3c = 0x3f800000;
          uStack_38 = 0x3f800000;
          uStack_34 = 0x3f800000;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          fStack_24 = 0.0;
          if (uVar5 == 0x279) {
            puVar7 = &DAT_00c791b8;
            bVar2 = DAT_00c791bc;
LAB_0083aeee:
            if ((bVar2 & 1) == 0) {
              puVar7 = DAT_00c379b8;
            }
            uVar5 = *(int *)(DAT_00c7169c + 0x4abbc) / 2 & 0x800000ff;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xffffff00) + 1;
            }
            fStack_24 = (float)(int)uVar5 * 0.00390625;
          }
          else {
            if ((0 < (int)uVar5) && ((uVar5 & 0x88000) == 0x88000)) {
              puVar7 = &DAT_00c79208;
              bVar2 = DAT_00c7920c;
              goto LAB_0083aeee;
            }
            puVar7 = &DAT_00c79118;
            if ((DAT_00c7911c & 1) == 0) {
              puVar7 = DAT_00c379b8;
            }
          }
          DAT_00c379b8 = puVar7;
          local_224 = DAT_00c7b640;
          if (((char)local_2a4[4] != '\0') && (local_2a4[5] == 0x14)) {
            local_224 = DAT_00c7b640 + (float)(3 - *(int *)(local_2a0[-3] + 0x1394)) * 32.0;
          }
          local_218 = DAT_00c7b644;
          local_21c = local_224 + 32.0;
          local_220 = DAT_00c7b644;
          local_210 = DAT_00c7b644 + 32.0;
          local_204 = 1;
          local_248 = 0;
          local_258 = 0x3f800000;
          uStack_254 = 0x3f800000;
          uStack_250 = 0x3f800000;
          uStack_24c = 0x3f800000;
          local_214 = local_224;
          local_20c = local_21c;
          local_208 = local_210;
          FUN_00a10c00();
          local_248 = 0;
          local_258 = 0x3f800000;
          uStack_254 = 0x3f800000;
          uStack_250 = 0x3f800000;
          uStack_24c = 0x3f800000;
          fVar13 = fVar13 + *(float *)(DAT_00c71678 + 0x2650c);
          fVar12 = fVar12 + *(float *)(DAT_00c71678 + 0x26510);
          if (param_2 == 0) {
            local_234 = &DAT_42000000;
            local_230 = &DAT_42000000;
            pfVar8 = &local_22c;
            local_22c = fVar13;
            local_228 = fVar12;
          }
          else {
            local_244 = 0x41800000;
            local_240 = 0x41800000;
            pfVar8 = &local_23c;
            local_23c = fVar13;
            local_238 = fVar12;
          }
          puVar9 = (undefined4 *)FUN_00a10e70(pfVar8);
          puVar3 = local_2a4;
          puVar11 = local_200;
          for (iVar10 = 0x1c; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          if (local_2a4[1] == 0) {
            if ((int)*local_2a4 < 0) {
              local_290 = &stack0xfffffd38;
              FUN_0040c550(DAT_00c71678 + 0x67764);
              FUN_00683060(1);
              FUN_009e0240(*puVar3,&local_224);
              puVar14 = local_2ac;
              fVar15 = local_294;
              fVar16 = local_2a8;
            }
          }
          else {
            if ((char)local_2a4[4] != '\0') {
              if ((local_2a4[5] & 0x7fff) == 0x4b) {
                local_280 = 0x3f048485;
                uStack_27c = 0x3dd0d0d1;
                uStack_278 = 0x3dd0d0d1;
                uStack_274 = 0x3f008081;
                local_270 = 0;
              }
              else if ((local_2a4[5] & 0x7fff) == 0xa6) {
                local_30 = 0x3f18ff66;
                uStack_2c = 0x3eab1178;
                uStack_28 = 0x3e9f056c;
                fStack_24 = 1.0;
              }
            }
            piVar18 = (int *)0x0;
            piVar1 = (int *)local_2a4[2];
            local_290 = (undefined1 *)local_2a4[1];
            local_2a4 = (uint *)piVar1;
            if ((((piVar1 != (int *)0x0) && (cVar4 = (**(code **)(*piVar1 + 4))(), cVar4 != '\0'))
                && (piVar18 != (int *)0x0)) &&
               ((cVar4 = (**(code **)(*piVar18 + 0xc))(), cVar4 != '\0' &&
                (DAT_00c7163c != (code *)0x0)))) {
              (*DAT_00c7163c)(&stack0xfffffd38);
            }
            FUN_00683060(1);
            (**(code **)(*(int *)puVar3[1] + 0x14))(&local_224);
            puVar14 = local_2ac;
            fVar15 = local_294;
            fVar16 = local_2a8;
          }
          local_2a4 = puVar3 + 10;
          local_288 = local_288 + 1;
        } while (local_2a4 != (uint *)*local_2a0);
      }
      local_2b0 = local_2b0 + 33.0;
      local_2a0 = local_2a0 + 5;
      local_284 = local_284 + 1;
    } while (local_284 < 2);
    FUN_00a14050();
  }
  return;
}

