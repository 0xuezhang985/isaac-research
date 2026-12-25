/* Static decompiler output; not original source. Address 0x009fa450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x009fb3f0) */
/* WARNING: Removing unreachable block (ram,0x009fb40e) */
/* WARNING: Removing unreachable block (ram,0x009fb41b) */
/* WARNING: Removing unreachable block (ram,0x009fb404) */
/* WARNING: Removing unreachable block (ram,0x009fb423) */

void FUN_009fa450(undefined4 *param_1,char param_2,char param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  undefined4 *puVar11;
  int iVar12;
  float **ppfVar13;
  int *piVar14;
  float **ppfVar15;
  float *in_ECX;
  float *pfVar16;
  int *extraout_EDX;
  uint uVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  double dVar23;
  short sStack_2f0;
  float *pfStack_2dc;
  float fStack_2d8;
  char cStack_2d3;
  char cStack_2d2;
  uint local_2d0;
  char local_2bc;
  int iStack_2b8;
  float *pfStack_2b0;
  undefined1 local_2ac [8];
  float local_2a4;
  float *local_2a0;
  undefined4 local_29c;
  float *local_298;
  float *local_294;
  uint local_290;
  undefined4 *local_28c;
  undefined4 local_288;
  float *local_284;
  float *local_280;
  char local_27c [4];
  int local_278;
  float *local_274;
  float *local_270;
  float *local_26c;
  float *local_268;
  float local_264;
  float *local_260;
  uint local_25c;
  float local_258;
  float *local_254;
  float *local_250;
  float local_24c;
  float *local_248;
  uint local_244;
  float *local_240;
  float *local_23c;
  float *local_238;
  float *local_234;
  float *local_230;
  float local_22c;
  float *local_228;
  float *local_224;
  float *local_220;
  float *local_21c;
  float local_218;
  float *local_214;
  float *local_210;
  float *local_20c;
  float *local_208;
  char local_202;
  char local_201;
  float *local_200;
  char local_1f9;
  float *local_1f8;
  float *local_1f4;
  float local_1f0;
  float *local_1ec;
  float *local_1e8;
  float local_1e4;
  float *local_1e0;
  byte local_1d9;
  float *local_1d8;
  undefined2 local_1d2;
  int *local_1d0;
  float *local_1cc;
  char local_1c8;
  char local_1c7;
  char local_1c6;
  char local_1c5;
  float *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined8 local_a4;
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  float local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int local_58;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined8 local_20;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b106ce;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_28c = param_1;
  local_268 = in_ECX;
  FUN_009f3540();
  local_22c = in_ECX[0xc];
  pfVar16 = (float *)in_ECX[1];
  pfVar22 = pfVar16;
  if (pfVar16 == (float *)0x0) {
LAB_009fa53d:
    local_1e8 = (float *)0x0;
    local_1cc = pfVar16;
    if (pfVar16 == (float *)0x0) {
LAB_009fa4db:
    }
    else {
      local_1e8 = (float *)0x0;
      if (pfVar16[10] == 1.4013e-45) goto LAB_009fa525;
    }
    pfVar18 = local_1e8;
    if (pfVar16 != (float *)0x0) {
      local_1cc = (float *)0x0;
      if (pfVar16[10] == 1.4013e-45) goto LAB_009fa525;
      local_1e8 = pfVar18;
      if (pfVar16[10] == 4.2039e-45) {
        local_1cc = (float *)0x0;
        pfVar22 = (float *)pfVar16[0x104];
        if ((float *)pfVar16[0x104] != (float *)0x0) goto LAB_009fa525;
      }
    }
    local_230 = (float *)0x3f800000;
    local_1cc = (float *)0x0;
    if (pfVar16 != (float *)0x0) goto LAB_009fa572;
    local_240 = DAT_00c7b640;
    local_1cc = (float *)0x0;
    local_230 = (float *)0x3f800000;
    local_23c = DAT_00c7b644;
  }
  else {
    if (pfVar16[10] != 1.4013e-45) {
      if (pfVar16[10] != 4.2039e-45) goto LAB_009fa53d;
      local_1e8 = (float *)pfVar16[0x104];
      goto LAB_009fa4db;
    }
    local_1cc = pfVar16;
    local_1e8 = pfVar16;
LAB_009fa525:
    local_230 = (float *)pfVar22[0x519];
    pfVar18 = local_1e8;
LAB_009fa572:
    local_240 = (float *)pfVar16[0xcf];
    local_23c = (float *)pfVar16[0xd0];
  }
  local_200 = local_1cc;
  fVar19 = in_ECX[0xd];
  local_1d9 = *(byte *)(in_ECX + 0xd) & 1;
  local_25c = (uint)fVar19 >> 1 & 0xffffff01;
  local_290 = (uint)fVar19 >> 2 & 0xffffff01;
  local_1ec = pfVar18;
  local_1c4 = local_230;
  local_250 = (float *)((uint)fVar19 >> 3 & 0xffffff01);
  if ((((in_ECX[0xc] == 1.54143e-44) || (pfVar18 == (float *)0x0)) ||
      (cVar10 = FUN_007706e0(), cVar10 == '\0')) || (cVar10 = FUN_007706e0(), cVar10 != '\0')) {
    local_1c7 = '\0';
    if ((local_22c != 1.54143e-44) && (pfVar18 != (float *)0x0)) goto LAB_009fa65b;
LAB_009fa671:
    local_202 = '\0';
  }
  else {
    local_1c7 = '\x01';
LAB_009fa65b:
    cVar10 = FUN_007706e0();
    if (cVar10 == '\0') goto LAB_009fa671;
    local_202 = '\x01';
  }
  if ((((uint)in_ECX[0xd] >> 4 & 1) == 0) || (local_1f9 = '\x01', local_202 != '\0')) {
    local_1f9 = '\0';
  }
  if ((local_22c == 1.54143e-44) || (pfVar18 == (float *)0x0)) {
LAB_009fa6bd:
    local_1c6 = '\0';
  }
  else {
    cVar10 = FUN_009305f0();
    local_1c6 = '\x01';
    if (cVar10 == '\0') goto LAB_009fa6bd;
  }
  local_244 = (uint)in_ECX[0xd] >> 0xb & 0xffffff01;
  uVar17 = local_244;
  if (((local_1d9 == 0) && ((char)local_25c == '\0')) && ((char)local_290 == '\0')) {
    local_1c8 = '\0';
    if ((char)local_250 != '\0') goto LAB_009fa703;
  }
  else {
LAB_009fa703:
    local_1c8 = '\x01';
  }
  if ((((uint)in_ECX[0xd] >> 7 & 1) != 0) || (in_ECX[4] <= 0.0)) {
    ppfVar15 = (float **)(in_ECX + 4);
    local_1e0 = (float *)0x3a83126f;
    local_1c5 = '\x01';
    local_1cc = local_200;
    local_230 = local_1c4;
    ppfVar13 = &local_1e0;
    if (0.001 < (float)*ppfVar15 || (float)*ppfVar15 == 0.001) {
      ppfVar13 = ppfVar15;
    }
    local_1e8 = local_1ec;
    local_224 = *ppfVar13;
    local_1e0 = local_224;
    pfVar18 = local_1ec;
    if ((char)local_244 != '\0') {
      local_1c8 = '\x01';
      local_1c5 = '\x01';
      local_1c7 = local_1c7;
      goto LAB_009fa822;
    }
  }
  else {
    ppfVar15 = (float **)(in_ECX + 4);
    local_1e0 = (float *)0x3a83126f;
    local_1c5 = '\0';
    ppfVar13 = &local_1e0;
    if (0.001 < (float)*ppfVar15 || (float)*ppfVar15 == 0.001) {
      ppfVar13 = ppfVar15;
    }
    local_224 = *ppfVar13;
LAB_009fa822:
    local_1e0 = local_224;
  }
  local_201 = '\0';
  local_244 = uVar17;
  local_228 = local_224;
  local_1e0 = local_224;
  if ((pfVar18 == (float *)0x0) || (cVar10 = FUN_007706e0(), cVar10 == '\0')) {
    local_200 = (float *)0x1;
    if (local_1c6 != '\0') {
      local_200 = (float *)0x3;
    }
  }
  else {
    local_200 = (float *)0x2;
  }
  fVar19 = 2.0;
  if (local_22c == 1.54143e-44) {
    local_200 = (float *)&DAT_00000009;
  }
  if ((((char)local_25c == '\0') && ((char)local_244 == '\0')) || (local_1d9 != 0)) {
    fVar19 = 3.0;
  }
  local_1c6 = param_2;
  local_294 = (float *)(fVar19 * (float)local_224);
  local_254 = (float *)(fVar19 * (float)local_224);
  local_228 = (float *)((float)local_228 + (float)local_1e0);
  if ((local_202 != '\0') && (local_1cc != (float *)0x0)) {
    if ((((param_2 == '\0') ||
         ((fVar19 = local_1cc[0x504], fVar19 == 0.0 || (*(char *)((int)fVar19 + 0x171) != '\0'))))
        || (*(int *)((int)fVar19 + 0x28) != 1000)) || (*(int *)((int)fVar19 + 0x2c) != 0x76)) {
      if (((int *)in_ECX[0x16] != (int *)0x0) && (param_3 == '\0')) {
        (**(code **)(*(int *)in_ECX[0x16] + 0x28))();
      }
    }
    else {
      FUN_009f56c0();
      if (in_ECX[0x16] == 0.0) {
        if (param_3 == '\0') {
          FUN_006eef60();
          local_1ec = (float *)FUN_00428b20();
          local_1ec[0x117] = 0.0;
          local_1ec[0x118] = 0.0;
          pfVar16 = (float *)in_ECX[0x16];
          if (pfVar16 != local_1ec) {
            if (pfVar16 != (float *)0x0) {
              local_1c4 = in_ECX + 0x16;
              FUN_004cf210();
            }
            in_ECX[0x16] = (float)local_1ec;
            FUN_004cdcf0();
            pfVar16 = (float *)in_ECX[0x16];
          }
          if (pfVar16 != (float *)0x0) goto LAB_009fa9d5;
        }
      }
      else {
LAB_009fa9d5:
        local_238 = (float *)*local_28c;
        local_234 = (float *)local_28c[1];
        if (1.0 < (float)local_238 * (float)local_238 + (float)local_234 * (float)local_234) {
          local_208 = local_234;
          local_1e0 = local_238;
          FUN_00a0ffc0();
        }
        local_208 = local_234;
        local_1e0 = local_238;
        cVar10 = FUN_007706e0();
        pfVar16 = local_1e0;
        if ((cVar10 != '\0') && (cVar10 = FUN_007706e0(), pfVar16 = local_1e0, cVar10 == '\0')) {
          pfVar16 = (float *)0x3f490fdb;
          FUN_0041d540();
          fVar19 = 0.7853982;
          local_1c4 = pfVar16;
          FUN_0041d520();
          fVar21 = fVar19 * (float)local_208;
          local_208 = (float *)(fVar19 * (float)local_1e0 + (float)local_1c4 * (float)local_208);
          pfVar16 = (float *)((float)local_1c4 * (float)local_1e0 - fVar21);
        }
        fVar19 = in_ECX[0x16];
        *(float *)((int)fVar19 + 0x360) =
             (float)pfVar16 * 8.0 * *(float *)((int)fVar19 + 0x39c) +
             *(float *)((int)fVar19 + 0x360);
        *(float *)((int)fVar19 + 0x364) =
             (float)local_208 * 8.0 * *(float *)((int)fVar19 + 0x39c) +
             *(float *)((int)fVar19 + 0x364);
      }
    }
  }
  fVar19 = in_ECX[1];
  local_20c = (float *)0x3f800000;
  if (fVar19 != 0.0) {
    if (local_1cc == (float *)0x0) {
      ppfVar15 = (float **)((int)fVar19 + 0xe4);
      ppfVar13 = &local_1c4;
      if (*(int *)((int)fVar19 + 0x28) != 3) {
        if (1.0 < (float)*ppfVar15) {
          ppfVar13 = ppfVar15;
        }
        goto LAB_009fabed;
      }
      local_1ec = (float *)0x3f4ccccd;
      local_1c4 = (float *)((float)*ppfVar15 * 0.8);
      if ((float)*ppfVar15 * 0.8 <= 0.8) {
        ppfVar13 = &local_1ec;
      }
    }
    else {
      local_238 = (float *)local_1cc[0x53c];
      local_234 = (float *)local_1cc[0x53d];
      ppfVar13 = &local_238;
      if (local_1cc[0x53c] <= 1.0) {
        ppfVar13 = &local_1c4;
      }
LAB_009fabed:
      local_1c4 = (float *)0x3f800000;
    }
    local_20c = *ppfVar13;
  }
  if ((pfVar18 != (float *)0x0) && (local_22c != 1.54143e-44)) {
    cVar10 = FUN_009305f0();
    if (cVar10 != '\0') {
      local_20c = (float *)((float)local_20c * 4.0);
    }
    cVar10 = FUN_007706e0();
    if (cVar10 == '\0') {
      cVar10 = FUN_007706e0();
      if (cVar10 != '\0') {
        local_20c = (float *)((float)local_20c * 1.5);
      }
    }
    else {
      local_20c = (float *)((float)local_20c + (float)local_20c);
    }
  }
  if ((local_1f9 != '\0') && (in_ECX[0x15] == 0.0)) {
    FUN_005cd690();
    if (pfVar18 != (float *)0x0) {
      FUN_006eef60();
      pfVar18 = local_1e8;
      FUN_007bf6c0();
      FUN_006075a0();
    }
    FUN_006eef60();
    local_238 = (float *)((float)local_240 + 0.0);
    local_234 = (float *)((float)local_23c + 5.0);
    local_1d8 = (float *)FUN_00428b20();
    if ((local_1d8 == (float *)0x0) || (local_1d8[10] != 2.8026e-45)) {
      local_1d8 = (float *)0x0;
    }
    local_1ec = local_1d8 + 0xef;
    local_214 = (float *)in_ECX[1];
    if (local_1d8[0xef] != 0.0) {
      local_1c4 = local_1ec;
      FUN_004cf210();
    }
    *local_1ec = (float)local_214;
    if (local_214 != (float *)0x0) {
      FUN_004cdcf0();
    }
    FUN_00675fc0();
    (**(code **)((int)*local_1d8 + 0x40))();
    FUN_00435c20();
    FUN_00435c20();
    FUN_00676150();
    (**(code **)((int)*local_1d8 + 0x3c))();
    fVar19 = local_178;
    FUN_00435a50();
    local_1ec = (float *)0x3c23d70a;
    local_1c4 = (float *)(local_178 * 0.04 + 1.5 + fVar19 * 0.15);
    ppfVar15 = &local_1c4;
    if ((float)local_1c4 <= 0.01) {
      ppfVar15 = &local_1ec;
    }
    pfVar16 = *ppfVar15;
    local_1d8[0x109] = (float)pfVar16;
    local_1d8[0x108] = (float)pfVar16;
    FUN_00677780();
    (**(code **)((int)*local_1d8 + 0xc))();
    if ((float *)in_ECX[0x15] != local_1d8) {
      if ((float *)in_ECX[0x15] != (float *)0x0) {
        local_1c4 = in_ECX + 0x15;
        FUN_004cf210();
      }
      in_ECX[0x15] = (float)local_1d8;
      FUN_004cdcf0();
    }
  }
  if (((local_22c == 1.54143e-44) || (pfVar18 == (float *)0x0)) ||
     (cVar10 = FUN_007706e0(), cVar10 == '\0')) {
    local_1f9 = '\0';
    if ((local_22c != 1.54143e-44) && (pfVar18 != (float *)0x0)) goto LAB_009faf3a;
LAB_009faf4d:
    cVar10 = '\0';
  }
  else {
    local_1f9 = '\x01';
LAB_009faf3a:
    cVar10 = FUN_007706e0();
    if (cVar10 == '\0') goto LAB_009faf4d;
    cVar10 = '\x01';
  }
  pfVar16 = local_200;
  local_1d2 = CONCAT11(cVar10,(undefined1)local_1d2);
  local_208 = (float *)0x0;
  do {
    if (((local_208 == (float *)0x0) || ((local_208 == (float *)0x1 && (cVar10 != '\0')))) ||
       (local_1f9 != '\0')) {
      local_1ec = in_ECX + (int)local_208 + 0x11;
      piVar14 = (int *)in_ECX[(int)local_208 + 0x11];
      if (piVar14 != (int *)0x0) {
        if ((piVar14[10] == 8) && ((float *)piVar14[0xb] == pfVar16)) goto LAB_009fb07f;
        (**(code **)(*piVar14 + 0x28))();
      }
      local_214 = (float *)FUN_009f6af0();
      if ((float *)*local_1ec != local_214) {
        if ((int *)*local_1ec != (int *)0x0) {
          local_1c4 = local_1ec;
          FUN_004cf210();
        }
        *local_1ec = (float)local_214;
        if (local_214 != (float *)0x0) {
          FUN_004cdcf0();
        }
      }
      local_214[0x10e] = (float)(&DAT_00b81710)[(int)local_208];
      *(bool *)((int)local_214 + 0x467) = local_208 == (float *)0x0;
      (**(code **)((int)*local_214 + 0xc))();
    }
    else {
      local_1ec = in_ECX + (int)local_208 + 0x11;
      if (((int *)*local_1ec != (int *)0x0) &&
         ((**(code **)(*(int *)*local_1ec + 0x28))(), *local_1ec != 0.0)) {
        local_1c4 = local_1ec;
        FUN_004cf210();
        *local_1ec = 0.0;
      }
    }
LAB_009fb07f:
    pfVar22 = local_1e8;
    local_208 = (float *)((int)local_208 + 1);
    cVar10 = local_1d2._1_1_;
  } while (local_208 < 4);
  local_1d0 = (int *)in_ECX[0x11];
  local_1f4 = (float *)local_28c[1];
  local_1f8 = (float *)*local_28c;
  if ((float)local_1f4 == 0.0) {
    if ((float)local_1f8 == 0.0) {
      local_1f8 = (float *)in_ECX[8];
      local_1f4 = (float *)in_ECX[9];
    }
    if ((((float)local_1f4 == 0.0) && ((float)local_1f8 == 0.0)) && (local_1cc != (float *)0x0)) {
      switch(local_1cc[0x58a]) {
      case 0.0:
        local_1f8 = (float *)&DAT_bf800000;
        break;
      case 1.4013e-45:
        local_1f4 = (float *)&DAT_bf800000;
        break;
      case 2.8026e-45:
        local_1f8 = (float *)0x3f800000;
        break;
      case 4.2039e-45:
        local_1f4 = (float *)0x3f800000;
      }
    }
  }
  cVar10 = FUN_009f3360();
  if (cVar10 != '\0') {
    puVar11 = (undefined4 *)FUN_0067f170();
    local_1f8 = (float *)*puVar11;
    local_1f4 = (float *)puVar11[1];
  }
  local_214 = local_1f4;
  local_1ec = local_1f8;
  if ((((local_1cc != (float *)0x0) && (fVar19 = in_ECX[1], fVar19 != 0.0)) &&
      (*(int *)((int)fVar19 + 0x28) == 1)) &&
     ((0 < *(int *)((int)fVar19 + 0x145c) ||
      ((*(int *)((int)fVar19 + 0x2c) == 1 && (*(int *)((int)fVar19 + 0x1aec) == 8)))))) {
    pfVar18 = (float *)((float)(int)*(char *)((int)fVar19 + 0x1578) * 45.0 * 0.017453292);
    local_1c4 = pfVar18;
    FUN_0041d540();
    pfVar16 = local_1c4;
    local_2a0 = pfVar18;
    FUN_0041d520();
    local_1f8 = (float *)((float)local_2a0 * (float)local_1ec - (float)pfVar16 * (float)local_214);
    local_1f4 = (float *)((float)local_2a0 * (float)local_214 + (float)pfVar16 * (float)local_1ec);
    local_1e8 = pfVar22;
  }
  if ((*(char *)((int)local_1d0 + 0x465) == '\0') && ((char)local_1d0[0x119] == '\0')) {
    local_1ec = in_ECX + 0x11;
    local_1e0 = (float *)0x0;
    pfVar16 = local_1f4;
    do {
      local_1c4 = (float *)*local_1ec;
      if (local_1c4 != (float *)0x0) {
        FUN_00499d60();
        fVar19 = (float)pfVar16 * 57.295776 + local_1e0[0x2e05c4];
        if (360.0 < ABS(fVar19)) {
          FUN_00499d20();
        }
        if (fVar19 <= 180.0) {
          if (fVar19 < -180.0) {
            fVar19 = fVar19 + 360.0;
          }
        }
        else {
          fVar19 = fVar19 - 360.0;
        }
        local_1c4[0x10e] = fVar19;
        pfVar16 = local_1f4;
      }
      local_1e0 = local_1e0 + 1;
      local_1ec = local_1ec + 1;
    } while (local_1e0 < (float *)0x10);
    if (*(char *)((int)local_1d0 + 0x466) == '\0') {
      local_1d0[0x10f] = 0;
    }
    iVar12 = *(int *)(DAT_00c71678 + 0x264f8) - local_1d0[0xca];
    pfVar16 = local_20c;
    if (in_ECX[5] <= 0.0) {
      if (1 < iVar12) {
        pfVar16 = (float *)(((float)local_20c - (float)local_1d0[0x39]) * 0.5 +
                           (float)local_1d0[0x39]);
      }
    }
    else if (1 < iVar12) goto LAB_009fb512;
    local_1e0 = in_ECX + 0x11;
    local_214 = (float *)0x4;
    local_1ec = pfVar16;
    do {
      if (*local_1e0 != 0.0) {
        FUN_009ff0c0();
        fVar19 = *local_1e0;
        fVar21 = (float)local_1ec * DAT_00c37940;
        *(float *)((int)fVar19 + 0xe4) = (float)local_1ec * DAT_00c3793c;
        *(float *)((int)fVar19 + 0xe8) = fVar21;
      }
      local_1e0 = local_1e0 + 1;
      local_214 = (float *)((int)local_214 + -1);
    } while (local_214 != (float *)0x0);
  }
LAB_009fb512:
  if (local_1c6 == '\0') {
    if (((char)local_290 != '\0') && (cVar10 = FUN_009f50f0(), cVar10 != '\0')) {
      FUN_009f4ff0();
    }
    if ((char)local_25c != '\0') {
      FUN_009f4ff0();
    }
    if ((local_1d9 != 0) && (cVar10 = FUN_009f50f0(), cVar10 != '\0')) {
      FUN_009f4ff0();
    }
    if (((char)local_250 != '\0') && (cVar10 = FUN_009f50f0(), cVar10 != '\0')) {
      FUN_009f4ff0();
    }
    if (((char)local_244 != '\0') && (cVar10 = FUN_009f5510(), cVar10 != '\0')) {
      FUN_009f52c0();
    }
  }
  if (param_3 != '\0') {
    ExceptionList = local_10;
    return;
  }
  pfVar16 = (float *)in_ECX[5];
  cVar10 = (char)local_244;
  local_210 = pfVar16;
  if (local_1c6 == '\0') {
    if ((local_1c8 == '\0') &&
       (((local_1cc == (float *)0x0 || (local_1cc[0x504] == 0.0)) && (cVar10 == '\0')))) {
      if (1.0 < (float)pfVar16) {
        FUN_0041af60();
        local_8 = 4;
        local_200 = (float *)0x0;
        if (pfStack_2b0 != (float *)0x0) {
          do {
            local_1c4 = *(float **)(iStack_2b8 + (int)local_200 * 4);
            fVar19 = local_1c4[0xef];
            if ((fVar19 != 0.0) &&
               ((fVar19 == in_ECX[1] || (*(float *)((int)fVar19 + 0x3bc) == in_ECX[1])))) {
              fVar19 = local_1c4[0x10f] * 0.5;
              if (360.0 < ABS(fVar19)) {
                FUN_00499d20();
              }
              if (fVar19 <= 180.0) {
                if (fVar19 < -180.0) {
                  fVar19 = fVar19 + 360.0;
                }
              }
              else {
                fVar19 = fVar19 - 360.0;
              }
              local_1c4[0x10f] = fVar19;
            }
            local_200 = (float *)((int)local_200 + 1);
            pfVar22 = local_1e8;
          } while (local_200 < pfStack_2b0);
        }
        FUN_009f56c0();
        FUN_009f7930();
        local_1c4 = (float *)((float)local_224 * 3.0);
        local_1ec = (float *)0x43960000;
        local_224 = local_1c4;
        ppfVar15 = &local_1c4;
        if ((float)in_ECX[5] <= (float)local_1c4) {
          ppfVar15 = (float **)(in_ECX + 5);
        }
        local_200 = *ppfVar15;
        if ((pfVar22 == (float *)0x0) || (cVar10 = FUN_007706e0(), cVar10 == '\0')) {
          fVar19 = 300.0;
          local_1e0 = (float *)0x3e4ccccd;
          local_250 = (float *)((float)local_200 / (float)local_224);
          ppfVar15 = &local_250;
          if ((float)local_200 / (float)local_224 <= 0.2) {
            ppfVar15 = &local_1e0;
          }
          local_214 = *ppfVar15;
          if (pfVar22 == (float *)0x0) {
            local_1c4 = (float *)0x43820000;
          }
          else {
            local_1c4 = (float *)pfVar22[0x520];
          }
        }
        else {
          local_1e0 = (float *)0x3e4ccccd;
          local_1ec = (float *)0x47c35000;
          fVar19 = 100000.0;
          local_250 = (float *)((float)local_200 / (float)local_224);
          local_1c4 = (float *)pfVar22[0x520];
          ppfVar15 = &local_250;
          if ((float)local_200 / (float)local_224 <= 0.2) {
            ppfVar15 = &local_1e0;
          }
          local_214 = *ppfVar15;
        }
        local_1e0 = (float *)0x3e4ccccd;
        local_200 = (float *)0x43480000;
        ppfVar15 = &local_1c4;
        if (fVar19 <= (float)local_1c4) {
          ppfVar15 = &local_1ec;
        }
        local_1c4 = (float *)((float)*ppfVar15 * 0.9);
        ppfVar13 = &local_1c4;
        if ((float)*ppfVar15 * 0.9 <= 200.0) {
          ppfVar13 = &local_200;
        }
        uVar17 = 0;
        local_1c4 = *ppfVar13;
        local_200 = in_ECX + 0x11;
        do {
          if ((*local_200 != 0.0) && ((uVar17 == 0 || (*(char *)((int)*local_200 + 0x466) != '\0')))
             ) {
            FUN_00966ef0();
          }
          uVar17 = uVar17 + 1;
          local_200 = local_200 + 1;
        } while (uVar17 < 4);
        FUN_009f5720();
        if (local_1cc != (float *)0x0) {
          FUN_007dac80();
        }
        local_8 = 0xffffffff;
        if (local_2bc == '\0') {
          local_8 = 5;
          FUN_00a648b0();
        }
      }
      if (in_ECX[0x11] != 0.0) {
        *(undefined1 *)((int)in_ECX[0x11] + 0x466) = 0;
      }
      if (in_ECX[0x12] != 0.0) {
        *(undefined1 *)((int)in_ECX[0x12] + 0x466) = 0;
      }
      if (in_ECX[0x13] != 0.0) {
        *(undefined1 *)((int)in_ECX[0x13] + 0x466) = 0;
      }
      if (in_ECX[0x14] != 0.0) {
        *(undefined1 *)((int)in_ECX[0x14] + 0x466) = 0;
      }
      in_ECX[8] = (float)DAT_00c7b640;
      in_ECX[9] = (float)DAT_00c7b644;
      piVar14 = local_1d0;
      pfVar16 = (float *)0x0;
      goto LAB_009fb9f2;
    }
    if ((0.0 < (float)pfVar16) && (local_210 = (float *)0x0, 0.0 <= in_ECX[3])) {
      in_ECX[0x17] = 0.0;
    }
  }
  fVar19 = in_ECX[1];
  if (((fVar19 == 0.0) || (*(int *)((int)fVar19 + 0x28) != 1)) ||
     (*(int *)((int)fVar19 + 0x18f8) < 1)) {
    if ((local_1cc != (float *)0x0) && (*(char *)((int)local_1cc + 0x1519) == '\0')) {
      piVar14 = (int *)local_1cc[0x543];
      pfVar18 = local_1cc + 0x544;
      if (piVar14 != (int *)*pfVar18) {
        do {
          if ((*(int *)*piVar14 == 0) && (((int *)*piVar14)[1] == 0x78)) goto LAB_009fbb11;
          piVar14 = piVar14 + 4;
          local_1e8 = pfVar22;
        } while (piVar14 != (int *)*pfVar18);
        local_1c7 = local_1c7;
        local_1cc = local_1cc;
      }
    }
    if (local_1c5 == '\0') {
      if (cVar10 != '\0') goto LAB_009fbb7b;
    }
    else {
      if (local_1c8 == '\0') goto LAB_009fbb11;
LAB_009fbb7b:
      if ((((local_1c6 != '\0') && ((float)local_294 <= (float)pfVar16)) &&
          (local_1c6 = '\0', 0.0 < (float)pfVar16)) && (local_210 = (float *)0x0, 0.0 <= in_ECX[3]))
      {
        in_ECX[0x17] = 0.0;
      }
      local_201 = '\x01';
    }
  }
  else {
LAB_009fbb11:
    local_1c8 = '\0';
    local_210 = pfVar16;
    local_1ec = pfVar16;
    in_ECX[5] = 0.0;
    if (local_1c5 != '\0') {
      local_1c4 = (float *)0x3f800000;
      local_201 = '\x01';
      ppfVar15 = &local_1c4;
      if (1.0 <= (float)pfVar16) {
        ppfVar15 = &local_1ec;
      }
      local_210 = *ppfVar15;
    }
  }
  pfVar18 = local_1cc;
  pfVar22 = in_ECX + 5;
  if ((local_1c6 == '\0') || ((*(char *)((int)local_1d0 + 0x465) != '\0' && (local_1c5 == '\0')))) {
    if ((local_1c8 == '\0') && (local_1c6 != '\0')) goto LAB_009fbc0f;
LAB_009fbc27:
    if ((((local_1cc != (float *)0x0) && (local_1cc[0x504] != 0.0)) && (local_1c6 == '\0')) ||
       (((cVar10 != '\0' && (local_1c6 == '\0')) &&
        ((in_ECX[3] <= 0.0 && in_ECX[3] != 0.0 && (1.0 < *pfVar22)))))) goto LAB_009fbcd3;
    piVar14 = local_1d0;
    pfVar16 = local_210;
    if (((local_1d9 == 0) && ((char)local_290 == '\0')) && ((char)local_250 == '\0')) {
      if ((char)local_25c != '\0') goto LAB_009fbc86;
      goto LAB_009fdeca;
    }
    if ((char)local_25c == '\0') {
      if (local_1c6 == '\0') {
        if ((0.0 < in_ECX[3] || in_ECX[3] == 0.0) || (*pfVar22 <= 1.0)) goto LAB_009fb9f2;
        goto LAB_009fbcd3;
      }
    }
    else {
LAB_009fbc86:
      if (local_1c6 == '\0') {
        if ((0.0 < in_ECX[3] || in_ECX[3] == 0.0) || ((int)in_ECX[0x17] < 1)) goto LAB_009fb9f2;
        goto LAB_009fbcd3;
      }
    }
  }
  else {
    if (local_1c8 != '\0') {
      if (*pfVar22 <= 1.0 && *pfVar22 != 1.0) {
        *pfVar22 = 1.0;
        local_210 = (float *)0x3f800000;
      }
      goto LAB_009fbc27;
    }
LAB_009fbc0f:
    if (((0.0 < in_ECX[3] || in_ECX[3] == 0.0) || (0.0 < *pfVar22)) ||
       ((char)local_1d0[0x119] != '\0')) goto LAB_009fbc27;
LAB_009fbcd3:
    FUN_009f41c0();
    fVar19 = in_ECX[1];
    in_ECX[3] = (float)local_224;
    if (fVar19 != 0.0) {
      if (*(int *)((int)fVar19 + 0x28) == 1) {
        cVar10 = *(char *)((int)fVar19 + 0x1578);
      }
      else if ((fVar19 == 0.0) || (cVar10 = '\0', *(int *)((int)fVar19 + 0x28) != 1))
      goto LAB_009fbd18;
      *(char *)((int)fVar19 + 0x1578) = -cVar10;
    }
LAB_009fbd18:
    FUN_009f56c0();
    FUN_009f7930();
    local_1ec = (float *)0x3f000000;
    local_280 = (float *)0x3f800000;
    local_1c4 = (float *)(1.0 / ((float)local_20c * 0.5 + 0.5));
    ppfVar15 = &local_1c4;
    if ((float)local_1c4 <= 0.5) {
      ppfVar15 = &local_1ec;
    }
    local_208 = (float *)local_2d0;
    local_234 = *ppfVar15;
    local_1d2 = sStack_2f0;
    if (pfVar18 != (float *)0x0) {
      fVar19 = pfVar18[0x504];
      local_1ec = pfVar18 + 0x504;
      if (fVar19 != 0.0) {
        fVar21 = pfVar18[0xd0];
        *(float *)((int)fVar19 + 0x33c) = pfVar18[0xcf];
        *(float *)((int)fVar19 + 0x340) = fVar21;
        pfVar16 = (float *)pfVar18[0x504];
        local_1e0 = pfVar16;
        if (pfVar16[10] == 5.60519e-45) {
          pfVar16[0x5b] = (float)((uint)pfVar16[0x5b] & 0xfdffffdf);
          pfVar16[0x5a] = pfVar16[0x5a];
          pfVar16[0xd5] = 0.0;
          local_214 = (float *)0x0;
          if (0 < sStack_2f0) {
            local_1c4 = (float *)((int)sStack_2f0 / 2);
            do {
              pfVar16 = local_1e0;
              FUN_009f4230(local_27c,local_214,5,local_1f8,local_1f4,local_230);
              if (local_214 == local_1c4) {
                *(undefined1 *)((int)local_1e0 + 0x461) = 1;
              }
              else {
                pfVar16 = (float *)FUN_009f5d60();
                fVar19 = *(float *)((int)local_1cc[0x504] + 0x410);
                pfVar16[0x104] = fVar19;
                pfVar16[0x105] = fVar19;
                FUN_00452bf0();
                local_8 = 0;
                FUN_0040a380();
                local_8 = 0xffffffff;
                FUN_0040d040();
                if (pfVar16[0x1f] != 0.0) {
                  FUN_00408e00();
                }
              }
              pfVar16[0x62] = 5.60519e-45;
              pfVar16[0x61] = 8.40779e-45;
              local_2a0 = local_270;
              local_1d8 = local_274;
              if ((pfVar16[0xb] == 2.66247e-44) || (pfVar16[0xb] == 2.8026e-44)) {
                pfVar22 = local_270;
                FUN_00499d60();
                pfVar16[0x10a] = (float)pfVar22 * 57.295776;
              }
              else {
                pfVar16[0x107] = -5.0;
              }
              pfVar16[0xd3] = 0.0;
              fVar19 = (float)local_2a0 * (float)local_2a0 + (float)local_1d8 * (float)local_1d8;
              pfVar16[0xd4] = -14.0;
              FUN_00435a50();
              pfVar22 = local_1d8;
              pfVar18 = local_2a0;
              if (0.0 < fVar19) {
                pfVar22 = (float *)((float)local_1d8 * (1.0 / fVar19));
                pfVar18 = (float *)((float)local_2a0 * (1.0 / fVar19));
              }
              fVar19 = local_1cc[0x599];
              pfVar16[0xd8] =
                   (float)pfVar22 * 20.0 + local_1cc[0x598] * 0.6 + local_1cc[0x598] * 0.6;
              pfVar16[0xd9] = (float)pfVar18 * 20.0 + fVar19 * 0.6 + fVar19 * 0.6;
              (**(code **)((int)*pfVar16 + 0x40))();
              local_214 = (float *)((int)local_214 + 1);
              pfVar16[0x10b] = 15.0;
            } while ((int)local_214 < (int)local_1d2);
          }
        }
        else if ((pfVar16[10] == 1.4013e-42) && (pfVar16[0xb] == 1.65353e-43)) {
          fVar19 = in_ECX[0x16];
          if (fVar19 == 0.0) {
            local_220 = (float *)((float)local_240 + (float)local_1f8 * 80.0);
            local_21c = (float *)((float)local_23c + (float)local_1f4 * 80.0);
          }
          else {
            local_220 = *(float **)((int)fVar19 + 0x33c);
            local_21c = *(float **)((int)fVar19 + 0x340);
          }
          pfVar16[0x5b] = (float)((uint)pfVar16[0x5b] & 0xffffffdf);
          pfVar16[0x5a] = pfVar16[0x5a];
          local_214 = (float *)((float)local_220 - (float)local_240);
          local_1d8 = (float *)((float)local_21c - (float)local_23c);
          pfVar16[0xd5] = 0.0;
          pfVar16[0xd3] = 0.0;
          pfVar16[0xd4] = 0.0;
          pfVar16[0x114] = 1.4013e-45;
          local_1e0 = (float *)0x0;
          if (0 < sStack_2f0) {
            local_220 = (float *)0x3f800000;
            local_248 = (float *)((int)sStack_2f0 / 2);
            local_21c = (float *)0x0;
            do {
              FUN_009f4230(local_27c,local_1e0,5,local_220,local_21c,local_230);
              pfVar22 = local_270;
              FUN_00499d60();
              pfVar22 = (float *)((float)pfVar22 * 57.295776 * 0.017453292);
              local_1c4 = pfVar22;
              FUN_0041d540();
              local_2a0 = pfVar22;
              FUN_0041d520();
              fVar19 = (float)local_214 * (float)local_1c4;
              local_1c4 = (float *)((float)local_240 +
                                   ((float)local_214 * (float)local_2a0 -
                                   (float)local_1d8 * (float)local_1c4));
              local_2a0 = (float *)((float)local_23c + (float)local_1d8 * (float)local_2a0 + fVar19)
              ;
              pfVar22 = pfVar16;
              if (local_1e0 != local_248) {
                FUN_006eef60();
                pfVar22 = (float *)FUN_00428b20();
              }
              local_1e0 = (float *)((int)local_1e0 + 1);
              pfVar22[0xce] = (float)local_2a0;
              pfVar22[0x114] = (float)local_1e0;
              pfVar22[0xcd] = (float)local_1c4;
            } while ((int)local_1e0 < (int)local_1d2);
          }
        }
        *(undefined1 *)((int)*local_1ec + 0x171) = 1;
        if (*local_1ec != 0.0) {
          local_248 = local_1ec;
          FUN_004cf210();
        }
        *local_1ec = 0.0;
      }
    }
    if (local_1d9 != 0) {
      local_248 = (float *)0x3f800000;
      local_1c4 = (float *)((in_ECX[5] / (float)local_224 - 1.0) + 1.0);
      ppfVar15 = &local_248;
      if (1.0 <= (float)local_1c4) {
        ppfVar15 = &local_1c4;
      }
      local_280 = *ppfVar15;
    }
    if (((char)local_250 != '\0') && ((float)local_228 <= in_ECX[5])) {
      FUN_009f4280();
      local_220 = (float *)((float)local_1f8 * 10.0);
      local_21c = (float *)((float)local_1f4 * 10.0);
      local_1e0 = local_21c;
      local_1d8 = local_220;
      pfVar22 = (float *)FUN_009f5890();
      pfVar16 = local_1e8;
      local_1d8 = (float *)((float)local_1d8 + *pfVar22);
      local_1e0 = (float *)((float)local_1e0 + pfVar22[1]);
      if ((local_1e8 == (float *)0x0) || (cVar10 = FUN_007706e0(), cVar10 == '\0')) {
        local_1ec = (float *)0xc;
        if (pfVar16 != (float *)0x0) goto LAB_009fc57a;
      }
      else {
        iVar12 = FUN_006eef60();
        fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10 * 0.2 + 0.7;
        local_1d8 = (float *)((float)local_1d8 * fVar19);
        local_1e0 = (float *)((float)local_1e0 * fVar19);
LAB_009fc57a:
        local_1ec = (float *)0xc;
        cVar10 = FUN_007706e0();
        if (cVar10 != '\0') {
          cVar10 = FUN_007706e0();
          local_1ec = (float *)((uint)(cVar10 == '\0') * 2 + 5);
        }
      }
      cVar10 = FUN_007706e0();
      pfVar16 = local_1ec;
      if (cVar10 != '\0') {
        pfVar16 = (float *)&DAT_00000005;
      }
      local_1c4 = pfStack_2dc;
      local_248 = (float *)((float)((int)pfVar16 +
                                   (int)(((float)(int)pfVar16 / 5.0) * (float)(int)local_1d2)) /
                           (float)(int)pfStack_2dc);
      dVar23 = ceil((double)(float)local_248);
      local_214 = (float *)(float)dVar23;
      local_2a0 = (float *)0x0;
      if (0 < (int)local_1c4) {
        do {
          pfVar16 = local_2a0;
          fVar19 = 0.0;
          if (1 < (int)local_1c4) {
            local_1ec = (float *)((uint)fStack_2d8 ^ 0x80000000);
            local_248 = (float *)((float)(int)local_1c4 - 1.0);
            if ((float)local_248 == 0.0) {
              FUN_00a112c0();
            }
            fVar19 = ((float)(int)pfVar16 - 0.0) / ((float)local_248 - 0.0);
            if (fVar19 <= 0.0) {
              fVar19 = 0.0;
            }
            if (1.0 <= fVar19) {
              fVar19 = 1.0;
            }
            fVar19 = (fStack_2d8 - (float)local_1ec) * fVar19 + (float)local_1ec;
          }
          pfVar18 = (float *)(fVar19 * 0.017453292);
          local_248 = pfVar18;
          FUN_0041d540();
          pfVar22 = local_248;
          local_1ec = pfVar18;
          FUN_0041d520();
          fVar21 = (float)local_1d8 * (float)local_1ec;
          fVar19 = (float)local_1e0 * (float)local_1ec;
          local_1ec = (float *)0x0;
          if (0 < (int)(float)local_214) {
            local_260 = (float *)((fVar21 - (float)local_1e0 * (float)pfVar22) * (float)local_230);
            local_21c = (float *)((fVar19 + (float)local_1d8 * (float)pfVar22) * (float)local_230);
            do {
              iVar12 = FUN_006eef60();
              fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar16 = (float *)(fVar19 + fVar19);
              local_248 = pfVar16;
              FUN_0041d520();
              local_284 = pfVar16;
              iVar12 = FUN_006eef60();
              local_298 = (float *)((float)((double)iVar12 +
                                           (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                                   2.3283064e-10);
              pfVar16 = local_248;
              FUN_0041d540();
              local_274 = (float *)((float)pfVar16 * (float)local_298 * 3.5 + (float)local_260);
              local_270 = (float *)((float)local_298 * (float)local_284 * 3.5 + (float)local_21c);
              pfVar16 = (float *)FUN_009f5ad0();
              local_284 = pfVar16;
              if ((pfVar16[0xb] == 4.06377e-44) && (uVar17 = FUN_006eef60(), (uVar17 & 3) != 0)) {
                fStack_48 = 0.0;
                fStack_44 = 2.10195e-44;
                local_58 = 0;
                FUN_0040ccd0();
                local_8 = 1;
                FUN_0040bf30();
                local_8 = 0xffffffff;
                if (0xf < (uint)fStack_44) {
                  if ((0xfff < (int)fStack_44 + 1U) &&
                     (0x1f < (local_58 - *(int *)(local_58 + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  FUN_00aef15c();
                }
                FUN_0040c000();
              }
              if (local_1e8 == (float *)0x0) {
LAB_009fc98a:
                pfVar16[0x106] = local_1e8[0x51f] + 0.5;
                iVar12 = FUN_006eef60();
                pfVar16[0x105] =
                     (local_1e8[0x51e] -
                     (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                     2.3283064e-10 * 15.0) + 5.0;
              }
              else {
                cVar10 = FUN_007706e0();
                if (cVar10 == '\0') {
                  local_50 = pfVar16[0x10a];
                  fStack_4c = pfVar16[0x10b];
                  fStack_48 = pfVar16[0x10c];
                  fStack_44 = pfVar16[0x10d];
                  piVar14 = (int *)FUN_00417170();
                  if ((*piVar14 == 0 && piVar14[1] == 0) && (piVar14[2] == 0 && piVar14[3] == 0))
                  goto LAB_009fc98a;
                }
              }
              uVar17 = FUN_006eef60();
              iVar12 = FUN_006eef60();
              pfVar16 = local_284;
              local_298 = (float *)0x3c23d70a;
              local_284 = (float *)((((float)(uVar17 & 1) + 0.0) * 0.4 + 0.9 +
                                    (float)((double)iVar12 +
                                           (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                                    2.3283064e-10 * 0.05) * local_284[0x108]);
              ppfVar15 = &local_284;
              if ((float)local_284 <= 0.01) {
                ppfVar15 = &local_298;
              }
              pfVar22 = *ppfVar15;
              pfVar16[0x109] = (float)pfVar22;
              pfVar16[0x108] = (float)pfVar22;
              FUN_00677780();
              local_1ec = (float *)((int)local_1ec + 1);
              pfVar16 = local_2a0;
            } while ((int)local_1ec < (int)(float)local_214);
          }
          local_2a0 = (float *)((int)pfVar16 + 1);
        } while ((int)local_2a0 < (int)local_1c4);
      }
    }
    if (((char)local_290 != '\0') && ((float)local_228 <= in_ECX[5])) {
      FUN_009f4280();
      pfVar16 = local_1f4;
      FUN_00499d60();
      local_21c = (float *)((float)pfVar16 * 57.295776);
      local_1e0 = (float *)0x0;
      do {
        local_1c4 = (float *)in_ECX[(int)local_1e0 + 0x11];
        if ((local_1c4 != (float *)0x0) &&
           ((local_1e0 == (float *)0x0 ||
            (((local_1e0 == (float *)0x1 && (cStack_2d3 != '\0')) || (cStack_2d2 != '\0')))))) {
          pcVar2 = *(code **)((int)*local_1c4 + 0x3c);
          if (local_1e8 == (float *)0x0) {
            FUN_00682ed0();
            local_f0 = 0x3f800000;
            uStack_ec = 0;
            uStack_e8 = 0;
            uStack_e4 = 0x3f800000;
            local_d0 = 0;
            local_cc = 0;
            local_c8 = 0;
          }
          else {
            FUN_00682ed0();
            local_6c = 0x3f800000;
            uStack_68 = 0;
            uStack_64 = 0;
            uStack_60 = 0x3f800000;
            fStack_4c = 0.0;
            local_c4 = local_1e8[0x531];
            fStack_c0 = local_1e8[0x532];
            fStack_bc = local_1e8[0x533];
            fStack_b8 = local_1e8[0x534];
            fStack_48 = 0.0;
            fStack_44 = 0.0;
            local_b4 = local_1e8[0x535];
            fStack_b0 = local_1e8[0x536];
            fStack_ac = local_1e8[0x537];
            fStack_a8 = local_1e8[0x538];
            local_a4 = *(undefined8 *)(local_1e8 + 0x539);
            local_9c = local_1e8[0x53b];
            FUN_006831c0();
            local_70 = local_9c;
            local_98 = local_c4;
            fStack_94 = fStack_c0;
            fStack_90 = fStack_bc;
            fStack_8c = fStack_b8;
            local_88 = local_b4;
            fStack_84 = fStack_b0;
            fStack_80 = fStack_ac;
            fStack_7c = fStack_a8;
            local_78 = local_a4;
          }
          (*pcVar2)();
          pfVar16 = local_1e0;
          if (local_1e0 == (float *)0x0) {
            local_1e0 = pfVar16;
            if (0 < local_1d2) {
              local_29c = 0x3f800000;
              local_298 = local_1e0;
              iVar12 = 0;
              do {
                FUN_009f4230(local_2ac,iVar12,10,local_29c,local_298,local_230);
                pfVar16 = local_2a0;
                FUN_00499d60();
                pfVar22 = (float *)(((float)pfVar16 * 57.295776 + (float)local_21c) * 0.017453292);
                local_260 = pfVar22;
                FUN_0041d520();
                pfVar16 = local_260;
                local_284 = pfVar22;
                FUN_0041d540();
                local_270 = (float *)((float)local_284 * 6.0);
                local_274 = (float *)((float)pfVar16 * 6.0);
                local_24c = (float)local_240 + (float)pfVar16 * 30.0;
                local_248 = (float *)((float)local_23c + (float)local_284 * 30.0);
                FUN_009f6b70();
                iVar12 = iVar12 + 1;
              } while (iVar12 < local_1d2);
            }
          }
          else {
            pfVar22 = local_1f4;
            FUN_00499d60();
            fVar19 = (float)pfVar22 * 57.295776 + (float)(&DAT_00b81710)[(int)pfVar16];
            if (360.0 < ABS(fVar19)) {
              FUN_00499d20();
            }
            if (fVar19 <= 180.0) {
              if (fVar19 < -180.0) {
                fVar19 = fVar19 + 360.0;
              }
            }
            else {
              fVar19 = fVar19 - 360.0;
            }
            pfVar18 = (float *)(fVar19 * 0.017453292);
            local_260 = pfVar18;
            FUN_0041d520();
            pfVar22 = local_260;
            local_284 = pfVar18;
            FUN_0041d540();
            local_1ec = (float *)((float)local_284 * 6.0);
            local_1f0 = (float)pfVar22 * 6.0;
            local_218 = (float)local_240 + (float)pfVar22 * 30.0;
            local_214 = (float *)((float)local_23c + (float)local_284 * 30.0);
            FUN_009f6b70();
            local_1e0 = pfVar16;
          }
        }
        local_1e0 = (float *)((int)local_1e0 + 1);
      } while (local_1e0 < &DAT_00000004);
      local_1c4 = (float *)0x7;
      FUN_00956780();
      FUN_0092dc30();
      FUN_009f56c0();
    }
    if (((char)local_244 != '\0') && ((float)local_228 <= in_ECX[5])) {
      FUN_009f52c0();
      pfVar16 = local_1f4;
      FUN_00499d60();
      local_284 = (float *)((float)pfVar16 * 57.295776);
      local_1ec = (float *)0x0;
      do {
        pfVar16 = local_1ec;
        if (in_ECX[(int)local_1ec + 0x11] != 0.0) {
          if (local_1ec == (float *)0x0) {
            local_1c4 = (float *)0x0;
            if (0 < local_1d2) {
              local_24c = 1.0;
              local_248 = (float *)0x0;
              local_298 = (float *)0x3c23d70a;
              do {
                FUN_009f4230(&local_50,local_1c4,10,local_24c,local_248,local_230);
                fVar19 = fStack_44;
                FUN_00499d60();
                pfVar22 = (float *)((fVar19 * 57.295776 + (float)local_284) * 0.017453292);
                local_21c = pfVar22;
                FUN_0041d520();
                pfVar16 = local_21c;
                local_260 = pfVar22;
                FUN_0041d540();
                local_2a0 = (float *)((float)local_260 * 10.0);
                local_2a4 = (float)pfVar16 * 10.0;
                local_1e4 = (float)local_240 + (float)pfVar16 * 4.0;
                local_1e0 = (float *)((float)local_23c + (float)local_260 * 4.0);
                piVar14 = (int *)FUN_009f6e60();
                local_21c = (float *)((float)piVar14[0x108] * 1.2);
                ppfVar15 = &local_21c;
                if ((float)piVar14[0x108] * 1.2 <= 0.01) {
                  ppfVar15 = &local_298;
                }
                pfVar16 = *ppfVar15;
                piVar14[0x109] = (int)pfVar16;
                piVar14[0x108] = (int)pfVar16;
                FUN_00677780();
                piVar14[0x208] = (int)((float)piVar14[0x208] + (float)piVar14[0x208]);
                (**(code **)(*piVar14 + 0xc))();
                local_1c4 = (float *)((int)local_1c4 + 1);
              } while ((int)local_1c4 < (int)local_1d2);
            }
          }
          else if (((local_1ec == (float *)0x1) && (cStack_2d3 != '\0')) || (cStack_2d2 != '\0')) {
            pfVar22 = local_1f4;
            FUN_00499d60();
            fVar19 = (float)pfVar22 * 57.295776 + (float)(&DAT_00b81710)[(int)pfVar16];
            if (360.0 < ABS(fVar19)) {
              FUN_00499d20();
            }
            if (fVar19 <= 180.0) {
              if (fVar19 < -180.0) {
                fVar19 = fVar19 + 360.0;
              }
            }
            else {
              fVar19 = fVar19 - 360.0;
            }
            pfVar22 = (float *)(fVar19 * 0.017453292);
            local_21c = pfVar22;
            FUN_0041d520();
            pfVar16 = local_21c;
            local_260 = pfVar22;
            FUN_0041d540();
            local_270 = (float *)((float)local_260 * 10.0);
            local_274 = (float *)((float)pfVar16 * 10.0);
            local_218 = (float)local_240 + (float)pfVar16 * 4.0;
            local_214 = (float *)((float)local_23c + (float)local_260 * 4.0);
            piVar14 = (int *)FUN_009f6e60();
            local_260 = (float *)0x3c23d70a;
            local_21c = (float *)((float)piVar14[0x108] * 1.2);
            ppfVar15 = &local_21c;
            if ((float)piVar14[0x108] * 1.2 <= 0.01) {
              ppfVar15 = &local_260;
            }
            pfVar16 = *ppfVar15;
            piVar14[0x109] = (int)pfVar16;
            piVar14[0x108] = (int)pfVar16;
            FUN_00677780();
            piVar14[0x208] = (int)((float)piVar14[0x208] + (float)piVar14[0x208]);
            (**(code **)(*piVar14 + 0xc))();
          }
        }
        local_1ec = (float *)((int)local_1ec + 1);
      } while (local_1ec < &DAT_00000004);
    }
    if ((char)local_25c == '\0') {
      local_1e0 = (float *)0x1;
    }
    else {
      local_1e0 = (float *)in_ECX[0x17];
    }
    FUN_0041af60();
    local_8 = 2;
    pfVar22 = (float *)0x0;
    pfVar16 = local_270;
    piVar14 = local_1d0;
    if (local_270 != (float *)0x0) {
      do {
        piVar3 = *(int **)(local_278 + (int)pfVar22 * 4);
        if ((int *)piVar3[0xef] == piVar14) {
          (**(code **)(*piVar3 + 0x28))();
          pfVar16 = local_270;
          piVar14 = local_1d0;
        }
        pfVar22 = (float *)((int)pfVar22 + 1);
        in_ECX = local_268;
      } while (pfVar22 < pfVar16);
    }
    local_1d8 = (float *)0x0;
    local_1c4 = (float *)0x0;
    do {
      pfVar16 = local_1c4;
      if ((in_ECX[(int)local_1c4 + 0x11] != 0.0) &&
         ((local_1c4 == (float *)0x0 ||
          (((local_1c4 == (float *)0x1 && (cStack_2d3 != '\0')) || (cStack_2d2 != '\0')))))) {
        local_1c0 = 0;
        local_1bc = 0;
        FUN_00407170();
        local_188 = 0;
        uStack_180 = 0;
        local_178 = 3.5;
        uStack_174 = 0x3f800000;
        uStack_170 = 0xc1be0000;
        uStack_16c = 0x3f800000;
        local_168 = 0x3fd9999a;
        local_164 = 0x3f800000;
        local_160 = 0;
        piVar14 = extraout_EDX;
        if (local_1e8 != (float *)0x0) {
          FUN_006eef60();
          puVar11 = (undefined4 *)FUN_007bf6c0();
          local_1c0 = *puVar11;
          local_1bc = puVar11[1];
          if (&local_1b8 != puVar11 + 2) {
            local_1b8 = puVar11[2];
            uStack_1b4 = puVar11[3];
            uStack_1b0 = puVar11[4];
            uStack_1ac = puVar11[5];
            local_1a8 = puVar11[6];
            uStack_1a4 = puVar11[7];
            uStack_1a0 = puVar11[8];
            uStack_19c = puVar11[9];
            local_198 = *(undefined8 *)(puVar11 + 10);
            local_190 = puVar11[0xc];
          }
          local_188 = *(undefined8 *)(puVar11 + 0xe);
          uStack_180 = *(undefined8 *)(puVar11 + 0x10);
          local_178 = (float)puVar11[0x12];
          uStack_174 = puVar11[0x13];
          uStack_170 = puVar11[0x14];
          uStack_16c = puVar11[0x15];
          local_168 = puVar11[0x16];
          local_164 = puVar11[0x17];
          piVar14 = (int *)in_ECX[(int)local_1c4 + 0x11];
          local_160 = puVar11[0x18];
          pfVar16 = local_1c4;
        }
        local_268 = (float *)((float)local_280 * local_178);
        ppfVar15 = &local_268;
        if ((float)local_280 * local_178 <= (float)local_1d8) {
          ppfVar15 = &local_1d8;
        }
        local_1d8 = *ppfVar15;
        (**(code **)(*piVar14 + 0x3c))();
        fVar19 = in_ECX[(int)pfVar16 + 0x11];
        *(int *)((int)fVar19 + 0x410) = (int)local_188;
        *(int *)((int)fVar19 + 0x414) = local_188._4_4_;
        *(int *)((int)fVar19 + 0x418) = (int)uStack_180;
        *(int *)((int)fVar19 + 0x41c) = uStack_180._4_4_;
        (**(code **)(*(int *)in_ECX[(int)pfVar16 + 0x11] + 0x40))();
        pfVar22 = local_1f4;
        FUN_00499d60();
        fVar19 = (float)pfVar22 * 57.295776 + (float)(&DAT_00b81710)[(int)pfVar16];
        if (360.0 < ABS(fVar19)) {
          FUN_00499d20();
        }
        if (fVar19 <= 180.0) {
          if (fVar19 < -180.0) {
            fVar19 = fVar19 + 360.0;
          }
        }
        else {
          fVar19 = fVar19 - 360.0;
        }
        *(float *)((int)in_ECX[(int)pfVar16 + 0x11] + 0x438) = fVar19;
        fVar19 = in_ECX[(int)pfVar16 + 0x11];
        *(short *)((int)fVar19 + 0x4ec) = (short)local_1e0;
        *(undefined2 *)((int)fVar19 + 0x4ee) = 0;
        FUN_009680d0();
        *(bool *)((int)in_ECX[(int)pfVar16 + 0x11] + 0x466) = local_1c8 == '\0';
      }
      local_1c4 = (float *)((int)pfVar16 + 1);
    } while (local_1c4 < (float *)0x4);
    local_1c4 = (float *)0x0;
    if (0 < local_1d2) {
      local_288 = 0x3f800000;
      local_268 = (float *)((int)local_1d2 / 2);
      local_284 = (float *)0x0;
      do {
        pfVar16 = local_1c4;
        FUN_009f4230(&local_50,local_1c4,10,local_288,local_284,local_230);
        fVar19 = fStack_44;
        FUN_00499d60();
        pfVar22 = (float *)(fVar19 * 57.295776);
        local_260 = pfVar22;
        if (pfVar16 == local_268) {
          if (360.0 < ABS((float)pfVar22)) {
            FUN_00499d20();
          }
          local_1c4 = pfVar16;
          if ((float)pfVar22 <= 180.0) {
            if ((float)pfVar22 < -180.0) {
              pfVar22 = (float *)((float)pfVar22 + 360.0);
            }
            local_1d0[0x10f] = (int)pfVar22;
          }
          else {
            local_1d0[0x10f] = (int)((float)pfVar22 - 360.0);
          }
        }
        else {
          local_1c0 = 0;
          local_1bc = 0;
          FUN_00407170();
          local_188 = 0;
          uStack_180 = 0;
          local_178 = 3.5;
          uStack_174 = 0x3f800000;
          uStack_170 = 0xc1be0000;
          uStack_16c = 0x3f800000;
          local_168 = 0x3fd9999a;
          local_164 = 0x3f800000;
          local_160 = 0;
          if (local_1e8 != (float *)0x0) {
            FUN_006eef60();
            puVar11 = (undefined4 *)FUN_007bf6c0();
            local_1c0 = *puVar11;
            local_1bc = puVar11[1];
            if (&local_1b8 != puVar11 + 2) {
              local_1b8 = puVar11[2];
              uStack_1b4 = puVar11[3];
              uStack_1b0 = puVar11[4];
              uStack_1ac = puVar11[5];
              local_1a8 = puVar11[6];
              uStack_1a4 = puVar11[7];
              uStack_1a0 = puVar11[8];
              uStack_19c = puVar11[9];
              local_198 = *(undefined8 *)(puVar11 + 10);
              local_190 = puVar11[0xc];
            }
            local_188 = *(undefined8 *)(puVar11 + 0xe);
            uStack_180 = *(undefined8 *)(puVar11 + 0x10);
            local_178 = (float)puVar11[0x12];
            uStack_174 = puVar11[0x13];
            uStack_170 = puVar11[0x14];
            uStack_16c = puVar11[0x15];
            local_168 = puVar11[0x16];
            local_164 = puVar11[0x17];
            local_160 = puVar11[0x18];
          }
          local_21c = (float *)((float)local_280 * local_178);
          ppfVar15 = &local_21c;
          if ((float)local_280 * local_178 <= (float)local_1d8) {
            ppfVar15 = &local_1d8;
          }
          local_1d8 = *ppfVar15;
          piVar14 = (int *)FUN_009f6af0();
          (**(code **)(*piVar14 + 0x3c))();
          piVar14[0x104] = (int)local_188;
          piVar14[0x105] = local_188._4_4_;
          piVar14[0x106] = (int)uStack_180;
          piVar14[0x107] = uStack_180._4_4_;
          (**(code **)(*piVar14 + 0x40))();
          piVar14[0x39] = local_1d0[0x39];
          piVar14[0x3a] = local_1d0[0x3a];
          *(short *)(piVar14 + 0x13b) = (short)local_1e0;
          *(undefined2 *)((int)piVar14 + 0x4ee) = 0;
          FUN_009680d0();
          (**(code **)(*piVar14 + 0xc))();
        }
        local_1c4 = (float *)((int)local_1c4 + 1);
      } while ((int)local_1c4 < (int)local_1d2);
    }
    for (local_1c4 = (float *)((uint)local_208 & 0xffff); local_1c4 != (float *)0x0;
        local_1c4 = (float *)((int)local_1c4 - 1)) {
      local_1c0 = 0;
      local_1bc = 0;
      FUN_00407170();
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 3.5;
      uStack_174 = 0x3f800000;
      uStack_170 = 0xc1be0000;
      uStack_16c = 0x3f800000;
      local_168 = 0x3fd9999a;
      local_164 = 0x3f800000;
      local_160 = 0;
      if (local_1e8 != (float *)0x0) {
        FUN_006eef60();
        puVar11 = (undefined4 *)FUN_007bf6c0();
        local_1c0 = *puVar11;
        local_1bc = puVar11[1];
        if (&local_1b8 != puVar11 + 2) {
          local_1b8 = puVar11[2];
          uStack_1b4 = puVar11[3];
          uStack_1b0 = puVar11[4];
          uStack_1ac = puVar11[5];
          local_1a8 = puVar11[6];
          uStack_1a4 = puVar11[7];
          uStack_1a0 = puVar11[8];
          uStack_19c = puVar11[9];
          local_198 = *(undefined8 *)(puVar11 + 10);
          local_190 = puVar11[0xc];
        }
        local_188 = *(undefined8 *)(puVar11 + 0xe);
        uStack_180 = *(undefined8 *)(puVar11 + 0x10);
        local_178 = (float)puVar11[0x12];
        uStack_174 = puVar11[0x13];
        uStack_170 = puVar11[0x14];
        uStack_16c = puVar11[0x15];
        local_168 = puVar11[0x16];
        local_164 = puVar11[0x17];
        local_160 = puVar11[0x18];
      }
      local_268 = (float *)((float)local_280 * local_178);
      ppfVar15 = &local_268;
      if ((float)local_280 * local_178 <= (float)local_1d8) {
        ppfVar15 = &local_1d8;
      }
      local_1d8 = *ppfVar15;
      FUN_006eef60();
      piVar14 = (int *)FUN_009f6af0();
      (**(code **)(*piVar14 + 0x3c))();
      piVar14[0x104] = (int)local_188;
      piVar14[0x105] = local_188._4_4_;
      piVar14[0x106] = (int)uStack_180;
      piVar14[0x107] = uStack_180._4_4_;
      (**(code **)(*piVar14 + 0x40))();
      piVar14[0x39] = local_1d0[0x39];
      piVar14[0x3a] = local_1d0[0x3a];
      *(short *)(piVar14 + 0x13b) = (short)local_1e0;
      *(undefined2 *)((int)piVar14 + 0x4ee) = 0;
      FUN_009680d0();
      (**(code **)(*piVar14 + 0xc))();
    }
    iVar12 = FUN_006eef60();
    local_1c4 = (float *)0xfc;
    local_234 = (float *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * 0.2 + 0.9) * (float)local_234);
    FUN_00956780();
    FUN_0092dc30();
    if ((20.0 < (float)local_1d8) && (1.5 < (float)local_20c)) {
      FUN_00703670();
    }
    if (local_1c8 == '\0') {
      pfVar16 = (float *)0x3f800000;
      if ((local_201 != '\0') && (pfVar16 = local_210, in_ECX[5] <= 1.0 && in_ECX[5] != 1.0)) {
        in_ECX[5] = 1.0;
      }
    }
    else {
      pfVar16 = (float *)0x0;
    }
    local_210 = pfVar16;
    in_ECX[0x17] = 0.0;
    in_ECX[8] = (float)DAT_00c7b640;
    in_ECX[9] = (float)DAT_00c7b644;
    if ((char)local_25c != '\0') {
      fVar19 = in_ECX[1];
      if ((((fVar19 == 0.0) || (fVar21 = fVar19, *(int *)((int)fVar19 + 0x28) != 1)) &&
          (fVar21 = 0.0, fVar19 != 0.0)) && (*(int *)((int)fVar19 + 0x28) == 3)) {
        *(undefined4 *)((int)fVar19 + 0xd4c) = 0;
      }
      else if (fVar21 != 0.0) {
        FUN_007ad4e0();
      }
    }
    pfVar18 = local_1cc;
    if (local_1cc != (float *)0x0) {
      FUN_007dac80();
    }
    if (local_27c[0] == '\0') {
      local_8 = 3;
      FUN_00a648b0();
    }
    local_8 = 0xffffffff;
    pfVar22 = in_ECX + 5;
LAB_009fdeca:
    piVar14 = local_1d0;
    pfVar16 = local_210;
    if (local_1c6 == '\0') goto LAB_009fb9f2;
  }
  piVar14 = local_1d0;
  pfVar16 = local_210;
  if (((local_22c == 1.54143e-44) ||
      ((*(char *)((int)local_1d0 + 0x465) != '\0' && (local_201 == '\0')))) || (*pfVar22 < 1.0))
  goto LAB_009fb9f2;
  FUN_00682ed0();
  local_40 = 1.0;
  fStack_3c = 1.0;
  fStack_38 = 1.0;
  fStack_34 = 0.0;
  local_234 = (float *)0x3f8020c5;
  pfVar16 = (float *)((float)local_210 + 1.0);
  ppfVar15 = &local_234;
  if (1.001 <= (float)local_294) {
    ppfVar15 = &local_254;
  }
  local_210 = *ppfVar15;
  if ((float)pfVar16 <= (float)local_210) {
    local_210 = pfVar16;
  }
  if (pfVar18 == (float *)0x0) goto LAB_009fe321;
  if (((local_1c7 != '\0') || (local_202 != '\0')) &&
     (pfVar16 = pfVar18 + 0x504, pfVar18 = local_1cc, local_1c4 = pfVar16, *pfVar16 == 0.0)) {
    if (local_1c8 == '\0') {
      fVar19 = 1.0;
    }
    else {
      fVar19 = (float)local_294 - 30.0;
      if (fVar19 <= 2.0) {
        fVar19 = 2.0;
      }
    }
    if (in_ECX[5] == fVar19) {
      if (local_202 == '\0') {
        local_274 = (float *)local_1cc[0xcf];
        local_270 = (float *)local_1cc[0xd0];
        fVar19 = (float)FUN_009f5d60();
        if (*local_1c4 != 0.0) {
          local_254 = local_1c4;
          FUN_004cf210();
        }
        *local_1c4 = fVar19;
        if (fVar19 != 0.0) {
          FUN_004cdcf0();
        }
        *(uint *)((int)fVar19 + 0x16c) = *(uint *)((int)fVar19 + 0x16c) | 0x2000020;
        *(undefined4 *)((int)fVar19 + 0x168) = *(undefined4 *)((int)fVar19 + 0x168);
        *(undefined4 *)((int)fVar19 + 0x410) = 0x2d;
        *(undefined4 *)((int)fVar19 + 0x414) = 0x2d;
        *(undefined4 *)((int)fVar19 + 0x188) = 0;
        *(undefined4 *)((int)fVar19 + 0x184) = 0;
        *(undefined1 *)((int)fVar19 + 0x171) = 0;
        pfVar16 = local_1f4;
        FUN_00499d60();
        *(float *)((int)fVar19 + 0x428) = (float)pfVar16 * 57.295776;
        if ((*(int *)((int)fVar19 + 0x2c) == 0x13) || (*(int *)((int)fVar19 + 0x2c) == 0x14)) {
          FUN_0040a380();
          *(undefined4 *)((int)fVar19 + 0xec) = 0;
        }
      }
      else {
        FUN_006eef60();
        local_274 = (float *)local_1cc[0xcf];
        local_270 = (float *)local_1cc[0xd0];
        local_1c4 = (float *)FUN_00428b20();
        if (*pfVar16 != 0.0) {
          local_254 = pfVar16;
          FUN_004cf210();
        }
        *pfVar16 = (float)local_1c4;
        if (local_1c4 != (float *)0x0) {
          FUN_004cdcf0();
        }
        local_1c4[0x5b] = (float)((uint)local_1c4[0x5b] | 0x20);
        *(undefined1 *)((int)local_1c4 + 0x171) = 0;
        local_1c4[0x5a] = local_1c4[0x5a];
      }
      local_1c4 = (float *)0xc9;
      FUN_00956780();
      FUN_0092dc30();
      pfVar18 = local_1cc;
    }
  }
  fVar19 = pfVar18[0x504];
  if (fVar19 == 0.0) goto LAB_009fe321;
  fVar21 = pfVar18[0xd0];
  *(float *)((int)fVar19 + 0x33c) = pfVar18[0xcf];
  *(float *)((int)fVar19 + 0x340) = fVar21;
  fVar21 = pfVar18[0x504];
  fVar19 = pfVar18[0xd9];
  *(float *)((int)fVar21 + 0x360) = pfVar18[0xd8];
  *(float *)((int)fVar21 + 0x364) = fVar19;
  switch(pfVar18[0x58a]) {
  case 0.0:
    fVar19 = pfVar18[0x39] * 8.0;
    break;
  case 1.4013e-45:
    fVar19 = pfVar18[0x39] * -12.0;
    goto LAB_009fe24e;
  case 2.8026e-45:
    fVar19 = pfVar18[0x39] * -8.0;
LAB_009fe24e:
    fVar21 = pfVar18[0x3a];
    fVar20 = pfVar18[0x504];
    *(float *)((int)fVar20 + 0x34c) = fVar19;
    *(float *)((int)fVar20 + 0x350) = fVar21 * -4.0;
    *(undefined4 *)((int)pfVar18[0x504] + 0x354) = 0xffffffff;
    goto LAB_009fe2f0;
  default:
    fVar19 = pfVar18[0x39] * 12.0;
  }
  fVar21 = pfVar18[0x3a];
  fVar20 = pfVar18[0x504];
  *(float *)((int)fVar20 + 0x34c) = fVar19;
  *(float *)((int)fVar20 + 0x350) = fVar21 * -4.0;
  *(undefined4 *)((int)pfVar18[0x504] + 0x354) = 0;
LAB_009fe2f0:
  fVar19 = pfVar18[0x504];
  if (*(int *)((int)fVar19 + 0x28) == 4) {
    pfVar16 = local_1f4;
    FUN_00499d60();
    *(float *)((int)fVar19 + 0x428) = (float)pfVar16 * 57.295776;
  }
LAB_009fe321:
  piVar14 = local_1d0;
  if ((char)local_25c == '\0') {
    if (local_1d9 != 0) {
LAB_009fe472:
      FUN_009f4280();
      FUN_009f56c0();
      fVar21 = ((float)local_210 / (float)local_224 - 1.0) * 0.5 + 1.0;
      fVar19 = 1.0;
      if (1.0 <= fVar21) {
        fVar19 = fVar21;
      }
      fVar19 = fVar19 * (float)local_20c;
      fVar21 = fVar19;
      if ((*(char *)((int)local_1d0 + 0x465) != '\0') &&
         (fVar21 = (float)local_1d0[0x39], fVar21 <= fVar19)) {
        fVar21 = fVar19;
      }
      fVar19 = in_ECX[0x11];
      if (fVar19 != 0.0) {
        fVar20 = fVar21 * DAT_00c37940;
        *(float *)((int)fVar19 + 0xe4) = fVar21 * DAT_00c3793c;
        *(float *)((int)fVar19 + 0xe8) = fVar20;
      }
      fVar19 = in_ECX[0x12];
      if (fVar19 != 0.0) {
        fVar20 = fVar21 * DAT_00c37940;
        *(float *)((int)fVar19 + 0xe4) = fVar21 * DAT_00c3793c;
        *(float *)((int)fVar19 + 0xe8) = fVar20;
      }
      fVar19 = in_ECX[0x13];
      if (fVar19 != 0.0) {
        fVar20 = fVar21 * DAT_00c37940;
        *(float *)((int)fVar19 + 0xe4) = fVar21 * DAT_00c3793c;
        *(float *)((int)fVar19 + 0xe8) = fVar20;
      }
      fVar19 = in_ECX[0x14];
      piVar14 = local_1d0;
      if (fVar19 != 0.0) {
        fVar20 = fVar21 * DAT_00c37940;
        *(float *)((int)fVar19 + 0xe4) = fVar21 * DAT_00c3793c;
        *(float *)((int)fVar19 + 0xe8) = fVar20;
      }
      goto LAB_009fe5c4;
    }
    if ((char)local_290 != '\0') goto LAB_009fe5d9;
    if ((float)local_294 <= in_ECX[5]) {
      fStack_34 = 1.0;
      local_20 = 0x3e4ccccd3e4ccccd;
      local_18 = 0.2;
      FUN_006831c0();
    }
  }
  else {
    if ((float)local_294 < in_ECX[5] || (float)local_294 == in_ECX[5]) {
      FUN_009f4280();
      piVar14 = local_1d0;
      fStack_34 = 1.0;
      local_20 = 0x3e4ccccd3e4ccccd;
      local_18 = 0.2;
      FUN_006831c0();
    }
    else {
      FUN_009f4280();
      piVar14 = local_1d0;
    }
    FUN_009f56c0();
    fVar19 = (float)(int)(((float)local_210 * 5.0) / (float)local_294);
    in_ECX[0x17] = fVar19;
    if ((1.0 < (float)local_210) && (fVar19 == 0.0)) {
      in_ECX[0x17] = 1.4013e-45;
    }
    if (local_1d9 != 0) goto LAB_009fe472;
LAB_009fe5c4:
    if ((char)local_290 != '\0') {
LAB_009fe5d9:
      if ((float)local_228 <= in_ECX[5]) {
        FUN_009f4280();
        pfVar16 = local_1e8;
        FUN_00682ed0();
        local_98 = 1.0;
        fStack_94 = 0.0;
        fStack_90 = 0.0;
        fStack_8c = 1.0;
        if (pfVar16 != (float *)0x0) {
          fVar21 = pfVar16[0x531];
          fVar20 = pfVar16[0x532];
          fVar4 = pfVar16[0x533];
          fVar5 = pfVar16[0x534];
          fVar19 = pfVar16[0x53b];
          fVar6 = pfVar16[0x535];
          fVar7 = pfVar16[0x536];
          fVar8 = pfVar16[0x537];
          fVar9 = pfVar16[0x538];
          uVar1 = *(undefined8 *)(pfVar16 + 0x539);
          FUN_006831c0();
          local_98 = fVar21;
          fStack_94 = fVar20;
          fStack_90 = fVar4;
          fStack_8c = fVar5;
          local_88 = fVar6;
          fStack_84 = fVar7;
          fStack_80 = fVar8;
          fStack_7c = fVar9;
          local_78 = uVar1;
          local_70 = fVar19;
        }
        piVar14 = local_1d0;
        local_40 = local_98;
        fStack_3c = fStack_94;
        fStack_38 = fStack_90;
        fStack_34 = fStack_8c;
        local_30 = local_88;
        fStack_2c = fStack_84;
        fStack_28 = fStack_80;
        fStack_24 = fStack_7c;
        local_20 = local_78;
        local_18 = local_70;
        iVar12 = FUN_006ac760();
        if (((iVar12 != 0) && (piVar14[0x1f] != 0)) &&
           (pfVar16 = (float *)FUN_0040ac70(), pfVar16 != (float *)0x0)) {
          local_234 = (float *)(*pfVar16 / 0.65);
          local_1e0 = (float *)(pfVar16[1] / 0.65);
          pfVar22 = (float *)((float)piVar14[0x3b] * 0.017453292);
          local_254 = pfVar22;
          FUN_0041d540();
          pfVar16 = local_254;
          local_268 = pfVar22;
          FUN_0041d520();
          pfVar22 = (float *)0x3fc90fdb;
          local_1c4 = (float *)(((float)local_234 * (float)local_268 -
                                (float)local_1e0 * (float)pfVar16) * 1.2);
          local_1e0 = (float *)(((float)local_1e0 * (float)local_268 +
                                (float)local_234 * (float)pfVar16) * 1.2);
          FUN_0041d540();
          fVar19 = 1.5707964;
          local_254 = pfVar22;
          FUN_0041d520();
          local_200 = (float *)((float)local_254 * (float)local_1c4 - (float)local_1e0 * fVar19);
          local_1ec = (float *)((float)local_1c4 * fVar19 + (float)local_254 * (float)local_1e0);
          fVar19 = (float)local_200 * (float)local_200 + (float)local_1ec * (float)local_1ec;
          FUN_00435a50();
          if (0.0 < fVar19) {
            local_200 = (float *)((float)local_200 * (1.0 / fVar19));
            local_1ec = (float *)((float)local_1ec * (1.0 / fVar19));
          }
          local_234 = (float *)piVar14[0x3a];
          iVar12 = FUN_006eef60();
          local_254 = (float *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)])
                               * 2.3283064e-10);
          local_268 = (float *)piVar14[0xcf];
          local_21c = (float *)piVar14[0xd0];
          iVar12 = FUN_006eef60();
          fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10;
          local_264 = fVar19 * (float)local_200 * (float)local_254 * (float)local_234 * 10.0 +
                      (float)local_254 * (float)local_1c4 + (float)local_268;
          local_260 = (float *)(fVar19 * (float)local_1ec * (float)local_254 * (float)local_234 *
                                10.0 + (float)local_254 * (float)local_1e0 + (float)local_21c);
          local_234 = (float *)FUN_006eef60();
          fVar19 = in_ECX[1];
          ppfVar15 = &local_26c;
          if (fVar19 == 0.0) {
            local_274 = DAT_00c7b640;
            local_270 = DAT_00c7b644;
            ppfVar15 = &local_274;
          }
          else {
            local_26c = *(float **)((int)fVar19 + 0x360);
            local_268 = *(float **)((int)fVar19 + 0x364);
          }
          iVar12 = FUN_006eef60();
          fVar19 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_1c4 = (float *)(fVar19 + fVar19);
          iVar12 = FUN_006eef60();
          local_200 = (float *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)])
                               * 2.3283064e-10);
          pfVar16 = local_1c4;
          FUN_0041d540();
          local_254 = (float *)((float)pfVar16 * (float)local_200);
          pfVar16 = local_1c4;
          FUN_0041d520();
          local_258 = (float)local_254 + (float)local_254 + (float)*ppfVar15 * 0.2 + 0.0;
          local_254 = (float *)(((float)pfVar16 * (float)local_200 +
                                 (float)pfVar16 * (float)local_200 + (float)ppfVar15[1] * 0.2) - 1.0
                               );
          piVar14 = (int *)FUN_00428b20();
          if (local_1e8 != (float *)0x0) {
            local_98 = local_1e8[0x531];
            fStack_94 = local_1e8[0x532];
            fStack_90 = local_1e8[0x533];
            fStack_8c = local_1e8[0x534];
            local_88 = local_1e8[0x535];
            fStack_84 = local_1e8[0x536];
            fStack_80 = local_1e8[0x537];
            fStack_7c = local_1e8[0x538];
            local_78 = *(undefined8 *)(local_1e8 + 0x539);
            local_70 = local_1e8[0x53b];
            (**(code **)(*piVar14 + 0x3c))();
          }
          iVar12 = FUN_006eef60();
          fVar21 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                   2.3283064e-10 * 0.3 + 0.3;
          fVar19 = (float)local_1d0[0x39];
          piVar14[0x3a] = (int)(fVar21 * (float)local_1d0[0x3a]);
          piVar14[0x39] = (int)(fVar21 * fVar19);
          piVar14[0xd3] = local_1d0[0xd3];
          piVar14[0xd4] = local_1d0[0xd4];
          piVar14[0xd6] = -0x3d380000;
          piVar14 = local_1d0;
        }
      }
      else {
        FUN_009f4280();
      }
      FUN_009f56c0();
    }
  }
  if ((char)local_250 != '\0') {
    if ((float)local_228 <= in_ECX[5]) {
      FUN_009f4280();
      local_40 = 1.0;
      fStack_3c = 1.0;
      fStack_38 = 1.0;
      fStack_34 = 1.0;
      local_20 = 0x3e4ccccd3e4ccccd;
      local_18 = 0.2;
      FUN_006831c0();
    }
    else {
      FUN_009f4280();
    }
    FUN_009f56c0();
  }
  if ((char)local_244 != '\0') {
    local_254 = (float *)in_ECX[5];
    if (((float)local_228 <= (float)local_254) || (cVar10 = FUN_009f5510(), cVar10 != '\0')) {
      FUN_009f52c0();
    }
    FUN_009f56c0();
  }
  iVar12 = FUN_006ac760();
  if ((iVar12 != 0) && (0.0 < fStack_34)) {
    (**(code **)(*piVar14 + 0x3c))();
  }
  pfVar16 = (float *)FUN_009f33e0();
  in_ECX[8] = *pfVar16;
  in_ECX[9] = pfVar16[1];
  pfVar16 = local_210;
LAB_009fb9f2:
  if ((char)piVar14[0x119] != '\0') {
    FUN_009f5720();
  }
  in_ECX[5] = (float)pfVar16;
  ExceptionList = local_10;
  return;
}

