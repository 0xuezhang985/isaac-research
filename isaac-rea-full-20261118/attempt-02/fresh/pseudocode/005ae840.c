/* Static decompiler output; not original source. Address 0x005ae840 */

void FUN_005ae840(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  float local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  float local_30;
  uint local_2c;
  float local_28;
  float local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  float local_14;
  
  fVar9 = *(float *)(in_ECX + 0xbb4);
  local_20 = *(int *)(in_ECX + 0x3bc);
  local_40 = fVar9;
  if (local_20 != 0) {
    local_1c = *(int **)(local_20 + 0xc04);
    uVar5 = *(uint *)(local_20 + 0xc10);
    local_24 = *(float *)(local_20 + 0x33c);
    local_28 = *(float *)(local_20 + 0x340);
    local_14 = *(float *)(local_20 + 0xbb4);
    local_2c = *(uint *)(local_20 + 0xc24);
    local_34 = *(int **)(local_20 + 0xc18);
    local_30 = 0.0;
    local_3c = uVar5;
    local_18 = uVar5;
    while (local_4c = (float)(*(int *)(local_20 + 0xc14) + uVar5), (float)local_18 != local_4c) {
      if (local_1c == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *local_1c;
      }
      uVar6 = local_18 & 1;
      local_44 = local_18 >> 1;
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & local_44) * 4);
      local_50 = *(float *)(iVar3 + uVar6 * 8) - local_24;
      local_54 = *(float *)(iVar3 + 4 + uVar6 * 8) - local_28;
      if (local_34 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *local_34;
      }
      local_38 = local_2c >> 1;
      local_48 = (float)((local_2c & 1) * 8);
      local_5c = *(float *)(*(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & local_38) * 4
                                    ) + 4 + (int)local_48) - local_14;
      fVar7 = local_54 * local_54 + local_50 * local_50 + local_5c * local_5c;
      FUN_00435a50();
      uVar5 = local_3c;
      fVar9 = fVar7 + local_30;
      if (20.0 < fVar9) {
        fVar7 = (20.0 - local_30) / fVar7;
        *(float *)(in_ECX + 0x364) =
             ((fVar7 * local_54 + local_28) - *(float *)(in_ECX + 0x340)) /
             *(float *)(in_ECX + 0x36c);
        *(float *)(in_ECX + 0x360) =
             ((fVar7 * local_50 + local_24) - *(float *)(in_ECX + 0x33c)) /
             *(float *)(in_ECX + 0x36c);
        fVar9 = *(float *)(in_ECX + 0xbb4);
        fVar7 = (fVar7 * local_5c + local_14) - fVar9;
        *(float *)(in_ECX + 0xbb0) = fVar7;
        goto LAB_005aeb67;
      }
      if (local_1c == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *local_1c;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & local_44) * 4);
      local_24 = *(float *)(iVar3 + uVar6 * 8);
      local_28 = *(float *)(iVar3 + 4 + uVar6 * 8);
      if (local_34 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *local_34;
      }
      local_2c = local_2c + 1;
      local_14 = *(float *)(*(int *)(*(int *)(iVar3 + 4) + (*(int *)(iVar3 + 8) - 1U & local_38) * 4
                                    ) + 4 + (int)local_48);
      local_18 = local_18 + 1;
      local_30 = fVar9;
      if ((float)local_18 == local_4c) {
        local_4c = local_24 - *(float *)(in_ECX + 0x33c);
        local_48 = local_28 - *(float *)(in_ECX + 0x340);
        fVar9 = local_14 - *(float *)(in_ECX + 0xbb4);
        fVar9 = local_48 * local_48 + local_4c * local_4c + fVar9 * fVar9;
        FUN_00435a50();
        if (20.0 < fVar9) {
          *(float *)(in_ECX + 0x360) = local_4c / *(float *)(in_ECX + 0x36c);
          *(float *)(in_ECX + 0x364) = local_48 / *(float *)(in_ECX + 0x36c);
          *(float *)(in_ECX + 0xbb0) = local_14 - *(float *)(in_ECX + 0xbb4);
          uVar5 = *(uint *)(local_20 + 0xc10);
          local_3c = uVar5;
        }
      }
    }
    fVar7 = *(float *)(in_ECX + 0xbb0);
    fVar9 = *(float *)(in_ECX + 0xbb4);
