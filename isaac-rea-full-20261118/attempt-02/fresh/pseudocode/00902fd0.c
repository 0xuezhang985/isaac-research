/* Static decompiler output; not original source. Address 0x00902fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00902fd0(void)

{
  undefined1 local_410 [1028];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_410;
  FUN_00420a80(local_410,"online_logs/desyncs/");
  FUN_00903d60(10);
  FUN_00420a80(local_410,"online_logs/sessions/");
  FUN_00903d60(0x1e);
  return;
}

