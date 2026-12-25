/* Static decompiler output; not original source. Address 0x0061d030 */

void FUN_0061d030(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char *pcVar11;
  char local_5c [4];
  int local_58;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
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
  puStack_18 = &LAB_00af6c00;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = 150.0;
  local_38 = 180.0;
  cVar2 = FUN_007706e0(0xf7,0);
  if (cVar2 != '\0') {
    local_2c = 187.5;
    local_38 = 225.0;
  }
  local_3c = *(float *)(in_ECX + 0x33c);
  local_34 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  local_30 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  local_24 = local_34 - local_3c;
  local_44 = *(float *)(in_ECX + 0x340);
  local_28 = local_30 - local_44;
  fVar6 = local_28 * local_28 + local_24 * local_24;
  FUN_00435a50(uVar3);
  local_40 = *(int *)(in_ECX + 0xd4c);
  local_24 = local_24 / fVar6;
  local_28 = local_28 / fVar6;
  *(float *)(in_ECX + 0x33c) = local_34;
  *(float *)(in_ECX + 0x340) = local_30;
  local_48 = fVar6;
  FUN_00615030(local_38,1,0,&DAT_00c7b640,0x41700000);
  *(float *)(in_ECX + 0x33c) = local_3c;
  *(float *)(in_ECX + 0x340) = local_44;
  iVar4 = *(int *)(in_ECX + 0x3c4);
  if (iVar4 == 0) {
    if (0 < *(int *)(in_ECX + 0xd4c)) {
      *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
    }
    FUN_00612bb0();
  }
  else {
    *(undefined4 *)(in_ECX + 0xd4c) = 0xf;
    if (local_48 <= local_2c) {
      local_38 = *(float *)(iVar4 + 0x340) - *(float *)(in_ECX + 0x340);
      local_3c = *(float *)(iVar4 + 0x33c) - local_3c;
      fVar7 = local_38 * local_38 + local_3c * local_3c;
      FUN_00435a50(uVar3);
      fVar6 = local_38;
      fVar8 = local_3c;
      if (0.0 < fVar7) {
        fVar6 = local_38 * (1.0 / fVar7);
        fVar8 = local_3c * (1.0 / fVar7);
      }
      *(float *)(in_ECX + 0x360) = fVar8 + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) = fVar6 + *(float *)(in_ECX + 0x364);
    }
    else {
      local_30 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
      local_34 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
      fVar7 = local_24 * local_24 + local_28 * local_28;
      FUN_00435a50(uVar3);
      fVar6 = local_24;
      fVar8 = local_28;
      if (0.0 < fVar7) {
        fVar6 = local_24 * (local_2c / fVar7);
        fVar8 = local_28 * (local_2c / fVar7);
      }
      local_44 = -local_24;
      local_48 = -local_28;
      local_34 = ((local_34 - fVar6) - local_3c) * 0.9 + *(float *)(in_ECX + 0x360);
      local_30 = ((local_30 - fVar8) - *(float *)(in_ECX + 0x340)) * 0.9 +
                 *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) = local_34;
      *(float *)(in_ECX + 0x364) = local_30;
      fVar6 = local_30 * local_30 + local_34 * local_34;
      local_4c = fVar7;
      FUN_00435a50(uVar3);
      fVar6 = (local_30 * local_48 + local_34 * local_44) / fVar6;
      if (0.0 <= fVar6) {
        fVar8 = local_28;
        fVar7 = local_24;
        if (0.0 < local_4c) {
          fVar6 = fVar6 / local_4c;
          fVar8 = local_28 * fVar6;
          fVar7 = local_24 * fVar6;
        }
        *(float *)(in_ECX + 0x364) = fVar8 + *(float *)(in_ECX + 0x364);
        *(float *)(in_ECX + 0x360) = local_34 + fVar7;
      }
      fVar6 = *(float *)(*(int *)(in_ECX + 0x410) + 0x340) -
              *(float *)(*(int *)(in_ECX + 0x3c4) + 0x340);
      fVar8 = *(float *)(*(int *)(in_ECX + 0x410) + 0x33c) -
              *(float *)(*(int *)(in_ECX + 0x3c4) + 0x33c);
      fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
      FUN_00435a50();
      if (local_38 < fVar6) {
        *(undefined4 *)(in_ECX + 0x3c4) = 0;
      }
    }
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x360) * 0.9;
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) * 0.9;
  }
  if (*(int *)(in_ECX + 0xd4c) < 1) {
    if (local_40 < 1) {
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0061d4bf;
      pcVar11 = "FloatDown";
    }
    else {
      pcVar11 = "RageEnd";
    }
  }
  else if (local_40 < 1) {
    pcVar11 = "Rage";
  }
  else {
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0061d4bf;
    pcVar11 = "FloatDownRage";
  }
  FUN_0040a380(pcVar11,0);
LAB_0061d4bf:
  if (*(int *)(in_ECX + 0x3c4) != 0) {
    local_4c = *(float *)(*(int *)(in_ECX + 0x3c4) + 0x33c) - *(float *)(in_ECX + 0x33c);
    iVar4 = FUN_0040b220(0);
    *(bool *)(iVar4 + 0x32) = local_4c < 0.0;
  }
  FUN_0041a790(local_5c,(float *)(in_ECX + 0x33c),1);
  uVar3 = 0;
  fVar6 = 0.0;
  fVar8 = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  if (local_50 != 0) {
    do {
      iVar4 = *(int *)(local_58 + uVar3 * 4);
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x28) == 3)) &&
          (*(int *)(iVar4 + 0x2c) == *(int *)(in_ECX + 0x2c))) &&
         (*(int *)(iVar4 + 0x410) == *(int *)(in_ECX + 0x410))) {
        fVar10 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
        fVar7 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
        if ((fVar10 != DAT_00c7b640) || (fVar7 != DAT_00c7b644)) {
          fVar9 = fVar7 * fVar7 + fVar10 * fVar10;
          fVar8 = fVar8 + (fVar10 * 10.0) / fVar9;
          fVar6 = fVar6 + (fVar7 * 10.0) / fVar9;
        }
      }
      uVar3 = uVar3 + 1;
      local_28 = fVar6;
      local_24 = fVar8;
    } while (uVar3 < local_50);
  }
  fVar7 = local_28 * local_28 + local_24 * local_24;
  FUN_00435a50();
  fVar6 = local_28;
  fVar8 = local_24;
  if ((4.0 < fVar7) && (0.0 < fVar7)) {
    fVar6 = local_28 * (4.0 / fVar7);
    fVar8 = local_24 * (4.0 / fVar7);
  }
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x39c) * fVar6 + *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x39c) * fVar8 + *(float *)(in_ECX + 0x360);
  if (local_5c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_58 != 0) {
      uVar1 = *(uint *)(local_58 + -4);
      uVar3 = *puVar5;
      *puVar5 = *puVar5 - uVar1;
      puVar5[1] = puVar5[1] - (uint)(uVar3 < uVar1);
      free((uint *)(local_58 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

