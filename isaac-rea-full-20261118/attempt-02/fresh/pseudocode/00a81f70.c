/* Static decompiler output; not original source. Address 0x00a81f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a81f70(int param_1,LONG *param_2,LONG *param_3)

{
  DEVMODEW local_e4;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(&local_e4,0,0xdc);
  local_e4.dmSize = 0xdc;
  EnumDisplaySettingsExW((LPCWSTR)(param_1 + 0xd4),0xffffffff,&local_e4,4);
  if (param_2 != (LONG *)0x0) {
    *param_2 = local_e4.field6_0x4c.field1.dmPosition.x;
  }
  if (param_3 != (LONG *)0x0) {
    *param_3 = local_e4.field6_0x4c.field1.dmPosition.y;
  }
  return;
}

