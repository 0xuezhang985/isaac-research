/* Static decompiler output; not original source. Address 0x0063d570 */

void FUN_0063d570(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  uint *puVar9;
  float fVar10;
  float fVar11;
  char local_60 [4];
  undefined8 local_5c;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int *local_30;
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
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  piVar1 = (int *)(in_ECX + 0x3c4);
  local_30 = *(int **)(DAT_00c71678 + 0x18300);
  iVar7 = *(int *)(in_ECX + 0x410);
  local_34 = *(float *)(iVar7 + 0x1568) * 1.15;
  *(undefined4 *)(in_ECX + 0xd58) = 0xffffffff;
  if (*piVar1 == 0) {
    local_50 = *(float *)(iVar7 + 0x33c);
    local_4c = *(float *)(iVar7 + 0x340);
    puStack_20 = &stack0xfffffffc;
  }
  else {
    FUN_0063d2e0(&local_48,*piVar1);
    if ((local_48 == DAT_00c7b640) && (local_44 == DAT_00c7b644)) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + 1;
      if (*(int *)(in_ECX + 0xd50) < 0xb) {
        ExceptionList = local_1c;
        return;
      }
      if (*piVar1 != 0) {
        local_30 = piVar1;
        FUN_004cf210(&local_30);
      }
      *piVar1 = 0;
      ExceptionList = local_1c;
      return;
    }
    local_50 = local_48;
    local_4c = local_44;
    local_24 = *(float *)(*piVar1 + 0x33c) - *(float *)(in_ECX + 0x33c);
    local_28 = *(float *)(*piVar1 + 0x340) - *(float *)(in_ECX + 0x340);
    if (ABS(local_24) <= ABS(local_28)) {
      local_2c = (float)((uint)(0.0 <= local_28) * 2 + 1);
    }
    else {
      local_2c = 2.8026e-45;
      if (local_24 < 0.0) {
        local_2c = 0.0;
      }
    }
    FUN_0067f1d0();
    fVar10 = local_28 * local_28 + local_24 * local_24;
    FUN_00435a50();
    if (0.0 < fVar10) {
      local_24 = local_24 * (1.0 / fVar10);
      local_28 = local_28 * (1.0 / fVar10);
    }
    if (0.86 < local_48 * local_24 + local_44 * local_28) {
      *(float *)(in_ECX + 0xd58) = local_2c;
    }
  }
  local_2c = *(float *)(in_ECX + 0x3ec);
  *(undefined4 *)(in_ECX + 0xd50) = 0;
  local_5c = 0x700000002;
  local_24 = 3.50325e-44;
  if (local_2c == 0.0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar8 = (uint)local_2c >> 2 ^ (uint)local_2c;
  uVar8 = uVar8 << 7 ^ uVar8;
  local_2c = (float)(uVar8 >> 0x19 ^ uVar8);
  local_28 = (float)((double)(int)local_2c + (double)(&DAT_00bacb00)[-((int)local_2c >> 0x1f)]) *
             2.3283062e-10 * 0.20000005 + 0.9;
  if (local_2c == 0.0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar5);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar5 = (uint)local_2c >> 2 ^ (uint)local_2c;
  uVar5 = uVar5 << 7 ^ uVar5;
  local_28 = local_28 * local_34;
  uVar5 = uVar5 >> 0x19 ^ uVar5;
  local_44 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
             2.3283062e-10 * 15.0 + 15.0;
  local_40 = local_44 * 1.5;
  local_3c = local_40 + 4.0;
  local_38 = local_40 + local_40;
  cVar4 = FUN_007f0df0(in_ECX + 0x33c,&local_50,0,0,0,0,0);
  if (cVar4 == '\0') {
    FUN_007e33c0(&local_50,local_28,0,1);
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x360);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x364);
    goto LAB_0063dab0;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  local_2c = local_50 - *(float *)(in_ECX + 0x33c);
  local_24 = local_4c - *(float *)(in_ECX + 0x340);
  fVar10 = local_2c * local_2c + local_24 * local_24;
  FUN_00435a50();
  local_34 = fVar10;
  if ((*piVar1 != 0) || (local_38 < fVar10)) {
LAB_0063d9d9:
    fVar10 = local_2c;
    if (0.0 < local_34) {
      fVar10 = local_2c * (1.0 / local_34);
      local_24 = local_24 * (1.0 / local_34);
    }
    local_3c = 2.0;
    local_38 = local_34 * 0.1;
    pfVar6 = &local_3c;
    if (local_34 * 0.1 <= 2.0) {
      pfVar6 = &local_38;
    }
    fVar11 = *pfVar6 * local_24 * local_28;
    fVar10 = *pfVar6 * fVar10 * local_28;
    *(float *)(in_ECX + 0x338) = fVar11;
    *(float *)(in_ECX + 0x334) = fVar10;
    *(float *)(in_ECX + 0x360) = fVar10 / *(float *)(in_ECX + 0x36c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) = fVar11 / *(float *)(in_ECX + 0x36c) + *(float *)(in_ECX + 0x364);
  }
  else {
    if (local_3c < fVar10) {
      fVar10 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      if (1.0 < fVar10) goto LAB_0063d9d9;
    }
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(float *)(in_ECX + 0x338) = DAT_00c7b644;
  }
