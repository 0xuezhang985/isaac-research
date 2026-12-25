/* Static decompiler output; not original source. Address 0x0080bd20 */

void FUN_0080bd20(int param_1,float *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  float in_ECX;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  undefined4 local_88 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  
  local_30 = *(int *)(DAT_00c71678 + 0x264f8) + *(int *)(param_1 + 0x3ec);
  local_24 = 0x19;
  local_2c = 0x1b00000005;
  local_20 = *param_2;
  fVar9 = param_2[1];
  fVar10 = DAT_00c7b640;
  fVar11 = DAT_00c7b644;
  local_1c = in_ECX;
  if (*(int *)(param_1 + 0x3d4) != 0) {
    if ((*(int *)(*(int *)(param_1 + 0x3d4) + 0x7c) == 0) ||
       (pfVar4 = (float *)FUN_0040ac70(), pfVar4 == (float *)0x0)) {
      pfVar4 = &DAT_00c7b640;
    }
    fVar10 = *pfVar4;
    fVar11 = pfVar4[1];
  }
  iVar5 = *(int *)(param_1 + 0x28);
  local_20 = local_20 + fVar10;
  fVar9 = fVar9 + fVar11;
  if (iVar5 == 1) {
    local_8 = DAT_00bf941c * DAT_00bf93e8;
    local_10 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)(param_1 + 0x33c) - 60.0) * 0.65) *
               local_8 + 0.5;
    dVar13 = floor((double)local_10);
    local_10 = (float)dVar13 / local_8;
    local_14 = ((DAT_00c78edc - 182.0) * 0.5 + (*(float *)(param_1 + 0x340) - 140.0) * 0.65) *
               local_8 + 0.5;
    dVar13 = floor((double)local_14);
    local_18 = local_10 + local_20;
    param_2 = (float *)(fVar9 + (float)dVar13 / local_8);
    local_14 = (float)param_2;
    local_10 = local_18;
    iVar5 = FUN_00930ae0();
    local_8 = (float)iVar5;
    if (4.0 <= local_8) {
      local_8 = 4.0;
    }
    cVar3 = FUN_00930680();
    uVar7 = DAT_00c798e4;
    if (cVar3 != '\0') {
      iVar5 = FUN_0040b220();
      local_5c = 0x3ecccccd;
      local_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uVar6 = 1;
      if ((uVar7 & 4) == 0) {
        uVar6 = 6;
      }
      *(undefined4 *)(iVar5 + 0x7c) = uVar6;
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x80) = 1;
      fStack_50 = local_8 * 0.07 + 0.2;
      *(undefined4 *)(iVar5 + 0x84) = 1;
      *(undefined4 *)(iVar5 + 0x88) = 1;
      uStack_58 = 0x3f19999a;
      uStack_54 = 0x3f800000;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      FUN_004073d0();
      fVar10 = local_8 * 0.5 + 1.0;
      fVar9 = fVar10 * DAT_00c3793c;
      *(float *)((int)local_1c + 0x6ee0) = fVar10 * DAT_00c37940;
      *(float *)((int)local_1c + 0x6edc) = fVar9;
      FUN_0040a0d0(&local_18,&DAT_00c7b640,&DAT_00c7b640);
      uVar7 = DAT_00c798e4;
      iVar5 = FUN_0040b220();
      uVar6 = 1;
      param_2 = (float *)local_14;
      if ((uVar7 & 4) == 0) {
        uVar6 = 6;
      }
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x7c) = uVar6;
      *(undefined4 *)(iVar5 + 0x80) = 7;
      *(undefined4 *)(iVar5 + 0x84) = 1;
      *(undefined4 *)(iVar5 + 0x88) = 7;
      local_10 = local_18;
    }
    uVar7 = DAT_00c798e4;
    if (*(int *)(param_1 + 0x1aec) == 0x42) {
      iVar5 = FUN_0040b220();
      local_3c = 0;
      local_38 = 0;
      uVar6 = 1;
      local_34 = 0;
      if ((uVar7 & 4) == 0) {
        uVar6 = 6;
      }
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x7c) = uVar6;
      *(undefined4 *)(iVar5 + 0x80) = 1;
      *(undefined4 *)(iVar5 + 0x84) = 1;
      *(undefined4 *)(iVar5 + 0x88) = 1;
      local_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      local_5c = 0x3f800000;
      uStack_58 = 0x3f800000;
      uStack_54 = 0x3f666666;
      fStack_50 = 1.0;
      FUN_004073d0();
      fVar9 = DAT_00c37940 * 2.0;
      *(float *)((int)local_1c + 0x6edc) = DAT_00c3793c * 2.0;
      *(float *)((int)local_1c + 0x6ee0) = fVar9;
      FUN_0040a0d0(&local_18,&DAT_00c7b640,&DAT_00c7b640);
      uVar7 = DAT_00c798e4;
      iVar5 = FUN_0040b220();
      uVar6 = 1;
      param_2 = (float *)local_14;
      if ((uVar7 & 4) == 0) {
        uVar6 = 6;
      }
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x7c) = uVar6;
      *(undefined4 *)(iVar5 + 0x80) = 7;
      *(undefined4 *)(iVar5 + 0x84) = 1;
      *(undefined4 *)(iVar5 + 0x88) = 7;
      local_10 = local_18;
    }
    if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
        0x401) {
      local_8 = 0.0;
    }
    else {
      local_8 = *(float *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x400);
    }
    iVar5 = *(int *)(param_1 + 0x122c);
    if (((iVar5 < 0) || (*(float *)(iVar5 * 0x130 + 0x114 + *(int *)(param_1 + 0x1220)) != local_8))
       && (cVar3 = FUN_007706e0(0x101,0), fVar9 = local_1c, cVar3 == '\0')) {
      if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
          0xe1) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0xe0);
      }
      iVar1 = *(int *)(param_1 + 0x122c);
      if ((iVar1 < 0) || (*(int *)(iVar1 * 0x130 + 0x114 + *(int *)(param_1 + 0x1220)) != iVar5)) {
        return;
      }
      local_3c = 0;
      local_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      local_5c = 0x3f800000;
      uStack_58 = 0x3f4ccccd;
      uStack_54 = 0x3f333333;
      fStack_50 = 0.7;
      local_38 = 0;
      local_34 = 0;
      FUN_004073d0();
      *(float *)((int)fVar9 + 0x6edc) = DAT_00c3793c;
      *(float *)((int)fVar9 + 0x6ee0) = DAT_00c37940;
      FUN_007e90f0();
      pfVar4 = (float *)FUN_0067f0d0();
      fVar8 = (float10)FUN_007e9080();
      local_14 = (float)(fVar8 + fVar8) * pfVar4[1];
      local_18 = (float)(fVar8 + fVar8) * *pfVar4;
    }
    else {
      local_68 = 0;
      uStack_64 = 0;
      local_60 = 0;
      if ((undefined4 *)((int)local_1c + 0x6ee8) != local_88) {
        *(undefined4 *)((int)local_1c + 0x6ef8) = 0;
        *(undefined4 *)((int)local_1c + 0x6efc) = 0;
        *(undefined4 *)((int)local_1c + 0x6f00) = 0;
        *(undefined4 *)((int)local_1c + 0x6f04) = 0;
        *(undefined8 *)((int)local_1c + 0x6f08) = 0;
        *(undefined4 *)((int)local_1c + 0x6ee8) = 0x3f800000;
        *(undefined4 *)((int)local_1c + 0x6eec) = 0x3f19999a;
        *(undefined4 *)((int)local_1c + 0x6ef0) = 0x3ecccccd;
        *(undefined4 *)((int)local_1c + 0x6ef4) = 0x3f333333;
        *(undefined4 *)((int)local_1c + 0x6f10) = 0;
      }
      *(float *)((int)local_1c + 0x6edc) = DAT_00c3793c;
      *(float *)((int)local_1c + 0x6ee0) = DAT_00c37940;
      FUN_007e90f0();
      pfVar4 = (float *)FUN_0067f0d0();
      if (local_30 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar7 = local_30 >> ((byte)local_2c & 0x1f) ^ local_30;
      uVar7 = uVar7 << ((byte)((ulonglong)local_2c >> 0x20) & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)local_24 & 0x1f) ^ uVar7;
      local_18 = (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
                 2.3283062e-10;
      local_18 = local_18 + local_18;
      local_14 = local_18 * pfVar4[1];
      local_18 = local_18 * *pfVar4;
    }
    local_14 = local_14 + (float)param_2;
    local_18 = local_18 + local_10;
  }
  else if (iVar5 == 9) {
    if (*(char *)(DAT_00c7169c + 0x2a390) == '\0') {
      return;
    }
    fVar10 = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.8;
    FUN_0041d520();
    local_3c = 0;
    local_38 = 0;
    local_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    local_34 = 0;
    fVar11 = (fVar10 * 0.5 + 0.5) * 0.20000002 + 0.1;
    local_5c = 0x3f800000;
    uStack_58 = 0x3f800000;
    uStack_54 = 0x3f800000;
    fStack_50 = 0.4;
    FUN_004073d0();
    fVar10 = DAT_00bf941c;
    fVar12 = fVar11 * DAT_00c3793c;
    *(float *)((int)in_ECX + 0x6ee0) = fVar11 * DAT_00c37940;
    *(float *)((int)in_ECX + 0x6edc) = fVar12;
    fVar10 = fVar10 * DAT_00bf93e8;
    local_8 = (((*(float *)(param_1 + 0x33c) + *(float *)(param_1 + 0x34c)) - 60.0) * 0.65 +
              (DAT_00c78dc4 - 338.0) * 0.5) * fVar10 + 0.5;
    dVar13 = floor((double)local_8);
    local_18 = (float)dVar13 / fVar10 + local_20;
    local_8 = (((*(float *)(param_1 + 0x340) + *(float *)(param_1 + 0x350)) - 140.0) * 0.65 +
              (DAT_00c78edc - 182.0) * 0.5) * fVar10 + 0.5;
    dVar13 = floor((double)local_8);
    local_8 = (float)dVar13;
    local_14 = local_8 / fVar10 + fVar9;
  }
  else {
    if (iVar5 != 0x328) {
      return;
    }
    if (*(char *)(param_1 + 0x171) == '\0') {
      return;
    }
    local_1c = DAT_00bf941c * DAT_00bf93e8;
    dVar13 = floor((double)((((*(float *)(param_1 + 0x33c) + 0.0) - 60.0) * 0.65 +
                            (DAT_00c78dc4 - 338.0) * 0.5) * local_1c + 0.5));
    fVar10 = (float)dVar13 / local_1c;
    local_8 = (((*(float *)(param_1 + 0x340) - 16.0) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5)
              * local_1c + 0.5;
    dVar13 = floor((double)local_8);
    local_8 = (float)dVar13;
    fVar10 = fVar10 + local_20;
    fVar11 = local_8 / local_1c;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    local_5c = 0x3f19999a;
    uStack_58 = 0x3ecccccd;
    uStack_54 = 0x3e4ccccd;
    fStack_50 = 0.7;
    FUN_004073d0();
    FUN_007e90f0();
    pfVar4 = (float *)FUN_0067f0d0();
    if (local_30 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = local_30 >> ((byte)local_2c & 0x1f) ^ local_30;
    uVar7 = uVar7 << ((byte)((ulonglong)local_2c >> 0x20) & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)local_24 & 0x1f) ^ uVar7;
    fVar12 = (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
             2.3283062e-10;
    local_14 = fVar12 * pfVar4[1] + fVar9 + fVar11;
    local_18 = fVar12 * *pfVar4 + fVar10;
    fVar9 = DAT_00c37940 * 0.5;
    *(float *)((int)in_ECX + 0x6edc) = DAT_00c3793c * 0.5;
    *(float *)((int)in_ECX + 0x6ee0) = fVar9;
  }
  FUN_0040a0d0(&local_18,&DAT_00c7b640,&DAT_00c7b640);
  return;
}

