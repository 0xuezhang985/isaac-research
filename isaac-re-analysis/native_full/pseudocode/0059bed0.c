/* Static decompiler output; not original source. Address 0x0059bed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059bed0(float *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  double dVar6;
  undefined1 auStack_f4 [40];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_f4;
  iVar1 = *(int *)(in_ECX + 0x3c0);
  if ((iVar1 != 0) &&
     (((iVar2 = *(int *)(iVar1 + 0xbc4), iVar2 != 0 || (*(int *)(in_ECX + 0xbc4) != 0)) &&
      (1 < *(uint *)(in_ECX + 200))))) {
    if (param_2 == '\0') {
      puVar3 = (undefined4 *)FUN_00407170();
    }
    else {
      local_50 = 0;
      local_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      puVar3 = &local_70;
      uStack_4c = 0;
      local_48 = 0;
      local_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0x3f800000;
    }
    local_9c = *puVar3;
    uStack_98 = puVar3[1];
    uStack_94 = puVar3[2];
    uStack_90 = puVar3[3];
    local_8c = puVar3[4];
    uStack_88 = puVar3[5];
    uStack_84 = puVar3[6];
    uStack_80 = puVar3[7];
    local_7c = *(undefined8 *)(puVar3 + 8);
    local_c0 = DAT_00bf941c * DAT_00bf93e8;
    local_74 = puVar3[10];
    local_c8 = (DAT_00c78dc4 - 338.0) * 0.5;
    local_b0 = (DAT_00c78edc - 182.0) * 0.5;
    local_cc = ((*(float *)(in_ECX + 0x33c) - 60.0) * 0.65 + local_c8) * local_c0 + 0.5;
    dVar6 = floor((double)local_cc);
    local_c4 = (float)dVar6 / local_c0;
    local_cc = ((*(float *)(in_ECX + 0x340) - 140.0) * 0.65 + local_b0) * local_c0 + 0.5;
    dVar6 = floor((double)local_cc);
    local_a8 = (float)dVar6 / local_c0;
    local_bc = *param_1;
    local_cc = local_bc + local_c4;
    local_c4 = param_1[1];
    local_c8 = ((*(float *)(iVar1 + 0x33c) - 60.0) * 0.65 + local_c8) * local_c0 + 0.5;
    dVar6 = floor((double)local_c8);
    local_ac = (float)dVar6 / local_c0;
    local_c8 = ((*(float *)(iVar1 + 0x340) - 140.0) * 0.65 + local_b0) * local_c0 + 0.5;
    dVar6 = floor((double)local_c8);
    local_c8 = (float)dVar6;
    fVar4 = local_c8 / local_c0;
    local_c0 = (local_c4 + local_a8) - 6.0;
    local_c4 = (local_c4 + fVar4) - 6.0;
    if (*(int *)(in_ECX + 0xbc4) == 0) {
      local_c0 = local_c0 - 18.0;
    }
    if (iVar2 == 0) {
      local_c4 = local_c4 - 18.0;
    }
    local_bc = (local_bc + local_ac) - local_cc;
    local_c4 = local_c4 - local_c0;
    fVar4 = local_bc * local_bc + local_c4 * local_c4;
    FUN_00435a50();
    if (0.0 < fVar4) {
      local_c4 = local_c4 * (1.0 / fVar4);
      local_bc = local_bc * (1.0 / fVar4);
    }
    local_a0 = fVar4 - 6.0;
    if (6.0 <= local_a0) {
      DAT_00c78ef0 = in_ECX + 0x48;
      DAT_00c78f00 = DAT_00c78efc;
      fVar5 = (fVar4 - 20.0) / 70.0;
      DAT_00c78ef4 = 1;
      DAT_00c78ef8._0_2_ = 0x100;
      fVar4 = (local_a0 - 6.0) * 0.15;
      local_ac = (local_a0 - 6.0) * 0.5 + 6.0;
      local_a4 = 30.0;
      if (fVar4 <= 30.0) {
        local_a4 = fVar4;
      }
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      local_a8 = local_a4 + 6.0;
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      local_a4 = local_a0 - local_a4;
      local_c8 = 1.0 - fVar5 * 0.6;
      local_b0 = 1.0 - (1.0 - local_c8) * (1.0 - local_c8);
      local_b8 = local_bc * 6.0 + local_cc;
      local_b4 = local_c4 * 6.0 + local_c0;
      FUN_0041e720(&local_b8,&local_9c);
      local_b8 = local_bc * local_a8 + local_cc;
      local_b4 = local_c4 * local_a8 + local_c0;
      FUN_0041e720(&local_b8,&local_9c);
      local_b8 = local_bc * local_ac + local_cc;
      local_b4 = local_c4 * local_ac + local_c0;
      FUN_0041e720(&local_b8,&local_9c);
      local_b8 = local_bc * local_a4 + local_cc;
      local_b4 = local_c4 * local_a4 + local_c0;
      FUN_0041e720(&local_b8,&local_9c);
      local_b8 = local_bc * local_a0 + local_cc;
      local_b4 = local_c4 * local_a0 + local_c0;
      FUN_0041e720(&local_b8,&local_9c);
      FUN_0041e960();
    }
  }
  return;
}

