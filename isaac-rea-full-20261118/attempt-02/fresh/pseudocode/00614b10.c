/* Static decompiler output; not original source. Address 0x00614b10 */

void FUN_00614b10(void)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  char *pcVar12;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [4];
  float local_38;
  undefined1 local_34 [4];
  int *local_30;
  float local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af6a0d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x173) != '\0') {
    return;
  }
  ExceptionList = &local_1c;
  if (0 < *(int *)(in_ECX + 0xd4c)) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
  }
  cVar1 = FUN_00771550(0x8d,0);
  if ((cVar1 != '\0') && (0 < *(int *)(in_ECX + 0xd4c))) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
  }
  iVar8 = *(int *)(in_ECX + 0x2c);
  local_24 = 0x16;
  if (iVar8 == 0x4a) {
    local_24 = 0xb;
  }
  if ((iVar8 == 1) || (iVar8 == 8)) {
    local_24 = 0x10;
  }
  if (iVar8 == 0x51) {
    local_24 = 0x2c;
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x100) != 0) {
    local_24 = (int)((float)local_24 * 1.4);
  }
  local_2c = -NAN;
  if (iVar8 == 0xf4) {
    local_24 = 0xb;
  }
  else if (iVar8 == 0x4a) {
    local_2c = *(float *)(in_ECX + 0x30);
  }
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) && (iVar8 == 0x36)) {
    local_24 = 0x21;
  }
  iVar9 = local_24;
  iVar5 = *(int *)(in_ECX + 0x410);
  local_28 = *(int *)(iVar5 + 0x162c);
  if (local_28 == -1) {
    if (*(int *)(in_ECX + 0xd50) < 0) {
      ExceptionList = local_1c;
      return;
    }
    iVar5 = *(int *)(in_ECX + 0xd50) + -1;
    *(int *)(in_ECX + 0xd50) = iVar5;
    if (-1 < iVar5) {
      ExceptionList = local_1c;
      return;
    }
    if (iVar8 == 0x58) {
      ExceptionList = local_1c;
      return;
    }
    if (iVar8 == 0xce) {
      FUN_0040b220(0);
      piVar6 = (int *)FUN_00408590(local_34);
      local_14 = 0;
      puVar7 = &DAT_00b1d428;
      if (*(uint *)(*piVar6 + 0x10) < 0x81) {
        puVar7 = &DAT_00b1bc54;
      }
      FUN_0040a5d0(puVar7,0);
      local_14 = 1;
      if (local_30 == (int *)0x0) {
        ExceptionList = local_1c;
        return;
      }
      cVar1 = (**(code **)(*local_30 + 0xc))(uVar3);
      if (cVar1 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      if (DAT_00c7163c == (code *)0x0) {
        ExceptionList = local_1c;
        return;
      }
      (*DAT_00c7163c)(local_34);
      ExceptionList = local_1c;
      return;
    }
    if (iVar8 == 0xed) {
      FUN_0040a5d0(&DAT_00b1bc54,0);
      ExceptionList = local_1c;
      return;
    }
    if (iVar8 == 0xee) {
      ExceptionList = local_1c;
      return;
    }
    *(undefined1 *)(in_ECX + 0x148) = 0;
    if (iVar8 == 0x4c) {
      pcVar12 = "Float";
    }
    else if ((((iVar8 == 6) || (iVar8 == 0x35)) || (iVar8 != 0x6d)) ||
            (*(int *)(*(int *)(in_ECX + 0x410) + 0x162c) == -1)) {
      pcVar12 = "FloatDown";
    }
    else {
      pcVar12 = "StoppedDown";
    }
    FUN_0040a380(pcVar12,0);
    ExceptionList = local_1c;
    return;
  }
  local_4c = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_48 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  if ((iVar8 == 8) || (iVar8 == 0xf4)) {
    if (ABS(local_4c) <= ABS(local_48)) {
      local_28 = (uint)(0.0 <= local_48) * 2 + 1;
    }
    else {
      local_28 = 2;
      if (local_4c < 0.0) {
        local_28 = 0;
      }
    }
  }
  FUN_0067f1d0();
  uVar2 = FUN_006146e0(&local_44,&local_28,0);
  local_30 = (int *)CONCAT31(local_30._1_3_,uVar2);
  *(bool *)(in_ECX + 0x148) = local_28 == 0;
  if (0 < *(int *)(in_ECX + 0xd4c)) goto LAB_00614e92;
  iVar8 = *(int *)(in_ECX + 0x2c);
  if (iVar8 == 0x61) {
    iVar8 = 0;
    do {
      fVar10 = (float)iVar8 * 90.0 * 0.017453292;
      local_2c = fVar10;
      FUN_0041d540();
      fVar11 = local_2c;
      local_38 = fVar10;
      FUN_0041d520();
      local_4c = local_44 * local_38 - local_40 * fVar11;
      local_48 = local_40 * local_38 + local_44 * fVar11;
      FUN_00639750(&local_4c,local_30);
      iVar8 = iVar8 + 1;
      iVar9 = local_24;
    } while (iVar8 < 4);
LAB_00614e78:
    *(int *)(in_ECX + 0xd4c) = iVar9;
    *(undefined4 *)(in_ECX + 0xd50) = 0x12;
  }
  else {
    if ((iVar8 == 6) || (local_2c == 5.60519e-45)) {
      FUN_00613c20(&local_44);
      goto LAB_00614e78;
    }
    if ((iVar8 != 0x36) && (local_2c != 1.26117e-44)) {
      if ((iVar8 == 8) || (iVar8 == 0xf4)) {
        piVar6 = local_30;
        uVar4 = FUN_00a10030(local_3c);
        FUN_00639750(uVar4,piVar6);
      }
      else {
        FUN_00639750(&local_44,local_30);
      }
      goto LAB_00614e78;
    }
    if (*(int *)(in_ECX + 0xdc0) == 0) {
      FUN_00615030(0x43480000,1,0,&DAT_00c7b640,0x41700000);
      local_30 = (int *)FUN_007599d0(1,in_ECX + 0x33c,*(undefined4 *)(in_ECX + 0x3c4));
      if (*(int *)(in_ECX + 0xdc0) != 0) {
        local_38 = (float)(in_ECX + 0xdc0);
        FUN_004cf210(&local_38);
      }
      *(int *)(in_ECX + 0xdc0) = (int)local_30;
      uVar4 = 0;
      if (local_30 != (int *)0x0) {
        FUN_004cdcf0((int *)(in_ECX + 0xdc0));
        uVar4 = *(undefined4 *)(in_ECX + 0xdc0);
      }
      FUN_0064bb70(uVar4);
      goto LAB_00614e78;
    }
  }
  FUN_0062d290();
LAB_00614e92:
  if (8 < *(int *)(in_ECX + 0xd50)) {
    FUN_00614500(local_28);
    *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
    ExceptionList = local_1c;
    return;
  }
  FUN_00613df0(local_28);
  *(undefined4 *)(in_ECX + 0xd50) = 8;
  ExceptionList = local_1c;
  return;
}