LAB_0063dab0:
  local_24 = 0.0;
  local_38 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  local_3c = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  local_28 = 0.0;
  fVar10 = local_38 * local_38 + local_3c * local_3c;
  FUN_00435a50();
  if ((0.0 < fVar10) && (fVar10 < local_40)) {
    fVar10 = (1.0 - fVar10 / local_40) / fVar10;
    local_24 = fVar10 * local_38 * 0.2 + 0.0;
    local_28 = fVar10 * local_3c * 0.2 + 0.0;
  }
  fVar10 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
           *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  fVar10 = fVar10 + 0.4;
  if (fVar10 <= 0.8) {
    fVar10 = 0.8;
  }
  if (2.0 <= fVar10) {
    fVar10 = 2.0;
  }
  if ((char)*local_30 == '\0') {
    iVar7 = -1;
  }
  else {
    iVar7 = *(int *)(DAT_00c71678 + 0x264f8) - local_30[0x47c];
  }
  local_40 = (float)iVar7 / 30.0;
  if (local_40 <= 0.0) {
    local_40 = 0.0;
  }
  if (1.0 <= local_40) {
    local_40 = 1.0;
  }
  local_40 = local_40 * fVar10;
  FUN_0041af60(local_60,*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),0xffffffff,0,0
              );
  uVar5 = 0;
  if (local_54 != 0) {
    iVar7 = (int)local_5c;
    do {
      iVar2 = *(int *)(iVar7 + uVar5 * 4);
      if (iVar2 != in_ECX) {
        if (*(int *)(iVar2 + 0x410) == *(int *)(in_ECX + 0x410)) {
          local_3c = *(float *)(in_ECX + 0x33c) - *(float *)(iVar2 + 0x33c);
          local_38 = *(float *)(in_ECX + 0x340) - *(float *)(iVar2 + 0x340);
          fVar10 = local_3c * local_3c + local_38 * local_38;
          FUN_00435a50();
          if ((0.0 < fVar10) && (fVar10 < local_44)) {
            iVar7 = (int)local_5c;
            if (0.1 < local_40) {
              local_28 = (local_3c / fVar10) * local_40 + local_28;
              local_24 = (local_38 / fVar10) * local_40 + local_24;
            }
            goto LAB_0063dccd;
          }
        }
        iVar7 = (int)local_5c;
      }
LAB_0063dccd:
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_54);
  }
  *(float *)(in_ECX + 0x360) = local_28 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) = local_24 + *(float *)(in_ECX + 0x364);
  if (local_60[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if ((int)local_5c != 0) {
      uVar8 = *(uint *)((int)local_5c + -4);
      uVar5 = *puVar9;
      *puVar9 = *puVar9 - uVar8;
      puVar9[1] = puVar9[1] - (uint)(uVar5 < uVar8);
      free((uint *)((int)local_5c + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

