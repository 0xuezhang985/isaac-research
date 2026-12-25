/* Static decompiler output; not original source. Address 0x0072c930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_0072c930(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [7];
  byte local_61;
  uint local_60;
  uint local_5c;
  int local_58;
  int local_54;
  undefined8 local_50;
  int local_44;
  byte local_40 [44];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_68;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  local_40[0x10] = 0;
  local_40[0x11] = 0;
  local_40[0x12] = 0;
  local_40[0x13] = 0;
  local_40[0x14] = 0;
  local_40[0x15] = 0;
  local_40[0x16] = 0;
  local_40[0x17] = 0;
  local_40[0x18] = 0;
  local_40[0x19] = 0;
  local_40[0x1a] = 0;
  local_40[0x1b] = 0;
  local_40[0x1c] = 0;
  local_40[0x1d] = 0;
  local_40[0x1e] = 0;
  local_40[*param_1] = local_40[*param_1] + 1;
  local_50 = 0;
  local_40[param_1[1]] = local_40[param_1[1]] + 1;
  local_54 = 0x1f;
  local_40[param_1[2]] = local_40[param_1[2]] + 1;
  local_40[param_1[3]] = local_40[param_1[3]] + 1;
  local_40[param_1[4]] = local_40[param_1[4]] + 1;
  local_40[param_1[5]] = local_40[param_1[5]] + 1;
  local_40[param_1[6]] = local_40[param_1[6]] + 1;
  local_50._4_4_ = 0;
  local_5c = 0;
  local_40[param_1[7]] = local_40[param_1[7]] + 1;
  local_58 = 0;
  local_60 = 0;
  uVar1 = local_50._4_4_;
  do {
    local_61 = local_40[local_58];
    if (local_61 != 0) {
      uVar2 = (uint)local_61;
      local_50 = CONCAT44(local_50._4_4_,local_58 >> 0x1f);
      local_44 = local_58;
      do {
        uVar3 = __allshl();
        local_60 = local_60 | (uint)uVar3;
        uVar1 = local_5c | (uint)((ulonglong)uVar3 >> 0x20);
        uVar2 = uVar2 - 1;
        local_5c = uVar1;
      } while (uVar2 != 0);
    }
    local_58 = local_58 + 1;
    local_54 = local_54 + -1;
  } while (local_54 != 0);
  return CONCAT44(uVar1,local_60);
}

