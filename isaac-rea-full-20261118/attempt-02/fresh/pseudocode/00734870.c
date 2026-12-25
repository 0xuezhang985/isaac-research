/* Static decompiler output; not original source. Address 0x00734870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00734870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  if ((char)param_2 != '\0') {
    uVar3 = 10;
  }
  if ((char)param_4 == '\0') {
    uVar1 = 0;
    if ((char)param_3 != '\0') {
      uVar1 = 10;
    }
  }
  else {
    uVar1 = 1;
  }
  uVar2 = 0x19;
  if ((char)param_4 != '\0') {
    uVar2 = 0;
  }
  uVar3 = FUN_00734180(param_1,uVar2,uVar1,uVar3,1);
  local_18 = param_1;
  local_14 = 0x900000005;
  local_c = 7;
  FUN_00865340(&local_18,uVar3,param_2,param_3,param_4);
  return;
}

