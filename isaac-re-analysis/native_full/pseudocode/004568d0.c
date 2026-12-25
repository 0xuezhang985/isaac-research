/* Static decompiler output; not original source. Address 0x004568d0 */

void FUN_004568d0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char local_48 [4];
  int *local_44;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1840;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_0041af60(local_48,0x66,0xffffffff,0xffffffff,1,0);
  if (local_3c == 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
    uVar2 = 3;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    goto LAB_00456bfe;
  }
  local_28 = *(float *)(*local_44 + 0x33c);
  local_2c = *(float *)(*local_44 + 0x340);
  local_38 = local_28 - *(float *)(in_ECX + 0x33c);
  local_24 = local_2c - *(float *)(in_ECX + 0x340);
  fVar3 = local_38 * local_38 + local_24 * local_24;
  local_34 = local_38;
  FUN_00435a50(uVar1);
  fVar5 = local_24;
  fVar4 = local_38;
  if (0.0 < fVar3) {
    local_38 = (1.0 / fVar3) * local_34;
    fVar5 = (1.0 / fVar3) * local_24;
    fVar4 = local_34;
  }
  local_24 = -local_24;
  local_30 = 100.0;
  *(float *)(in_ECX + 0x334) = -fVar4;
  *(float *)(in_ECX + 0x338) = local_24;
  local_34 = 10.0;
  if (*(int *)(in_ECX + 0x30) == 2) {
    fVar5 = fVar5 * -20.0;
    local_24 = -local_38 * -20.0 + local_24;
    local_30 = 85.0;
    local_34 = 6.0;
    *(float *)(in_ECX + 0x338) = local_24;
LAB_00456a87:
    *(float *)(in_ECX + 0x334) = fVar5 + -fVar4;
  }
  else if (*(int *)(in_ECX + 0x30) == 1) {
    fVar5 = fVar5 * 20.0;
    local_24 = -local_38 * 20.0 + *(float *)(in_ECX + 0x338);
    local_30 = 55.0;
    local_34 = 8.0;
    *(float *)(in_ECX + 0x338) = local_24;
    goto LAB_00456a87;
  }
  local_38 = *(float *)(in_ECX + 0x334);
  fVar4 = local_38 * local_38 + local_24 * local_24;
  FUN_00435a50(uVar1);
  fVar5 = local_38;
  if (0.0 < fVar4) {
    *(float *)(in_ECX + 0x338) = (local_30 / fVar4) * local_24;
    fVar5 = *(float *)(in_ECX + 0x334) * (local_30 / fVar4);
  }
  local_2c = local_2c + *(float *)(in_ECX + 0x338);
  *(float *)(in_ECX + 0x334) = local_28 + fVar5;
  *(float *)(in_ECX + 0x338) = local_2c;
  local_28 = (local_28 + fVar5) - *(float *)(in_ECX + 0x33c);
  local_2c = local_2c - *(float *)(in_ECX + 0x340);
  fVar3 = local_28 * local_28 + local_2c * local_2c;
  FUN_00435a50(uVar1);
  fVar5 = local_28;
  fVar4 = local_2c;
  if ((local_34 < fVar3) && (0.0 < fVar3)) {
    fVar4 = local_2c * (local_34 / fVar3);
    fVar5 = local_28 * (local_34 / fVar3);
  }
  fVar3 = *(float *)(in_ECX + 0x39c);
  fVar6 = 0.39999998;
  if (fVar3 != 1.0) {
    fVar6 = 0.39999998 / ((fVar3 + 0.39999998) - fVar3 * 0.39999998);
  }
  uVar2 = 0;
  *(float *)(in_ECX + 0x364) =
       *(float *)(in_ECX + 0x364) + (fVar4 - *(float *)(in_ECX + 0x364)) * (1.0 - fVar6);
  *(float *)(in_ECX + 0x360) =
       *(float *)(in_ECX + 0x360) + (fVar5 - *(float *)(in_ECX + 0x360)) * (1.0 - fVar6);
LAB_00456bfe:
  *(undefined4 *)(in_ECX + 0x184) = uVar2;
  if (local_48[0] == '\0') {
    local_14 = 0;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_1c;
  return;
}

