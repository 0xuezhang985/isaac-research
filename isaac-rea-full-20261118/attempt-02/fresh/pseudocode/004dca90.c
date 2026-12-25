/* Static decompiler output; not original source. Address 0x004dca90 */

void FUN_004dca90(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  uint *puVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  char local_6c [4];
  int local_68;
  uint local_60;
  float local_5c;
  float local_58 [2];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3a3d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_3c = *(float *)(DAT_00c71678 + 0x18300);
  local_21 = '\0';
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    return;
  default:
    goto switchD_004dcaef_caseD_1;
  case 3:
    ExceptionList = &local_1c;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.97;
    puStack_20 = &stack0xfffffffc;
    uVar3 = FUN_006eef60(uVar3);
    if (uVar3 % 0x5a == 0) {
      local_40 = 1.52601e-42;
      FUN_00956780();
      FUN_0092dc30(local_40,0x3f800000,0x3c,0,0x3f800000,0);
    }
    fVar8 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
            *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    fVar8 = fVar8 + fVar8;
    if (*(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0) {
      fVar8 = fVar8 * -1.0;
    }
    fVar8 = fVar8 + *(float *)(in_ECX + 0xbb0);
    if (360.0 < ABS(fVar8)) {
      FUN_00499d20();
    }
    if (fVar8 <= 180.0) {
      if (fVar8 < -180.0) {
        fVar8 = fVar8 + 360.0;
      }
    }
    else {
      fVar8 = fVar8 - 360.0;
    }
    *(float *)(in_ECX + 0xbb0) = fVar8;
    if (fVar8 < 0.0) {
      fVar8 = fVar8 + 360.0;
    }
    local_48 = (fVar8 * 12.0) / 360.0;
    dVar11 = floor((double)local_48);
    local_40 = (float)dVar11;
    cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
      iVar5 = FUN_006be840();
      fVar8 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
      fVar9 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      FUN_00435a50();
      if ((fVar8 <= 100.0) || (500.0 <= fVar8)) {
        *(undefined4 *)(in_ECX + 0xbc0) = 0;
      }
      else {
        *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + 1;
        if ((0x1e < *(int *)(in_ECX + 0xbc0)) && (uVar3 = FUN_006eef60(), uVar3 % 0x1e == 0)) {
          iVar5 = FUN_006be840();
          local_5c = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_58[0] = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
          puVar4 = (undefined4 *)FUN_00a10030();
          local_40 = 1.52742e-42;
          *(undefined4 *)(in_ECX + 0x334) = *puVar4;
          *(undefined4 *)(in_ECX + 0x338) = puVar4[1];
          *(undefined4 *)(in_ECX + 0xb64) = 6;
          *(undefined4 *)(in_ECX + 0xbc0) = 0;
          FUN_00956780();
          FUN_0092dc30(local_40,0x3f800000,2,0,0x3f800000,0);
        }
      }
    }
    if (*(char *)(in_ECX + 400) != '\0') {
      fVar8 = *(float *)(in_ECX + 0x198) * *(float *)(in_ECX + 0x1a0) +
              *(float *)(in_ECX + 0x194) * *(float *)(in_ECX + 0x19c);
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0x194) - *(float *)(in_ECX + 0x19c) * 1.4 * fVar8;
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x198) - *(float *)(in_ECX + 0x1a0) * 1.4 * fVar8;
    }
    break;
  case 6:
    ExceptionList = &local_1c;
    *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("Teleport",0);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040add0();
      if (cVar2 != '\0') {
        *(undefined4 *)(in_ECX + 0x15c) = 0;
        *(undefined4 *)(in_ECX + 0x188) = 0;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        ExceptionList = local_1c;
        return;
      }
    }
    *(float *)(in_ECX + 0x360) = DAT_00c7b640;
    *(float *)(in_ECX + 0x364) = DAT_00c7b644;
    iVar5 = FUN_006be840();
    uVar3 = 0;
    local_30 = *(float *)(iVar5 + 0x33c);
    local_2c = *(float *)(iVar5 + 0x340);
    local_40 = *(float *)(in_ECX + 0x334) * 120.0 + local_30;
    local_38 = *(float *)(in_ECX + 0x338) * 120.0 + local_2c;
    do {
      uVar12 = CONCAT44(0x3f800000,&local_5c);
      local_5c = local_40;
      local_58[0] = local_38;
      cVar2 = FUN_00813360(&local_5c,0x3f800000);
      if ((cVar2 != '\0') && (cVar2 = FUN_006b9740(&local_5c,uVar12), cVar2 == '\0')) break;
      local_38 = *(float *)(in_ECX + 0x334);
      local_34 = *(float *)(in_ECX + 0x338);
      iVar5 = FUN_006eef60();
      fVar8 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 -
              0.5;
      if (uVar3 < 3) {
        fVar8 = fVar8 * 90.0;
      }
      else {
        fVar8 = fVar8 * 180.0;
        if (6 < uVar3) {
          fVar8 = fVar8 + 180.0;
        }
      }
      fVar8 = fVar8 * 0.017453292;
      local_48 = fVar8;
      FUN_0041d540();
      local_44 = fVar8;
      fVar8 = local_48;
      FUN_0041d520();
      uVar3 = uVar3 + 1;
      local_5c = (local_44 * local_38 - fVar8 * local_34) * 120.0 + local_30;
      local_58[0] = (fVar8 * local_38 + local_44 * local_34) * 120.0 + local_2c;
      local_40 = local_5c;
      local_38 = local_58[0];
    } while (uVar3 < 10);
    uVar12 = CONCAT44(0x3f800000,&local_5c);
    cVar2 = FUN_00813360(&local_5c,0x3f800000);
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    cVar2 = FUN_006b9740(&local_5c,uVar12);
    if (cVar2 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    *(float *)(in_ECX + 0x33c) = local_40;
    *(float *)(in_ECX + 0x340) = local_38;
    *(undefined4 *)(in_ECX + 0xb64) = 7;
    ExceptionList = local_1c;
    return;
  case 7:
    ExceptionList = &local_1c;
    FUN_0040a380("TeleportEnd",0);
    if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_004dd1cc:
      *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
      cVar2 = local_21;
    }
    else {
      cVar2 = FUN_0040add0();
      if (cVar2 == '\0') {
        if ((*(int *)(in_ECX + 0x7c) == 0) || (cVar2 = FUN_0040ae70(), cVar2 == '\0'))
        goto LAB_004dd1cc;
        *(undefined4 *)(in_ECX + 0x36c) = 0x3f7851ec;
        cVar2 = '\x01';
      }
      else {
        local_21 = '\x01';
        *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
        *(undefined4 *)(in_ECX + 0x188) = 4;
        *(undefined4 *)(in_ECX + 0x36c) = 0x3f7851ec;
        local_48 = *(float *)(in_ECX + 0x360);
        local_44 = *(float *)(in_ECX + 0x364);
        fVar8 = local_48 * local_48 + local_44 * local_44;
        FUN_00435a50();
        cVar2 = local_21;
        if (0.0 < fVar8) {
          *(float *)(in_ECX + 0x360) = local_48 * (3.0 / fVar8);
          *(float *)(in_ECX + 0x364) = local_44 * (3.0 / fVar8);
        }
      }
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb64) = 3;
    }
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return;
    }
  }
  FUN_006bec40(&local_5c,0);
  local_28 = local_5c - *(float *)(in_ECX + 0x33c);
  local_2c = local_58[0] - *(float *)(in_ECX + 0x340);
  fVar8 = local_28 * local_28 + local_2c * local_2c;
  FUN_00435a50();
  if (0.0 < fVar8) {
    local_28 = local_28 * (1.0 / fVar8);
    local_2c = local_2c * (1.0 / fVar8);
  }
  local_30 = 0.0;
  local_40 = 256.0;
  FUN_0041af60(local_6c,2,0xffffffff,0xffffffff,0,0);
  uVar3 = 0;
  local_14 = 0;
  if (local_60 != 0) {
    local_58[0] = *(float *)(in_ECX + 0x340);
    do {
      local_48 = *(float *)(local_68 + uVar3 * 4);
      local_44 = local_58[0] - *(float *)((int)local_48 + 0x340);
      local_34 = *(float *)(in_ECX + 0x33c) - *(float *)((int)local_48 + 0x33c);
      fVar8 = local_44 * local_44 + local_34 * local_34;
      local_4c = fVar8;
      FUN_00435a50();
      fVar9 = 0.0;
      local_50 = fVar8;
      if ((*(float *)((int)local_48 + 0x360) == DAT_00c7b640) &&
         (*(float *)((int)local_48 + 0x364) == DAT_00c7b644)) {
LAB_004dd411:
        fVar8 = ((3.0 - fVar9 * 3.0) + 0.5) * local_50;
        if ((0.0 < fVar8) && (fVar8 <= local_40)) {
          local_30 = local_48;
          local_40 = fVar8;
        }
      }
      else {
        local_3c = *(float *)((int)local_48 + 0x360) * 0.25;
        local_38 = *(float *)((int)local_48 + 0x364) * 0.25;
        fVar8 = local_3c * local_3c + local_38 * local_38;
        FUN_00435a50();
        if ((1.0 < fVar8) && (0.0 < fVar8)) {
          local_3c = local_3c * (1.0 / fVar8);
          local_38 = local_38 * (1.0 / fVar8);
        }
        fVar10 = local_4c;
        FUN_00435a50();
        fVar8 = local_34;
        fVar9 = local_44;
        if (0.0 < fVar10) {
          fVar9 = local_44 * (1.0 / fVar10);
          fVar8 = local_34 * (1.0 / fVar10);
        }
        fVar9 = local_3c * fVar8 + local_38 * fVar9;
        if (0.0 <= fVar9) goto LAB_004dd411;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_60);
    if (local_30 != 0.0) {
      local_34 = *(float *)((int)local_30 + 0x360);
      local_38 = *(float *)((int)local_30 + 0x364);
      if ((local_34 == DAT_00c7b640) && (local_38 == DAT_00c7b644)) {
        local_34 = *(float *)(in_ECX + 0x33c) - *(float *)((int)local_30 + 0x33c);
        local_38 = *(float *)(in_ECX + 0x340) - *(float *)((int)local_30 + 0x340);
      }
      fVar8 = local_34 * local_34 + local_38 * local_38;
      FUN_00435a50();
      if (0.0 < fVar8) {
        local_34 = (1.0 / fVar8) * local_34;
        local_38 = local_38 * (1.0 / fVar8);
      }
      fVar8 = 1.5707964;
      FUN_0041d540();
      fVar9 = 1.5707964;
      local_58[0] = fVar8;
      FUN_0041d520();
      local_3c = local_58[0] * local_34 - fVar9 * local_38;
      local_38 = fVar9 * local_34 + local_58[0] * local_38;
      if ((*(float *)(in_ECX + 0x340) - *(float *)((int)local_30 + 0x340)) * local_38 +
          (*(float *)(in_ECX + 0x33c) - *(float *)((int)local_30 + 0x33c)) * local_3c < 0.0) {
        local_3c = -local_3c;
        local_38 = -local_38;
      }
      local_58[0] = 20.0;
      local_44 = local_2c;
      local_50 = 180.0 / (local_40 + 50.0);
      local_48 = local_28;
      pfVar7 = local_58;
      if (local_50 <= 20.0) {
        pfVar7 = &local_50;
      }
      fVar8 = local_28 * local_28 + local_2c * local_2c;
      FUN_00435a50();
      if (0.0 < fVar8) {
        local_44 = (1.0 / fVar8) * local_2c;
        local_48 = (1.0 / fVar8) * local_28;
      }
      fVar8 = *pfVar7;
      local_28 = fVar8 * local_3c + (local_28 - fVar8 * local_48 * 0.1);
      local_2c = fVar8 * local_38 + (local_2c - fVar8 * local_44 * 0.1);
    }
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
    iVar5 = FUN_006be840();
    local_28 = local_28 + *(float *)(iVar5 + 0x360) * 0.3;
    local_2c = *(float *)(iVar5 + 0x364) * 0.3 + local_2c;
  }
  local_28 = local_28 * 0.29 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
  local_2c = local_2c * 0.29 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x360) = local_28;
  *(float *)(in_ECX + 0x364) = local_2c;
  fVar8 = local_28 * local_28 + local_2c * local_2c;
  FUN_00435a50();
  if ((12.0 < fVar8) && (0.0 < fVar8)) {
    *(float *)(in_ECX + 0x360) = local_28 * (12.0 / fVar8);
    *(float *)(in_ECX + 0x364) = local_2c * (12.0 / fVar8);
  }
  if (local_6c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar6 = &DAT_00c7f618;
    }
    else {
      puVar6 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_68 != 0) {
      uVar1 = *(uint *)(local_68 + -4);
      uVar3 = *puVar6;
      *puVar6 = *puVar6 - uVar1;
      puVar6[1] = puVar6[1] - (uint)(uVar3 < uVar1);
      free((uint *)(local_68 + -4));
    }
  }
switchD_004dcaef_caseD_1:
  ExceptionList = local_1c;
  return;
}

