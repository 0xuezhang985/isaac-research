/* Static decompiler output; not original source. Address 0x00711530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00711530(int param_1)

{
  uint uVar1;
  int in_ECX;
  uint local_18 [5];
  
  local_18[4] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_18[0] = 0xc2b40000;
  local_18[1] = 0;
  local_18[2] = 0x42b40000;
  local_18[3] = 0x43340000;
  *(int *)(in_ECX + 0x164) = param_1;
  uVar1 = local_18[param_1];
  *(uint *)(in_ECX + 0xe4) = uVar1;
  *(uint *)(in_ECX + 800) = uVar1;
  *(uint *)(in_ECX + 0x20c) = uVar1;
  return;
}

