/* Static decompiler output; not original source. Address 0x00a5e8d0 */

void FUN_00a5e8d0(void)

{
  DWORD dwMilliseconds;
  DWORD dwWakeMask;
  
  dwWakeMask = 0x4ff;
  dwMilliseconds = FUN_00aefcf0();
  MsgWaitForMultipleObjects(0,(HANDLE *)0x0,0,dwMilliseconds,dwWakeMask);
  FUN_00a5e660();
  return;
}

