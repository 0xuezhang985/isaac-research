/* Static decompiler output; not original source. Address 0x0074c540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0074c540(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint local_84;
  uint *local_80;
  undefined4 local_7c;
  uint *local_78;
  undefined4 local_74;
  uint *local_6c;
  undefined4 local_68;
  uint *local_64;
  undefined4 local_60;
  uint *local_5c;
  undefined4 local_58;
  int *local_54;
  uint local_50 [17];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_84;
  local_54 = (int *)0x0;
  local_54 = (int *)FUN_00740bc0(param_1,0xffffffff);
  local_6c = (uint *)0x1;
  local_64 = (uint *)local_54[4];
  if (local_64 == (uint *)0x0) {
    local_80 = (uint *)0x1;
    local_84 = 1;
    local_5c = (uint *)(param_1 % 0xd);
  }
  else {
    iVar1 = local_54[4];
    if ((*(uint *)(iVar1 + 0x38 + (param_2 >> 5) * 4) & 1 << ((byte)param_2 & 0x1f)) == 0) {
      return -1;
    }
    local_6c = (uint *)*(undefined4 *)(iVar1 + 0x48);
    param_1 = *local_54;
    local_5c = (uint *)(param_1 % 0xd);
    local_80 = (uint *)(*(byte *)(iVar1 + 0x46) / 0xd);
    uVar3 = *(byte *)((int)local_64 + 0x47) / 7;
    local_84 = (*(byte *)((int)local_64 + 0x47) - uVar3 >> 1) + uVar3 >> 2;
  }
  local_50[1] = param_1 / 0xd;
  local_50[0] = (int)local_5c - 1U;
  local_50[8] = (int)local_5c - 1U;
  local_50[2] = (uint)local_5c;
  local_50[6] = (uint)local_5c;
  local_50[9] = local_50[1] + 1;
  local_50[3] = local_50[1] + -1;
  local_50[7] = local_84 + local_50[1];
  local_50[0xf] = local_84 + local_50[1];
  local_50[10] = (int)local_5c + 1;
  local_50[4] = (int)local_80 + (int)local_5c;
  local_50[0xb] = local_50[1] + -1;
  local_50[0xd] = local_50[1] + 1;
  local_50[0xc] = (int)local_80 + (int)local_5c;
  local_50[0xe] = (int)local_5c + 1;
  local_50[5] = local_50[1];
  local_84 = 0;
  switch(local_6c) {
  case (uint *)0x1:
    local_80 = &local_84;
    local_7c = 7;
    local_84 = 0x80;
    local_60 = 6;
    local_64 = local_80;
    uVar2 = FUN_00752640(&local_80);
    local_6c = &local_84;
    local_68 = 5;
    uVar2 = FUN_00752640(uVar2);
    local_80 = &local_84;
    local_7c = 4;
    FUN_00752640(uVar2);
    break;
  case (uint *)0x2:
  case (uint *)0x7:
    local_80 = &local_84;
    local_7c = 3;
    local_84 = 8;
    local_60 = 1;
    local_64 = local_80;
    uVar2 = FUN_00752640(&local_80);
    local_6c = &local_84;
    local_68 = 7;
    uVar2 = FUN_00752640(uVar2);
    local_5c = &local_84;
    local_58 = 6;
    uVar2 = FUN_00752640(uVar2);
    local_78 = &local_84;
    local_74 = 5;
    uVar2 = FUN_00752640(uVar2);
    local_80 = &local_84;
    local_7c = 4;
    FUN_00752640(uVar2);
    break;
  case (uint *)0x3:
  case (uint *)0x5:
    local_80 = &local_84;
    local_74 = 2;
    local_84 = 4;
    local_7c = 0;
    local_78 = local_80;
    uVar2 = FUN_00752640(&local_78);
    local_64 = &local_84;
    local_60 = 7;
    uVar2 = FUN_00752640(uVar2);
    local_6c = &local_84;
    local_68 = 6;
    uVar2 = FUN_00752640(uVar2);
    local_5c = &local_84;
    local_58 = 5;
    uVar2 = FUN_00752640(uVar2);
    local_78 = &local_84;
    local_74 = 4;
    FUN_00752640(uVar2);
    break;
  case (uint *)0x4:
    local_80 = &local_84;
    local_74 = 7;
    local_84 = 0x80;
    local_7c = 5;
    local_78 = local_80;
    FUN_00752640(&local_78);
    break;
  case (uint *)0x6:
    local_80 = &local_84;
    local_74 = 6;
    local_84 = 0x40;
    local_7c = 4;
    local_78 = local_80;
    FUN_00752640(&local_78);
    break;
  case (uint *)0x9:
    local_50[0] = (uint)local_5c;
    local_50[3] = local_50[1];
    break;
  case (uint *)0xa:
    local_50[4] = local_50[0xe];
    local_50[10] = local_50[0xe];
    local_50[0xb] = local_50[1];
    break;
  case (uint *)0xb:
    local_50[8] = (uint)local_5c;
    local_50[9] = local_50[0xd];
    local_50[7] = local_50[0xd];
    break;
  case (uint *)0xc:
    local_50[0xc] = local_50[0xe];
    local_50[0xf] = local_50[0xd];
  }
  uVar4 = 0;
  uVar3 = 1;
  do {
    if ((((&local_84)[uVar4 >> 5] & 1 << ((byte)uVar4 & 0x1f)) != 0) &&
       ((local_54[4] == 0 || ((*(uint *)(local_54[4] + 0x38 + (uVar4 >> 5) * 4) & uVar3) == 0)))) {
      local_50[uVar4 * 2] = DAT_00c35d20;
      local_50[uVar4 * 2 + 1] = DAT_00c35d24;
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  } while (uVar4 < 8);
  uVar3 = local_50[param_2 * 2];
  uVar4 = local_50[param_2 * 2 + 1];
  if ((((-1 < (int)uVar3) && ((int)uVar3 < 0xd)) && (-1 < (int)uVar4)) && ((int)uVar4 < 0xd)) {
    if ((uVar3 < 0xd) && (uVar4 < 0xd)) {
      return uVar4 * 0xd + uVar3;
    }
    return -1;
  }
  return -2;
}

