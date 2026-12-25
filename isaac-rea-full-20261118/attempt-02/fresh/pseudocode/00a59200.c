/* Static decompiler output; not original source. Address 0x00a59200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a59200(void)

{
  int iVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  char local_10 [4];
  int local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar2 = 4;
  iVar1 = *(int *)(in_ECX + 0x34);
  strncpy(local_10,"ackn",4);
  local_c = iVar1 + -1;
  FUN_00a2a030(in_ECX + 0xc,extraout_ECX,local_10,8,uVar2);
  return;
}

