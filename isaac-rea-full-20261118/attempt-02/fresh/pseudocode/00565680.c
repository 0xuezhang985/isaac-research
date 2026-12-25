/* Static decompiler output; not original source. Address 0x00565680 */

void FUN_00565680(void)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  float local_24;
  float local_20;
  
  iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12bc);
  if (0.0 <= *(float *)(in_ECX + 0xbb0)) {
    if (*(float *)(in_ECX + 0xbb0) <= 4.0) {
      if ((*(int *)(in_ECX + 0x7c) == 0) ||
         ((*(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1 &&
          (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
          *(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1)))) goto LAB_005657ec;
      iVar6 = *(int *)(in_ECX + 0x7c);
      iVar7 = *(int *)(iVar6 + 0x38);
      if ((iVar6 == 0) || ((iVar7 < 0 || (*(int *)(iVar6 + 0x1c) <= iVar7)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
    }
    else {
      if ((*(int *)(in_ECX + 0x7c) == 0) ||
         ((*(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1 &&
          (FUN_00a112c0(0x10,"LayerId out of bounds\n"),
          *(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1)))) goto LAB_005657ec;
      iVar6 = *(int *)(in_ECX + 0x7c);
      iVar7 = *(int *)(iVar6 + 0x38);
      if ((iVar6 == 0) || ((iVar7 < 0 || (*(int *)(iVar6 + 0x1c) <= iVar7)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
    }
  }
  else {
    if ((*(int *)(in_ECX + 0x7c) == 0) ||
       ((*(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1 &&
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1)
        ))) goto LAB_005657ec;
    iVar6 = *(int *)(in_ECX + 0x7c);
    iVar7 = *(int *)(iVar6 + 0x38);
    if ((iVar6 == 0) || ((iVar7 < 0 || (*(int *)(iVar6 + 0x1c) <= iVar7)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar7 * 4) = 0;
  FUN_00408b90(iVar7);
LAB_005657ec:
  fVar11 = *(float *)(in_ECX + 0x350);
  local_24 = fVar11;
  local_20 = fVar11;
  if (1 < *(uint *)(in_ECX + 0xc14)) {
    uVar1 = *(int *)(in_ECX + 0xc10) + 1;
    fVar3 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                               (uVar1 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) + 4 +
                      (uVar1 & 1) * 8);
    fVar4 = *(float *)(in_ECX + 0xbb4);
    iVar6 = FUN_0040b220(2);
    *(undefined4 *)(iVar6 + 0x40) = 0;
    *(float *)(iVar6 + 0x44) = (fVar3 - fVar4) * 0.65;
    iVar7 = FUN_0040b220(1);
    *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(iVar6 + 0x40);
    *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar6 + 0x44);
    uVar1 = *(int *)(in_ECX + 0xc10) + 1;
    local_20 = (*(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                   (uVar1 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) + 4 +
                          (uVar1 & 1) * 8) + *(float *)(in_ECX + 0x350)) -
               *(float *)(in_ECX + 0xbb4);
    local_24 = local_20;
    if (2 < *(uint *)(in_ECX + 0xc14)) {
      uVar1 = *(int *)(in_ECX + 0xc10) + 2;
      fVar3 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                 (uVar1 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) + 4 +
                        (uVar1 & 1) * 8);
      fVar4 = *(float *)(in_ECX + 0xbb4);
      iVar6 = FUN_0040b220(2);
      *(undefined4 *)(iVar6 + 0x40) = 0;
      *(float *)(iVar6 + 0x44) = (fVar3 - fVar4) * 0.65;
      uVar1 = *(int *)(in_ECX + 0xc10) + 1;
      uVar9 = *(int *)(in_ECX + 0xc10) + 2;
      fVar3 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                 (*(int *)(in_ECX + 0xc0c) - 1U & uVar9 >> 1) * 4) + 4 +
                        (uVar9 & 1) * 8);
      pfVar2 = (float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                 (*(int *)(in_ECX + 0xc0c) - 1U & uVar1 >> 1) * 4) + 4 +
                        (uVar1 & 1) * 8);
      fVar4 = *pfVar2;
      fVar5 = *pfVar2;
      iVar6 = FUN_0040b220(2);
      *(bool *)(iVar6 + 0x33) = fVar5 <= fVar3 && fVar3 != fVar4;
      uVar1 = *(int *)(in_ECX + 0xc10) + 2;
      fVar3 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                 (*(int *)(in_ECX + 0xc0c) - 1U & uVar1 >> 1) * 4) + (uVar1 & 1) * 8
                        );
      iVar6 = FUN_0040b220(2);
      *(bool *)(iVar6 + 0x32) = 0.0 < fVar3;
      uVar1 = *(int *)(in_ECX + 0xc10) + 2;
      if (*(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                             (uVar1 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) + (uVar1 & 1) * 8) <=
          0.0) {
        uVar10 = 0x40400000;
      }
      else {
        uVar10 = 0xc0400000;
      }
      iVar6 = FUN_0040b220(2);
      *(undefined4 *)(iVar6 + 0x40) = uVar10;
      uVar1 = *(int *)(in_ECX + 0xc10) + 2;
      local_24 = (*(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                     (*(int *)(in_ECX + 0xc0c) - 1U & uVar1 >> 1) * 4) + 4 +
                            (uVar1 & 1) * 8) + *(float *)(in_ECX + 0x350)) -
                 *(float *)(in_ECX + 0xbb4);
    }
  }
  iVar6 = FUN_0040b220(0);
  if (iVar8 == 5) {
    fVar11 = (fVar11 - 2.0) / 78.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    *(float *)(iVar6 + 0x54) = 1.0 - fVar11;
    iVar8 = FUN_0040b220(1);
    fVar11 = (local_20 - 2.0) / 78.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    *(float *)(iVar8 + 0x54) = 1.0 - fVar11;
    iVar8 = FUN_0040b220(2);
    fVar11 = (local_24 - 2.0) / 78.0;
  }
  else {
    fVar11 = (fVar11 - -2.0) / 18.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    *(float *)(iVar6 + 0x54) = 1.0 - fVar11;
    iVar8 = FUN_0040b220(1);
    fVar11 = (local_20 - -2.0) / 18.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    *(float *)(iVar8 + 0x54) = 1.0 - fVar11;
    iVar8 = FUN_0040b220(2);
    fVar11 = (local_24 - -2.0) / 18.0;
  }
  if (fVar11 <= 0.0) {
    fVar11 = 0.0;
  }
  if (1.0 <= fVar11) {
    fVar11 = 1.0;
  }
  *(float *)(iVar8 + 0x54) = 1.0 - fVar11;
  return;
}

