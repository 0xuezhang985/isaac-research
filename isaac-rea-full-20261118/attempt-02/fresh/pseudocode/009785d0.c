/* Static decompiler output; not original source. Address 0x009785d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009785d0(float *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fStack_274;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  undefined1 local_220;
  undefined4 local_208;
  undefined4 uStack_204;
  float fStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined8 local_1e8;
  undefined4 local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int *local_1b0;
  int *local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  int local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float *local_178;
  float *local_174;
  float *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float *local_138;
  float local_134;
  float local_130;
  int *local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_10c;
  float local_104;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0cb9c;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(in_ECX + 0x171) == '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x45d) < '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x151) == '\0') {
    return;
  }
  local_14c = *(float *)(DAT_00c71678 + 0x2650c);
  local_150 = *(float *)(DAT_00c71678 + 0x26510);
  local_130 = *(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340);
  local_13c = (DAT_00c78edc - 182.0) * 0.5;
  local_12c = (int *)(DAT_00bf941c * DAT_00bf93e8);
  local_120 = (((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) * 0.65 +
              (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_12c + 0.5;
  ExceptionList = &local_10;
  dVar15 = floor((double)local_120);
  local_134 = (float)dVar15;
  local_120 = ((local_130 - 140.0) * 0.65 + local_13c) * (float)local_12c + 0.5;
  dVar15 = floor((double)local_120);
  local_120 = (float)dVar15;
  fVar10 = param_1[1];
  *(float *)(in_ECX + 0x1a4) = local_134 / (float)local_12c + *param_1;
  *(float *)(in_ECX + 0x1a8) = local_120 / (float)local_12c + fVar10;
  fVar10 = 1.0;
  local_1a4 = 1.0;
  uVar2 = FUN_006b7250(0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor);
  iVar3 = __RTDynamicCast(uVar2);
  if ((iVar3 != 0) && (cVar1 = FUN_007cf8c0(), cVar1 == '\0')) {
    FUN_00925df0();
    local_1a4 = fVar10;
  }
  FUN_0040b220();
  pfVar4 = (float *)FUN_00408590();
  local_120 = *pfVar4;
  local_8 = 0;
  if (((local_1ac != (int *)0x0) && (cVar1 = (**(code **)(*local_1ac + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)();
  }
  local_8 = 0xffffffff;
  if (local_120 == 0.0) {
    FUN_00a112c0();
    FUN_00a14050();
    ExceptionList = local_10;
    return;
  }
  local_198 = (*(uint *)(in_ECX + 0x158) >> 5 & 1) * 2;
  if (*(char *)(in_ECX + 0x45d) == '\0') {
    if ((*(uint *)(in_ECX + 200) < 2) ||
       (((cVar1 = FUN_0096ce30(), cVar1 == '\0' && (iVar3 = *(int *)(in_ECX + 0x2c), iVar3 != 2)) &&
        ((iVar3 != 5 && (iVar3 != 8)))))) {
      iVar3 = *(int *)(in_ECX + 0x2c);
      if (((iVar3 == 2) || (iVar3 == 10)) || (iVar3 == 7)) {
        iVar3 = FUN_0040a220();
        if (iVar3 == 0) goto LAB_0097ab0f;
        FUN_0040bbf0();
        local_1e0 = CONCAT31(local_1e0._1_3_,1);
        fStack_1ec = *(float *)(in_ECX + 0x460) * 0.65 + local_a8;
        fStack_1f0 = local_ac;
        fStack_1f4 = local_a8;
        fStack_1fc = local_a8;
        local_1f8 = local_a4 + local_ac;
        if (*(char *)(in_ECX + 0x148) != '\0') {
          local_1f8 = local_ac;
          fStack_1f0 = local_a4 + local_ac;
        }
        local_1e8 = CONCAT44(fStack_1ec,local_1f8);
        local_134 = local_a4 * 0.5;
        fVar10 = *(float *)(in_ECX + 0x41c) * 0.017453292;
        fStack_200 = fStack_1f0;
        local_124 = fVar10;
        FUN_0041d520();
        local_154 = fVar10;
        FUN_0041d540();
        local_124 = local_124 * *(float *)(in_ECX + 0x460);
        local_188 = *(float *)(in_ECX + 0x460) * local_154;
        local_184 = -local_124;
        local_12c = (int *)local_188;
        FUN_00a0ffc0();
        FUN_00a0f550();
        local_13c = *(float *)(in_ECX + 0x33c) + *(float *)(in_ECX + 0x34c);
        local_140 = *(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340);
        local_12c = (int *)((float)local_12c + local_140);
        local_17c = (DAT_00c78dc4 - 338.0) * 0.5;
        local_120 = (DAT_00c78edc - 182.0) * 0.5;
        local_130 = DAT_00bf941c * DAT_00bf93e8;
        local_124 = (((local_124 + local_13c) - 60.0) * 0.65 + local_17c) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_154 = (float)dVar15 / local_130;
        local_124 = (((float)local_12c - 140.0) * 0.65 + local_120) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_12c = (int *)(local_188 * local_134);
        local_164 = local_184 * local_134;
        local_160 = (float)local_12c + local_154 + *param_1 + local_14c;
        local_15c = local_164 + (float)dVar15 / local_130 + param_1[1] + local_150;
        local_134 = -local_134;
        local_1c0 = local_14c + *param_1 + local_154 + local_188 * local_134;
        local_1bc = local_150 + param_1[1] + (float)dVar15 / local_130 + local_184 * local_134;
        local_124 = ((local_13c - 60.0) * 0.65 + local_17c) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_154 = (float)dVar15;
        local_124 = ((local_140 - 140.0) * 0.65 + local_120) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_124 = (float)dVar15;
        local_1b8 = local_14c + *param_1 + local_154 / local_130 + (float)local_12c;
        local_1b4 = local_150 + param_1[1] + local_124 / local_130 + local_164;
        local_148 = local_13c;
        local_144 = local_140;
        pfVar4 = (float *)FUN_0067f310(1);
        local_148 = local_14c + *param_1 + local_188 * local_134 + *pfVar4;
        local_144 = local_150 + param_1[1] + local_184 * local_134 + pfVar4[1];
        FUN_00a10dd0(&local_148,&local_1b8,&local_1c0);
        iVar3 = FUN_0040b220();
        FUN_00a13560(*(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x7c),
                     *(undefined4 *)(iVar3 + 0x80));
        FUN_00682260();
        FUN_004071c0(in_ECX + 0xf0);
        FUN_004072e0();
        if (local_198 == 2) {
          uVar6 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x800000ff;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
          }
          fStack_24 = (float)(int)uVar6 * 0.00390625;
        }
        local_1d4 = local_40;
        local_1d0 = uStack_3c;
        local_1cc = fStack_38;
        local_1c8 = fStack_34 * local_1a4;
        local_1c4 = 0;
        iVar3 = FUN_0040b220();
        *(undefined4 *)(iVar3 + 0x28) = 0;
        iVar3 = FUN_0040b220();
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        FUN_0040b220();
        FUN_00408590(&stack0xfffffcec);
        FUN_00683060(1);
        FUN_0040b220();
        puVar7 = (undefined4 *)FUN_00408590();
        local_8 = 6;
        goto LAB_0097b218;
      }
      FUN_004071c0();
      *(float *)(in_ECX + 0xfc) = fStack_274 * local_1a4;
      FUN_0040a0d0(in_ECX + 0x1a4);
      *(float *)(in_ECX + 0xfc) = fStack_274;
    }
    else {
      local_124 = *(float *)(in_ECX + 0xec);
      if (*(char *)(in_ECX + 0x148) != '\0') {
        *(float *)(in_ECX + 0xec) = -local_124;
      }
      FUN_004071c0();
      *(float *)(in_ECX + 0xfc) = local_1a4 * *(float *)(in_ECX + 0xfc);
      FUN_0040a140(0,in_ECX + 0x1a4);
      FUN_004073d0();
      *(float *)(in_ECX + 0xec) = local_124;
      if (15.0 < *(float *)(in_ECX + 0x460)) {
        local_124 = (float)FUN_0040a220();
        iVar3 = FUN_0040a220();
        if ((local_124 == 0.0) || (iVar3 == 0)) {
LAB_0097ab0f:
          FUN_00a112c0();
          FUN_00a14050();
          ExceptionList = local_10;
          return;
        }
        FUN_0040bbf0();
        FUN_0040bbf0();
        iVar3 = FUN_0040b220();
        local_1e0 = CONCAT31(local_1e0._1_3_,1);
        local_120 = local_94 * *(float *)(iVar3 + 0x34) * *(float *)(in_ECX + 0xe4);
        local_90 = local_90 * *(float *)(iVar3 + 0x38) * *(float *)(in_ECX + 0xe8);
        fStack_1ec = local_a8 + (*(float *)(in_ECX + 0x460) / local_90) * 0.65;
        fStack_1f0 = local_ac;
        fStack_1f4 = local_a8;
        fStack_1fc = local_a8;
        local_1f8 = local_a4 + local_ac;
        if (*(char *)(in_ECX + 0x148) != '\0') {
          local_1f8 = local_ac;
          fStack_1f0 = local_a4 + local_ac;
        }
        local_1e8 = CONCAT44(fStack_1ec,local_1f8);
        local_130 = local_a4 * 0.5;
        fVar10 = *(float *)(in_ECX + 0x41c) * 0.017453292;
        fStack_200 = fStack_1f0;
        local_124 = fVar10;
        local_94 = local_120;
        FUN_0041d520();
        local_154 = fVar10;
        FUN_0041d540();
        local_13c = (local_104 + local_10c) * local_154 * *(float *)(in_ECX + 0xe8);
        fVar10 = *(float *)(in_ECX + 0x460) - (local_10c / 0.65) * 0.5;
        local_1b0 = (int *)(fVar10 * local_154);
        local_154 = fVar10 * local_124;
        local_1ac = (int *)-local_154;
        local_12c = local_1b0;
        local_124 = (local_104 + local_10c) * local_124 * *(float *)(in_ECX + 0xe8);
        FUN_00a0ffc0();
        local_134 = local_14c + local_124 + local_120 * -local_130 * (float)local_1b0 + *param_1;
        local_140 = local_150 + local_13c + local_120 * -local_130 * (float)local_1ac + param_1[1];
        local_150 = local_150 + local_13c + local_120 * local_130 * (float)local_1ac + param_1[1];
        local_14c = local_14c + local_124 + local_120 * local_130 * (float)local_1b0 + *param_1;
        local_130 = local_130 * (float)local_1ac;
        FUN_00a0f550();
        local_17c = *(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c);
        local_164 = *(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340);
        local_12c = (int *)((float)local_12c + local_164);
        local_120 = (DAT_00c78edc - 182.0) * 0.5;
        local_13c = (DAT_00c78dc4 - 338.0) * 0.5;
        local_130 = DAT_00bf941c * DAT_00bf93e8;
        local_124 = (((local_154 + local_17c) - 60.0) * 0.65 + local_13c) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_154 = (float)dVar15 / local_130;
        local_124 = (((float)local_12c - 140.0) * 0.65 + local_120) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_144 = (float)dVar15 / local_130 + local_150;
        local_148 = local_154 + local_14c;
        local_160 = local_154 + local_134;
        local_15c = local_140 + (float)dVar15 / local_130;
        local_124 = ((local_17c - 60.0) * 0.65 + local_13c) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_154 = (float)dVar15 / local_130;
        local_124 = ((local_164 - 140.0) * 0.65 + local_120) * local_130 + 0.5;
        dVar15 = floor((double)local_124);
        local_124 = (float)dVar15;
        local_1bc = local_124 / local_130 + local_150;
        local_1c0 = local_154 + local_14c;
        local_1b8 = local_154 + local_134;
        local_1b4 = local_140 + local_124 / local_130;
        FUN_00a10dd0(&local_1b8,&local_1c0,&local_160);
        iVar3 = FUN_0040b220();
        DAT_00c79900 = *(undefined4 *)(iVar3 + 0x78);
        DAT_00c79904 = *(undefined4 *)(iVar3 + 0x7c);
        DAT_00c79908 = *(undefined4 *)(iVar3 + 0x80);
        DAT_00c7990c = *(undefined4 *)(iVar3 + 0x84);
        DAT_00c79910 = *(undefined4 *)(iVar3 + 0x88);
        FUN_00682260();
        FUN_004071c0(in_ECX + 0xf0);
        FUN_004072e0();
        if (local_198 == 2) {
          uVar6 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x800000ff;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
          }
          fStack_24 = (float)(int)uVar6 * 0.00390625;
        }
        local_1d4 = local_40;
        local_1d0 = uStack_3c;
        local_1cc = fStack_38;
        local_1c8 = fStack_34 * local_1a4;
        local_1c4 = 0;
        iVar3 = FUN_0040b220();
        *(undefined4 *)(iVar3 + 0x28) = 0;
        iVar3 = FUN_0040b220();
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        FUN_0040b220();
        FUN_00408590(&stack0xfffffcec);
        FUN_00683060(1);
        FUN_0040b220();
        puVar7 = (undefined4 *)FUN_00408590();
        local_8 = 5;
LAB_0097b218:
        (**(code **)(*(int *)*puVar7 + 0x14))(&fStack_200);
        local_8 = 0xffffffff;
        FUN_0040c440();
      }
    }
    FUN_00a14050();
    goto LAB_0097b24c;
  }
  local_164 = (float)(uint)(1 < *(uint *)(in_ECX + 200));
  iVar3 = FUN_0040a220();
  if (iVar3 == 0) {
    FUN_00a112c0();
    FUN_00a14050();
    ExceptionList = local_10;
    return;
  }
  FUN_0040bbf0();
  iVar3 = FUN_0040b220();
  local_178 = (float *)0x0;
  local_174 = (float *)0x0;
  local_170 = (float *)0x0;
  local_130 = local_94 * *(float *)(iVar3 + 0x34) * *(float *)(in_ECX + 0xe4);
  local_8 = 1;
  FUN_007e86b0();
  iVar3 = FUN_0040b220();
  *(undefined4 *)(iVar3 + 0x28) = 0;
  iVar3 = FUN_0040b220();
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  FUN_0040b220();
  FUN_00408590();
  local_8 = CONCAT31(local_8._1_3_,2);
  local_1a0 = *(float *)(in_ECX + 0x34c) * 0.65;
  local_12c = *(int **)(in_ECX + 0x480);
  local_19c = local_a4 * 0.5;
  local_1a8 = *(float *)(in_ECX + 0x350) * 0.65;
  local_13c = 0.0;
  if (*(int *)(in_ECX + 0x484) - (int)local_12c >> 3 != 1) {
    local_190 = -local_19c;
    local_138 = local_174;
    do {
      fVar10 = local_13c;
      local_140 = *(float *)((int)local_12c + 8 + (int)local_13c * 8) -
                  *(float *)((int)local_12c + (int)local_13c * 8);
      local_134 = *(float *)((int)local_12c + 0xc + (int)local_13c * 8) -
                  *(float *)((int)local_12c + 4 + (int)local_13c * 8);
      fVar9 = local_134 * local_134 + local_140 * local_140;
      local_174 = local_138;
      FUN_00435a50();
      local_134 = local_134 / fVar9;
      local_140 = -(local_140 / fVar9);
      pfVar4 = (float *)((int)local_12c + (int)fVar10 * 8);
      local_184 = (*(float *)((int)local_12c + 4 + (int)fVar10 * 8) - 140.0) * 0.65 +
                  (DAT_00c78edc - 182.0) * 0.5;
      local_12c = (int *)(DAT_00bf941c * DAT_00bf93e8);
      local_120 = ((*pfVar4 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_12c + 0.5;
      dVar15 = floor((double)local_120);
      local_168 = (float)dVar15 / (float)local_12c;
      local_120 = local_184 * (float)local_12c + 0.5;
      dVar15 = floor((double)local_120);
      local_120 = (float)dVar15;
      local_194 = local_130 * local_134 * local_19c;
      local_18c = local_130 * local_140 * local_19c;
      local_128 = local_168 + local_194;
      local_124 = local_18c + local_120 / (float)local_12c;
      if (local_138 == local_170) {
        FUN_0042f430();
      }
      else {
        *local_138 = local_128;
        local_138[1] = local_124;
        local_174 = local_138 + 2;
      }
      local_184 = (*(float *)(*(int *)(in_ECX + 0x480) + 4 + (int)fVar10 * 8) - 140.0) * 0.65 +
                  (DAT_00c78edc - 182.0) * 0.5;
      local_12c = (int *)(DAT_00bf941c * DAT_00bf93e8);
      local_120 = ((*(float *)(*(int *)(in_ECX + 0x480) + (int)fVar10 * 8) - 60.0) * 0.65 +
                  (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_12c + 0.5;
      local_138 = local_174;
      dVar15 = floor((double)local_120);
      local_168 = (float)dVar15 / (float)local_12c;
      local_120 = local_184 * (float)local_12c + 0.5;
      dVar15 = floor((double)local_120);
      local_120 = (float)dVar15;
      local_184 = local_130 * local_190 * local_134;
      local_16c = local_130 * local_190 * local_140;
      local_158 = local_168 + local_184;
      local_154 = local_120 / (float)local_12c + local_16c;
      if (local_138 == local_170) {
        FUN_0042f430();
      }
      else {
        *local_138 = local_158;
        local_138[1] = local_154;
        local_174 = local_138 + 2;
      }
      local_134 = (*(float *)(*(int *)(in_ECX + 0x480) + 0xc + (int)fVar10 * 8) - 140.0) * 0.65 +
                  (DAT_00c78edc - 182.0) * 0.5;
      local_12c = (int *)(DAT_00bf941c * DAT_00bf93e8);
      local_120 = ((*(float *)(*(int *)(in_ECX + 0x480) + 8 + (int)fVar10 * 8) - 60.0) * 0.65 +
                  (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_12c + 0.5;
      local_138 = local_174;
      dVar15 = floor((double)local_120);
      local_140 = (float)dVar15 / (float)local_12c;
      local_120 = local_134 * (float)local_12c + 0.5;
      dVar15 = floor((double)local_120);
      local_120 = (float)dVar15;
      local_17c = local_18c + local_120 / (float)local_12c;
      local_180 = local_194 + local_140;
      if (local_138 == local_170) {
        FUN_0042f430();
      }
      else {
        *local_138 = local_180;
        local_138[1] = local_17c;
        local_174 = local_138 + 2;
      }
      local_134 = (*(float *)(*(int *)(in_ECX + 0x480) + 0xc + (int)fVar10 * 8) - 140.0) * 0.65 +
                  (DAT_00c78edc - 182.0) * 0.5;
      local_12c = (int *)(DAT_00bf941c * DAT_00bf93e8);
      local_120 = ((*(float *)(*(int *)(in_ECX + 0x480) + 8 + (int)fVar10 * 8) - 60.0) * 0.65 +
                  (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_12c + 0.5;
      local_138 = local_174;
      dVar15 = floor((double)local_120);
      local_140 = (float)dVar15 / (float)local_12c;
      local_120 = local_134 * (float)local_12c + 0.5;
      dVar15 = floor((double)local_120);
      local_120 = (float)dVar15;
      local_1d8 = local_16c + local_120 / (float)local_12c;
      local_1dc = local_184 + local_140;
      if (local_138 == local_170) {
        FUN_0042f430();
      }
      else {
        *local_138 = local_1dc;
        local_138[1] = local_1d8;
        local_174 = local_138 + 2;
      }
      local_12c = *(int **)(in_ECX + 0x480);
      local_13c = (float)((int)local_13c + 1);
      local_138 = local_174;
    } while ((uint)local_13c < (*(int *)(in_ECX + 0x484) - (int)local_12c >> 3) - 1U);
  }
  iVar3 = *(int *)(in_ECX + 0x30);
  local_138 = local_174;
  if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
    FUN_009803e0(&local_124);
    FUN_00980430(local_174,local_178);
    iVar3 = *(int *)(in_ECX + 0x30);
    if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) {
      local_138 = local_174;
      goto LAB_00979179;
    }
    local_138 = local_174;
    local_190 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328)) * 5.0 + 0.0;
  }
  else {
LAB_00979179:
    local_190 = 0.0;
  }
  local_174 = local_138;
  iVar3 = FUN_0040b220();
  DAT_00c79900 = *(undefined4 *)(iVar3 + 0x78);
  DAT_00c79904 = *(undefined4 *)(iVar3 + 0x7c);
  DAT_00c79908 = *(undefined4 *)(iVar3 + 0x80);
  DAT_00c7990c = *(undefined4 *)(iVar3 + 0x84);
  DAT_00c79910 = *(undefined4 *)(iVar3 + 0x88);
  FUN_00682260();
  pfVar4 = local_178;
  local_138 = (float *)((int)local_138 - (int)local_178);
  if (((uint)local_138 & 0x18) != 0) {
    FUN_00a112c0();
  }
  local_138 = (float *)((int)local_138 >> 3);
  local_120 = 0.0;
  if (local_138 != (float *)0x0) {
    pfVar8 = pfVar4 + 0xb;
    local_124 = local_ac + local_a4;
    do {
      if ((uint)local_120 < (uint)((int)local_138 + -4)) {
        pfVar8[-7] = (pfVar8[-3] + pfVar8[-7]) * 0.5;
        pfVar8[-6] = (pfVar8[-2] + pfVar8[-6]) * 0.5;
        pfVar8[-5] = (pfVar8[-1] + pfVar8[-5]) * 0.5;
        pfVar8[-4] = (pfVar8[-4] + *pfVar8) * 0.5;
      }
      if (local_120 == 0.0) {
        local_19c = pfVar8[-0xb];
      }
      else {
        local_19c = pfVar8[-0xf];
        pfVar8[-0xb] = local_19c;
        pfVar8[-10] = pfVar8[-0xe];
        pfVar8[-9] = pfVar8[-0xd];
        pfVar8[-8] = pfVar8[-0xc];
      }
      local_16c = pfVar8[-9];
      local_164 = pfVar8[-10];
      local_134 = pfVar8[-8];
      local_168 = pfVar8[-5];
      local_18c = pfVar8[-7];
      local_140 = pfVar8[-4];
      local_194 = pfVar8[-6];
      local_13c = (local_19c + local_16c) * 0.5;
      local_130 = (local_168 + local_18c) * 0.5;
      local_184 = (local_164 + local_134) * 0.5;
      local_1d8 = (local_140 + local_194) * 0.5;
      fVar10 = (local_1d8 - local_184) * (local_1d8 - local_184) +
               (local_130 - local_13c) * (local_130 - local_13c);
      FUN_00435a50();
      local_12c = (int *)fVar10;
      piVar5 = (int *)FUN_00417170();
      fVar10 = local_19c;
      fVar9 = local_164;
      if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
         ((iVar3 = *(int *)(in_ECX + 0x30), iVar3 != 1 && ((iVar3 != 2 && (iVar3 != 3)))))) {
        local_154 = 1.0;
        local_17c = local_190 / 1000.0;
        pfVar4 = &local_17c;
        if (1.0 <= local_190 / 1000.0) {
          pfVar4 = &local_154;
        }
        local_17c = 1.0;
        fVar9 = *pfVar4 * 1.5 + 1.0;
        local_134 = fVar9 * (local_134 - local_184) + local_184;
        local_16c = fVar9 * (local_16c - local_13c) + local_13c;
        local_154 = ((float)local_12c + local_190) / 1000.0;
        pfVar4 = &local_154;
        if (1.0 <= local_154) {
          pfVar4 = &local_17c;
        }
        fVar10 = *pfVar4 * 1.5 + 1.0;
        local_18c = fVar10 * (local_18c - local_130) + local_130;
        local_194 = fVar10 * (local_194 - local_1d8) + local_1d8;
        local_140 = fVar10 * (local_140 - local_1d8) + local_1d8;
        local_168 = fVar10 * (local_168 - local_130) + local_130;
        fVar10 = fVar9 * (local_19c - local_13c) + local_13c;
        fVar9 = fVar9 * (local_164 - local_184) + local_184;
      }
      fVar12 = 1.0;
      fVar11 = local_18c;
      fVar14 = local_16c;
      piVar5 = (int *)FUN_00417170();
      fVar13 = local_194;
      if ((((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
          (iVar3 = *(int *)(in_ECX + 0x30), iVar3 != 1)) && ((iVar3 != 2 && (iVar3 != 3)))) {
        local_17c = 1.0;
        local_154 = local_190 / 300.0;
        pfVar4 = &local_154;
        if (fVar12 <= local_190 / 300.0) {
          pfVar4 = &local_17c;
        }
        local_17c = 1.0;
        fVar11 = fVar12 - *pfVar4 * 0.5;
        fVar10 = fVar11 * (fVar10 - local_13c) + local_13c;
        local_134 = fVar11 * (local_134 - local_184) + local_184;
        fVar9 = fVar11 * (fVar9 - local_184) + local_184;
        local_16c = fVar11 * (fVar14 - local_13c) + local_13c;
        local_154 = ((float)local_12c + local_190) / 300.0;
        pfVar4 = &local_154;
        if (fVar12 <= local_154) {
          pfVar4 = &local_17c;
        }
        fVar12 = fVar12 - *pfVar4 * 0.5;
        fVar11 = fVar12 * (local_18c - local_130) + local_130;
        local_168 = fVar12 * (local_168 - local_130) + local_130;
        local_140 = fVar12 * (local_140 - local_1d8) + local_1d8;
        fVar13 = fVar12 * (local_194 - local_1d8) + local_1d8;
      }
      local_22c = (float)local_12c + local_190;
      local_234 = local_190;
      local_23c = local_190;
      local_230 = local_ac;
      local_228 = local_124;
      local_220 = 1;
      if (*(char *)(in_ECX + 0x148) != '\0') {
        local_230 = local_124;
        local_228 = local_ac;
      }
      local_240 = local_230;
      local_238 = local_228;
      local_224 = local_22c;
      local_190 = local_22c;
      FUN_00a0f550();
      fVar14 = param_1[1];
      fVar12 = *param_1;
      local_1b4 = local_150 + fVar14 + local_1a8 + fVar13;
      local_1b8 = local_14c + fVar12 + local_1a0 + fVar11;
      local_1bc = local_150 + fVar14 + local_1a8 + local_140;
      local_1c0 = local_14c + fVar12 + local_1a0 + local_168;
      local_160 = local_14c + fVar12 + local_1a0 + fVar10;
      local_15c = local_150 + fVar14 + local_1a8 + fVar9;
      local_144 = local_150 + fVar14 + local_1a8 + local_134;
      local_148 = local_14c + fVar12 + local_1a0 + local_16c;
      FUN_00a10dd0(&local_148,&local_160,&local_1c0);
      local_208 = *(undefined4 *)(in_ECX + 0xf0);
      uStack_204 = *(undefined4 *)(in_ECX + 0xf4);
      fStack_200 = *(float *)(in_ECX + 0xf8);
      fStack_1fc = *(float *)(in_ECX + 0xfc);
      local_1e0 = *(undefined4 *)(in_ECX + 0x118);
      local_1f8 = *(float *)(in_ECX + 0x100);
      fStack_1f4 = *(float *)(in_ECX + 0x104);
      fStack_1f0 = *(float *)(in_ECX + 0x108);
      fStack_1ec = *(float *)(in_ECX + 0x10c);
      local_1e8 = *(undefined8 *)(in_ECX + 0x110);
      FUN_006831c0();
      local_18 = local_1e0;
      local_40 = local_208;
      uStack_3c = uStack_204;
      fStack_38 = fStack_200;
      fStack_34 = fStack_1fc;
      local_30 = local_1f8;
      fStack_2c = fStack_1f4;
      fStack_28 = fStack_1f0;
      fStack_24 = fStack_1ec;
      local_20 = local_1e8;
      if (local_198 == 2) {
        uVar6 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x800000ff;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
        }
        fStack_24 = (float)(int)uVar6 * 0.00390625;
      }
      local_1d4 = local_208;
      local_1d0 = uStack_204;
      local_1cc = fStack_200;
      local_1c8 = fStack_1fc * local_1a4;
      local_1c4 = 0;
      FUN_0040c550(&local_1b0);
      FUN_00683060(1);
      (**(code **)(*local_1b0 + 0x14))(&local_240);
      pfVar8 = pfVar8 + 8;
      local_120 = (float)((int)local_120 + 4);
      pfVar4 = local_178;
    } while ((uint)local_120 < local_138);
  }
  if ((1 < *(uint *)(in_ECX + 200)) && (*(int *)(in_ECX + 0x30) == 0)) {
    iVar3 = FUN_0040a220();
    if (iVar3 == 0) {
      FUN_00a112c0();
      FUN_00a14050();
      FUN_0040c440();
      if (pfVar4 == (float *)0x0) {
        ExceptionList = local_10;
        return;
      }
      if ((((int)local_170 - (int)pfVar4 & 0xfffffff8U) < 0x1000) ||
         ((uint)((int)pfVar4 + (-4 - (int)pfVar4[-1])) < 0x20)) {
        FUN_00aef15c();
        ExceptionList = local_10;
        return;
      }
      goto LAB_0097a2b3;
    }
    FUN_0040bbf0();
    iVar3 = FUN_0040b220();
    local_94 = local_94 * *(float *)(iVar3 + 0x34) * *(float *)(in_ECX + 0xe4);
    local_90 = local_90 * *(float *)(iVar3 + 0x38) * *(float *)(in_ECX + 0xe8);
    local_144 = (*(float **)(in_ECX + 0x480))[1] - *(float *)(in_ECX + 0x340);
    local_148 = **(float **)(in_ECX + 0x480) - *(float *)(in_ECX + 0x33c);
    FUN_00a10030();
    local_13c = -local_180;
    fVar10 = 0.5;
    local_130 = local_a4 * 0.5;
    local_124 = *(float *)(in_ECX + 0x33c) + local_180 * local_98;
    local_12c = (int *)(*(float *)(in_ECX + 0x340) + local_17c * local_98);
    if (0 < *(int *)(in_ECX + 0x4f0)) {
      local_12c = (int *)((float)local_12c - *(float *)(in_ECX + 0x350));
    }
    fStack_1ec = local_a0 + local_a8;
    fStack_1f0 = local_ac;
    fStack_1fc = local_a8 + 0.01;
    local_1e0 = CONCAT31(local_1e0._1_3_,1);
    local_1f8 = local_ac + local_a4;
    if (*(char *)(in_ECX + 0x148) != '\0') {
      local_1f8 = local_ac;
      fStack_1f0 = local_ac + local_a4;
    }
    local_1e8 = CONCAT44(fStack_1ec,local_1f8);
    fVar9 = local_180;
    fStack_200 = fStack_1f0;
    fStack_1f4 = fStack_1fc;
    FUN_00a0f550();
    local_144 = local_17c * 0.025 + local_150 + param_1[1] + local_1a8 + pfVar4[1];
    local_148 = fVar9 * 0.025 + local_14c + *param_1 + local_1a0 + *pfVar4;
    local_160 = fVar9 * 0.025 + local_14c + *param_1 + local_1a0 + pfVar4[2];
    local_120 = DAT_00bf941c * DAT_00bf93e8;
    local_15c = local_17c * 0.025 + local_150 + param_1[1] + local_1a8 + pfVar4[3];
    local_124 = ((DAT_00c78dc4 - 338.0) * fVar10 + (local_124 - 60.0) * 0.65) * local_120 + fVar10;
    dVar15 = floor((double)local_124);
    local_154 = (float)dVar15 / local_120;
    local_124 = ((DAT_00c78edc - 182.0) * 0.5 + ((float)local_12c - 140.0) * 0.65) * local_120 + 0.5
    ;
    dVar15 = floor((double)local_124);
    local_124 = (float)dVar15;
    local_1c0 = local_14c + *param_1 + local_1a0 + local_130 * local_17c * local_94 + local_154;
    local_1bc = local_150 +
                param_1[1] + local_1a8 + local_13c * local_130 * local_94 + local_124 / local_120;
    local_1b8 = local_14c + *param_1 + local_1a0 + -local_130 * local_17c * local_94 + local_154;
    local_1b4 = local_150 +
                param_1[1] + local_1a8 + -local_130 * local_13c * local_94 + local_124 / local_120;
    FUN_00a10dd0(&local_1b8,&local_1c0,&local_160);
    FUN_00682260();
    FUN_004071c0(in_ECX + 0xf0);
    FUN_004072e0();
    if (local_198 == 2) {
      uVar6 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x800000ff;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
      }
      fStack_24 = (float)(int)uVar6 * 0.00390625;
    }
    FUN_0040b220();
    FUN_00408590(&stack0xfffffcec);
    FUN_00683060(1);
    FUN_0040b220();
    puVar7 = (undefined4 *)FUN_00408590();
    local_8 = CONCAT31(local_8._1_3_,3);
    (**(code **)(*(int *)*puVar7 + 0x14))(&fStack_200);
    FUN_0040c440();
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (((local_1ac != (int *)0x0) && (cVar1 = (**(code **)(*local_1ac + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)();
  }
  local_8 = 0xffffffff;
  if (pfVar4 != (float *)0x0) {
    if ((0xfff < ((int)local_170 - (int)pfVar4 & 0xfffffff8U)) &&
       (0x1f < (uint)((int)pfVar4 + (-4 - (int)pfVar4[-1])))) {
LAB_0097a2b3:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
LAB_0097b24c:
  FUN_008617a0();
  if ((*(byte *)(DAT_00c71678 + 0x26544) & 1) != 0) {
    local_120 = DAT_00bf941c * DAT_00bf93e8;
    local_124 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(in_ECX + 0x33c) - 60.0) * 0.65) *
                local_120 + 0.5;
    dVar15 = floor((double)local_124);
    local_12c = (int *)((float)dVar15 / local_120);
    local_124 = ((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) *
                local_120 + 0.5;
    dVar15 = floor((double)local_124);
    fVar10 = (float)dVar15 / local_120;
    local_124 = fVar10;
    FUN_00a0f550();
    local_148 = (float)local_12c + 2.0;
    local_144 = fVar10 + 0.0;
    local_160 = (float)local_12c - 2.0;
    local_15c = fVar10 - 0.0;
    FUN_00a1d710(&local_160,&local_148,extraout_ECX);
    FUN_00a0f550();
    local_148 = (float)local_12c + 0.0;
    local_144 = local_124 + 2.0;
    local_15c = local_124 - 2.0;
    local_160 = (float)local_12c - 0.0;
    FUN_00a1d710(&local_160,&local_148,extraout_ECX_00);
    if (*(char *)(in_ECX + 0x45d) != '\0') {
      pfVar4 = *(float **)(in_ECX + 0x480);
      local_12c = (int *)0x0;
      if (*(int *)(in_ECX + 0x484) - (int)pfVar4 >> 3 != 0) {
        do {
          local_120 = DAT_00bf941c * DAT_00bf93e8;
          local_124 = ((DAT_00c78dc4 - 338.0) * 0.5 + (pfVar4[(int)local_12c * 2] - 60.0) * 0.65) *
                      local_120 + 0.5;
          dVar15 = floor((double)local_124);
          local_130 = (float)dVar15 / local_120;
          local_124 = ((pfVar4[(int)local_12c * 2 + 1] - 140.0) * 0.65 +
                      (DAT_00c78edc - 182.0) * 0.5) * local_120 + 0.5;
          dVar15 = floor((double)local_124);
          fVar10 = (float)dVar15 / local_120;
          local_124 = fVar10;
          FUN_00a0f550();
          local_148 = local_130 + 2.0;
          local_144 = fVar10 + 0.0;
          local_160 = local_130 - 2.0;
          local_15c = fVar10 - 0.0;
          iVar3 = FUN_00a1d710(&local_160,&local_148,extraout_ECX_01);
          if (iVar3 != 0) {
            *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - 1.0;
            *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) - 1.0;
            *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) - 1.0;
            *(float *)(iVar3 + 0x5c) = *(float *)(iVar3 + 0x5c) - 1.0;
          }
          FUN_00a0f550();
          local_1c0 = local_130 + 0.0;
          local_1b8 = local_130 - 0.0;
          local_1bc = local_124 + 2.0;
          local_1b4 = local_124 - 2.0;
          iVar3 = FUN_00a1d710(&local_1b8,&local_1c0,extraout_ECX_02);
          if (iVar3 != 0) {
            *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - 1.0;
            *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) - 1.0;
            *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) - 1.0;
            *(float *)(iVar3 + 0x5c) = *(float *)(iVar3 + 0x5c) - 1.0;
          }
          pfVar4 = *(float **)(in_ECX + 0x480);
          local_12c = (int *)((int)local_12c + 1);
        } while (local_12c < (uint)(*(int *)(in_ECX + 0x484) - (int)pfVar4 >> 3));
      }
      fVar10 = *(float *)(in_ECX + 0x41c) * 0.017453292;
      local_130 = DAT_00bf941c * DAT_00bf93e8;
      local_154 = fVar10;
      FUN_0041d540();
      local_124 = (((*pfVar4 - fVar10 * 16.0) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
                  local_130 + 0.5;
      dVar15 = floor((double)local_124);
      local_124 = (float)dVar15;
      local_120 = local_124 / local_130;
      fVar10 = local_154;
      FUN_0041d520();
      local_124 = (((pfVar4[1] - fVar10 * 16.0) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) *
                  local_130 + 0.5;
      dVar15 = floor((double)local_124);
      fVar10 = (float)dVar15 / local_130;
      local_124 = fVar10;
      FUN_00a0f550();
      local_148 = local_120 + 2.0;
      local_144 = fVar10 + 0.0;
      local_160 = local_120 - 2.0;
      local_15c = fVar10 - 0.0;
      iVar3 = FUN_00a1d710(&local_160,&local_148,extraout_ECX_03);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - 1.0;
        *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) - 1.0;
        *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) - 1.0;
        *(float *)(iVar3 + 0x5c) = *(float *)(iVar3 + 0x5c) - 1.0;
      }
      FUN_00a0f550();
      local_148 = local_120 + 0.0;
      local_160 = local_120 - 0.0;
      local_144 = local_124 + 2.0;
      local_15c = local_124 - 2.0;
      iVar3 = FUN_00a1d710(&local_160,&local_148,extraout_ECX_04);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 8) = *(float *)(iVar3 + 8) - 1.0;
        *(float *)(iVar3 + 0x24) = *(float *)(iVar3 + 0x24) - 1.0;
        *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) - 1.0;
        *(float *)(iVar3 + 0x5c) = *(float *)(iVar3 + 0x5c) - 1.0;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

