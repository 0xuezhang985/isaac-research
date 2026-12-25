/* Static decompiler output; not original source. Address 0x0096ee00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0096ee00(undefined4 *param_1)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  int in_ECX;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar3 = *(int *)(in_ECX + 0x2c);
  if ((iVar3 == 3) || (iVar3 == 10)) {
    fVar1 = *(float *)(in_ECX + 0x10c);
    fVar16 = *(float *)(in_ECX + 0xf0) * 0.85;
    fVar17 = *(float *)(in_ECX + 0xf4) * 0.9;
    fVar18 = *(float *)(in_ECX + 0xf8);
    fVar14 = *(float *)(in_ECX + 0xfc);
    if (fVar1 != 0.0) {
      fVar15 = fVar16 * 0.212671 + fVar17 * 0.71516 + fVar18 * 0.072169;
      fVar16 = fVar16 + (fVar15 * *(float *)(in_ECX + 0x100) - fVar16) * fVar1;
      fVar17 = fVar17 + (fVar15 * *(float *)(in_ECX + 0x104) - fVar17) * fVar1;
      fVar18 = fVar18 + (fVar15 * *(float *)(in_ECX + 0x108) - fVar18) * fVar1;
    }
    fVar16 = fVar16 + *(float *)(in_ECX + 0x110);
    fVar17 = fVar17 + *(float *)(in_ECX + 0x114);
    fVar18 = fVar18 + *(float *)(in_ECX + 0x118);
  }
  else {
    local_38 = 0;
    if (iVar3 == 2) {
      local_48 = 0x3f800000;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0x3f800000;
      pfVar13 = (float *)FUN_004e46d0(&local_48);
      fVar16 = *pfVar13;
      fVar17 = pfVar13[1];
      fVar18 = pfVar13[2];
      fVar14 = pfVar13[3];
    }
    else {
      uVar4 = *(undefined4 *)(in_ECX + 0x118);
      local_48 = 0x3f59999a;
      uStack_44 = 0x3f666666;
      uStack_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      local_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      local_34 = 0x3f800000;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0x3f800000;
      local_14 = 0;
      uVar5 = *(undefined4 *)(in_ECX + 0xf0);
      uVar6 = *(undefined4 *)(in_ECX + 0xf4);
      uVar7 = *(undefined4 *)(in_ECX + 0xf8);
      uVar8 = *(undefined4 *)(in_ECX + 0xfc);
      local_c = 0;
      uVar9 = *(undefined4 *)(in_ECX + 0x100);
      uVar10 = *(undefined4 *)(in_ECX + 0x104);
      uVar11 = *(undefined4 *)(in_ECX + 0x108);
      uVar12 = *(undefined4 *)(in_ECX + 0x10c);
      uVar2 = *(undefined8 *)(in_ECX + 0x110);
      FUN_006831c0(&local_34);
      local_34 = uVar5;
      uStack_30 = uVar6;
      uStack_2c = uVar7;
      uStack_28 = uVar8;
      local_24 = uVar9;
      uStack_20 = uVar10;
      uStack_1c = uVar11;
      uStack_18 = uVar12;
      local_14 = uVar2;
      local_c = uVar4;
      pfVar13 = (float *)FUN_004e46d0(&local_48);
      fVar16 = *pfVar13;
      fVar17 = pfVar13[1];
      fVar18 = pfVar13[2];
      fVar14 = pfVar13[3];
    }
  }
  *param_1 = 0x3f800000;
  param_1[3] = fVar14;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[4] = fVar16 * 0.5;
  param_1[5] = fVar17 * 0.5;
  param_1[6] = fVar18 * 0.5;
  param_1[8] = fVar16 * 0.5;
  param_1[9] = fVar17 * 0.5;
  param_1[10] = fVar18 * 0.5;
  return param_1;
}

