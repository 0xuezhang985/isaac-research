/* Static decompiler output; not original source. Address 0x0098ef30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0098ef30(void)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  undefined4 in_XMM1_Da;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 auStack_b4 [2];
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 local_68 [68];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  iVar3 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0d501;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(char *)(DAT_00c71678 + 0x22ed0) == '\0') {
    return;
  }
  local_88 = 1.4013e-44;
  ExceptionList = &local_1c;
  local_c4 = in_XMM1_Da;
  FUN_004288a0(auStack_b4,&local_88);
  if (((*(char *)(local_ac + 0xd) == '\0') && (*(int *)(local_ac + 0x10) < 0xb)) &&
     (local_ac != *(int *)(iVar3 + 0x1bbd8))) {
    ExceptionList = local_1c;
    return;
  }
  local_74 = (float)(DAT_00c7169c + 0x4a920);
  local_80 = DAT_00c7169c + 0x4ae74;
  if (*(int *)(DAT_00c7169c + 0x4a920) == 0) {
    local_80 = DAT_00c7169c + 0x4ae28;
  }
  local_c0 = 1.0 - *(float *)(DAT_00c7169c + 0x2a388);
  local_70 = local_c0 * -24.0;
  local_84 = *(float *)(iVar3 + 0x2650c);
  local_88 = *(float *)(iVar3 + 0x26510);
  iVar3 = FUN_00a1b8e0(" 00:00:00",0xffffffff);
  uVar4 = FUN_009586f0(local_74,"#MINIMAP_TIME_LABEL");
  iVar5 = FUN_00a1b8e0(uVar4,0xffffffff);
  iVar11 = DAT_00c7169c + 0x4a920;
  local_78 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) +
             (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]);
  local_6c = local_78;
  iVar3 = FUN_00a1b8e0(" 000000",0xffffffff);
  uVar4 = FUN_009586f0(iVar11,"#MINIMAP_TIME_LABEL");
  iVar5 = FUN_00a1b8e0(uVar4,0xffffffff);
  local_74 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) +
             (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]);
  pfVar8 = &local_74;
  if (local_74 <= local_6c) {
    pfVar8 = &local_78;
  }
  uVar9 = *(uint *)(DAT_00c71678 + 0x26550);
  fVar14 = (DAT_00c78dc4 - *pfVar8) * 0.5;
  uVar1 = *(uint *)(DAT_00c71678 + 0xc);
  fVar15 = *pfVar8 + fVar14;
  local_78 = fVar15;
  local_6c = fVar14;
  uVar6 = FUN_006f9400();
  uVar7 = FUN_006f95a0();
  fVar2 = local_8c;
  if ((~uVar7 & (uVar6 | uVar9 | uVar1) & 4) == 0) {
    fVar13 = DAT_00c78dc4 - fVar15;
    fVar16 = *(float *)((int)local_8c + 0x2c8) - *(float *)((int)local_8c + 0x2c0);
    fVar17 = *(float *)((int)local_8c + 0x29c);
    fVar12 = fVar17 + fVar16;
    if (fVar13 < fVar12) {
      FUN_008327e0();
      local_74 = 0.0;
      if (0.0 < fVar12 * *(float *)((int)fVar2 + 0x2d0)) {
        local_7c = 1.0 - local_c0;
        local_6c = ((fVar13 - fVar16) - fVar17) - local_7c * 24.0;
        local_78 = fVar15 + local_6c;
        local_6c = fVar14 + local_6c;
        FUN_00417870(0);
        iVar3 = FUN_007bf670();
        if (0 < iVar3) {
          local_74 = 16.0;
        }
        FUN_00417870(0);
        iVar3 = FUN_007cb060();
        iVar5 = FUN_00417870(0);
        local_c8 = 72.0;
        local_8c = (float)(iVar3 + *(int *)(iVar5 + 0x134c)) * 6.0;
        pfVar8 = &local_8c;
        if (72.0 <= local_8c) {
          pfVar8 = &local_c8;
        }
        fVar14 = local_6c;
        if ((local_6c <= ((*pfVar8 + 60.0) - local_c0 * 20.0) + local_74) &&
           (uVar9 = FUN_00748490(), fVar14 = local_6c, (uVar9 & 8) == 0)) {
          local_70 = (24.0 - local_7c * 12.0) + local_70;
        }
      }
    }
  }
  uStack_b8 = 0x3f800000;
  auStack_b4[0] = 0x3f800000;
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x16) {
    local_a0 = 0x3f800000;
    iVar5 = 0x7080 - *(int *)(DAT_00c71678 + 0x264fc);
    uStack_9c = 0x3f000000;
    uStack_98 = 0x3f000000;
    uStack_94 = local_c4;
    iVar3 = 0;
    if (0 < iVar5) {
      iVar3 = iVar5;
    }
    uStack_b8 = 0x3f000000;
    auStack_b4[0] = 0x3f000000;
  }
  else {
    iVar3 = *(int *)(DAT_00c71678 + 0x264fc);
  }
  local_ac = 0;
  local_bc = 0x3f800000;
  local_7c = (float)((iVar3 % 0x1a5e0) / 0x708);
  if (iVar3 < 1) {
    uVar9 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x80000007;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
    }
    if (3 < (int)uVar9) {
      local_6c = fVar14 + local_84;
      goto LAB_0098f558;
    }
  }
  FUN_0041e420(local_68,0x40,"%02d:%02d:%02d",iVar3 / 0x1a5e0,local_7c,
               ((iVar3 % 0x1a5e0) % 0x708) / 0x1e);
  FUN_00a1b8e0(local_68,0xffffffff);
  local_a8 = 0;
  local_a4 = 0xffff;
  local_a0 = 0;
  uStack_9c = 0x3f800000;
  uStack_98 = 0xffffffff;
  uStack_94 = 0;
  local_90 = 0;
  local_14 = 0;
  uVar4 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#MINIMAP_TIME_LABEL");
  local_6c = local_84 + local_6c;
  local_7c = local_70 + 30.0 + local_88;
  FUN_00a1af90(uVar4,&local_bc,&local_a8);
  local_a8 = 0;
  local_a4 = 0xffff;
  local_a0 = 0;
  uStack_9c = 0x3f800000;
  uStack_98 = 0xffffffff;
  uStack_94 = 0;
  local_90 = 0;
  local_14 = 1;
  FUN_00a1af90(local_68,&local_bc,&local_a8);
  local_14 = 0xffffffff;
LAB_0098f558:
  if (((*(int *)(DAT_00c71678 + 0x269c8) != 2) && (*(int *)(DAT_00c71678 + 0x269c8) != 3)) &&
     (*(int *)(DAT_00c71678 + 0x26630) != 0)) {
    local_ac = 0;
    local_bc = 0x3f800000;
    uStack_b8 = 0x3f800000;
    auStack_b4[0] = 0x3f800000;
    uVar4 = FUN_00a1a540();
    local_14 = 2;
    uVar10 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#MINIMAP_SCORE_LABEL");
    local_70 = local_70 + 46.0 + local_88;
    FUN_00a1af90(uVar10,&local_bc,uVar4);
    local_14 = 0xffffffff;
    uStack_94 = 0;
    local_90 = 0;
    FUN_009e5d90();
    FUN_0041e420(local_68,0x40,&DAT_00b1bb84,*(undefined4 *)(DAT_00c71678 + 0x26718));
    FUN_00a1b8e0(local_68,0xffffffff);
    uVar4 = FUN_00a1a540();
    local_14 = 3;
    FUN_00a1af90(local_68,&local_bc,uVar4);
  }
  ExceptionList = local_1c;
  return;
}

