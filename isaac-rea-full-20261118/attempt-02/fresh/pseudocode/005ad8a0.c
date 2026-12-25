/* Static decompiler output; not original source. Address 0x005ad8a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ad8a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 *local_18;
  float local_14;
  undefined4 *local_10;
  float local_c;
  float local_8;
  
  uVar7 = DAT_00c798e4;
  iVar8 = *(int *)(in_ECX + 0xb64);
  if (iVar8 == 0) {
    iVar8 = FUN_0040b220(1);
    uVar9 = 1;
    if ((uVar7 & 4) == 0) {
      uVar9 = 6;
    }
    *(undefined4 *)(iVar8 + 0x78) = 0;
    *(undefined4 *)(iVar8 + 0x7c) = uVar9;
    *(undefined4 *)(iVar8 + 0x80) = 1;
    *(undefined4 *)(iVar8 + 0x84) = 1;
    *(undefined4 *)(iVar8 + 0x88) = 1;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    uVar6 = uRam00c34c7c;
    uVar5 = uRam00c34c78;
    uVar9 = uRam00c34c74;
    if ((undefined4 *)(in_ECX + 0x1e4) != (undefined4 *)&DAT_00c34c70) {
      *(undefined4 *)(in_ECX + 0x1e4) = _DAT_00c34c70;
      *(undefined4 *)(in_ECX + 0x1e8) = uVar9;
      *(undefined4 *)(in_ECX + 0x1ec) = uVar5;
      *(undefined4 *)(in_ECX + 0x1f0) = uVar6;
      uVar6 = uRam00c34c8c;
      uVar5 = uRam00c34c88;
      uVar9 = uRam00c34c84;
      *(undefined4 *)(in_ECX + 500) = _DAT_00c34c80;
      *(undefined4 *)(in_ECX + 0x1f8) = uVar9;
      *(undefined4 *)(in_ECX + 0x1fc) = uVar5;
      *(undefined4 *)(in_ECX + 0x200) = uVar6;
      *(undefined8 *)(in_ECX + 0x204) = DAT_00c34c90;
      *(undefined4 *)(in_ECX + 0x20c) = DAT_00c34c98;
    }
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    FUN_0040a380(&DAT_00b1bc54,0);
    *(undefined4 *)(in_ECX + 0xbb0) = 0x3f19999a;
  }
  else if (iVar8 == 3) {
    iVar8 = *(int *)(in_ECX + 0x3c4);
    if (iVar8 != 0) {
      if (((*(int *)(iVar8 + 0x28) == 0x387) && (*(int *)(iVar8 + 0x2c) == 1)) &&
         (*(int *)(iVar8 + 0xb64) == 0x6d)) {
        local_18 = *(undefined4 **)(in_ECX + 0x360);
        local_14 = *(float *)(in_ECX + 0x364);
        fVar10 = (float)local_18 * (float)local_18 + local_14 * local_14;
        local_10 = local_18;
        FUN_00435a50();
        if (0.0 < fVar10) {
          local_10 = (undefined4 *)((1.0 / fVar10) * (float)local_10);
          local_14 = *(float *)(in_ECX + 0x364) * (1.0 / fVar10);
        }
        local_8 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_c = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
        fVar10 = local_8 * local_8 + local_c * local_c;
        FUN_00435a50();
        if (0.0 < fVar10) {
          local_8 = local_8 * (1.0 / fVar10);
          local_c = local_c * (1.0 / fVar10);
        }
        local_8 = local_8 * 0.2 + (float)local_10;
        local_c = local_c * 0.2 + local_14;
        fVar10 = local_8 * local_8 + local_c * local_c;
        FUN_00435a50();
        if (0.0 < fVar10) {
          local_8 = local_8 * (1.0 / fVar10);
          local_c = local_c * (1.0 / fVar10);
        }
        local_14 = *(float *)(in_ECX + 0x36c) * 0.8;
        *(undefined4 *)(in_ECX + 0xbb0) = 0x3f800000;
        *(float *)(in_ECX + 0x36c) = local_14;
        fVar10 = (float)local_18 * (float)local_18 +
                 *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
        FUN_00435a50();
        fVar10 = fVar10 + 1.0 / local_14;
        *(float *)(in_ECX + 0x360) = local_8 * fVar10;
        *(float *)(in_ECX + 0x364) = local_c * fVar10;
        return;
      }
      local_18 = (undefined4 *)(in_ECX + 0x3c4);
      FUN_004cf210(&local_18);
      *(undefined4 *)(in_ECX + 0x3c4) = 0;
    }
    iVar8 = DAT_00c71678;
    fVar10 = *(float *)(in_ECX + 0x33c);
    puVar13 = &DAT_bf800000;
    *(undefined4 *)(in_ECX + 0xbb0) = 0x3f000000;
    iVar8 = *(int *)(iVar8 + 0x18300);
    fVar1 = *(float *)(iVar8 + 0x14);
    fVar2 = *(float *)(iVar8 + 0x18);
    fVar3 = *(float *)(iVar8 + 0x1c);
    fVar4 = *(float *)(iVar8 + 0x20);
    if ((fVar1 <= fVar10) || (0.0 < *(float *)(in_ECX + 0x360) || *(float *)(in_ECX + 0x360) == 0.0)
       ) {
      if ((fVar3 < fVar10) && (0.0 < *(float *)(in_ECX + 0x360))) {
        *(undefined1 **)(in_ECX + 0x360) = &DAT_bf800000;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x360) = 0x3f800000;
    }
    fVar11 = *(float *)(in_ECX + 0x340);
    if ((fVar2 <= fVar11) || (0.0 < *(float *)(in_ECX + 0x364) || *(float *)(in_ECX + 0x364) == 0.0)
       ) {
      if ((fVar4 < fVar11) && (0.0 < *(float *)(in_ECX + 0x364))) {
        *(undefined1 **)(in_ECX + 0x364) = &DAT_bf800000;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x364) = 0x3f800000;
    }
    if (fVar10 <= fVar1) {
      fVar10 = fVar1;
    }
    if (fVar11 <= fVar2) {
      fVar11 = fVar2;
    }
    if (fVar3 <= fVar10) {
      fVar10 = fVar3;
    }
    if (fVar4 <= fVar11) {
      fVar11 = fVar4;
    }
    *(float *)(in_ECX + 0x33c) = fVar10;
    *(float *)(in_ECX + 0x340) = fVar11;
    if (0.1 < *(float *)(in_ECX + 0x364) || *(float *)(in_ECX + 0x364) == 0.1) {
      puVar12 = (undefined1 *)0x3f800000;
    }
    else {
      puVar12 = &DAT_bf800000;
    }
    if (0.0 <= *(float *)(in_ECX + 0x360)) {
      puVar13 = (undefined1 *)0x3f800000;
    }
    fVar10 = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x36c) = fVar10;
    if (fVar10 != 0.0) {
      *(float *)(in_ECX + 0x360) =
           ((float)puVar13 * 0.5 * *(float *)(in_ECX + 0x39c)) / fVar10 + *(float *)(in_ECX + 0x360)
      ;
      *(float *)(in_ECX + 0x364) =
           ((float)puVar12 * 0.5 * *(float *)(in_ECX + 0x39c)) / fVar10 + *(float *)(in_ECX + 0x364)
      ;
      return;
    }
  }
  else if (iVar8 == 4) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
    return;
  }
  return;
}

