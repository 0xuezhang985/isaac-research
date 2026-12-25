/* Static decompiler output; not original source. Address 0x0062e120 */

void FUN_0062e120(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char local_50 [4];
  int local_4c;
  uint local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = &stack0xfffffffc;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00af3a60;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_28 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - *(float *)(in_ECX + 0x340);
  fVar11 = local_24 * local_24 + local_28 * local_28;
  local_3c = fVar11;
  FUN_00435a50(uVar3);
  local_40 = fVar11;
  if (0.01 < fVar11) {
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
      fVar10 = local_24;
      if (0.0 < fVar11) {
        fVar10 = (1.0 / fVar11) * local_24;
      }
      local_30 = (fVar11 - 70.0) * 0.1;
      local_2c = 0.0;
      local_34 = (fVar11 - 100.0) * 1.6;
      local_38 = 0.0;
      pfVar6 = &local_30;
      if (local_30 <= 0.0) {
        pfVar6 = &local_2c;
      }
      pfVar4 = &local_34;
      if (local_34 <= 0.0) {
        pfVar4 = &local_38;
      }
      *(float *)(in_ECX + 0x360) = fVar10 * (*pfVar6 + *pfVar4) + *(float *)(in_ECX + 0x360);
    }
    else {
      fVar10 = local_28;
      fVar12 = local_24;
      if (0.0 < fVar11) {
        fVar10 = (1.0 / fVar11) * local_28;
        fVar12 = (1.0 / fVar11) * local_24;
      }
      local_38 = (fVar11 - 70.0) * 0.1;
      local_34 = 0.0;
      local_30 = (fVar11 - 100.0) * 1.6;
      local_2c = 0.0;
      pfVar6 = &local_38;
      if (local_38 <= 0.0) {
        pfVar6 = &local_34;
      }
      fVar11 = *pfVar6;
      pfVar6 = &local_30;
      if (local_30 <= 0.0) {
        pfVar6 = &local_2c;
      }
      fVar1 = *pfVar6;
      *(float *)(in_ECX + 0x360) = fVar12 * (fVar11 + fVar1) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = fVar10 * (fVar11 + fVar1) + *(float *)(in_ECX + 0x364);
    }
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.8836;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.8836;
  FUN_0041af60(local_50,3,*(undefined4 *)(in_ECX + 0x2c),0xffffffff,0,0);
  uVar9 = 0;
  if (local_44 != 0) {
    do {
      iVar5 = *(int *)(local_4c + uVar9 * 4);
      if (iVar5 != in_ECX) {
        local_2c = *(float *)(in_ECX + 0x33c) - *(float *)(iVar5 + 0x33c);
        local_30 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
        local_38 = 0.0;
        fVar11 = local_2c * local_2c + local_30 * local_30;
        FUN_00435a50(uVar3);
        local_34 = 20.0 - fVar11;
        pfVar6 = &local_38;
        if (0.0 <= 20.0 - fVar11) {
          pfVar6 = &local_34;
        }
        fVar10 = local_30;
        fVar12 = local_2c;
        if (0.0 < fVar11) {
          fVar11 = (*pfVar6 * 0.1) / fVar11;
          fVar10 = local_30 * fVar11;
          fVar12 = local_2c * fVar11;
        }
        *(float *)(in_ECX + 0x360) = fVar12 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) = fVar10 + *(float *)(in_ECX + 0x364);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_44);
  }
  if (14400.0 < local_3c) {
    fVar11 = local_24;
    local_3c = local_28;
    if (0.0 < local_40) {
      fVar11 = local_24 * (120.0 / local_40);
      local_3c = local_28 * (120.0 / local_40);
    }
    local_40 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) - fVar11;
    local_3c = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) - local_3c;
    iVar7 = (int)((local_40 - 40.0) / 40.0 + 0.5);
    iVar5 = (int)((local_3c - 120.0) / 40.0 + 0.5);
    if ((((iVar7 < 0) || (iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar2 <= iVar7))
        || (iVar5 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar5)) {
      iVar7 = -1;
    }
    else {
      iVar7 = iVar5 * iVar2 + iVar7;
    }
    iVar5 = FUN_007f0800(iVar7);
    if (iVar5 == 0) {
      *(float *)(in_ECX + 0x33c) = local_40;
      *(float *)(in_ECX + 0x340) = local_3c;
      *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
      fVar11 = DAT_00c7b644;
    }
    else {
      local_38 = *(float *)(in_ECX + 0x364);
      local_40 = 5.0;
      fVar11 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) + local_38 * local_38;
      FUN_00435a50(uVar3);
      local_3c = fVar11;
      pfVar6 = &local_40;
      if (fVar11 <= 5.0) {
        pfVar6 = &local_3c;
      }
      fVar10 = *pfVar6;
      if (fVar11 <= 0.0) goto LAB_0062e5c3;
      *(float *)(in_ECX + 0x360) = (fVar10 / fVar11) * *(float *)(in_ECX + 0x360);
      fVar11 = local_38 * (fVar10 / fVar11);
    }
    *(float *)(in_ECX + 0x364) = fVar11;
  }
LAB_0062e5c3:
  if (local_50[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar8 = &DAT_00c7f618;
    }
    else {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_4c != 0) {
      uVar9 = *(uint *)(local_4c + -4);
      uVar3 = *puVar8;
      *puVar8 = *puVar8 - uVar9;
      puVar8[1] = puVar8[1] - (uint)(uVar3 < uVar9);
      free((uint *)(local_4c + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

