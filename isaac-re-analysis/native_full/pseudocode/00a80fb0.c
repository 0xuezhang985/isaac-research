/* Static decompiler output; not original source. Address 0x00a80fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_00a80fb0(void)

{
  int iVar1;
  uint in_ECX;
  undefined8 uVar2;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  uint local_120;
  undefined1 local_11c [276];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_120 = in_ECX & 0xffff;
  local_12c = 0x11c;
  local_128 = 10;
  local_124 = 0;
  memset(local_11c,0,0x10c);
  uVar2 = VerSetConditionMask(0,0,2,3);
  uVar2 = VerSetConditionMask(uVar2,1,3);
  uVar2 = VerSetConditionMask(uVar2,4,3);
  iVar1 = (*DAT_00c75adc)(&local_12c,7,uVar2);
  return iVar1 == 0;
}

