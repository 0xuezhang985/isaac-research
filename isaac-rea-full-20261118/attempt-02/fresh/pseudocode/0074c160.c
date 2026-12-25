/* Static decompiler output; not original source. Address 0x0074c160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0074c160(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint **ppuVar2;
  undefined4 *in_ECX;
  int *in_EDX;
  int iVar3;
  undefined1 auStack_84 [4];
  uint local_80;
  uint *local_7c;
  undefined4 local_78;
  uint *local_74;
  undefined4 local_70;
  uint *local_6c;
  undefined4 local_68;
  uint *local_64;
  undefined4 local_60;
  uint *local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  uint *local_50;
  int local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint *local_38;
  int local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_84;
  local_74 = (uint *)*in_EDX;
  local_4c = in_EDX[1];
  if (((((param_1 == 9) || (param_1 == 10)) || (param_1 == 0xb)) ||
      ((param_1 == 0xc || (param_1 == 8)))) || ((param_1 == 6 || (param_1 == 7)))) {
    iVar3 = 2;
    if ((((param_1 != 9) && (param_1 != 10)) && (param_1 != 0xb)) &&
       ((param_1 != 0xc && (param_1 != 8)))) goto LAB_0074c1cf;
  }
  else {
    iVar3 = 1;
LAB_0074c1cf:
    if ((param_1 != 4) && (local_80 = 1, param_1 != 5)) goto LAB_0074c1e9;
  }
  local_80 = 2;
LAB_0074c1e9:
  local_48 = local_74;
  local_50 = (uint *)((int)local_74 + -1);
  local_30 = (uint *)((int)local_74 + -1);
  local_38 = local_74;
  local_2c = local_4c + 1;
  local_44 = local_4c + -1;
  local_40 = iVar3 + (int)local_74;
  local_24 = local_4c + -1;
  local_1c = local_4c + 1;
  local_20 = iVar3 + (int)local_74;
  local_28 = (int)local_74 + 1;
  local_18 = (int)local_74 + 1;
  local_3c = local_4c;
  local_34 = local_80 + local_4c;
  local_14 = local_80 + local_4c;
  local_80 = 0;
  local_54 = in_ECX;
  switch(param_1) {
  case 1:
    local_74 = &local_80;
    local_70 = 7;
    local_80 = 0x80;
    local_58 = 6;
    local_5c = local_74;
    uVar1 = FUN_00752640(&local_74);
    local_6c = &local_80;
    local_68 = 5;
    uVar1 = FUN_00752640(uVar1);
    local_74 = &local_80;
    local_70 = 4;
    FUN_00752640(uVar1);
    break;
  case 2:
  case 7:
    local_6c = &local_80;
    local_68 = 3;
    local_80 = 8;
    local_58 = 1;
    local_5c = local_6c;
    uVar1 = FUN_00752640(&local_6c);
    local_74 = &local_80;
    local_70 = 7;
    uVar1 = FUN_00752640(uVar1);
    local_64 = &local_80;
    local_60 = 6;
    uVar1 = FUN_00752640(uVar1);
    local_7c = &local_80;
    local_78 = 5;
    uVar1 = FUN_00752640(uVar1);
    local_6c = &local_80;
    local_68 = 4;
    FUN_00752640(uVar1);
    break;
  case 3:
  case 5:
    local_7c = &local_80;
    local_78 = 2;
    local_80 = 4;
    local_60 = 0;
    local_64 = local_7c;
    uVar1 = FUN_00752640(&local_7c);
    local_6c = &local_80;
    local_68 = 7;
    uVar1 = FUN_00752640(uVar1);
    local_5c = &local_80;
    local_58 = 6;
    uVar1 = FUN_00752640(uVar1);
    local_74 = &local_80;
    local_70 = 5;
    uVar1 = FUN_00752640(uVar1);
    local_7c = &local_80;
    local_78 = 4;
    FUN_00752640(uVar1);
    break;
  case 4:
    local_7c = &local_80;
    local_78 = 7;
    local_80 = 0x80;
    local_60 = 5;
    local_64 = local_7c;
    FUN_00752640(&local_7c);
    break;
  case 6:
    local_7c = &local_80;
    local_78 = 6;
    local_80 = 0x40;
    local_60 = 4;
    local_64 = local_7c;
    FUN_00752640(&local_7c);
    break;
  case 9:
    local_50 = local_74;
    local_44 = local_4c;
    break;
  case 10:
    local_40 = local_18;
    local_28 = local_18;
    local_24 = local_4c;
    break;
  case 0xb:
    local_30 = local_74;
    local_2c = local_1c;
    local_34 = local_1c;
    break;
  case 0xc:
    local_20 = local_18;
    local_14 = local_1c;
  }
  if (((&local_80)[param_2 >> 5] & 1 << ((byte)param_2 & 0x1f)) == 0) {
    ppuVar2 = &local_50 + param_2 * 2;
  }
  else {
    ppuVar2 = (uint **)&DAT_00c35d20;
  }
  *local_54 = *ppuVar2;
  local_54[1] = ppuVar2[1];
  return local_54;
}

