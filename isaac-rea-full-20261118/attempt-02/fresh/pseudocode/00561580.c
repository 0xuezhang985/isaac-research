/* Static decompiler output; not original source. Address 0x00561580 */

void FUN_00561580(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char local_40 [4];
  int local_3c;
  uint local_34;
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
  puStack_18 = &LAB_00af4e20;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar4 = *(int *)(in_ECX + 0x3bc);
  if ((iVar4 == 0) ||
     (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(iVar4 + 0x28) != 1)) &&
      (0x3dd < *(int *)(iVar4 + 0x28) - 10U)))) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else {
    local_28 = *(float *)(iVar4 + 0x33c) - *(float *)(in_ECX + 0x33c);
    local_24 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
    fVar5 = local_28 * local_28 + local_24 * local_24;
    FUN_00435a50(uVar3);
    if (0.0 < fVar5) {
      local_28 = local_28 * (1.0 / fVar5);
      local_24 = local_24 * (1.0 / fVar5);
    }
    local_28 = -local_28;
    local_2c = 40.0;
    local_30 = 6.0;
    iVar4 = FUN_00447770();
    if (0 < *(int *)(iVar4 + 0xbc0)) {
      iVar4 = FUN_00447770();
      if (0x28 < *(int *)(iVar4 + 0xbc0)) {
        local_2c = 600.0;
      }
      iVar4 = FUN_00447770();
      local_30 = (ABS((float)(*(int *)(iVar4 + 0xbc0) + -0x28)) * 10.0) / 30.0;
    }
    pfVar1 = (float *)(in_ECX + 0x334);
    fVar8 = local_28 - local_24;
    *pfVar1 = local_28 + local_24;
    *(float *)(in_ECX + 0x338) = fVar8;
    local_28 = *pfVar1;
    fVar5 = local_28 * local_28 + fVar8 * fVar8;
    local_24 = fVar8;
    FUN_00435a50(uVar3);
    if (0.0 < fVar5) {
      local_28 = local_28 * (local_2c / fVar5);
      *(float *)(in_ECX + 0x338) = (local_2c / fVar5) * local_24;
      *pfVar1 = local_28;
    }
    local_28 = local_28 + *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c);
    local_2c = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340) + *(float *)(in_ECX + 0x338);
    *pfVar1 = local_28;
    *(float *)(in_ECX + 0x338) = local_2c;
    local_28 = local_28 - *(float *)(in_ECX + 0x33c);
    local_2c = local_2c - *(float *)(in_ECX + 0x340);
    fVar6 = local_28 * local_28 + local_2c * local_2c;
    FUN_00435a50(uVar3);
    fVar5 = local_2c;
    fVar8 = local_28;
    if ((local_30 < fVar6) && (0.0 < fVar6)) {
      fVar5 = (local_30 / fVar6) * local_2c;
      fVar8 = (local_30 / fVar6) * local_28;
    }
    fVar6 = *(float *)(in_ECX + 0x39c);
    fVar7 = 0.39999998;
    if (fVar6 != 1.0) {
      fVar7 = 0.39999998 / ((fVar6 + 0.39999998) - fVar6 * 0.39999998);
    }
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(float *)(in_ECX + 0x360) =
         *(float *)(in_ECX + 0x360) + (fVar8 - *(float *)(in_ECX + 0x360)) * (1.0 - fVar7);
    *(float *)(in_ECX + 0x364) =
         *(float *)(in_ECX + 0x364) + (fVar5 - *(float *)(in_ECX + 0x364)) * (1.0 - fVar7);
    FUN_006d0ca0(local_40,*(undefined4 *)(*(int *)(in_ECX + 0x3bc) + 0x28),0,1);
    uVar3 = 0;
    iVar4 = local_3c;
    if (local_34 != 0) {
      do {
        iVar2 = *(int *)(iVar4 + uVar3 * 4);
        if ((iVar2 != in_ECX) &&
           (iVar4 = local_3c, *(int *)(iVar2 + 0x3bc) == *(int *)(in_ECX + 0x3bc))) {
          local_30 = *(float *)(iVar2 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_2c = *(float *)(iVar2 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar6 = local_30 * local_30 + local_2c * local_2c;
          FUN_00435a50();
          fVar7 = 1.0 / (fVar6 * 0.1 + 1.0);
          fVar8 = local_30;
          fVar5 = local_2c;
          if (0.0 < fVar6) {
            fVar8 = local_30 * (1.0 / fVar6);
            fVar5 = local_2c * (1.0 / fVar6);
          }
          fVar6 = *(float *)(in_ECX + 0x36c);
          iVar4 = local_3c;
          if (fVar6 != 0.0) {
            *(float *)(in_ECX + 0x360) =
                 (fVar7 * -fVar8 * *(float *)(in_ECX + 0x39c)) / fVar6 + *(float *)(in_ECX + 0x360);
            *(float *)(in_ECX + 0x364) =
                 (fVar7 * -fVar5 * *(float *)(in_ECX + 0x39c)) / fVar6 + *(float *)(in_ECX + 0x364);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_34);
    }
    if (local_40[0] == '\0') {
      local_14 = 0;
      FUN_00a648b0(0,0);
      ExceptionList = local_1c;
      return;
    }
  }
  ExceptionList = local_1c;
  return;
}

