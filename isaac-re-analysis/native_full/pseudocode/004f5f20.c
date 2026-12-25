/* Static decompiler output; not original source. Address 0x004f5f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f5f20(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined1 auStack_b4 [24];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_b4;
  if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
  {
    local_8c = *(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334);
    local_90 = *(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338);
    fVar3 = local_90 * local_90 + local_8c * local_8c;
    local_84 = local_8c;
    local_80 = local_90;
    FUN_00435a50();
    fVar4 = local_8c;
    fVar6 = local_90;
    if (0.0 < fVar3) {
      local_90 = (1.0 / fVar3) * local_80;
      local_8c = (1.0 / fVar3) * local_84;
      fVar4 = local_84;
      fVar6 = local_80;
    }
    fVar5 = local_8c * 4.0;
    local_90 = (local_90 * 4.0 * 0.6 + *(float *)(in_ECX + 0x338)) - 8.0;
    if (0.0 < fVar3) {
      local_80 = fVar6 * (1.0 / fVar3);
      local_84 = fVar4 * (1.0 / fVar3);
    }
    local_8c = (DAT_00c78edc - 182.0) * 0.5;
    local_98 = (DAT_00c78dc4 - 338.0) * 0.5;
    local_7c = DAT_00bf941c * DAT_00bf93e8;
    local_9c = (((fVar5 + *(float *)(in_ECX + 0x334) + 0.0) - 60.0) * 0.65 + local_98) * local_7c +
               0.5;
    dVar7 = floor((double)local_9c);
    local_88 = (float)dVar7 / local_7c;
    local_9c = ((local_90 - 140.0) * 0.65 + local_8c) * local_7c + 0.5;
    dVar7 = floor((double)local_9c);
    local_90 = *param_1;
    local_9c = param_1[1];
    local_78 = local_90 + local_88;
    local_74 = local_9c + (float)dVar7 / local_7c;
    local_98 = ((((*(float *)(in_ECX + 0x33c) - local_84 * 10.0) + *(float *)(in_ECX + 0x34c)) -
                60.0) * 0.65 + local_98) * local_7c + 0.5;
    dVar7 = floor((double)local_98);
    local_88 = (float)dVar7 / local_7c;
    local_98 = ((((*(float *)(in_ECX + 0x340) - local_80 * 10.0) + *(float *)(in_ECX + 0x350)) -
                140.0) * 0.65 + local_8c) * local_7c + 0.5;
    dVar7 = floor((double)local_98);
    local_98 = local_90 + local_88;
    local_9c = local_9c + (float)dVar7 / local_7c;
    local_94 = local_9c;
    local_90 = local_98;
    iVar1 = FUN_0040b220();
    *(undefined1 *)(iVar1 + 0x74) = 1;
    DAT_00c78ef4 = 1;
    DAT_00c78ef8._0_2_ = 1;
    DAT_00c78f00 = DAT_00c78efc;
    DAT_00c78ef0 = in_ECX + 0x48;
    uVar2 = FUN_00407170();
    FUN_0041e720(&local_78,uVar2);
    uVar2 = FUN_00407170();
    FUN_00435a50(extraout_ECX,uVar2);
    FUN_0041e720(&local_98,uVar2);
    FUN_0041e960();
    iVar1 = FUN_0040b220();
    local_8c = DAT_00bf941c;
    *(undefined1 *)(iVar1 + 0x74) = 0;
    local_8c = local_8c * DAT_00bf93e8;
    local_98 = (((*(float *)(in_ECX + 0x334) + 0.0) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
               local_8c + 0.5;
    dVar7 = floor((double)local_98);
    local_88 = (float)dVar7 / local_8c;
    local_98 = (((*(float *)(in_ECX + 0x338) - 8.0) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5)
               * local_8c + 0.5;
    dVar7 = floor((double)local_98);
    local_74 = (float)dVar7 / local_8c + param_1[1];
    local_78 = local_88 + *param_1;
    local_98 = *(float *)(in_ECX + 0xec);
    *(undefined4 *)(in_ECX + 0xec) = 0;
    iVar1 = FUN_0040b220();
    *(undefined1 *)(iVar1 + 0x74) = 1;
    FUN_0040a140(2,&local_78,&DAT_00c7b640,&DAT_00c7b640);
    iVar1 = FUN_0040b220();
    *(undefined1 *)(iVar1 + 0x74) = 0;
    *(float *)(in_ECX + 0xec) = local_98;
  }
  return;
}