LAB_005aeb67:
    fVar9 = fVar7 * *(float *)(in_ECX + 0x39c) + fVar9;
    *(float *)(in_ECX + 0xbb4) = fVar9;
  }
  fVar7 = 0.0;
  if (*(int *)(in_ECX + 0x30) != 0) goto LAB_005aed71;
  fVar8 = *(float *)(in_ECX + 0x39c) * 0.2;
  fVar11 = fVar8 + *(float *)(in_ECX + 0xbb0);
  if ((fVar11 < 0.0) || (fVar9 < 14.0)) {
    fVar8 = fVar11 + fVar8;
    fVar9 = fVar11 * *(float *)(in_ECX + 0x39c) + fVar9;
    *(float *)(in_ECX + 0xbb0) = fVar8;
    *(float *)(in_ECX + 0xbb4) = fVar9;
    if ((local_40 <= -8.0) && ((-8.0 < fVar9 && (0.0 < fVar8)))) {
      fVar11 = *(float *)(in_ECX + 0x33c);
      fVar12 = *(float *)(in_ECX + 0x340);
      local_58 = fVar11 - 10.0;
      local_5c = fVar12 + 0.0;
      local_54 = local_5c;
      cVar2 = FUN_005ae0b0();
      if (cVar2 != '\0') {
        local_58 = fVar11 + 10.0;
        local_54 = local_5c;
        cVar2 = FUN_005ae0b0();
        if (cVar2 != '\0') {
          fVar11 = fVar11 + fVar7;
          local_5c = fVar12 - 10.0;
          local_60 = fVar11;
          cVar2 = FUN_005ae0b0();
          if (cVar2 != '\0') {
            local_5c = fVar12 + 10.0;
            local_60 = fVar11;
            cVar2 = FUN_005ae0b0();
            if ((cVar2 != '\0') &&
               ((*(int *)(in_ECX + 0xb64) != 4 || (-1 < *(int *)(in_ECX + 0xba4)))))
            goto LAB_005aed0b;
          }
        }
      }
      *(undefined4 *)(in_ECX + 0xbb4) = 0xc1000000;
      fVar9 = -8.0;
      *(float *)(in_ECX + 0xbb0) = -fVar8 * 0.4;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xbb4) = 0x41600000;
    fVar9 = 14.0;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
  }
LAB_005aed0b:
  if (((local_40 <= fVar7) || (fVar9 = *(float *)(in_ECX + 0xbb4), fVar7 <= fVar9)) ||
     (-2.0 <= fVar9 - local_40)) {
    if (((local_40 < fVar7) && (fVar7 < fVar9)) && (-2.0 < fVar9 - local_40)) {
      FUN_005ae140();
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.5;
    }
  }
  else {
    FUN_005ae140();
  }
LAB_005aed71:
  if (*(float *)(in_ECX + 0xbb4) <= 0.0) {
    iVar3 = FUN_0040b220(0);
    *(undefined4 *)(iVar3 + 0x54) = 0x3f800000;
    uVar10 = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
  }
  else {
    local_5c = (*(float *)(in_ECX + 0xbb4) - 0.0) / 14.0;
    if (local_5c <= 0.0) {
      local_5c = 0.0;
    }
    if (1.0 <= local_5c) {
      local_5c = 1.0;
    }
    local_5c = 1.0 - local_5c;
    iVar3 = FUN_0040b220(0);
    uVar10 = 0;
    *(float *)(iVar3 + 0x54) = local_5c;
  }
  *(undefined4 *)(in_ECX + 0x15c) = uVar10;
  fVar9 = *(float *)(in_ECX + 0xbb4);
  if ((0.0 < fVar9) || (fVar9 < -35.0)) {
    uVar4 = 3;
    uVar10 = 0;
  }
  else {
    uVar4 = 6;
    uVar10 = 4;
  }
  *(undefined4 *)(in_ECX + 0x188) = uVar10;
  *(undefined4 *)(in_ECX + 0x184) = uVar4;
  if (*(int *)(in_ECX + 0xc14) != 0) {
    uVar5 = *(uint *)(in_ECX + 0xc10) & 1;
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc08) +
                    (*(uint *)(in_ECX + 0xc10) >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
    fVar7 = *(float *)(iVar3 + 4 + uVar5 * 8) - *(float *)(in_ECX + 0x340);
    fVar8 = *(float *)(iVar3 + uVar5 * 8) - *(float *)(in_ECX + 0x33c);
    fVar9 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                               (*(uint *)(in_ECX + 0xc24) >> 1 & *(int *)(in_ECX + 0xc20) - 1U) * 4)
                       + 4 + (*(uint *)(in_ECX + 0xc24) & 1) * 8) - fVar9;
    fVar9 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
    FUN_00435a50();
    if (fVar9 <= 3.0) {
      return;
    }
  }
  FUN_00499190((float *)(in_ECX + 0x33c));
  local_5c = *(float *)(in_ECX + 0xbb4);
  local_60 = 0.0;
  FUN_00499190(&local_60);
  uVar5 = *(uint *)(in_ECX + 0xc14);
  while (0x3c < uVar5) {
    uVar5 = uVar5 - 1;
    *(uint *)(in_ECX + 0xc14) = uVar5;
    if (uVar5 == 0) {
      *(undefined4 *)(in_ECX + 0xc10) = 0;
    }
    piVar1 = (int *)(in_ECX + 0xc28);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc24) = 0;
    }
  }
  return;
}

