/* Static decompiler output; not original source. Address 0x00685d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00685d60(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined2 local_10;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = param_2;
  uVar3 = 0;
  uVar2 = 0;
  local_10 = param_3;
  uVar1 = FUN_006eef60(0,0);
  FUN_007ed310(param_1,&local_14,uVar1,uVar2,uVar3);
  return;
}

