/* Static decompiler output; not original source. Address 0x00a05070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a05070(int *param_1)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  int unaff_EDI;
  float fVar11;
  int iVar12;
  undefined1 auStack_58 [4];
  float local_54;
  float local_50;
  undefined1 local_48 [16];
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_58;
  iVar12 = *(int *)(in_ECX + 4);
  if (iVar12 == 0) {
LAB_00a05166:
    local_50 = 0.0;
    local_54 = -10.0;
  }
  else {
    local_50 = 0.0;
    if (*(int *)(iVar12 + 0x28) != 1) {
      if (*(int *)(iVar12 + 0x28) != 3) goto LAB_00a05166;
      iVar12 = *(int *)(iVar12 + 0x410);
      local_54 = -10.0;
      if (iVar12 == 0) goto LAB_00a0517d;
    }
    local_50 = *(float *)(iVar12 + 0x34c) + 0.0;
    local_54 = *(float *)(iVar12 + 0x350) - 10.0;
    if ((*(uint *)(iVar12 + 0x16c) & 0x2000000) != 0) {
      local_54 = local_54 - 15.0;
    }
    iVar12 = *(int *)(iVar12 + 0x184);
    if ((((iVar12 == 0) || (iVar12 == 3)) || (iVar12 == 1)) || (iVar12 == 2)) {
      pfVar5 = (float *)FUN_00782630(local_48);
      local_50 = *pfVar5 / 0.65 + local_50;
      local_54 = pfVar5[1] / 0.65 + local_54;
    }
  }
LAB_00a0517d:
  pcVar1 = *(code **)(*param_1 + 0x3c);
  fVar11 = local_54;
  uVar6 = FUN_009f3db0(local_38);
  iVar12 = 1;
  (*pcVar1)(uVar6,0xffffffff);
  if ((*(uint *)(unaff_EDI + 0x34) >> 4 & 1) == 0) {
    pfVar5 = (float *)FUN_009f3d00(&stack0xffffffa4);
    fVar11 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    fVar4 = pfVar5[3];
    param_1[0x104] = (int)fVar11;
    param_1[0x105] = (int)fVar2;
    param_1[0x106] = (int)fVar3;
    param_1[0x107] = (int)fVar4;
  }
  else {
    puVar7 = (uint *)FUN_009f3d00(&stack0xffffffa4);
    uVar10 = puVar7[2] | DAT_00c34c58;
    uVar9 = puVar7[3] | DAT_00c34c5c;
    uVar8 = puVar7[1] | DAT_00c34c54;
    param_1[0x104] = *puVar7 | DAT_00c34c50;
    param_1[0x105] = uVar8;
    param_1[0x106] = uVar10;
    param_1[0x107] = uVar9;
  }
  pcVar1 = *(code **)(*param_1 + 0x40);
  FUN_009f3c80();
  (*pcVar1)(fVar11);
  if ((*(int *)(iVar12 + 4) == 0) || (*(int *)(*(int *)(iVar12 + 4) + 0x28) != 3)) {
    iVar12 = 0xff;
  }
  else {
    fVar11 = DAT_00c3793c * 0.75;
    param_1[0x3a] = (int)(DAT_00c37940 * 0.75);
    iVar12 = -0x3e600000;
    param_1[0x39] = (int)fVar11;
  }
  param_1[0xd3] = 0;
  param_1[0xd4] = iVar12;
  return;
}

