/* Static decompiler output; not original source. Address 0x009e86e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e86e0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *in_ECX;
  size_t _Size;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_88;
  int local_80;
  int *local_7c;
  int local_78;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  int local_50;
  int local_4c;
  void *local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  void *local_34;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0facd;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = uVar5;
  local_80 = FUN_00a63a10();
  local_7c = &local_80;
  local_78 = local_80;
  if (local_80 == 0) {
    local_74 = (void *)0x0;
  }
  else {
    local_74 = malloc(0xb8);
    if (local_74 != (void *)0x0) {
      memset(local_74,0,0xb8);
    }
  }
  FUN_009e6d90(uVar5);
  local_3c = &local_80;
  local_38 = local_80;
  if (local_80 == 0) {
    local_34 = (void *)0x0;
  }
  else {
    local_34 = malloc(0xb8);
    if (local_34 != (void *)0x0) {
      memset(local_34,0,0xb8);
    }
  }
  iVar9 = local_80;
  local_20 = 0;
  local_1c = 0xf;
  local_30 = 0;
  *(undefined4 *)(local_80 + 0x5c) = param_1;
  *(code **)(local_80 + 0x4c) = FUN_009e91a0;
  *(code **)(local_80 + 0x144) = FUN_009e90c0;
  if (*(int *)(local_80 + 0x50) != 0) {
    *(undefined4 *)(local_80 + 0x50) = 0;
    if (*(code **)(local_80 + 0x44) == (code *)0x0) {
      uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",
                              "Attempted to set both read_data_fn and write_data_fn in");
      FUN_008c5d50(uVar6);
    }
    else {
      (**(code **)(local_80 + 0x44))(local_80);
    }
    pcVar1 = *(code **)(iVar9 + 0x44);
    if (pcVar1 == (code *)0x0) {
      uVar6 = __acrt_iob_func(2,"libpng warning: %s\n",
                              "the same structure.  Resetting read_data_fn to NULL.");
      FUN_008c5d50(uVar6);
    }
    else {
      (*pcVar1)(iVar9);
    }
  }
  local_8 = 0;
  puVar2 = (undefined4 *)*in_ECX;
  local_70 = *puVar2;
  local_6c = puVar2[1];
  local_68 = puVar2[2];
  local_64 = puVar2[3];
  local_60 = puVar2[4];
  local_5c = puVar2[5];
  local_58 = puVar2[6];
  if (&local_54 != (void **)(puVar2 + 7)) {
    pvVar3 = (void *)puVar2[7];
    _Size = puVar2[8] - (int)pvVar3;
    if ((uint)((local_4c - (int)local_54) / 3) < (uint)((int)_Size / 3)) {
      FUN_009e9020((int)_Size / 3);
    }
    memmove(local_54,pvVar3,_Size);
    local_50 = _Size + (int)local_54;
  }
  if (&local_48 != (void **)(puVar2 + 10)) {
    pvVar3 = (void *)puVar2[10];
    uVar5 = puVar2[0xb] - (int)pvVar3;
    if ((uint)(local_40 - (int)local_48) < uVar5) {
      FUN_00915f50(uVar5);
    }
    memmove(local_48,pvVar3,uVar5);
    local_44 = uVar5 + (int)local_48;
  }
  FUN_009e8ee0();
  iVar9 = *in_ECX;
  if ((*(int *)(iVar9 + 0x10) == 0) || (*(char *)(local_80 + 0x11b) == '\0')) {
    uVar5 = 1;
  }
  else {
    *(uint *)(local_80 + 0x68) = *(uint *)(local_80 + 0x68) | 2;
    uVar5 = 7;
    iVar9 = *in_ECX;
  }
  uVar7 = *(uint *)(iVar9 + 4);
  local_88 = 0;
  do {
    uVar8 = 0;
    if (uVar7 != 0) {
      iVar9 = 0;
      do {
        iVar4 = *(int *)(in_ECX[1] + 8);
        if ((uint)((*(int *)(in_ECX[1] + 0xc) - iVar4) / 0xc) <= uVar8) {
          FUN_008ba150();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_009e8e90(*(undefined4 *)(iVar9 + iVar4));
        uVar8 = uVar8 + 1;
        iVar9 = iVar9 + 0xc;
        uVar7 = *(uint *)(*in_ECX + 4);
      } while (uVar8 < uVar7);
    }
    local_88 = local_88 + 1;
  } while (local_88 < uVar5);
  FUN_009e8d40();
  pvVar3 = local_34;
  if (local_34 != (void *)0x0) {
    FUN_00a63000();
    free(pvVar3);
    local_34 = (void *)0x0;
  }
  FUN_00a63f30();
  if (0xf < local_1c) {
    uVar7 = local_1c + 1;
    uVar5 = local_30;
    if (0xfff < uVar7) {
      uVar5 = *(uint *)(local_30 - 4);
      uVar7 = local_1c + 0x24;
      if (0x1f < (local_30 - uVar5) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar5,uVar7);
  }
  local_20 = 0;
  local_1c = 0xf;
  local_30 = local_30 & 0xffffff00;
  FUN_007dcd30();
  FUN_009e7390();
  ExceptionList = local_10;
  return;
}

