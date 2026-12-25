/* Static decompiler output; not original source. Address 0x007a0f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_007a0f50(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)FUN_009f5f40(param_1);
  local_38 = *(undefined4 *)(in_ECX + 0x14c4);
  uStack_34 = *(undefined4 *)(in_ECX + 0x14c8);
  uStack_30 = *(undefined4 *)(in_ECX + 0x14cc);
  uStack_2c = *(undefined4 *)(in_ECX + 0x14d0);
  local_10 = *(undefined4 *)(in_ECX + 0x14ec);
  local_28 = *(undefined4 *)(in_ECX + 0x14d4);
  uStack_24 = *(undefined4 *)(in_ECX + 0x14d8);
  uStack_20 = *(undefined4 *)(in_ECX + 0x14dc);
  uStack_1c = *(undefined4 *)(in_ECX + 0x14e0);
  local_18 = *(undefined8 *)(in_ECX + 0x14e4);
  (**(code **)(*piVar1 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
  return piVar1;
}

