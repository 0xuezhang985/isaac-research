/* Static decompiler output; not original source. Address 0x00431be0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00431be0(undefined4 param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  float *pfVar3;
  code *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  float **ppfVar15;
  int **ppiVar16;
  int **ppiVar17;
  undefined4 uVar18;
  int *piVar19;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  undefined1 auVar26 [16];
  float fVar27;
  int *piVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  undefined1 local_21c [8];
  undefined1 local_214 [72];
  undefined1 local_1cc [4];
  int local_1c8;
  uint local_1c0;
  undefined1 local_1b8 [8];
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  float local_190;
  int *local_18c;
  float local_188;
  undefined8 local_184;
  undefined4 local_17c;
  undefined8 local_178;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float *local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined8 local_13c;
  float local_134;
  float local_12c;
  undefined4 *local_128;
  float local_124;
  undefined4 *local_120;
  float local_11c;
  float local_118;
  float *local_114;
  int local_110;
  int iStack_10c;
  undefined8 uStack_108;
  float *local_fc;
  float *local_f8;
  int local_f0;
  undefined4 *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  float local_dc;
  float *local_d8;
  float *local_d4;
  float local_d0;
  float *local_cc;
  float *local_c8;
  float *local_c4;
  int *local_c0;
  byte local_b9;
  undefined1 local_b8 [56];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int local_70;
  undefined1 local_50 [16];
  int local_40 [5];
  uint local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2166;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(char *)(in_ECX[0x104] + 0x173) != '\0') {
    return;
  }
  ExceptionList = &local_1c;
  local_e8 = in_ECX;
  puVar6 = (undefined4 *)
           __RTDynamicCast(in_ECX[0x3b8],0,
                           &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                           &IsaacRepentancePlus::UmbilicalBabyData::RTTI_Type_Descriptor,0,local_24)
  ;
  local_ec = puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)FUN_00a0f4c0();
    local_128 = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      local_ec = (undefined4 *)0x0;
    }
    else {
      local_14._0_1_ = 1;
      local_14._1_3_ = 0;
      puVar14 = puVar6 + 1;
      *puVar6 = IsaacRepentancePlus::UmbilicalBabyData::vftable;
      *puVar14 = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      local_ec = puVar6;
      puVar7 = (undefined4 *)FUN_00a0f4c0();
      puVar7[1] = 0;
      *puVar14 = puVar7;
      *puVar7 = puVar14;
      local_14 = CONCAT31(local_14._1_3_,2);
      FUN_004074c0();
      puVar6[0x4c] = 0;
      puVar6[0x4d] = 0;
      puVar6[0x4e] = 0;
      puVar6[0x4f] = 0;
      puVar6[0x53] = 0;
      puVar6[0x52] = 0;
      in_ECX = local_e8;
    }
    local_14 = 0xffffffff;
    FUN_004357e0();
    FUN_0040cf50();
    local_14 = 3;
    FUN_0040bd50(local_40,1);
    local_14 = 0xffffffff;
    if (0xf < local_2c) {
      uVar20 = local_2c + 1;
      iVar11 = local_40[0];
      if (0xfff < uVar20) {
        iVar11 = *(int *)(local_40[0] + -4);
        uVar20 = local_2c + 0x24;
        if (0x1f < (local_40[0] - iVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar11,uVar20);
    }
    cVar5 = FUN_0040a5d0(&DAT_00b1d20c,1);
    if (((cVar5 != '\0') && (puVar6[0x13] != 0)) && (FUN_00408e00(), puVar6[0x13] != 0)) {
      *(undefined1 *)(puVar6 + 0x17) = 0;
    }
    FUN_007bf6c0(local_b8,10,0x3f800000,1,in_ECX[0x104]);
    in_ECX[0xe2] = local_70;
    *(undefined2 *)(puVar6 + 0x50) = 0;
    puVar6[0x4c] = local_80;
    puVar6[0x4d] = uStack_7c;
    puVar6[0x4e] = uStack_78;
    puVar6[0x4f] = uStack_74;
    FUN_004355c0();
    puVar6[0x51] = 0x40a00000;
    puVar6[0x52] = DAT_00c7b640;
    puVar6[0x53] = DAT_00c7b644;
  }
  if ((float)in_ECX[0xe9] <= 3.0 && (float)in_ECX[0xe9] != 3.0) {
LAB_00434e1f:
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    iVar11 = *(int *)(in_ECX[0x104] + 0x340);
    in_ECX[0xcf] = *(int *)(in_ECX[0x104] + 0x33c);
    in_ECX[0xd0] = iVar11;
    ExceptionList = local_1c;
    return;
  }
  if (*(char *)((int)in_ECX + 0x171) == '\0') {
    if ((char)param_1 != '\0') goto LAB_00434e1f;
    uVar8 = FUN_006eef60();
    local_154 = (float)in_ECX[0xcd] * 6.0;
    local_150 = (float *)((float)in_ECX[0xce] * 6.0);
    piVar9 = (int *)FUN_00428b20(1000,2,in_ECX + 0xcf,&local_154,0,2,uVar8);
    piVar9[0xd3] = 0;
    piVar9[0xd4] = -0x3e900000;
    (**(code **)(*piVar9 + 0xc))();
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    local_dc = *(float *)(in_ECX[0x104] + 0x13e0);
LAB_00431f23:
    iVar11 = in_ECX[0x371];
    if (local_dc == 0.0) {
      if (iVar11 != 0) {
        FUN_009f9050();
      }
    }
    else if ((iVar11 == 0) || (*(int *)(iVar11 + 0x30) != *(int *)((int)local_dc + 0x30))) {
      FUN_009f9050();
      iVar11 = FUN_009f9020();
      in_ECX[0x371] = iVar11;
    }
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    local_dc = *(float *)(in_ECX[0x104] + 0x13e0);
    if ((char)param_1 == '\0') goto LAB_00431f23;
  }
  iVar11 = in_ECX[0x104];
  local_f8 = *(float **)(iVar11 + 0x162c);
  local_18c = *(int **)(iVar11 + 0x1630);
  local_188 = *(float *)(iVar11 + 0x1634);
  local_cc = (float *)CONCAT31(local_cc._1_3_,local_f8 != (float *)0xffffffff);
  local_d0 = *(float *)(iVar11 + 0x33c);
  local_d8 = *(float **)(iVar11 + 0x340);
  local_e0 = local_18c;
  local_d4 = local_f8;
  uStack_108._4_4_ = (int *)local_188;
  pfVar10 = (float *)FUN_00779900();
  local_d0 = local_d0 + *pfVar10 * 6.0;
  local_d8 = (float *)((float)local_d8 + pfVar10[1] + pfVar10[1]);
  cVar5 = FUN_0062a8f0();
  if ((cVar5 != '\0') && (in_ECX[0x362] != 2)) {
    local_c0 = (undefined4 *)0x0;
    local_128 = (undefined4 *)0x0;
    local_c8 = (float *)0x0;
    local_12c = 0.0;
    FUN_00615030(0x44480000,-(in_ECX[0xf1] != 0) & 8,0x13,&DAT_00c7b640,0x41700000);
    if ((local_dc != 0.0) && (in_ECX[0x371] != 0)) {
      FUN_006146e0(&local_18c,&local_d4,&local_12c);
      local_c8 = (float *)local_12c;
      local_c0 = local_128;
      if ((local_12c == DAT_00c7b640) && ((float)local_128 == DAT_00c7b644)) {
        local_c8 = (float *)in_ECX[0xcf];
        local_c0 = (int *)in_ECX[0xd0];
      }
    }
    if (in_ECX[0x36a] < 1) {
      local_c4 = local_d4;
      if ((local_d4 == (float *)0xffffffff) &&
         ((in_ECX[0x354] < 1 || (local_c4 = (float *)in_ECX[0x356], local_c4 == (float *)0xffffffff)
          ))) {
        local_c4 = (float *)0x3;
      }
      pfVar10 = local_c4;
      if (((int *)in_ECX[0x371] != (int *)0x0) &&
         (iVar11 = (**(code **)(*(int *)in_ECX[0x371] + 0x24))(), pfVar10 = local_c4, iVar11 != 0))
      {
        local_11c = *(float *)(iVar11 + 0x33c) - (float)in_ECX[0xcf];
        local_118 = *(float *)(iVar11 + 0x340) - (float)in_ECX[0xd0];
        pfVar10 = (float *)FUN_0067f260();
      }
      in_ECX[0x356] = (int)pfVar10;
      fVar27 = local_188;
      FUN_00499d60();
      puVar6[0x54] = fVar27 * 57.295776;
    }
    if ((local_dc != 0.0) && (iVar11 = in_ECX[0x371], iVar11 != 0)) {
      *(float **)(iVar11 + 0x28) = local_c8;
      *(int **)(iVar11 + 0x2c) = local_c0;
      *(undefined4 *)(in_ECX[0x371] + 0x10) = *(undefined4 *)((int)local_dc + 0x10);
      *(undefined4 *)(in_ECX[0x371] + 0x34) = *(undefined4 *)((int)local_dc + 0x34);
      (**(code **)(*(int *)in_ECX[0x371] + 8))();
      (**(code **)(*(int *)in_ECX[0x371] + 0xc))(&local_18c,local_cc,param_1);
    }
    if (in_ECX[0x353] == 0) {
      if (in_ECX[0x354] < 9) {
        FUN_00613df0();
      }
      else {
        FUN_00614500();
      }
    }
    if ((char)param_1 == '\0') {
      if (0 < in_ECX[0x36a]) {
        in_ECX[0x36a] = in_ECX[0x36a] + -1;
      }
      if (0 < in_ECX[0x354]) {
        in_ECX[0x354] = in_ECX[0x354] + -1;
      }
      if (0 < in_ECX[0x353]) {
        in_ECX[0x353] = in_ECX[0x353] + -1;
      }
    }
  }
  pfVar22 = (float *)((float)puVar6[0x55] * 0.017453292);
  local_cc = pfVar22;
  FUN_0041d520();
  pfVar10 = local_cc;
  local_d4 = pfVar22;
  FUN_0041d540();
  pfVar22 = local_d4;
  local_fc = pfVar10;
  FUN_00499d60();
  fVar27 = (float)pfVar22 * 57.295776;
  if (360.0 < ABS(fVar27)) {
    FUN_00499d20();
  }
  if (fVar27 <= 180.0) {
    if (fVar27 < -180.0) {
      fVar27 = fVar27 + 360.0;
    }
  }
  else {
    fVar27 = fVar27 - 360.0;
  }
  local_cc = (float *)(fVar27 / 45.0 + 0.5);
  dVar32 = floor((double)(float)local_cc);
  local_cc = (float *)((int)dVar32 + 8U & 0x80000007);
  if ((int)local_cc < 0) {
    local_cc = (float *)(((uint)((int)local_cc + -1) | 0xfffffff8) + 1);
  }
  puVar2 = (&PTR_s_BodySide_00b1d240)[(int)local_cc];
  local_c8 = (float *)(in_ECX + 0x12);
  *(bool *)(in_ECX + 0x2e) = local_cc != (float *)&DAT_00000006;
  FUN_0040a940(puVar2,0);
  if (((local_cc == (float *)0x0) || (local_cc == (float *)0x1)) ||
     (local_cc == (float *)&DAT_00000007)) {
    local_b9 = 1;
  }
  else {
    local_b9 = 0;
  }
  local_b9 = *(byte *)(in_ECX + 0x52) ^ local_b9;
  iVar11 = FUN_0040b220();
  *(byte *)(iVar11 + 0x32) = local_b9;
  local_114 = (float *)FUN_0040ac70();
  if (local_114 != (float *)0x0) {
    local_cc = (float *)(*local_114 + 0.0 + (float)local_fc * 6.0);
    local_fc = (float *)((local_114[1] - 8.0) + (float)local_d4 * 6.0);
    iVar11 = FUN_0040b220();
    *(float **)(iVar11 + 0x40) = local_cc;
    *(float **)(iVar11 + 0x44) = local_fc;
    if ((char)in_ECX[0x52] != '\0') {
      iVar11 = FUN_0040b220();
      local_cc = (float *)(*(uint *)(iVar11 + 0x40) ^ 0x80000000);
      iVar11 = FUN_0040b220();
      *(float **)(iVar11 + 0x40) = local_cc;
    }
    iVar11 = FUN_0040b220();
    local_c0 = (undefined4 *)0x0;
    *(float *)(iVar11 + 0x34) = local_114[4];
    *(float *)(iVar11 + 0x38) = local_114[5];
    do {
      iVar11 = FUN_0040b220();
      iVar12 = FUN_0040b220();
      *(undefined4 *)(iVar12 + 0x40) = *(undefined4 *)(iVar11 + 0x40);
      *(undefined4 *)(iVar12 + 0x44) = *(undefined4 *)(iVar11 + 0x44);
      iVar11 = FUN_0040b220();
      iVar12 = FUN_0040b220();
      *(undefined4 *)(iVar12 + 0x34) = *(undefined4 *)(iVar11 + 0x34);
      *(undefined4 *)(iVar12 + 0x38) = *(undefined4 *)(iVar11 + 0x38);
      local_c0 = local_c0 + 1;
      in_ECX = local_e8;
      puVar6 = local_ec;
    } while (local_c0 < &DAT_00000008);
  }
  if ((float)in_ECX[0xe9] <= 10.0) {
    local_d4 = (float *)(in_ECX + 0xcd);
    fVar27 = (float)in_ECX[0xce];
    FUN_00499d60();
    puVar6[0x55] = fVar27 * 57.295776;
    if ((char)param_1 == '\0') {
      local_dc = (float)in_ECX[0xe7] + (float)in_ECX[0xe9];
      iVar11 = in_ECX[0x104];
      local_c0 = (int *)((local_dc - 3.0) / 6.0);
      if (1.0 <= (float)local_c0) {
        if ((float)local_c0 == 1.0) {
          fVar27 = 1.2;
        }
        else {
          uStack_108._4_4_ = (int *)((float)local_c0 - 1.0);
          fVar27 = (float)uStack_108._4_4_ * 10.0;
          FUN_0041d520();
          fVar27 = (fVar27 * 0.02) / ((float)local_c0 * (float)local_c0 * (float)uStack_108._4_4_) +
                   1.0;
        }
      }
      else {
        fVar27 = (float)local_c0 * 3.1415927;
        FUN_0041d540();
        fVar27 = (1.0 - fVar27) * 0.6;
      }
      local_cc = (float *)(fVar27 * 180.0 * local_d4[1] + *(float *)(iVar11 + 0x340));
      local_e0 = (int *)(fVar27 * 180.0 * *local_d4 + *(float *)(iVar11 + 0x33c));
      if (*local_d4 <= 0.0) {
        fVar27 = 90.0;
      }
      else {
        fVar27 = -90.0;
      }
      fVar27 = fVar27 * 0.017453292;
      uStack_108._4_4_ = (int *)fVar27;
      FUN_0041d540();
      local_c8 = (float *)fVar27;
      FUN_0041d520();
      fVar27 = (float)local_c8 * *local_d4;
      local_c8 = (float *)((float)local_c8 * local_d4[1] + (float)uStack_108._4_4_ * *local_d4);
      uStack_108._4_4_ = (int *)(fVar27 - (float)uStack_108._4_4_ * local_d4[1]);
      if ((float)local_c0 == 0.0) {
        fVar27 = 1.0;
      }
      else {
        puVar14 = (undefined4 *)((float)local_c0 * 10.0);
        local_c0 = puVar14;
        FUN_0041d520();
        fVar27 = (float)puVar14 / (float)local_c0;
      }
      local_e8[0xd8] =
           (int)(((float)local_e0 + fVar27 * 20.0 * (float)uStack_108._4_4_) - (float)local_e8[0xcf]
                );
      local_e8[0xd9] =
           (int)(((float)local_cc + fVar27 * 20.0 * (float)local_c8) - (float)local_e8[0xd0]);
      in_ECX = local_e8;
    }
    else {
      local_dc = (float)in_ECX[0xe7] * 0.5 + (float)in_ECX[0xe9];
    }
    local_e0 = (int *)((float)in_ECX[0xcd] * 233.99998 + *(float *)(in_ECX[0x104] + 0x33c));
    local_cc = (float *)((float)in_ECX[0xce] * 233.99998 + *(float *)(in_ECX[0x104] + 0x340));
    local_c8 = &local_11c;
    if ((char)param_1 == '\0') {
      local_118 = (float)in_ECX[0xe7] * (float)in_ECX[0xd9] + (float)in_ECX[0xd0];
      local_11c = (float)in_ECX[0xe7] * (float)in_ECX[0xd8] + (float)in_ECX[0xcf];
    }
    else {
      local_118 = (float)in_ECX[0xe7] * (float)in_ECX[0xd9] * 0.5 + (float)in_ECX[0xd0];
      local_11c = (float)in_ECX[0xe7] * (float)in_ECX[0xd8] * 0.5 + (float)in_ECX[0xcf];
    }
    uVar21 = 1;
    pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4]) * 4);
    *pfVar10 = local_d0;
    pfVar10[1] = (float)local_d8;
    pfVar10[2] = -13.0;
    uVar20 = puVar6[5];
    if (1 < uVar20) {
      do {
        dVar32 = (double)(int)uVar21;
        iVar11 = (int)uVar21 >> 0x1f;
        local_f0 = puVar6[4];
        uVar20 = local_f0 + uVar21;
        uVar21 = uVar21 + 1;
        pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        local_c8 = (float *)((float)(dVar32 + (double)(&DAT_00bacb00)[-iVar11]) /
                            (float)((double)(puVar6[5] + -1) +
                                   (double)(&DAT_00bacb00)[-(puVar6[5] + -1 >> 0x1f)]));
        fVar27 = 1.0 - (float)local_c8;
        uStack_108._4_4_ = (int *)((fVar27 * -13.0 + (float)local_c8 * -15.0) * fVar27);
        *pfVar10 = (local_11c * (float)local_c8 + local_d0 * fVar27) * (float)local_c8 +
                   ((float)local_e0 * (float)local_c8 + local_d0 * fVar27) * fVar27;
        pfVar10[2] = (float)uStack_108._4_4_ +
                     (fVar27 * -13.0 + (float)local_c8 * -20.0) * (float)local_c8;
        pfVar10[1] = (local_118 * (float)local_c8 + (float)local_d8 * fVar27) * (float)local_c8 +
                     ((float)local_cc * (float)local_c8 + (float)local_d8 * fVar27) * fVar27;
        uVar20 = puVar6[5];
        in_ECX = local_e8;
      } while (uVar21 < uVar20);
    }
    local_d8 = (float *)0x1;
    if (1 < uVar20) {
      uVar20 = puVar6[5];
      do {
        pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4] + (int)local_d8) * 4);
        local_f0 = puVar6[4];
        pfVar22 = *(float **)(puVar6[2] + (local_f0 + ((int)local_d8 - 1U) & puVar6[3] - 1) * 4);
        uStack_108._4_4_ = (int *)(*pfVar10 - *pfVar22);
        local_e0 = (int *)(pfVar10[1] - pfVar22[1]);
        if (((float)uStack_108._4_4_ != DAT_00c7b640) || ((float)local_e0 != DAT_00c7b644)) {
          fVar27 = 1.5707964;
          FUN_0041d540();
          fVar23 = 1.5707964;
          local_d0 = fVar27;
          FUN_0041d520();
          local_c0 = (int *)(local_d0 * (float)uStack_108._4_4_ - fVar23 * (float)local_e0);
          local_d0 = local_d0 * (float)local_e0 + fVar23 * (float)uStack_108._4_4_;
          fVar27 = (float)local_c0 * (float)local_c0 + local_d0 * local_d0;
          FUN_00435a50();
          if (0.0 < fVar27) {
            local_d0 = local_d0 * (1.0 / fVar27);
            local_c0 = (int *)((float)local_c0 * (1.0 / fVar27));
          }
          uStack_108._4_4_ = (int *)(15.0 - local_dc);
          local_e0 = (int *)0x0;
          ppiVar17 = (int **)((int)&uStack_108 + 4);
          if ((local_dc - 6.0) * (float)uStack_108._4_4_ * 0.5 <= 0.0) {
            ppiVar17 = &local_e0;
          }
          local_e0 = (int *)0x0;
          ppiVar16 = (int **)((int)&uStack_108 + 4);
          if ((float)uStack_108._4_4_ <= 0.0) {
            ppiVar16 = &local_e0;
          }
          fVar27 = ((float)((double)(int)(uVar20 - (int)local_d8) +
                           (double)(&DAT_00bacb00)[-((int)(uVar20 - (int)local_d8) >> 0x1f)]) *
                   ((float)*ppiVar17 + (float)*ppiVar17)) /
                   (float)((double)(int)uVar20 + (double)(&DAT_00bacb00)[-((int)uVar20 >> 0x1f)]);
          local_c0 = (int *)((float)local_c0 * fVar27);
          local_d0 = local_d0 * fVar27;
          fVar27 = (float)((double)(int)local_d8 + (double)(&DAT_00bacb00)[-((int)local_d8 >> 0x1f)]
                          ) * (float)*ppiVar16 * 0.4;
          fVar27 = ((fVar27 + fVar27) * 3.1415927) /
                   (float)((double)(int)uVar20 + (double)(&DAT_00bacb00)[-((int)uVar20 >> 0x1f)]);
          FUN_0041d520();
          local_f0 = puVar6[4];
          pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & local_f0 + (int)local_d8) * 4);
          pfVar10[1] = fVar27 * local_d0 + pfVar10[1];
          *pfVar10 = fVar27 * (float)local_c0 + *pfVar10;
          pfVar10[2] = pfVar10[2] + 0.0;
          uVar20 = puVar6[5];
        }
        local_d8 = (float *)((int)local_d8 + 1);
        in_ECX = local_e8;
      } while (local_d8 < uVar20);
    }
    if ((float)in_ECX[0xe9] <= 4.0) {
      ExceptionList = local_1c;
      return;
    }
    iVar11 = in_ECX[0x104];
    local_d8 = (float *)(in_ECX + 0xcf);
    local_154 = *(float *)(iVar11 + 0x33c);
    local_150 = *(float **)(iVar11 + 0x340);
    local_190 = *local_d8;
    local_128 = (undefined4 *)in_ECX[0xd0];
    local_c8 = (float *)((float)in_ECX[0xe2] * 3.0);
    local_d0 = 16.0;
    local_124 = local_190;
    local_120 = local_128;
    local_114 = (float *)local_154;
    local_fc = local_150;
    if (((*(int *)(iVar11 + 0x13c0) == 0x20) && (cVar5 = FUN_007706e0(0x26b,0), cVar5 != '\0')) &&
       (iVar11 = in_ECX[0xf0], iVar11 != 0)) {
      piVar9 = (int *)0x3f800000;
      do {
        if (30.0 <= (float)piVar9) break;
        iVar11 = *(int *)(iVar11 + 0x3c0);
        uStack_108._4_4_ = (int *)((float)piVar9 + 1.0);
        local_e0 = (int *)0x41f00000;
        local_c8 = (float *)((float)local_c8 + 3.0);
        ppiVar17 = (int **)((int)&uStack_108 + 4);
        if (30.0 <= (float)uStack_108._4_4_) {
          ppiVar17 = &local_e0;
        }
        piVar9 = *ppiVar17;
      } while (iVar11 != 0);
      local_d0 = (float)piVar9 + 16.0;
    }
    cVar5 = FUN_007706e0(0xf7,0);
    if (cVar5 != '\0') {
      local_d0 = local_d0 * 1.5;
    }
    FUN_009452e0(&local_154,&local_124);
    if ((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) {
      FUN_0042eb10(in_ECX[8],1);
      FUN_009452e0(&local_154,&local_124);
      FUN_0042eef0();
    }
    local_c0 = *(int **)(DAT_00c71678 + 0x18300);
    local_d0 = 18.0;
    local_120 = (undefined4 *)0x0;
    local_124 = 0.0;
    uStack_108 = 0;
    FUN_00945400(&local_124,&uStack_108);
    uVar20 = (uint)((local_124 - 40.0) / 40.0 + 0.5);
    fVar27 = (float)0;
    if (0 < (int)uVar20) {
      fVar27 = (float)uVar20;
    }
    piVar9 = (int *)(int)(((float)local_120 - 120.0) / 40.0 + 0.5);
    local_f8 = (float *)(int *)0x0;
    if (0 < (int)piVar9) {
      local_f8 = (float *)piVar9;
    }
    piVar9 = (int *)(int)(((float)uStack_108 - 40.0) / 40.0 + 0.5);
    local_e0 = (int *)(local_c0[3] + -1);
    if ((int)piVar9 < local_c0[3] + -1) {
      local_e0 = piVar9;
    }
    iVar12 = (int)(((float)uStack_108._4_4_ - 120.0) / 40.0 + 0.5);
    iVar11 = local_c0[4] + -1;
    if (iVar12 < local_c0[4] + -1) {
      iVar11 = iVar12;
    }
    uStack_108 = CONCAT44(iVar11,(float)uStack_108);
    piVar9 = local_c0;
    local_dc = fVar27;
    if ((int)fVar27 <= (int)local_e0) {
      do {
        local_e4 = (int *)local_f8;
        pfVar10 = local_f8;
        local_dc = fVar27;
        if ((int)local_f8 <= iVar11) {
          do {
            if (((((int)fVar27 < 0) || (piVar9[3] <= (int)fVar27)) || ((int)pfVar10 < 0)) ||
               ((piVar9[4] <= (int)pfVar10 ||
                (iVar11 = piVar9[3] * (int)pfVar10 + (int)fVar27, iVar11 < 0)))) {
              local_c4 = (float *)0x0;
            }
            else {
              local_c4 = (float *)piVar9[iVar11 + 9];
            }
            if (local_c4 != (float *)0x0) {
              iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
              local_124 = (float)((int)local_c4[9] % iVar11) * 40.0 + 40.0;
              local_120 = (undefined4 *)((float)((int)local_c4[9] / iVar11) * 40.0 + 120.0);
              local_e4 = (int *)pfVar10;
              FUN_00945190(&local_124,&DAT_00c3793c,0);
              cVar5 = FUN_00945470();
              fVar27 = local_dc;
              piVar9 = local_c0;
              if (cVar5 != '\0') {
                pcVar4 = *(code **)((int)*local_c4 + 0x10);
                FUN_00431310();
                (*pcVar4)();
                fVar27 = local_dc;
                piVar9 = local_c0;
                pfVar10 = (float *)local_e4;
              }
            }
            pfVar10 = (float *)((int)pfVar10 + 1);
            iVar11 = (int)uStack_108._4_4_;
            local_e4 = (int *)pfVar10;
          } while ((int)pfVar10 <= (int)uStack_108._4_4_);
        }
        fVar27 = (float)((int)fVar27 + 1);
        local_dc = fVar27;
      } while ((int)fVar27 <= (int)local_e0);
    }
    local_120 = local_ec + 0x4c;
    piVar9 = (int *)FUN_00417170();
    if ((*piVar9 != 0 || piVar9[1] != 0) || (uVar8 = 0x1c, piVar9[2] != 0 || piVar9[3] != 0)) {
      uVar8 = 0x1e;
    }
    local_118 = 0.0;
    local_11c = 0.0;
    local_cc = (float *)0x49742400;
    local_b9 = '\0';
    FUN_0041ab50(local_1cc,local_50,uVar8);
    local_14 = 4;
    local_c4 = (float *)0x0;
    if (local_1c0 != 0) {
      do {
        piVar9 = *(int **)(local_1c8 + (int)local_c4 * 4);
        local_c0 = piVar9;
        if (((float)piVar9[0xdc] != 0.0) && (piVar9[0x62] != 0)) {
          piVar19 = local_e8;
          for (iVar11 = local_e8[0xf0]; local_e8 = piVar19, iVar11 != 0;
              iVar11 = *(int *)(iVar11 + 0x3c0)) {
            DAT_00c79c64 = DAT_00c79c64 + 1;
            FUN_006b2410();
            DAT_00c79c64 = DAT_00c79c64 + -1;
            piVar19 = local_e8;
          }
          local_f8 = (float *)(piVar9 + 10);
          if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*local_f8 != 1.4013e-45)) {
            iVar11 = (int)*local_f8;
            if (iVar11 - 10U < 0x3de) goto LAB_004344ed;
          }
          else {
            iVar11 = 1;
LAB_004344ed:
            if ((piVar9[0x5a] & 0x20000000U) == 0) {
              local_e4 = (int *)FUN_006b62b0();
              local_e0 = (int *)piVar19[0x36c];
              piVar28 = (int *)piVar19[0x36b];
              uVar20 = (int)local_e0 - (int)piVar28 >> 2;
              while (0 < (int)uVar20) {
                uVar21 = uVar20 >> 1;
                piVar9 = piVar28 + uVar21;
                if ((int *)*piVar9 < local_e4) {
                  piVar28 = piVar9 + 1;
                  uVar21 = uVar20 + (-1 - uVar21);
                  piVar9 = piVar28;
                }
                uStack_108 = CONCAT44(piVar9,(float)uStack_108);
                piVar9 = local_c0;
                uVar20 = uVar21;
                piVar19 = local_e8;
              }
              if ((piVar28 == local_e0) || ((int *)*piVar28 != local_e4)) {
                iVar11 = (int)*local_f8;
                if ((iVar11 != 0xf5) && (iVar11 != 0x124)) {
                  FUN_006b62b0();
                  FUN_00431570();
                  iVar11 = piVar9[10];
                }
                if (iVar11 == 0x21) {
                  if (piVar9[0xb] == 0xb) {
LAB_00434715:
                    if (*(char *)((int)piVar9 + 0x173) == '\0') {
                      local_e4 = (int *)((float)piVar9[0xcf] - (float)local_114);
                      local_f8 = (float *)((float)piVar9[0xd0] - (float)local_fc);
                      fVar27 = (float)local_e4 * (float)local_e4 + (float)local_f8 * (float)local_f8
                      ;
                      FUN_00435a50();
                      piVar28 = local_e4;
                      pfVar10 = local_f8;
                      if (0.0 < fVar27) {
                        pfVar10 = (float *)((float)local_f8 * (1.0 / fVar27));
                        piVar28 = (int *)((float)local_e4 * (1.0 / fVar27));
                      }
                      if ((piVar9[0x5a] & 0x4000000U) == 0) {
                        fVar23 = 900.0 / ((float)piVar9[0xdf] + 50.0);
                        fVar27 = (float)piVar9[0xdb];
                        if (fVar27 != 0.0) {
                          piVar9[0xd8] = (int)((fVar23 * (float)piVar28 * (float)piVar9[0xe7]) /
                                               fVar27 + (float)piVar9[0xd8]);
                          piVar9[0xd9] = (int)((fVar23 * (float)pfVar10 * (float)piVar9[0xe7]) /
                                               fVar27 + (float)piVar9[0xd9]);
                        }
                      }
                      uStack_108 = 0;
                      cVar5 = FUN_006ac560();
                      if ((cVar5 == '\0') ||
                         (((cVar5 = FUN_007aa7c0(), cVar5 == '\0' &&
                           ((cVar5 = FUN_007706e0(0x97,0), cVar5 == '\0' ||
                            (uVar20 = FUN_006eef60(), uVar20 % 6 != 0)))) ||
                          (0x1d < *(int *)(piVar19[0x104] + 0x136c))))) {
                        local_c0 = uStack_108._4_4_;
                        local_dc = (float)uStack_108;
                      }
                      else {
                        local_dc = 2.29589e-41;
                        local_c0 = (int *)0x0;
                      }
                      cVar5 = FUN_00417430(0,4);
                      if (cVar5 != '\0') {
                        local_dc = (float)((uint)local_dc | 0x20000000);
                      }
                      pcVar4 = *(code **)(*piVar9 + 0x20);
                      FUN_00431310();
                      cVar5 = (*pcVar4)(local_c8,local_dc,local_c0);
                      pfVar10 = local_d8;
                      if ((cVar5 != '\0') &&
                         (cVar5 = FUN_006ac560(), pfVar10 = local_d8, cVar5 != '\0')) {
                        local_e4 = (int *)0x4d;
                        FUN_00956780();
                        FUN_0092dc30(local_e4,0x3f800000,10,0,0x3fc00000,0);
                        pfVar10 = local_d8;
                        FUN_0067af60(*local_120,local_120[1],local_120[2],local_120[3]);
                      }
                      if (((float)piVar9[5] < (float)piVar9[0xe0]) &&
                         (*(char *)(local_ec + 0x50) == '\0')) {
                        *(undefined1 *)(local_ec + 0x50) = 1;
                      }
                      fVar30 = local_190 - (float)local_114;
                      fVar29 = (float)local_128 - (float)local_fc;
                      fVar23 = ((float)piVar9[0xd0] - (float)local_fc) * fVar29 +
                               ((float)piVar9[0xcf] - (float)local_114) * fVar30;
                      fVar27 = fVar29 * fVar29 + fVar30 * fVar30;
                      fVar30 = (fVar30 * fVar23) / fVar27 + (float)local_114;
                      fVar29 = (fVar29 * fVar23) / fVar27 + (float)local_fc;
                      fVar27 = *pfVar10 - fVar30;
                      fVar23 = pfVar10[1] - fVar29;
                      pfVar10 = (float *)(fVar23 * fVar23 + fVar27 * fVar27);
                      if ((float)pfVar10 < (float)local_cc) {
                        local_11c = fVar30;
                        local_118 = fVar29;
                        local_cc = pfVar10;
                      }
                      local_b9 = '\x01';
                    }
                  }
                  else {
                    pcVar4 = *(code **)(*piVar9 + 0x20);
                    FUN_00431310();
                    (*pcVar4)(0x447a0000,0,0);
                  }
                }
                else if (iVar11 == 0x3c3) {
                  piVar19 = (int *)piVar19[0x104];
                  DAT_00c79c64 = DAT_00c79c64 + 1;
                  (**(code **)(*piVar19 + 0x5c))();
                  (**(code **)(*piVar9 + 0x5c))(piVar19,0);
                  DAT_00c79c64 = DAT_00c79c64 + -1;
                }
                else if (iVar11 != 0x11) goto LAB_00434715;
              }
              goto LAB_004345ff;
            }
          }
          if (iVar11 == 4) {
            if (((piVar9[0xef] != piVar19[0x104]) || ((char)piVar9[0x112] == '\0')) ||
               (0.0 < (float)piVar9[0xd4] || (float)piVar9[0xd4] == 0.0)) {
              local_e0 = piVar19 + 0x36b;
              local_e4 = (int *)FUN_006b62b0();
              puVar14 = (undefined4 *)piVar19[0x36c];
              puVar6 = (undefined4 *)piVar19[0x36b];
              uStack_108 = CONCAT44(puVar14,(float)uStack_108);
              uVar20 = (int)puVar14 - (int)puVar6 >> 2;
              while (uVar21 = uVar20, 0 < (int)uVar21) {
                uVar20 = uVar21 >> 1;
                piVar9 = local_c0;
                if ((int *)puVar6[uVar20] < local_e4) {
                  puVar6 = puVar6 + uVar20 + 1;
                  uVar20 = uVar21 + (-1 - uVar20);
                }
              }
              if ((puVar6 == puVar14) || ((int *)*puVar6 != local_e4)) {
                FUN_00431620();
                local_198 = piVar9[0xcf];
                local_194 = piVar9[0xd0];
                FUN_00a10480(local_214,&local_154);
                FUN_00a10030();
                uVar18 = 0;
                uVar8 = FUN_00a104e0(local_21c,&local_d0);
                FUN_004314b0(uVar8,uVar18);
              }
            }
            else {
LAB_00434c47:
              if ((piVar19[0x104] == 0) || (iVar11 != 2)) {
                if (((iVar11 == 5) &&
                    (((piVar9[0xb] != 100 && (piVar9[0x14d] == 0)) &&
                     (*(char *)((int)piVar9 + 0x173) == '\0')))) &&
                   (((piVar9[0x62] != 0 && (cVar5 = FUN_00417430(0x4000000,0), cVar5 == '\0')) &&
                    (cVar5 = FUN_00431640(), cVar5 == '\0')))) {
                  FUN_00431620();
                  local_1b0 = piVar9[0xcf];
                  local_1ac = piVar9[0xd0];
                  FUN_00a10480(&local_148,local_d8);
                  FUN_00a10030();
                  uVar18 = 0;
                  uVar8 = FUN_00a104e0((int)&local_13c + 4,&local_d0);
                  FUN_004314b0(uVar8,uVar18);
                }
              }
              else if (piVar9[0xef] == piVar19[0x104]) {
                local_110 = piVar9[0x10a];
                iStack_10c = piVar9[0x10b];
                uStack_108 = *(undefined8 *)(piVar9 + 0x10c);
                FUN_00417170();
                cVar5 = FUN_004171b0();
                if ((cVar5 != '\0') && (cVar5 = FUN_00431640(), cVar5 == '\0')) {
                  FUN_00431620();
                  local_1a8 = piVar9[0xcf];
                  local_1a4 = piVar9[0xd0];
                  FUN_00a10480((int)&local_178 + 4,local_d8);
                  FUN_00a10030();
                  FUN_00a104e0(&local_15c,&local_d0);
                  uStack_108 = CONCAT44(0x3fa00000,(float)uStack_108);
                  piVar19 = (int *)FUN_00a104e0(&local_168,(int)&uStack_108 + 4);
                  piVar9[0xd8] = *piVar19;
                  piVar9[0xd9] = piVar19[1];
                }
              }
            }
          }
          else {
            if (iVar11 != 9) goto LAB_00434c47;
            if (piVar19[0x104] != 0) {
              if (*(char *)((int)piVar9 + 0x173) != '\0') goto LAB_00434c47;
              if (-50.0 < (float)piVar9[0x104]) {
                local_1a0 = piVar9[0xcf];
                local_19c = piVar9[0xd0];
                FUN_00a10480(local_1b8,&local_154);
                FUN_00a10030();
                uVar8 = FUN_00a104e0((int)&local_184 + 4,&local_d0);
                FUN_00652fa0(extraout_ECX,uVar8);
              }
            }
          }
        }
LAB_004345ff:
        local_c4 = (float *)((int)local_c4 + 1);
      } while (local_c4 < local_1c0);
      if ((local_b9 != '\0') && (*(char *)((int)local_ec + 0x141) == '\0')) {
        *(undefined1 *)((int)local_ec + 0x141) = 1;
        FUN_006b6470(0x1ef,2,0,0x3f800000);
        cVar5 = FUN_00a10630();
        if (cVar5 != '\0') {
          uVar8 = FUN_006eef60();
          local_128 = (undefined4 *)0x40c00000;
          uVar18 = FUN_00a104e0((int)&local_13c + 4,&local_128);
          piVar9 = (int *)FUN_00428b20(1000,2,&local_11c,uVar18,0,2,uVar8);
          piVar9[0xd3] = 0;
          piVar9[0xd4] = -0x3e900000;
          (**(code **)(*piVar9 + 0xc))();
        }
      }
    }
    FUN_004175b0();
    ExceptionList = local_1c;
    return;
  }
  if (((0 < in_ECX[0x362]) && (in_ECX[0x354] < 1)) && (20.0 < (float)in_ECX[0xe9])) {
    if (in_ECX[0x362] == 1) {
      fVar27 = (float)in_ECX[0xd0];
      fVar23 = *(float *)(in_ECX[0x104] + 0x340);
      puVar6[0x52] = (float)in_ECX[0xcf] - *(float *)(in_ECX[0x104] + 0x33c);
      puVar6[0x53] = fVar27 - fVar23;
    }
    local_cc = (float *)((float)in_ECX[0xe7] * 10.0);
    FUN_00499d60();
    uVar8 = puVar6[0x55];
    FUN_00682a50();
    puVar6[0x55] = uVar8;
    in_ECX[0x362] = 2;
    if ((char)param_1 == '\0') {
      local_c8 = (float *)((float)puVar6[0x51] - (float)in_ECX[0xe7]);
      puVar6[0x51] = local_c8;
    }
    else {
      local_c8 = (float *)((float)puVar6[0x51] - (float)in_ECX[0xe7] * 0.5);
    }
    local_fc = (float *)(((float)local_c8 - 0.0) / 5.0);
    if ((float)local_fc <= 0.0) {
      local_fc = (float *)0x0;
    }
    if (1.0 <= (float)local_fc) {
      local_fc = (float *)0x3f800000;
    }
    fVar27 = (float)local_fc + 0.0;
    fVar27 = (1.0 - fVar27) * fVar27 + fVar27;
    local_e4 = (int *)(fVar27 * (float)puVar6[0x53] + *(float *)(in_ECX[0x104] + 0x340));
    local_114 = (float *)(fVar27 * (float)puVar6[0x52] + *(float *)(in_ECX[0x104] + 0x33c));
    pfVar10 = (float *)FUN_00a10030();
    pfVar22 = (float *)0x3fc90fdb;
    FUN_0041d540();
    fVar30 = 1.5707964;
    local_cc = pfVar22;
    FUN_0041d520();
    fVar27 = *pfVar10;
    fVar23 = pfVar10[1];
    fVar31 = 1.0;
    pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4]) * 4);
    pfVar10[2] = -13.0;
    fVar29 = fVar23 * (float)local_cc;
    local_cc = (float *)(fVar27 * (float)local_cc - fVar23 * fVar30);
    *pfVar10 = local_d0;
    local_ec = (undefined4 *)(fVar29 + fVar27 * fVar30);
    pfVar10[1] = (float)local_d8;
    fVar27 = 1.0 - (float)local_fc * 0.8;
    FUN_00684cb0();
    local_d4 = (float *)0x1;
    local_c0 = (int *)fVar27;
    if (1 < (uint)puVar6[5]) {
      local_fc = (float *)((5.0 - (float)local_c8) * 4.0);
      local_dc = fVar31 - fVar27;
      do {
        local_d8 = (float *)((float)((double)(int)local_d4 +
                                    (double)(&DAT_00bacb00)[-((int)local_d4 >> 0x1f)]) /
                            (float)((double)(puVar6[5] + -1) +
                                   (double)(&DAT_00bacb00)[-(puVar6[5] + -1 >> 0x1f)]));
        local_c4 = (float *)(fVar31 - (float)local_d8);
        local_f8 = (float *)((float)local_114 * (float)local_d8 +
                            *(float *)(local_e8[0x104] + 0x33c) * (float)local_c4);
        local_d0 = (float)local_e4 * (float)local_d8 +
                   *(float *)(local_e8[0x104] + 0x340) * (float)local_c4;
        fVar27 = ((float)local_d8 * (float)local_c8 + (float)local_d8 * (float)local_c8) * 3.1415927
        ;
        FUN_0041d520();
        uVar20 = puVar6[4] + (int)local_d4;
        local_d4 = (float *)((int)local_d4 + 1);
        pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        fVar31 = 1.0;
        *pfVar10 = (fVar27 * (float)local_cc * (float)local_fc + (float)local_f8) * (float)local_c0
                   + local_dc * *pfVar10;
        pfVar10[1] = (fVar27 * (float)local_ec * (float)local_fc + local_d0) * (float)local_c0 +
                     local_dc * pfVar10[1];
        pfVar10[2] = ((float)local_d8 * -20.0 - (float)local_c4 * 15.0) * (float)local_c0 +
                     local_dc * pfVar10[2];
      } while (local_d4 < (float *)puVar6[5]);
    }
    local_e8[0xd8] = (int)DAT_00c7b640;
    local_e8[0xd9] = (int)DAT_00c7b644;
    piVar9 = (int *)FUN_00435590();
    local_e8[0xcf] = *piVar9;
    local_e8[0xd0] = piVar9[1];
    if (0.0 < (float)puVar6[0x51] || (float)puVar6[0x51] == 0.0) {
      ExceptionList = local_1c;
      return;
    }
    (**(code **)(*local_e8 + 0x28))();
    ExceptionList = local_1c;
    return;
  }
  iVar11 = puVar6[5];
  local_c4 = (float *)in_ECX[0xe7];
  local_c8 = (float *)0x0;
  local_ec = (undefined4 *)
             (90.0 / (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]));
  puVar13 = (undefined8 *)0x0;
  if (iVar11 != 0) {
    do {
      iVar11 = *(int *)(puVar6[2] + (puVar6[4] + (int)local_c8 & puVar6[3] - 1) * 4);
      uVar1 = *(undefined8 *)(iVar11 + 0xc);
      local_134 = *(float *)(iVar11 + 0x14);
      local_13c._0_4_ = (float)uVar1;
      *(float *)(iVar11 + 0x18) = (float)local_13c;
      local_13c._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
      *(undefined4 *)(iVar11 + 0x1c) = local_13c._4_4_;
      *(float *)(iVar11 + 0x20) = local_134;
      iVar12 = puVar6[4];
      if (local_c8 < (undefined8 *)(puVar6[5] - 1)) {
        local_d4 = *(float **)(puVar6[2] + (iVar12 + 1 + (int)local_c8 & puVar6[3] - 1) * 4);
        iVar12 = puVar6[4];
      }
      else {
        local_d4 = (float *)&DAT_00c79c58;
      }
      if (local_c8 == (float *)0x0) {
        puVar13 = &DAT_00c79c58;
      }
      else {
        puVar13 = *(undefined8 **)(puVar6[2] + (iVar12 + -1 + (int)local_c8 & puVar6[3] - 1) * 4);
      }
      local_13c = uVar1;
      puVar14 = (undefined4 *)FUN_00434e70(iVar11 + 0xc,puVar13,local_d4,local_ec);
      local_c8 = (float *)((int)local_c8 + 1);
      *(undefined4 *)(iVar11 + 0x48) = *puVar14;
      *(undefined4 *)(iVar11 + 0x4c) = puVar14[1];
      *(undefined4 *)(iVar11 + 0x50) = puVar14[2];
      puVar13 = (undefined8 *)puVar6[5];
    } while (local_c8 < puVar13);
  }
  local_c0 = (int *)0x0;
  uVar20 = 0;
  if (puVar13 != (undefined8 *)0x0) {
    do {
      pfVar10 = *(float **)(puVar6[2] + (puVar6[4] + (int)local_c0 & puVar6[3] - 1) * 4);
      pfVar10[9] = (float)local_c4 * pfVar10[0x12] * 0.5 + pfVar10[3];
      pfVar10[10] = (float)local_c4 * pfVar10[0x13] * 0.5 + pfVar10[4];
      pfVar10[0xb] = (float)local_c4 * pfVar10[0x14] * 0.5 + pfVar10[5];
      if (local_c0 < puVar6[5] - 1) {
        pfVar22 = *(float **)(puVar6[2] + ((int)local_c0 + 1U + puVar6[4] & puVar6[3] - 1) * 4);
        iVar11 = *(int *)(puVar6[2] + (puVar6[4] + (int)local_c0 + 1U & puVar6[3] - 1) * 4);
        local_d4 = (float *)&local_13c;
        local_13c = CONCAT44((float)local_c4 * *(float *)(iVar11 + 0x1c) * 0.5 + pfVar22[1],
                             (float)local_c4 * *(float *)(iVar11 + 0x18) * 0.5 + *pfVar22);
        local_134 = (float)local_c4 * *(float *)(iVar11 + 0x20) * 0.5 + pfVar22[2];
      }
      else {
        local_d4 = (float *)&local_178;
        local_178 = DAT_00c79c58;
        local_170 = DAT_00c79c60;
      }
      if (local_c0 == (int *)0x0) {
        local_184 = DAT_00c79c58;
        pfVar22 = (float *)&local_184;
        local_17c = DAT_00c79c60;
      }
      else {
        uVar20 = (int)local_c0 + puVar6[4] + -1;
        pfVar3 = *(float **)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        iVar11 = *(int *)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        local_148 = (float)local_c4 * *(float *)(iVar11 + 0x1c) * 0.5 + pfVar3[1];
        local_14c = (float)local_c4 * *(float *)(iVar11 + 0x18) * 0.5 + *pfVar3;
        pfVar22 = &local_14c;
        local_144 = (float)local_c4 * *(float *)(iVar11 + 0x20) * 0.5 + pfVar3[2];
      }
      local_168 = (float)local_c4 * pfVar10[0x13] * 0.5 + pfVar10[4];
      local_16c = (float)local_c4 * pfVar10[0x12] * 0.5 + pfVar10[3];
      local_164 = (float)local_c4 * pfVar10[0x14] * 0.5 + pfVar10[5];
      local_160 = (float)local_c4 * pfVar10[6] * 0.5 + *pfVar10;
      local_15c = (float)local_c4 * pfVar10[7] * 0.5 + pfVar10[1];
      local_158 = (float)local_c4 * pfVar10[8] * 0.5 + pfVar10[2];
      local_cc = pfVar10;
      pfVar22 = (float *)FUN_00434e70(&local_16c,pfVar22,local_d4,local_ec);
      local_c0 = (int *)((int)local_c0 + 1);
      pfVar10[0x15] = *pfVar22;
      pfVar10[0x16] = pfVar22[1];
      pfVar10[0x17] = pfVar22[2];
      uVar20 = puVar6[5];
    } while (local_c0 < uVar20);
  }
  local_c0 = (int *)0x0;
  uVar21 = 0;
  if (uVar20 != 0) {
    do {
      pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4] + (int)local_c0) * 4);
      pfVar10[0xc] = (float)local_c4 * pfVar10[0x15] * 0.5 + pfVar10[3];
      pfVar10[0xd] = (float)local_c4 * pfVar10[0x16] * 0.5 + pfVar10[4];
      pfVar10[0xe] = (float)local_c4 * pfVar10[0x17] * 0.5 + pfVar10[5];
      if (local_c0 < puVar6[5] - 1) {
        pfVar22 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4] + (int)local_c0 + 1U) * 4);
        iVar11 = *(int *)(puVar6[2] + (puVar6[3] - 1 & (int)local_c0 + 1U + puVar6[4]) * 4);
        local_c8 = (float *)&local_13c;
        local_13c = CONCAT44((float)local_c4 * *(float *)(iVar11 + 0x28) * 0.5 + pfVar22[1],
                             (float)local_c4 * *(float *)(iVar11 + 0x24) * 0.5 + *pfVar22);
        local_134 = (float)local_c4 * *(float *)(iVar11 + 0x2c) * 0.5 + pfVar22[2];
      }
      else {
        local_c8 = (float *)&local_178;
        local_178 = DAT_00c79c58;
        local_170 = DAT_00c79c60;
      }
      if (local_c0 == (int *)0x0) {
        local_184 = DAT_00c79c58;
        pfVar22 = (float *)&local_184;
        local_17c = DAT_00c79c60;
      }
      else {
        uVar20 = (int)local_c0 + puVar6[4] + -1;
        pfVar3 = *(float **)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        iVar11 = *(int *)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        local_148 = (float)local_c4 * *(float *)(iVar11 + 0x28) * 0.5 + pfVar3[1];
        local_14c = (float)local_c4 * *(float *)(iVar11 + 0x24) * 0.5 + *pfVar3;
        pfVar22 = &local_14c;
        local_144 = (float)local_c4 * *(float *)(iVar11 + 0x2c) * 0.5 + pfVar3[2];
      }
      local_168 = (float)local_c4 * pfVar10[0x16] * 0.5 + pfVar10[4];
      local_16c = (float)local_c4 * pfVar10[0x15] * 0.5 + pfVar10[3];
      local_164 = (float)local_c4 * pfVar10[0x17] * 0.5 + pfVar10[5];
      local_160 = (float)local_c4 * pfVar10[9] * 0.5 + *pfVar10;
      local_15c = (float)local_c4 * pfVar10[10] * 0.5 + pfVar10[1];
      local_158 = (float)local_c4 * pfVar10[0xb] * 0.5 + pfVar10[2];
      local_d4 = pfVar10;
      pfVar22 = (float *)FUN_00434e70(&local_16c,pfVar22,local_c8,local_ec);
      local_c0 = (int *)((int)local_c0 + 1);
      pfVar10[0x18] = *pfVar22;
      pfVar10[0x19] = pfVar22[1];
      pfVar10[0x1a] = pfVar22[2];
      uVar21 = puVar6[5];
    } while (local_c0 < uVar21);
  }
  local_c0 = (int *)0x0;
  uVar20 = 0;
  if (uVar21 != 0) {
    do {
      pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4] + (int)local_c0) * 4);
      pfVar10[0xf] = (float)local_c4 * pfVar10[0x18] + pfVar10[3];
      pfVar10[0x10] = (float)local_c4 * pfVar10[0x19] + pfVar10[4];
      pfVar10[0x11] = (float)local_c4 * pfVar10[0x1a] + pfVar10[5];
      if (local_c0 < puVar6[5] - 1) {
        pfVar22 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4] + (int)local_c0 + 1U) * 4);
        iVar11 = *(int *)(puVar6[2] + (puVar6[3] - 1 & (int)local_c0 + 1U + puVar6[4]) * 4);
        local_c8 = (float *)&local_13c;
        local_13c = CONCAT44((float)local_c4 * *(float *)(iVar11 + 0x34) + pfVar22[1],
                             (float)local_c4 * *(float *)(iVar11 + 0x30) + *pfVar22);
        local_134 = (float)local_c4 * *(float *)(iVar11 + 0x38) + pfVar22[2];
      }
      else {
        local_c8 = (float *)&local_178;
        local_178 = DAT_00c79c58;
        local_170 = DAT_00c79c60;
      }
      if (local_c0 == (int *)0x0) {
        local_184 = DAT_00c79c58;
        pfVar22 = (float *)&local_184;
        local_17c = DAT_00c79c60;
      }
      else {
        uVar20 = (int)local_c0 + puVar6[4] + -1;
        pfVar3 = *(float **)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        iVar11 = *(int *)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
        local_148 = (float)local_c4 * *(float *)(iVar11 + 0x34) + pfVar3[1];
        local_14c = (float)local_c4 * *(float *)(iVar11 + 0x30) + *pfVar3;
        pfVar22 = &local_14c;
        local_144 = (float)local_c4 * *(float *)(iVar11 + 0x38) + pfVar3[2];
      }
      local_168 = (float)local_c4 * pfVar10[0x19] + pfVar10[4];
      local_16c = (float)local_c4 * pfVar10[0x18] + pfVar10[3];
      local_164 = (float)local_c4 * pfVar10[0x1a] + pfVar10[5];
      local_160 = (float)local_c4 * pfVar10[0xc] + *pfVar10;
      local_15c = (float)local_c4 * pfVar10[0xd] + pfVar10[1];
      local_158 = (float)local_c4 * pfVar10[0xe] + pfVar10[2];
      local_d4 = pfVar10;
      pfVar22 = (float *)FUN_00434e70(&local_16c,pfVar22,local_c8,local_ec);
      local_c0 = (int *)((int)local_c0 + 1);
      pfVar10[0x1b] = *pfVar22;
      pfVar10[0x1c] = pfVar22[1];
      pfVar10[0x1d] = pfVar22[2];
      uVar20 = puVar6[5];
    } while (local_c0 < uVar20);
  }
  uVar21 = 0;
  if (uVar20 != 0) {
    local_c4 = (float *)((float)local_c4 / 6.0);
    do {
      uVar20 = puVar6[4] + uVar21;
      uVar21 = uVar21 + 1;
      pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & uVar20) * 4);
      *pfVar10 = (float)local_c4 *
                 (pfVar10[9] + pfVar10[9] + pfVar10[6] + pfVar10[0xc] + pfVar10[0xc] + pfVar10[0xf])
                 + *pfVar10;
      pfVar10[1] = (float)local_c4 *
                   (pfVar10[10] + pfVar10[10] + pfVar10[7] + pfVar10[0xd] + pfVar10[0xd] +
                   pfVar10[0x10]) + pfVar10[1];
      pfVar10[2] = (pfVar10[0xb] + pfVar10[0xb] + pfVar10[8] + pfVar10[0xe] + pfVar10[0xe] +
                   pfVar10[0x11]) * (float)local_c4 + pfVar10[2];
      pfVar10[3] = (float)local_c4 *
                   (pfVar10[0x15] + pfVar10[0x15] + pfVar10[0x12] + pfVar10[0x18] + pfVar10[0x18] +
                   pfVar10[0x1b]) + pfVar10[3];
      pfVar10[4] = (float)local_c4 *
                   (pfVar10[0x16] + pfVar10[0x16] + pfVar10[0x13] + pfVar10[0x19] + pfVar10[0x19] +
                   pfVar10[0x1c]) + pfVar10[4];
      pfVar10[5] = (pfVar10[0x17] + pfVar10[0x17] + pfVar10[0x14] + pfVar10[0x1a] + pfVar10[0x1a] +
                   pfVar10[0x1d]) * (float)local_c4 + pfVar10[5];
    } while (uVar21 < (uint)puVar6[5]);
  }
  pfVar10 = *(float **)(puVar6[2] + (puVar6[3] - 1 & puVar6[4]) * 4);
  *pfVar10 = local_d0;
  pfVar10[1] = (float)local_d8;
  pfVar10[2] = -13.0;
  iVar11 = *(int *)(puVar6[2] + (puVar6[4] & puVar6[3] - 1) * 4);
  *(undefined4 *)(iVar11 + 0xc) = 0;
  *(undefined4 *)(iVar11 + 0x10) = 0;
  *(undefined4 *)(iVar11 + 0x14) = 0;
  if ((char)param_1 == '\0') {
    local_e4 = (int *)(*(float *)(local_e8[0x104] + 0x340) - (float)local_e8[0xd0]);
    local_114 = (float *)(*(float *)(local_e8[0x104] + 0x33c) - (float)local_e8[0xcf]);
    fVar23 = (float)local_114 * (float)local_114 + (float)local_e4 * (float)local_e4;
    FUN_00435a50();
    fVar27 = (float)local_e8[0xe7];
    local_fc = (float *)0x0;
    local_cc = (float *)((fVar23 - 160.0) * (1.0 / fVar23));
    fVar23 = 0.85;
    ppfVar15 = &local_cc;
    if ((float)local_cc <= 0.0) {
      ppfVar15 = &local_fc;
    }
    pfVar10 = *ppfVar15;
    if (fVar27 != 1.0) {
      fVar23 = 0.85 / ((fVar27 + 0.85) - fVar27 * 0.85);
    }
    fVar30 = fVar27 * (float)pfVar10 * (float)local_114 * 0.2 + fVar23 * (float)local_e8[0xd8];
    local_e8[0xd8] = (int)fVar30;
    local_e8[0xd9] =
         (int)(fVar23 * (float)local_e8[0xd9] + fVar27 * (float)pfVar10 * (float)local_e4 * 0.2);
    if (local_f8 == (float *)0xffffffff) {
      if (*(char *)((int)local_e8 + 0xd76) != '\0') goto LAB_00433767;
      local_e8[0x362] = 1;
      fVar27 = (float)local_e8[0xe7];
      fVar30 = fVar27 * fVar30;
    }
    else {
      local_e8[0xd8] = (int)(((float)local_e0 + (float)local_e0) * (float)local_e8[0xe7] + fVar30);
      local_e8[0xd9] =
           (int)(((float)uStack_108._4_4_ + (float)uStack_108._4_4_) * (float)local_e8[0xe7] +
                (float)local_e8[0xd9]);
      uStack_108._4_4_ = (int *)((float)local_e8[0xe7] * 10.0);
      FUN_00499d60();
      uVar8 = puVar6[0x55];
      FUN_00682a50();
      puVar6[0x55] = uVar8;
      fVar27 = (float)local_e8[0xe7];
      fVar30 = fVar27 * (float)local_e8[0xd8];
    }
    fVar27 = fVar27 * (float)local_e8[0xd9];
  }
  else {
LAB_00433767:
    fVar27 = (float)local_e8[0xe7] * (float)local_e8[0xd9];
    fVar30 = (float)local_e8[0xe7] * (float)local_e8[0xd8];
    if ((char)param_1 != '\0') {
      auVar25 = ZEXT812(0x3f000000);
      goto LAB_004336d9;
    }
  }
  auVar25 = ZEXT812(0x3f800000);
LAB_004336d9:
  auVar24._0_4_ = auVar25._0_4_ * fVar30 + (float)local_e8[0xcf];
  auVar24._4_8_ = auVar25._4_8_;
  auVar24._12_4_ = 0;
  auVar26._0_4_ = auVar25._0_4_ * fVar27 + (float)local_e8[0xd0];
  auVar26._4_8_ = auVar25._4_8_;
  auVar26._12_4_ = 0;
  puVar6 = (undefined4 *)FUN_00435590();
  *puVar6 = auVar24._0_4_;
  puVar6[1] = auVar26._0_4_;
  puVar6[2] = 0;
  iVar11 = FUN_00435590();
  *(undefined4 *)(iVar11 + 8) = 0xc1a00000;
  iVar11 = FUN_00435590();
  *(undefined4 *)(iVar11 + 0xc) = 0;
  *(undefined4 *)(iVar11 + 0x10) = 0;
  *(undefined4 *)(iVar11 + 0x14) = 0;
  ExceptionList = local_1c;
  return;
}

