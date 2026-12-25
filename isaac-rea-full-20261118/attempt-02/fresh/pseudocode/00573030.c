/* Static decompiler output; not original source. Address 0x00573030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00573030(void)

{
  byte bVar1;
  uint *puVar2;
  float *pfVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  int *piVar7;
  byte *pbVar8;
  uint **ppuVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  undefined4 *puVar13;
  uint in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  char *pcVar14;
  uint uVar15;
  int *extraout_EDX;
  int iVar16;
  uint **ppuVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 local_1bc [40];
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  uint local_180;
  float local_17c;
  float local_178;
  uint local_174;
  float local_170;
  float local_16c;
  float local_168;
  uint *local_164;
  uint local_160;
  int *local_15c;
  int *local_158;
  uint local_154;
  uint *local_150;
  uint *local_14c;
  uint *local_148;
  uint *local_144;
  int *local_140;
  char local_13c [4];
  int local_138 [2];
  uint local_130;
  char local_129;
  uint local_128;
  uint *local_124;
  undefined1 local_120 [24];
  undefined4 local_108;
  undefined4 local_8c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined1 local_4c [16];
  int local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af510d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_128 = *(uint *)(in_ECX + 0xb74);
  local_160 = in_ECX;
  if (local_128 == 4) {
    FUN_004f83a0(*(undefined4 *)(in_ECX + 0xc28));
    if (*(int *)(in_ECX + 0xc28) != 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0xc10);
      uVar28 = *(undefined4 *)(in_ECX + 0xc04);
      iVar20 = *(int *)(in_ECX + 0xc28) + *(int *)(in_ECX + 0xc24);
      uVar27 = *(undefined4 *)(in_ECX + 0xc18);
      uVar26 = *(undefined4 *)(in_ECX + 0xc24);
      uVar11 = *(undefined4 *)(in_ECX + 0xc18);
LAB_00575082:
      FUN_00575fe0(uVar11,0,uVar26,uVar27,0,iVar20,uVar28,0,uVar10);
    }
LAB_00575092:
    if (((*(int *)(in_ECX + 0xb64) == 8) || (*(int *)(in_ECX + 0xb64) == 9)) &&
       (((*(int *)(in_ECX + 0x7c) != 0 && (cVar6 = FUN_0040ae70("Shoot"), cVar6 != '\0')) ||
        ((*(int *)(in_ECX + 0x7c) != 0 && (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')))))) {
      local_129 = '\x01';
    }
    else {
      local_129 = '\0';
    }
    pfVar12 = (float *)FUN_006b6af0(&local_14c,"Trail");
    local_164 = (uint *)(*(float *)(in_ECX + 0x33c) + *pfVar12);
    local_158 = (int *)(pfVar12[1] + *(float *)(in_ECX + 0x340));
    if (local_129 == '\0') {
      fVar23 = (*(float *)(in_ECX + 0x3a4) * 3.1415927) / 15.0;
      FUN_0041d520();
      local_148 = (uint *)((float)local_158 + 0.0);
      local_14c = (uint *)(fVar23 * 6.0 + (float)local_164);
      local_190 = DAT_00c7b640 + 0.0;
      local_18c = DAT_00c7b644 + 1.5;
    }
    else {
      puVar19 = (uint *)0x3fc90fdb;
      FUN_0041d540();
      fVar23 = 1.5707964;
      local_124 = puVar19;
      FUN_0041d520();
      fVar22 = *(float *)(in_ECX + 0x3a4) * 3.1415927 * 0.25;
      fVar24 = *(float *)(in_ECX + 0x364) * (float)local_124;
      local_124 = (uint *)(*(float *)(in_ECX + 0x360) * (float)local_124 -
                          *(float *)(in_ECX + 0x364) * fVar23);
      local_144 = (uint *)(fVar24 + *(float *)(in_ECX + 0x360) * fVar23);
      FUN_0041d520();
      local_14c = (uint *)((float)local_164 + (float)local_124 * fVar22);
      local_148 = (uint *)((float)local_158 + (float)local_144 * fVar22);
      local_190 = (float)local_124 * 0.33 * fVar22 + DAT_00c7b640;
      local_18c = (float)local_144 * 0.33 * fVar22 + DAT_00c7b644;
    }
    local_164 = local_14c;
    local_158 = (int *)local_148;
    if (*(int *)(in_ECX + 0x7c) == 0) {
      local_140 = (int *)0x0;
    }
    else {
      local_140 = (int *)FUN_0040ace0("Trail");
    }
    local_124 = (uint *)0x3f800000;
    if (local_128 == 2) {
      local_168 = 0.5;
    }
    else {
      local_168 = 1.0;
    }
    local_168 = local_168 * *(float *)(in_ECX + 0x39c);
    local_15c = *(int **)(in_ECX + 0xc10);
    piVar7 = *(int **)(in_ECX + 0xc04);
    while (local_15c < (uint)(*(int *)(in_ECX + 0xc14) + *(int *)(in_ECX + 0xc10))) {
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      local_180 = (int)local_15c + 1U >> 1;
      local_154 = (int)local_15c + 1U & 1;
      iVar20 = *(int *)(*(int *)(iVar20 + 4) + (*(int *)(iVar20 + 8) - 1U & local_180) * 4);
      fVar23 = *(float *)(iVar20 + 4 + local_154 * 8);
      if (piVar7 == (int *)0x0) {
        iVar16 = 0;
      }
      else {
        iVar16 = *piVar7;
      }
      local_17c = (float)((uint)local_15c & 1);
      local_174 = (uint)local_15c >> 1;
      iVar16 = *(int *)(*(int *)(iVar16 + 4) + (*(int *)(iVar16 + 8) - 1U & local_174) * 4);
      *(float *)(iVar16 + (int)local_17c * 8) =
           local_168 * *(float *)(iVar20 + local_154 * 8) + *(float *)(iVar16 + (int)local_17c * 8);
      *(float *)(iVar16 + 4 + (int)local_17c * 8) =
           local_168 * fVar23 + *(float *)(iVar16 + 4 + (int)local_17c * 8);
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      local_184 = *(float *)(*(int *)(iVar20 + 4) + (*(int *)(iVar20 + 8) - 1U & local_180) * 4);
      if (piVar7 == (int *)0x0) {
        local_178 = 0.0;
      }
      else {
        local_178 = (float)*piVar7;
      }
      local_144 = (uint *)((int)local_15c + 2U & 1);
      local_160 = (int)local_15c + 2U >> 1;
      local_16c = *(float *)(*(int *)(*(int *)((int)local_178 + 4) +
                                     (*(int *)((int)local_178 + 8) - 1U & local_160) * 4) +
                            (int)local_144 * 8) * 0.08 + 0.9;
      if (local_168 != 1.0) {
        local_16c = local_16c / ((local_16c + local_168) - local_16c * local_168);
      }
      local_188 = local_16c * *(float *)((int)local_184 + local_154 * 8);
      local_16c = local_16c * *(float *)((int)local_184 + 4 + local_154 * 8);
      iVar20 = FUN_006eef60();
      fVar23 = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      fVar23 = fVar23 + fVar23;
      local_184 = fVar23;
      FUN_0041d520();
      local_194 = fVar23;
      iVar20 = FUN_006eef60();
      local_178 = (float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                  2.3283064e-10;
      fVar23 = local_184;
      FUN_0041d540();
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      fVar22 = *(float *)(*(int *)(*(int *)(iVar20 + 4) +
                                  (*(int *)(iVar20 + 8) - 1U & local_160) * 4) + (int)local_144 * 8)
      ;
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      iVar20 = *(int *)(*(int *)(iVar20 + 4) + (*(int *)(iVar20 + 8) - 1U & local_180) * 4);
      *(float *)(iVar20 + local_154 * 8) = local_188 + fVar22 * fVar23 * local_178 * 0.3 * local_168
      ;
      *(float *)(iVar20 + 4 + local_154 * 8) =
           local_16c + fVar22 * local_194 * local_178 * 0.3 * local_168;
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      local_188 = 0.0;
      local_16c = *(float *)(*(int *)(*(int *)(iVar20 + 4) +
                                     (*(int *)(iVar20 + 8) - 1U & local_160) * 4) +
                            (int)local_144 * 8) - local_168 * 0.08;
      pfVar12 = &local_16c;
      if (local_16c <= 0.0) {
        pfVar12 = &local_188;
      }
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      *(float *)(*(int *)(*(int *)(iVar20 + 4) + (*(int *)(iVar20 + 8) - 1U & local_160) * 4) +
                (int)local_144 * 8) = *pfVar12;
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      iVar20 = *(int *)(*(int *)(iVar20 + 4) + (*(int *)(iVar20 + 8) - 1U & local_174) * 4);
      fVar23 = (float)local_158 - *(float *)(iVar20 + 4 + (int)local_17c * 8);
      fVar22 = (float)local_164 - *(float *)(iVar20 + (int)local_17c * 8);
      fVar23 = fVar23 * fVar23 + fVar22 * fVar22;
      FUN_00435a50();
      fVar22 = 40.0;
      if (40.0 < fVar23) {
        fVar24 = 0.6;
        FUN_00684cb0();
        fVar22 = fVar24 * (fVar23 - fVar22) + fVar22;
        if (piVar7 == (int *)0x0) {
          iVar20 = 0;
        }
        else {
          iVar20 = *piVar7;
        }
        iVar20 = *(int *)(*(int *)(iVar20 + 4) + (*(int *)(iVar20 + 8) - 1U & local_174) * 4);
        fVar24 = *(float *)(iVar20 + 4 + (int)local_17c * 8);
        if (piVar7 == (int *)0x0) {
          iVar16 = 0;
        }
        else {
          iVar16 = *piVar7;
        }
        iVar16 = *(int *)(*(int *)(iVar16 + 4) + (*(int *)(iVar16 + 8) - 1U & local_174) * 4);
        *(float *)(iVar16 + (int)local_17c * 8) =
             (float)local_164 +
             ((*(float *)(iVar20 + (int)local_17c * 8) - (float)local_164) * fVar22) / fVar23;
        *(float *)(iVar16 + 4 + (int)local_17c * 8) =
             (float)local_158 + ((fVar24 - (float)local_158) * fVar22) / fVar23;
      }
      if (piVar7 == (int *)0x0) {
        iVar20 = 0;
      }
      else {
        iVar20 = *piVar7;
      }
      if ((0.0 < *(float *)(*(int *)(*(int *)(iVar20 + 4) +
                                    (*(int *)(iVar20 + 8) - 1U & local_160) * 4) +
                           (int)local_144 * 8)) || (local_128 == 2)) {
        local_15c = (int *)((int)local_15c + 3);
      }
      else {
        puVar13 = (undefined4 *)
                  FUN_00498fd0(local_138,piVar7,0,local_15c,piVar7,0,(int)local_15c + 3);
        piVar7 = (int *)*puVar13;
        local_15c = (int *)puVar13[2];
      }
    }
    if ((local_128 != 2) &&
       ((*(int *)(in_ECX + 0xc14) == 0 ||
        (uVar15 = *(uint *)(in_ECX + 0xc10) & 1,
        iVar20 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (*(int *)(in_ECX + 0xc0c) - 1U & *(uint *)(in_ECX + 0xc10) >> 1) * 4),
        fVar23 = (float)local_158 - *(float *)(iVar20 + 4 + uVar15 * 8),
        fVar22 = (float)local_164 - *(float *)(iVar20 + uVar15 * 8),
        8.0 < fVar23 * fVar23 + fVar22 * fVar22)))) {
      if (local_140 != (int *)0x0) {
        local_124 = *(uint **)((int)local_140 + 0x10);
      }
      iVar20 = FUN_006eef60();
      local_16c = 0.0;
      local_170 = ((float)((double)iVar20 + (double)(&DAT_00bacb00)[-(iVar20 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 0.6) * (float)local_124;
      FUN_00499190(&local_170);
      FUN_00499190(&local_190);
      FUN_00499190(&local_14c);
    }
    if ((local_140 == (int *)0x0) || (*(char *)((int)local_140 + 0xc) == '\0')) {
      local_58 = 0;
      uStack_54 = 0;
      local_50 = 0;
      iVar20 = FUN_0040b220(2);
      puVar13 = (undefined4 *)(iVar20 + 0x48);
      if (puVar13 == &local_78) goto LAB_0057597a;
      *puVar13 = 0x3f800000;
      *(undefined4 *)(iVar20 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar20 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar20 + 0x54) = 0;
      *(undefined4 *)(iVar20 + 0x58) = 0;
      *(undefined4 *)(iVar20 + 0x5c) = 0;
      *(undefined4 *)(iVar20 + 0x60) = 0;
      *(undefined4 *)(iVar20 + 100) = 0;
      *(ulonglong *)(iVar20 + 0x68) = CONCAT44(uStack_54,local_58);
      uVar10 = local_50;
    }
    else {
      iVar20 = FUN_0040b220(2);
      puVar13 = (undefined4 *)(iVar20 + 0x48);
      if (puVar13 == (undefined4 *)((int)local_140 + 0x18)) goto LAB_0057597a;
      uVar10 = *(undefined4 *)((int)local_140 + 0x1c);
      uVar28 = *(undefined4 *)((int)local_140 + 0x20);
      uVar27 = *(undefined4 *)((int)local_140 + 0x24);
      *puVar13 = *(undefined4 *)((int)local_140 + 0x18);
      *(undefined4 *)(iVar20 + 0x4c) = uVar10;
      *(undefined4 *)(iVar20 + 0x50) = uVar28;
      *(undefined4 *)(iVar20 + 0x54) = uVar27;
      uVar10 = *(undefined4 *)((int)local_140 + 0x2c);
      uVar28 = *(undefined4 *)((int)local_140 + 0x30);
      uVar27 = *(undefined4 *)((int)local_140 + 0x34);
      *(undefined4 *)(iVar20 + 0x58) = *(undefined4 *)((int)local_140 + 0x28);
      *(undefined4 *)(iVar20 + 0x5c) = uVar10;
      *(undefined4 *)(iVar20 + 0x60) = uVar28;
      *(undefined4 *)(iVar20 + 100) = uVar27;
      *(undefined8 *)(iVar20 + 0x68) = *(undefined8 *)((int)local_140 + 0x38);
      uVar10 = *(undefined4 *)((int)local_140 + 0x40);
    }
    puVar13[10] = uVar10;
LAB_0057597a:
    iVar20 = FUN_0040b220(1);
    if ((undefined4 *)(iVar20 + 0x48) == puVar13) {
      ExceptionList = local_1c;
      return;
    }
    uVar10 = puVar13[1];
    uVar28 = puVar13[2];
    uVar27 = puVar13[3];
    *(undefined4 *)(iVar20 + 0x48) = *puVar13;
    *(undefined4 *)(iVar20 + 0x4c) = uVar10;
    *(undefined4 *)(iVar20 + 0x50) = uVar28;
    *(undefined4 *)(iVar20 + 0x54) = uVar27;
    uVar10 = puVar13[5];
    uVar28 = puVar13[6];
    uVar27 = puVar13[7];
    *(undefined4 *)(iVar20 + 0x58) = puVar13[4];
    *(undefined4 *)(iVar20 + 0x5c) = uVar10;
    *(undefined4 *)(iVar20 + 0x60) = uVar28;
    *(undefined4 *)(iVar20 + 100) = uVar27;
    *(undefined8 *)(iVar20 + 0x68) = *(undefined8 *)(puVar13 + 8);
    *(undefined4 *)(iVar20 + 0x70) = puVar13[10];
    ExceptionList = local_1c;
    return;
  }
  if (local_128 == 2) {
    puStack_20 = &stack0xfffffffc;
    FUN_004f83a0(*(undefined4 *)(in_ECX + 0xc14));
    if (*(int *)(in_ECX + 0xc14) != 0) {
      uVar10 = *(undefined4 *)(in_ECX + 0xc24);
      uVar28 = *(undefined4 *)(in_ECX + 0xc18);
      iVar20 = *(int *)(in_ECX + 0xc14) + *(int *)(in_ECX + 0xc10);
      uVar27 = *(undefined4 *)(in_ECX + 0xc04);
      uVar26 = *(undefined4 *)(in_ECX + 0xc10);
      uVar11 = *(undefined4 *)(in_ECX + 0xc04);
      goto LAB_00575082;
    }
    goto LAB_00575092;
  }
  iVar16 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  puStack_20 = &stack0xfffffffc;
  local_174 = FUN_006ac760(local_24);
  iVar20 = *(int *)(in_ECX + 0xb64);
  if ((((iVar20 == 3) || (iVar20 == 8)) ||
      ((iVar20 == 7 && (cVar6 = FUN_0040b090("Shoot"), iVar20 = extraout_ECX, cVar6 == '\0')))) &&
     (*(float *)(in_ECX + 0x380) <= *(float *)(in_ECX + 900) * 0.25)) {
    FUN_0040a380("Transition",0);
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    *(undefined4 *)(in_ECX + 0x188) = 2;
    *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
    FUN_005729a0(1);
    iVar20 = extraout_ECX_00;
  }
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    local_78 = 0x3f4ccccd;
    uStack_74 = 0x3f400000;
    uStack_70 = 0x3f800000;
    uStack_6c = 0x3f000000;
    local_58 = 0;
    local_68 = 0x40066666;
    uStack_64 = 0x3fd9999a;
    uStack_60 = 0x40200000;
    uStack_5c = 0x3f800000;
    uStack_54 = 0;
    local_50 = 0;
    FUN_004071f0(&local_78);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xf18) = 10;
    FUN_0040a940("Trail",0);
    iVar20 = FUN_0040b220(1);
    *(undefined1 *)(iVar20 + 0x74) = 0;
    iVar20 = FUN_0040b220(2);
    *(undefined1 *)(iVar20 + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 2;
    *(undefined4 *)(in_ECX + 0x184) = 3;
    local_140 = (int *)0x1;
    FUN_006d0c60(local_13c,0x379,0xffffffff);
    local_14 = 0;
    local_128 = 0;
    iVar20 = local_138[0];
    piVar7 = (int *)0x1;
    if (local_130 != 0) {
      do {
        iVar16 = *(int *)(iVar20 + local_128 * 4);
        if ((iVar16 != 0) &&
           ((((iVar20 = local_138[0], 1 < *(int *)(DAT_00c71678 + 0x26614) &&
              (*(int *)(iVar16 + 0x28) == 1)) || (*(int *)(iVar16 + 0x28) - 10U < 0x3de)) &&
            ((((*(uint *)(iVar16 + 0x168) & 0x20000000) != 0) ==
              ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0) && (*(int *)(iVar16 + 0x3bc) == 0)))))
           ) {
          *(uint *)(iVar16 + 0x3bc) = in_ECX;
          FUN_004cdcf0((uint *)(iVar16 + 0x3bc));
          fVar23 = *(float *)(iVar16 + 900) * 1.75;
          *(int **)(iVar16 + 0xbc4) = local_140;
          *(float *)(iVar16 + 900) = fVar23;
          *(float *)(iVar16 + 0x380) = fVar23;
          iVar20 = local_138[0];
          local_140 = (int *)((int)local_140 + 1);
        }
        local_128 = local_128 + 1;
        piVar7 = local_140;
      } while (local_128 < local_130);
    }
    *(int **)(in_ECX + 0xbc0) = piVar7;
    local_14 = 0xffffffff;
    FUN_004175b0();
    break;
  case 3:
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_007e6650(0);
    iVar20 = *(int *)(in_ECX + 0x410);
    if (-1 < iVar20) {
      iVar20 = iVar20 + iVar16;
      *(int *)(in_ECX + 0x410) = iVar20;
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    if ((0xf < iVar20) || (iVar20 < 0)) {
      uVar15 = *(uint *)(in_ECX + 0x3bc);
      if (((uVar15 == 0) || (*(int *)(uVar15 + 0x28) != 0x379)) &&
         (local_154 = uVar15, uVar15 = FUN_00572a70(extraout_ECX_01), uVar15 == 0)) {
        local_154 = uVar15;
        FUN_0040a380("Transition",0);
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
        FUN_005729a0(1);
      }
      else {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        if (ABS(*(float *)(uVar15 + 0x33c) - *(float *)(in_ECX + 0x33c)) <=
            ABS(*(float *)(uVar15 + 0x340) - *(float *)(in_ECX + 0x340))) {
          pcVar14 = "MoveStartUp";
          if (*(float *)(in_ECX + 0x340) <= *(float *)(uVar15 + 0x340)) {
            pcVar14 = "MoveStartDown";
          }
        }
        else {
          pcVar14 = "MoveStart";
        }
        local_154 = uVar15;
        FUN_0040a380(pcVar14,0);
        if (*(int *)(in_ECX + 0x3c0) != 0) {
          local_124 = (uint *)(in_ECX + 0x3c0);
          FUN_004cf210(&local_124);
        }
        *(uint *)(in_ECX + 0x3c0) = uVar15;
        FUN_004cdcf0((uint *)(in_ECX + 0x3c0));
        if (*(int *)(in_ECX + 0x410) < 0) {
          if (*(int *)(in_ECX + 0x7c) != 0) {
            FUN_00408e00();
          }
          *(undefined4 *)(in_ECX + 0x188) = 2;
          *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
        }
        else {
          local_128 = 0x13c;
          FUN_00956780();
          FUN_0092dc30(local_128,0x3f800000,2,0,0x3fc00000,0);
          FUN_005729a0(0);
          uVar10 = FUN_006eef60();
          uVar15 = local_154;
          local_14c = *(uint **)(local_154 + 0x33c);
          local_148 = *(uint **)(local_154 + 0x340);
          local_158 = (int *)FUN_00428b20(1000,0xaf,&local_14c,&DAT_00c7b640,in_ECX,0,uVar10);
          uVar25 = FUN_004238f0(0x3f4ccccd);
          (*(code *)((ulonglong)uVar25 >> 0x20))((int)uVar25,0xffffffff,0xff,0,1);
          local_144 = (uint *)(local_158 + 0xf1);
          if (*local_144 != 0) {
            local_124 = local_144;
            FUN_004cf210(&local_124);
          }
          *local_144 = uVar15;
          FUN_004cdcf0(local_144);
          local_144 = (uint *)(local_158 + 0xef);
          if (*local_144 != 0) {
            local_124 = local_144;
            FUN_004cf210(&local_124);
          }
          *local_144 = in_ECX;
          FUN_004cdcf0(local_144);
          (**(code **)(*local_158 + 0xc))();
          if (*(int *)(in_ECX + 0xbec) != 0) {
            local_124 = (uint *)(in_ECX + 0xbec);
            FUN_004cf210(&local_124);
          }
          *(undefined4 *)(in_ECX + 0xbec) = local_158;
          FUN_004cdcf0((undefined4 *)(in_ECX + 0xbec));
        }
        if (*(int *)(uVar15 + 0xb64) != 0x10) {
          *(undefined4 *)(uVar15 + 0xb64) = 7;
          FUN_0040a380("Stunned",0);
          fVar23 = DAT_00c7b644;
          *(float *)(uVar15 + 0x334) = DAT_00c7b640;
          *(float *)(uVar15 + 0x338) = fVar23;
        }
        *(bool *)(in_ECX + 0x148) =
             *(float *)(in_ECX + 0x33c) <= *(float *)(uVar15 + 0x33c) &&
             *(float *)(uVar15 + 0x33c) != *(float *)(in_ECX + 0x33c);
      }
      uVar10 = 0;
      if (*(int *)(in_ECX + 0x410) < 0) {
        uVar10 = 0x1e;
      }
      *(undefined4 *)(in_ECX + 0x410) = uVar10;
    }
    break;
  case 4:
    FUN_007e6650(0);
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar16;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    if (8 < *(int *)(in_ECX + 0x410)) {
      iVar20 = FUN_006be840();
      local_14c = *(uint **)(iVar20 + 0x33c);
      local_148 = *(uint **)(iVar20 + 0x340);
      local_144 = local_148;
      local_124 = local_14c;
      cVar6 = FUN_00a10630(&DAT_00c7b640);
      if (cVar6 != '\0') {
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        FUN_0040a380("MoveStart2",0);
        *(uint **)(in_ECX + 0x334) = local_124;
        *(uint **)(in_ECX + 0x338) = local_144;
        *(bool *)(in_ECX + 0x148) =
             *(float *)(in_ECX + 0x33c) <= (float)local_124 &&
             (float)local_124 != *(float *)(in_ECX + 0x33c);
LAB_00574b41:
        *(undefined4 *)(in_ECX + 0x410) = 0;
      }
    }
    break;
  case 6:
    iVar16 = *(int *)(in_ECX + 0x3c0);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    if (((iVar16 == 0) || (*(char *)(iVar16 + 0x173) != '\0')) ||
       (cVar6 = FUN_00417430(0x10,0), iVar20 = extraout_ECX_02, cVar6 != '\0')) {
      if (*(int *)(in_ECX + 0x188) == 0) {
        uVar15 = FUN_00572a70(iVar20);
        local_154 = uVar15;
        if (uVar15 == 0) {
          FUN_0040a380(&DAT_00b61c10,0);
          *(undefined4 *)(in_ECX + 0xb64) = 7;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          *(undefined4 *)(in_ECX + 0xbb0) = 0x42a00000;
        }
        else {
          if (*(int *)(in_ECX + 0x3bc) != 0) {
            local_124 = (uint *)(in_ECX + 0x3bc);
            FUN_004cf210(&local_124);
          }
          *(uint *)(in_ECX + 0x3bc) = uVar15;
          FUN_004cdcf0((uint *)(in_ECX + 0x3bc));
          *(undefined4 *)(in_ECX + 0xb64) = 0xb;
          local_128 = 0x13c;
          FUN_00956780();
          FUN_0092dc30(local_128,0x3f800000,2,0,0x3fc00000,0);
          FUN_005729a0(1);
          uVar10 = FUN_006eef60();
          local_14c = *(uint **)(local_154 + 0x33c);
          local_148 = *(uint **)(local_154 + 0x340);
          piVar7 = (int *)FUN_00428b20(1000,0xaf,&local_14c,&DAT_00c7b640,in_ECX,0,uVar10);
          uVar25 = FUN_004238f0(0x3f4ccccd);
          (*(code *)((ulonglong)uVar25 >> 0x20))((int)uVar25,0xffffffff,0xff,0,1);
          if (piVar7[0xf1] != 0) {
            local_124 = (uint *)(piVar7 + 0xf1);
            FUN_004cf210(&local_124);
          }
          piVar7[0xf1] = local_154;
          FUN_004cdcf0(piVar7 + 0xf1);
          if (piVar7[0xef] != 0) {
            local_124 = (uint *)(piVar7 + 0xef);
            FUN_004cf210(&local_124);
          }
          piVar7[0xef] = in_ECX;
          FUN_004cdcf0(piVar7 + 0xef);
          (**(code **)(*piVar7 + 0xc))();
          if (*(int *)(in_ECX + 0xbec) != 0) {
            local_124 = (uint *)(in_ECX + 0xbec);
            FUN_004cf210(&local_124);
          }
          *(undefined4 *)(in_ECX + 0xbec) = piVar7;
          FUN_004cdcf0((undefined4 *)(in_ECX + 0xbec));
          FUN_0040a380("Unpossess",0);
        }
        *(undefined4 *)(in_ECX + 0x188) = 2;
        *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
        iVar20 = FUN_006be840();
        local_14c = (uint *)(*(float *)(in_ECX + 0x33c) - *(float *)(iVar20 + 0x33c));
        local_148 = (uint *)(*(float *)(in_ECX + 0x340) - *(float *)(iVar20 + 0x340));
        pfVar12 = (float *)FUN_00a10030(&local_190);
        fVar23 = pfVar12[1];
        *(float *)(in_ECX + 0x360) = *pfVar12 * 20.0 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) = fVar23 * 20.0 + *(float *)(in_ECX + 0x364);
      }
      else {
        FUN_0040a380(&DAT_00b1bc54,0);
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        *(undefined4 *)(in_ECX + 0x410) = 0xf;
        *(undefined4 *)(in_ECX + 0x188) = 2;
        *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
      }
    }
    else {
      fVar23 = *(float *)(iVar16 + 0x340);
      *(float *)(in_ECX + 0x360) = *(float *)(iVar16 + 0x33c) - *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 0x364) = fVar23 - *(float *)(in_ECX + 0x340);
      cVar6 = FUN_0040b030("Sound");
      if (cVar6 != '\0') {
        local_128 = 0xa2;
        FUN_00956780();
        FUN_0092dc30(local_128,0x3f800000,2,0,0x3fc00000,0);
      }
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_004567e0();
        local_128 = 0x1cd;
        FUN_00956780();
        FUN_0092dc30(local_128,0x3f800000,2,0,0x3fc00000,0);
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0x15c) = 0;
        iVar20 = FUN_004567e0();
        *(undefined4 *)(iVar20 + 0xb64) = 5;
        FUN_004567e0();
        FUN_0040a380("Transition",0);
        iVar20 = FUN_004567e0();
        iVar16 = FUN_00447770();
        if ((iVar20 == iVar16) && (iVar20 = FUN_004567e0(), *(int *)(iVar20 + 0x7c) != 0)) {
          FUN_00408e00();
        }
      }
    }
    break;
  case 7:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if (*(int *)(in_ECX + 0x410) == 0) {
      *(undefined4 *)(in_ECX + 0x410) = 1;
      FUN_006d0c60(local_13c,0x379,0xffffffff);
      local_14 = 1;
      local_168 = 0.0;
      iVar20 = local_138[0];
      uVar15 = local_130;
      if (local_130 != 0) {
        do {
          uVar18 = *(uint *)(iVar20 + (int)local_168 * 4);
          local_154 = uVar18;
          if ((uVar18 != 0) &&
             (((((iVar20 = local_138[0], 1 < *(int *)(DAT_00c71678 + 0x26614) &&
                 (*(int *)(uVar18 + 0x28) == 1)) || (*(int *)(uVar18 + 0x28) - 10U < 0x3de)) &&
               ((*(uint *)(uVar18 + 0x3bc) == in_ECX && (*(int *)(uVar18 + 0xb64) == 0x10)))) &&
              (*(int *)(uVar18 + 0xbc4) == 99)))) {
            local_124 = (uint *)(uVar18 + 0x48);
            *(undefined4 *)(uVar18 + 0xbc4) = 0;
            pbVar8 = *(byte **)(uVar18 + 0x7c);
            if (pbVar8 == (byte *)0x0) {
LAB_00573ef6:
              cVar6 = FUN_0040a5d0("Collapse",1);
              puVar19 = local_124;
              if (cVar6 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(puVar19 + 0x11) = 1;
                uVar18 = local_154;
              }
            }
            else {
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar8 = *(byte **)pbVar8;
              }
              pcVar14 = "Collapse";
              do {
                bVar1 = *pbVar8;
                bVar21 = bVar1 < (byte)*pcVar14;
                if (bVar1 != *pcVar14) {
LAB_00573ed6:
                  uVar15 = -(uint)bVar21 | 1;
                  goto LAB_00573edb;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar21 = bVar1 < (byte)pcVar14[1];
                if (bVar1 != pcVar14[1]) goto LAB_00573ed6;
                pbVar8 = pbVar8 + 2;
                pcVar14 = pcVar14 + 2;
              } while (bVar1 != 0);
              uVar15 = 0;
LAB_00573edb:
              if ((uVar15 != 0) ||
                 ((*(char *)(*(int *)(uVar18 + 0x7c) + 0x34) != '\0' &&
                  (*(char *)(uVar18 + 0x8c) == '\0')))) goto LAB_00573ef6;
            }
            if (*(int *)(uVar18 + 0x7c) != 0) {
              FUN_00408d00(*(int *)(*(int *)(uVar18 + 0x7c) + 0x30) + -1);
            }
            local_128 = 0x105;
            FUN_00956780();
            FUN_0092dc30(local_128,0x3f59999a,2,0,0x3f800000,0);
            uVar10 = FUN_006eef60();
            local_14c = *(uint **)(local_154 + 0x33c);
            local_148 = *(uint **)(local_154 + 0x340);
            local_140 = (int *)FUN_00428b20(1000,0xf,&local_14c,&DAT_00c7b640,0,0,uVar10);
            local_124 = (uint *)(local_140 + 0x12);
            local_2c = 0;
            local_28 = 0xf;
            local_3c[0] = 0;
            FUN_0040ccd0("gfx/033.010_Movable Fireplace.anm2",0x22);
            local_14._0_1_ = 2;
            FUN_0040bd50(local_3c,1);
            local_14 = CONCAT31(local_14._1_3_,1);
            if (0xf < local_28) {
              uVar15 = local_28 + 1;
              iVar20 = local_3c[0];
              if (0xfff < uVar15) {
                iVar20 = *(int *)(local_3c[0] + -4);
                uVar15 = local_28 + 0x24;
                if (0x1f < (local_3c[0] - iVar20) - 4U) goto LAB_00574161;
              }
              FUN_00aef15c(iVar20,uVar15);
            }
            piVar7 = local_140;
            uVar15 = 0;
            if (local_140[0x32] != 0) {
              do {
                iVar20 = FUN_0040b220(uVar15);
                uVar27 = uRam00c34e34;
                uVar28 = uRam00c34e30;
                uVar10 = uRam00c34e2c;
                if ((undefined4 *)(iVar20 + 0x48) != (undefined4 *)&DAT_00c34e28) {
                  *(undefined4 *)(iVar20 + 0x48) = _DAT_00c34e28;
                  *(undefined4 *)(iVar20 + 0x4c) = uVar10;
                  *(undefined4 *)(iVar20 + 0x50) = uVar28;
                  *(undefined4 *)(iVar20 + 0x54) = uVar27;
                  uVar27 = uRam00c34e44;
                  uVar28 = uRam00c34e40;
                  uVar10 = uRam00c34e3c;
                  *(undefined4 *)(iVar20 + 0x58) = _DAT_00c34e38;
                  *(undefined4 *)(iVar20 + 0x5c) = uVar10;
                  *(undefined4 *)(iVar20 + 0x60) = uVar28;
                  *(undefined4 *)(iVar20 + 100) = uVar27;
                  uVar10 = DAT_00c34e48._4_4_;
                  *(undefined4 *)(iVar20 + 0x68) = (undefined4)DAT_00c34e48;
                  *(undefined4 *)(iVar20 + 0x6c) = uVar10;
                  *(undefined4 *)(iVar20 + 0x70) = DAT_00c34e50;
                }
                uVar15 = uVar15 + 1;
                in_ECX = local_160;
              } while (uVar15 < (uint)piVar7[0x32]);
            }
            FUN_0040a380("Disappear",0);
            (**(code **)(*local_140 + 0xc))();
            iVar20 = local_138[0];
            uVar15 = local_130;
          }
          local_168 = (float)((int)local_168 + 1);
        } while ((uint)local_168 < uVar15);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    fVar23 = *(float *)(in_ECX + 0xbb0);
    if (fVar23 <= 0.0) {
      FUN_0040a380("StunEnd",0);
      FUN_006a92a0(0);
      FUN_006a92e0(0);
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0x10b,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x139,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x1a2,0x40000000,2,0,0x3f800000);
        FUN_00703670(0x10);
        FUN_00703770(in_ECX + 0x33c,0x3d0f5c29,0x3ccccccd,10);
      }
      cVar6 = FUN_0040b090("Shoot");
      if ((cVar6 != '\0') && (iVar20 = FUN_006ac760(), iVar20 != 0)) {
        puVar19 = (uint *)0x0;
        local_150 = (uint *)0x0;
        local_14c = (uint *)0x0;
        local_148 = (uint *)0x0;
        local_14 = 3;
        FUN_006d0c60(local_13c,0x379,0xffffffff);
        local_14 = CONCAT31(local_14._1_3_,4);
        local_128 = 0;
        iVar20 = local_138[0];
        uVar15 = local_130;
        if (local_130 != 0) {
          do {
            puVar2 = *(uint **)(iVar20 + local_128 * 4);
            if (((puVar2 != (uint *)0x0) &&
                (((iVar20 = local_138[0], 1 < *(int *)(DAT_00c71678 + 0x26614) && (puVar2[10] == 1))
                 || (puVar2[10] - 10 < 0x3de)))) &&
               (((local_124 = puVar2, puVar2[0x2d9] == 0x10 &&
                 (uVar15 = local_130,
                 ((puVar2[0x5a] & 0x20000000) != 0) ==
                 ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0))) && (puVar2[0xef] == in_ECX)))) {
              if (puVar19 == local_148) {
                FUN_0042c920(puVar19,&local_124);
                iVar20 = local_138[0];
                uVar15 = local_130;
                puVar19 = local_14c;
              }
              else {
                *puVar19 = (uint)puVar2;
                local_14c = puVar19 + 1;
                puVar19 = local_14c;
              }
            }
            local_128 = local_128 + 1;
          } while (local_128 < uVar15);
          if (local_150 != puVar19) {
            iVar20 = FUN_0067f010();
            FUN_00572c10(local_150[iVar20]);
          }
        }
        FUN_004175b0();
        local_14 = 0xffffffff;
        FID_conflict__Tidy();
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_006d0c60(local_13c,0x379,0xffffffff);
        uVar15 = 0;
        local_14 = 5;
        iVar20 = local_138[0];
        if (local_130 != 0) {
          do {
            iVar16 = *(int *)(iVar20 + uVar15 * 4);
            if (((iVar16 != 0) &&
                (((iVar20 = local_138[0], 1 < *(int *)(DAT_00c71678 + 0x26614) &&
                  (*(int *)(iVar16 + 0x28) == 1)) || (*(int *)(iVar16 + 0x28) - 10U < 0x3de)))) &&
               (((*(int *)(iVar16 + 0xb64) == 0x10 &&
                 (((*(uint *)(iVar16 + 0x168) & 0x20000000) != 0) ==
                  ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0))) &&
                (*(uint *)(iVar16 + 0x3bc) == in_ECX)))) {
              FUN_00572c10(iVar16);
              iVar20 = local_138[0];
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < local_130);
        }
        FUN_0040a380(&DAT_00b1bc54,0);
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
    }
    else {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_0040a380("StunLoop",0);
        fVar23 = *(float *)(in_ECX + 0xbb0);
      }
      ppuVar17 = (uint **)(in_ECX + 0x14);
      local_124 = (uint *)(*(float *)(in_ECX + 0x39c) * 0.1);
      ppuVar9 = &local_124;
      if ((float)local_124 < (float)*ppuVar17 || (float)local_124 == (float)*ppuVar17) {
        ppuVar9 = ppuVar17;
      }
      *(float *)(in_ECX + 0xbb0) = fVar23 - (float)*ppuVar9;
    }
    break;
  case 8:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    if (*(int *)(in_ECX + 0x3c0) == 0) {
      FUN_0040a380(&DAT_00b1bc54,0);
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined4 *)(in_ECX + 0x410) = 0xf;
      break;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("MoveLoop",0);
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar16;
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      local_128 = 0x2bd;
      FUN_00956780();
      FUN_0092dc30(local_128,0x3f800000,2,0,0x3f800000,0);
      FUN_005729a0(0);
    }
    cVar6 = FUN_0040b090("Shoot");
    if ((cVar6 == '\0') &&
       ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0'))))
    break;
    local_144 = (uint *)0x41f00000;
    local_124 = (uint *)((float)*(int *)(in_ECX + 0x410) * 0.8);
    ppuVar17 = &local_124;
    if (30.0 <= (float)local_124) {
      ppuVar17 = &local_144;
    }
    local_17c = *(float *)(*(int *)(in_ECX + 0x3c0) + 0x33c) - *(float *)(in_ECX + 0x33c);
    local_178 = *(float *)(*(int *)(in_ECX + 0x3c0) + 0x340) - *(float *)(in_ECX + 0x340);
    *(float *)(in_ECX + 0x360) = local_17c;
    *(float *)(in_ECX + 0x364) = local_178;
    fVar23 = local_17c * local_17c + local_178 * local_178;
    FUN_00435a50();
    if (20.0 <= fVar23) {
      if (((float)*ppuVar17 < fVar23) && (0.0 < fVar23)) {
        fVar23 = (float)*ppuVar17 / fVar23;
        *(float *)(in_ECX + 0x364) = fVar23 * local_178;
        *(float *)(in_ECX + 0x360) = fVar23 * local_17c;
      }
      break;
    }
    FUN_0040a380("Possess",0);
    *(undefined4 *)(in_ECX + 0xb64) = 6;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    goto LAB_00574b58;
  case 9:
    cVar6 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar6 != '\0') {
      FUN_0040a380("MoveLoop2",0);
    }
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + iVar16;
    cVar6 = FUN_0040b090("Shoot");
    if ((cVar6 != '\0') || (cVar6 = FUN_004073b0(), cVar6 != '\0')) {
      local_144 = (uint *)0x41f00000;
      fVar23 = (*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c)) * 0.5;
      local_124 = (uint *)((float)*(int *)(in_ECX + 0x410) * 1.2);
      *(float *)(in_ECX + 0x360) = fVar23;
      ppuVar17 = &local_124;
      if (30.0 <= (float)local_124) {
        ppuVar17 = &local_144;
      }
      fVar22 = (*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340)) * 0.5;
      *(float *)(in_ECX + 0x364) = fVar22;
      fVar23 = fVar23 * fVar23 + fVar22 * fVar22;
      FUN_00435a50();
      if (fVar23 < 20.0) {
        FUN_0040a380("AttackStart",0);
        *(undefined4 *)(in_ECX + 0xb64) = 10;
        goto LAB_00574b41;
      }
      if ((float)*ppuVar17 < fVar23) {
        FUN_00a100b0(*ppuVar17);
      }
    }
    break;
  case 10:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      FUN_006d6ba0(700,0x3f4ccccd,2,0,0x3fc00000);
      FUN_0043ef30();
      local_108 = 0;
      if ((*(byte *)(in_ECX + 0x410) & 1) == 0) {
        local_108 = 0x3f060a92;
      }
      local_8c = 2;
      FUN_004071f0(&DAT_00c34e28);
      local_14c = (uint *)0x41100000;
      local_148 = (uint *)0x40c00000;
      FUN_006cb2e0(in_ECX + 0x33c,&local_14c,9,local_120);
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    }
    cVar6 = FUN_0040a550(&DAT_00b1a4ec);
    if (cVar6 != '\0') {
      if (5 < *(int *)(in_ECX + 0x410)) {
        FUN_0040a380(&DAT_00b1d428,0);
        *(undefined4 *)(in_ECX + 0xb64) = 4;
        goto LAB_00574b41;
      }
      FUN_0040a380("Attack",1);
    }
    break;
  case 0xb:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined4 *)(in_ECX + 0x410) = 0xfffffc18;
    }
    break;
  case 0x10:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    cVar6 = FUN_0040b030("Shoot");
    if (cVar6 != '\0') {
      FUN_006d6ba0(0x10b,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x139,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x1a2,0x3fc00000,2,0,0x3f800000);
      FUN_00703670(0x10);
      FUN_00703770(in_ECX + 0x33c,0x3d0f5c29,0x3ccccccd,10);
    }
    cVar6 = FUN_0040b090("Shoot");
    if ((cVar6 != '\0') && (iVar20 = FUN_006ac760(), iVar20 != 0)) {
      puVar19 = (uint *)0x0;
      local_150 = (uint *)0x0;
      local_14c = (uint *)0x0;
      local_148 = (uint *)0x0;
      local_14 = 6;
      FUN_006d0c60(local_13c,0x379,0xffffffff);
      local_14 = CONCAT31(local_14._1_3_,7);
      local_128 = 0;
      iVar20 = local_138[0];
      uVar15 = local_130;
      if (local_130 != 0) {
        do {
          puVar2 = *(uint **)(iVar20 + local_128 * 4);
          if (((puVar2 != (uint *)0x0) &&
              (((iVar20 = local_138[0], 1 < *(int *)(DAT_00c71678 + 0x26614) && (puVar2[10] == 1))
               || (puVar2[10] - 10 < 0x3de)))) &&
             ((uVar15 = local_130, local_124 = puVar2,
              ((puVar2[0x5a] & 0x20000000) != 0) == ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0)
              && (puVar2[0xef] == in_ECX)))) {
            if (puVar19 == local_148) {
              FUN_0042c920(puVar19,&local_124);
              iVar20 = local_138[0];
              uVar15 = local_130;
              puVar19 = local_14c;
            }
            else {
              *puVar19 = (uint)puVar2;
              local_14c = puVar19 + 1;
              puVar19 = local_14c;
            }
          }
          local_128 = local_128 + 1;
        } while (local_128 < uVar15);
        if (local_150 != puVar19) {
          iVar20 = FUN_0067f010();
          FUN_00572cc0(local_150[iVar20]);
        }
      }
      FUN_004175b0();
      local_14 = 0xffffffff;
      FID_conflict__Tidy();
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_006d0c60(local_13c,0x379,0xffffffff);
      uVar15 = 0;
      local_14 = 8;
      iVar20 = local_138[0];
      if (local_130 != 0) {
        do {
          iVar16 = *(int *)(iVar20 + uVar15 * 4);
          if (((iVar16 != 0) &&
              (((iVar20 = local_138[0], 1 < *(int *)(DAT_00c71678 + 0x26614) &&
                (*(int *)(iVar16 + 0x28) == 1)) || (*(int *)(iVar16 + 0x28) - 10U < 0x3de)))) &&
             (((*(int *)(iVar16 + 0xb64) == 0x10 &&
               (((*(uint *)(iVar16 + 0x168) & 0x20000000) != 0) ==
                ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0))) &&
              (*(uint *)(iVar16 + 0x3bc) == in_ECX)))) {
            FUN_00572cc0(iVar16);
            iVar20 = local_138[0];
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < local_130);
      }
      FUN_0040a380(&DAT_00b1d428,0);
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    else {
      *(undefined4 *)(in_ECX + 0x14) = 0;
      pfVar3 = *(float **)(in_ECX + 0xc);
      for (pfVar12 = *(float **)(in_ECX + 8); pfVar12 != pfVar3; pfVar12 = pfVar12 + 0xe) {
        fVar23 = *pfVar12;
        *pfVar12 = fVar23 * 0.1;
        *(float *)(in_ECX + 0x14) = fVar23 * 0.1 + *(float *)(in_ECX + 0x14);
      }
    }
  }
  if (local_174 != 0) {
LAB_00574b58:
    iVar20 = 1;
    FUN_0041af60(local_13c,0x379,0xffffffff,0xffffffff,0,0);
    uVar15 = 0;
    iVar16 = iVar20;
    if (local_130 != 0) {
      do {
        iVar4 = *(int *)(local_138[0] + uVar15 * 4);
        iVar20 = iVar16;
        if (((iVar4 != 0) &&
            (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar4 + 0x28) == 1)) ||
             (*(int *)(iVar4 + 0x28) - 10U < 0x3de)))) &&
           ((*(uint *)(iVar4 + 0x3bc) == in_ECX && (*(int *)(iVar4 + 0xb64) != 0x10)))) {
          if (iVar4 == *(int *)(in_ECX + 0x3c0)) {
            *(undefined4 *)(iVar4 + 0xbc4) = 0;
          }
          else {
            iVar20 = iVar16 + 1;
            *(int *)(iVar4 + 0xbc4) = iVar16;
          }
        }
        uVar15 = uVar15 + 1;
        iVar16 = iVar20;
      } while (uVar15 < local_130);
    }
    *(int *)(in_ECX + 0xbc0) = iVar20;
    if (local_13c[0] == '\0') {
      local_14 = 9;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    local_154 = 0;
    local_17c = *(float *)(DAT_00c71678 + 0x18300);
    if (*(int *)((int)local_17c + 0x1264) != 0) {
      do {
        piVar7 = *(int **)(*(int *)((int)local_17c + 0x125c) + local_154 * 4);
        if ((piVar7 == (int *)0x0) ||
           (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (iVar20 = 1, piVar7[10] != 1)) &&
            (iVar20 = piVar7[10], 0x3dd < iVar20 - 10U)))) {
          iVar20 = piVar7[10];
LAB_00574f1b:
          if ((iVar20 == 9) && (piVar7[0xef] == in_ECX)) {
            piVar7[0x10e] = 0;
            piVar7[0x10f] = 0;
            *(undefined1 *)((int)piVar7 + 0x173) = 1;
          }
        }
        else {
          local_129 = (piVar7[0x5a] & 0x20000000U) != 0;
          local_15c = piVar7;
          cVar6 = FUN_004567b0();
          piVar7 = extraout_EDX;
          if (local_129 != cVar6) goto LAB_00574f1b;
          if (iVar20 == 0x379) {
            if (extraout_EDX[0xef] != in_ECX) {
LAB_00574d28:
              bVar21 = false;
              goto LAB_00574d2a;
            }
            extraout_EDX[0x5a] = extraout_EDX[0x5a] | 0x10;
            extraout_EDX[0x5b] = extraout_EDX[0x5b];
            pcVar5 = *(code **)(*extraout_EDX + 0x24);
            FUN_00431310(in_ECX);
            (*pcVar5)(&uStack_74);
          }
          else {
            if ((iVar20 != 0x21) || (extraout_EDX[0xb] != 0xd)) goto LAB_00574d28;
            bVar21 = true;
LAB_00574d2a:
            if (bVar21) {
              pcVar5 = *(code **)(*extraout_EDX + 0x24);
              FUN_00431310(in_ECX);
              (*pcVar5)(local_4c);
              local_128 = 0x105;
              FUN_00956780();
              FUN_0092dc30(local_128,0x3f59999a,2,0,0x3f800000,0);
              uVar10 = FUN_006eef60();
              local_14c = (uint *)local_15c[0xcf];
              local_148 = (uint *)local_15c[0xd0];
              local_140 = (int *)FUN_00428b20(1000,0xf,&local_14c,&DAT_00c7b640,0,0,uVar10);
              local_124 = (uint *)(local_140 + 0x12);
              local_2c = 0;
              local_28 = 0xf;
              local_3c[0] = 0;
              FUN_0040ccd0("gfx/033.010_Movable Fireplace.anm2",0x22);
              local_14 = 10;
              FUN_0040bd50(local_3c,1);
              local_14 = 0xffffffff;
              if (0xf < local_28) {
                uVar15 = local_28 + 1;
                iVar20 = local_3c[0];
                if (0xfff < uVar15) {
                  iVar20 = *(int *)(local_3c[0] + -4);
                  uVar15 = local_28 + 0x24;
                  if (0x1f < (local_3c[0] - iVar20) - 4U) {
LAB_00574161:
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(iVar20,uVar15);
              }
              piVar7 = local_140;
              uVar15 = 0;
              if (local_140[0x32] != 0) {
                do {
                  iVar20 = FUN_0040b220(uVar15);
                  uVar27 = uRam00c34e34;
                  uVar28 = uRam00c34e30;
                  uVar10 = uRam00c34e2c;
                  if ((undefined4 *)(iVar20 + 0x48) != (undefined4 *)&DAT_00c34e28) {
                    *(undefined4 *)(iVar20 + 0x48) = _DAT_00c34e28;
                    *(undefined4 *)(iVar20 + 0x4c) = uVar10;
                    *(undefined4 *)(iVar20 + 0x50) = uVar28;
                    *(undefined4 *)(iVar20 + 0x54) = uVar27;
                    uVar27 = uRam00c34e44;
                    uVar28 = uRam00c34e40;
                    uVar10 = uRam00c34e3c;
                    *(undefined4 *)(iVar20 + 0x58) = _DAT_00c34e38;
                    *(undefined4 *)(iVar20 + 0x5c) = uVar10;
                    *(undefined4 *)(iVar20 + 0x60) = uVar28;
                    *(undefined4 *)(iVar20 + 100) = uVar27;
                    uVar10 = DAT_00c34e48._4_4_;
                    *(undefined4 *)(iVar20 + 0x68) = (undefined4)DAT_00c34e48;
                    *(undefined4 *)(iVar20 + 0x6c) = uVar10;
                    *(undefined4 *)(iVar20 + 0x70) = DAT_00c34e50;
                  }
                  uVar15 = uVar15 + 1;
                  in_ECX = local_160;
                } while (uVar15 < (uint)piVar7[0x32]);
              }
              FUN_0040a380("Disappear",0);
              (**(code **)(*local_140 + 0xc))();
            }
            else if (((iVar20 == 0x399) && (extraout_EDX[0xb] == 1)) &&
                    (extraout_EDX[0xef] == in_ECX)) {
              pcVar5 = *(code **)(*extraout_EDX + 0x24);
              FUN_00431310(in_ECX);
              (*pcVar5)(local_1bc);
            }
          }
        }
        local_154 = local_154 + 1;
      } while (local_154 < *(uint *)((int)local_17c + 0x1264));
    }
  }
  ExceptionList = local_1c;
  return;
}

