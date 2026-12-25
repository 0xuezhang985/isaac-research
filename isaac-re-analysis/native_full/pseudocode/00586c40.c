/* Static decompiler output; not original source. Address 0x00586c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586c40(void)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_190;
  float local_18c;
  undefined4 local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined1 local_168 [4];
  float local_164;
  float local_15c;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 local_11c;
  undefined4 local_114;
  undefined1 local_c0 [4];
  float local_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined1 local_1c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar7 = *(int *)((int)in_ECX + 0x3c0);
  do {
    iVar3 = iVar7;
    iVar7 = *(int *)(iVar3 + 0x3c0);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar7 + 0x2c) == 10);
  local_17c = *(float *)(iVar3 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
  local_16c = *(float *)(iVar3 + 0x340) - *(float *)((int)in_ECX + 0x340);
  iVar7 = *(int *)((int)in_ECX + 0xbec);
  do {
    iVar3 = iVar7;
    iVar7 = *(int *)(iVar3 + 0x3c0);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar7 + 0x2c) == 10);
  local_174 = *(float *)(iVar3 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
  local_178 = *(float *)(iVar3 + 0x340) - *(float *)((int)in_ECX + 0x340);
  fVar8 = local_17c * local_17c + local_16c * local_16c;
  local_184 = in_ECX;
  FUN_00435a50();
  local_188 = 0x3f800000;
  if (0.0 < fVar8) {
    local_17c = local_17c * (1.0 / fVar8);
    local_16c = local_16c * (1.0 / fVar8);
  }
  fVar8 = local_178 * local_178 + local_174 * local_174;
  FUN_00435a50();
  if (0.0 < fVar8) {
    local_174 = local_174 * (1.0 / fVar8);
    local_178 = local_178 * (1.0 / fVar8);
  }
  fVar8 = local_16c;
  FUN_00499d60();
  local_170 = fVar8 * 57.295776;
  fVar8 = local_178;
  FUN_00499d60();
  fVar8 = local_170 - fVar8 * 57.295776;
  if (360.0 < ABS(fVar8)) {
    FUN_00499d20();
  }
  if (fVar8 <= 180.0) {
    if (fVar8 < -180.0) {
      fVar8 = fVar8 + 360.0;
    }
  }
  else {
    fVar8 = fVar8 - 360.0;
  }
  local_178 = local_178 - local_16c;
  local_170 = ABS(fVar8 * 0.5) - 20.0;
  if (local_170 <= 10.0) {
    local_170 = 10.0;
  }
  local_174 = local_174 - local_17c;
  fVar8 = local_178 * local_178 + local_174 * local_174;
  FUN_00435a50();
  iVar3 = (int)(fVar8 * 0.707 * 12.0);
  iVar7 = 1;
  if (1 < iVar3) {
    iVar7 = iVar3;
  }
  iVar3 = iVar7 + 1;
  if (iVar7 != 0) {
    FUN_006eef60();
  }
  local_18c = *(float *)((int)in_ECX + 0xc10);
  uVar1 = (int)local_18c + 1;
  iVar7 = *(int *)(*(int *)((int)in_ECX + 0xc08) +
                  (*(int *)((int)in_ECX + 0xc0c) - 1U & uVar1 >> 1) * 4);
  iVar4 = FUN_006eef60();
  fVar8 = local_184;
  fVar11 = -local_170;
  fVar10 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 - 0.5
           ) * 20.0 + *(float *)(iVar7 + 4 + (uVar1 & 1) * 8);
  iVar7 = 1;
  if (fVar10 <= fVar11) {
    fVar10 = fVar11;
  }
  if (local_170 <= fVar10) {
    fVar10 = local_170;
  }
  local_180 = fVar10;
  if (1 < iVar3) {
    fVar9 = local_170 - fVar11;
    local_170 = fVar9;
    do {
      local_184 = (float)iVar7 / (float)iVar3;
      if (5.0 < ABS((fVar9 * local_184 + fVar11) - fVar10)) {
        local_c0[0] = 1;
        local_bc = 0.0;
        uStack_b8 = 0;
        fStack_b4 = 0.0;
        uStack_b0 = 0x3f800000;
        local_ac = 0x3f800000;
        iVar4 = FUN_006eef60();
        local_60 = DAT_00c7b640;
        local_58 = DAT_00c7b640;
        local_50 = DAT_00c7b640;
        local_48 = 0xc47a0000;
        local_44 = 0;
        local_38 = 0;
        local_34 = 0x1e;
        local_5c = DAT_00c7b644;
        local_54 = DAT_00c7b644;
        local_4c = DAT_00c7b644;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = &DAT_bf800000;
        local_20 = 0;
        local_1c = 0;
        local_6c = DAT_00c34cf0;
        local_a8 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 3.1415927;
        local_a4 = 0x3f800000;
        uStack_a0 = 0x3ba3d70a;
        uStack_9c = 0x3f8147ae;
        uStack_98 = 0x3f800000;
        local_68 = 0;
        local_40 = 0;
        local_bc = local_bc + 10.0;
        local_94 = _DAT_00c34cc8;
        uStack_90 = uRam00c34ccc;
        uStack_8c = uRam00c34cd0;
        uStack_88 = uRam00c34cd4;
        local_84 = _DAT_00c34cd8;
        uStack_80 = uRam00c34cdc;
        uStack_7c = uRam00c34ce0;
        uStack_78 = uRam00c34ce4;
        local_74 = DAT_00c34ce8;
        fStack_b4 = fStack_b4 - 0.14;
        iVar4 = FUN_006eef60();
        local_18c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                    2.3283064e-10 + 4.0;
        local_190 = (local_174 * local_184 + local_17c) * local_18c;
        local_18c = (local_178 * local_184 + local_16c) * local_18c;
        FUN_006cb2e0((int)fVar8 + 0x33c,&local_190,0,local_c0);
        fVar9 = local_170;
        fVar10 = local_180;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  iVar7 = FUN_006be840();
  pfVar2 = (float *)((int)fVar8 + 0x33c);
  local_16c = *(float *)(iVar7 + 0x340) - *(float *)((int)fVar8 + 0x340);
  local_170 = *(float *)(iVar7 + 0x33c) - *pfVar2;
  fVar10 = local_16c * local_16c + local_170 * local_170;
  FUN_00435a50();
  if (0.0 < fVar10) {
    local_170 = local_170 * (1.0 / fVar10);
    local_16c = local_16c * (1.0 / fVar10);
  }
  FUN_0043ef30();
  local_164 = local_164 + 10.0;
  local_114 = DAT_00c34cf0;
  local_13c = _DAT_00c34cc8;
  uStack_138 = uRam00c34ccc;
  uStack_134 = uRam00c34cd0;
  uStack_130 = uRam00c34cd4;
  local_12c = _DAT_00c34cd8;
  uStack_128 = uRam00c34cdc;
  uStack_124 = uRam00c34ce0;
  uStack_120 = uRam00c34ce4;
  local_11c = DAT_00c34ce8;
  local_15c = local_15c - 0.14;
  iVar7 = FUN_006eef60();
  fVar10 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
  local_190 = fVar10 + fVar10 + 8.0;
  local_18c = local_190 * local_16c;
  local_190 = local_190 * local_170;
  FUN_006cb2e0(pfVar2,&local_190,0,local_168);
  uVar1 = *(int *)((int)fVar8 + 0xc10) + 1;
  *(float *)(*(int *)(*(int *)((int)fVar8 + 0xc08) +
                     (*(int *)((int)fVar8 + 0xc0c) - 1U & uVar1 >> 1) * 4) + 4 + (uVar1 & 1) * 8) =
       local_180;
  uVar5 = FUN_006eef60();
  piVar6 = (int *)FUN_00428b20(1000,2,pfVar2,&DAT_00c7b640,0,2,uVar5);
  (**(code **)(*piVar6 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
  piVar6[0x37] = 0;
  piVar6[0x38] = -0x3e600000;
  piVar6[0xd6] = 0x41200000;
  if (*(int *)((int)fVar8 + 0xc64) == 0x12) {
    local_188 = 0x3fc00000;
  }
  else if (*(int *)((int)fVar8 + 0xc64) == 0x13) {
    local_188 = 0x3f000000;
  }
  local_180 = 2.49431e-43;
  FUN_00956780();
  FUN_0092dc30(local_180,0x3f800000,2,0,local_188,0);
  return;
}

