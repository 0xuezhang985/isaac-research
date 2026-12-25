/* Static decompiler output; not original source. Address 0x00a2c6e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a2c6e0(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  void *in_ECX;
  int in_EDX;
  int iVar3;
  code *local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 == param_3) {
    if (param_1 == 0) {
      iVar3 = 1;
    }
    else if (param_1 == 1) {
      iVar3 = 2;
    }
    else {
      FUN_00a112c0(0x10,"Unknown encoding specified\n");
      iVar3 = 0;
    }
    FUN_007dccd0(iVar3 * in_EDX);
    memcpy((void *)*param_2,in_ECX,iVar3 * in_EDX);
  }
  local_18[0] = (code *)0x0;
  local_18[1] = FUN_00a2c470;
  local_18[2] = FUN_00a2c570;
  local_18[3] = (code *)0x0;
  if ((param_1 != 0) && (param_1 != 1)) {
    FUN_00a112c0(0x10,"Unknown encoding specified\n");
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    FUN_00a112c0(0x10,"Unknown encoding specified\n");
  }
  uVar2 = FUN_00aefca0();
  if ((uint)(param_2[2] - *param_2) < uVar2) {
    if (0x7fffffff < uVar2) {
      FUN_00415bc0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_00a2c860(uVar2);
  }
  (*local_18[param_3 + param_1 * 2])(in_ECX,in_EDX,param_2);
  return;
}

