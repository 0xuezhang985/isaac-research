/* Static decompiler output; not original source. Address 0x0098e170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0098e170(float *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  undefined4 in_XMM2_Da;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  int local_2c [8];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_34 = *param_1;
  local_30 = param_1[1];
  local_70 = 0x3f800000;
  uStack_6c = 0x3f800000;
  uStack_68 = 0x3f800000;
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  if ((undefined4 *)(in_ECX + 0x380) != &local_70) {
    *(undefined4 *)(in_ECX + 0x390) = 0;
    *(undefined4 *)(in_ECX + 0x394) = 0;
    *(undefined4 *)(in_ECX + 0x398) = 0;
    *(undefined4 *)(in_ECX + 0x39c) = 0;
    *(undefined4 *)(in_ECX + 0x380) = 0x3f800000;
    *(undefined4 *)(in_ECX + 900) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x388) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x38c) = in_XMM2_Da;
    *(undefined8 *)(in_ECX + 0x3a0) = 0;
    *(undefined4 *)(in_ECX + 0x3a8) = 0;
  }
  local_3c = -16.0;
  local_38 = in_ECX;
  iVar4 = FUN_009be080(0x14d,DAT_00c71678 + 0x1baa8,1);
  if (iVar4 == 0) {
    iVar4 = FUN_009be080(0x15,DAT_00c71678 + 0x1baa8,1);
    if (iVar4 != 0) {
      local_2c[0] = 0;
    }
    uVar8 = (uint)(iVar4 != 0);
    iVar4 = FUN_009be080(0xf6,DAT_00c71678 + 0x1baa8,1);
    if (iVar4 != 0) {
      local_2c[uVar8] = 1;
      uVar8 = uVar8 + 1;
    }
    iVar4 = FUN_009be080(0x36,DAT_00c71678 + 0x1baa8,1);
    if (iVar4 != 0) {
      local_2c[uVar8] = 2;
      uVar8 = uVar8 + 1;
    }
  }
  else {
    local_2c[0] = 5;
    uVar8 = 1;
  }
  iVar4 = FUN_009be080(0x178,DAT_00c71678 + 0x1baa8,1);
  if ((iVar4 != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = 4;
    uVar8 = uVar8 + 1;
  }
  uVar7 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar1 = *(uint *)(DAT_00c71678 + 0xc);
  uVar5 = FUN_006f9400();
  uVar6 = FUN_006f95a0();
  iVar4 = local_38;
  uVar7 = ~uVar6 & (uVar5 | uVar7 | uVar1);
  if (((uVar7 & 1) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -1;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 2) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -2;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 4) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -3;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 8) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -4;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 0x10) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -5;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 0x20) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -6;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 0x40) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -7;
    uVar8 = uVar8 + 1;
  }
  if (((char)uVar7 < '\0') && (uVar8 < 7)) {
    local_2c[uVar8] = -8;
    uVar8 = uVar8 + 1;
  }
  if (((uVar7 & 0x100) != 0) && (uVar8 < 7)) {
    local_2c[uVar8] = -9;
    uVar8 = uVar8 + 1;
  }
  if (uVar8 < 4) {
    if (uVar8 == 0) {
      return;
    }
  }
  else {
    local_3c = (float)((double)(int)(uVar8 - 3) +
                      (double)(&DAT_00bacb00)[-((int)(uVar8 - 3) >> 0x1f)]) - 16.0;
  }
  local_40 = 0;
  do {
    if (local_2c[local_40] < 0) {
      cVar3 = FUN_0040a5d0("curses",1);
      if ((cVar3 != '\0') && (*(int *)(iVar4 + 0x30c) != 0)) {
        FUN_00408e00();
        iVar2 = *(int *)(iVar4 + 0x30c);
LAB_0098e430:
        if (iVar2 != 0) {
          *(undefined1 *)(iVar4 + 0x31c) = 0;
        }
      }
    }
    else {
      cVar3 = FUN_0040a5d0("icons",1);
      if ((cVar3 != '\0') && (*(int *)(iVar4 + 0x30c) != 0)) {
        FUN_00408e00();
        iVar2 = *(int *)(iVar4 + 0x30c);
        goto LAB_0098e430;
      }
    }
    if (*(char *)(local_38 + 0x3e1) != '\0') {
      local_44 = local_38 + 0x328;
      if (*(char *)(local_38 + 0x348) == '\0') {
        FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_34,&DAT_00c7b640,&DAT_00c7b640);
    }
    local_34 = local_3c + local_34;
    local_40 = local_40 + 1;
    local_30 = local_30 + 0.0;
    if (uVar8 <= local_40) {
      return;
    }
  } while( true );
}

