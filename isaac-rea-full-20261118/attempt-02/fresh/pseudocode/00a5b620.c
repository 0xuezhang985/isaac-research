/* Static decompiler output; not original source. Address 0x00a5b620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5b620(void)

{
  int in_ECX;
  tagMONITORINFO local_30;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_30.cbSize = 0x28;
  local_30.dwFlags = 0;
  local_30.rcMonitor.left = 0;
  local_30.rcMonitor.top = 0;
  local_30.rcMonitor.right = 0;
  local_30.rcMonitor.bottom = 0;
  local_30.rcWork.left = 0;
  local_30.rcWork.top = 0;
  local_30.rcWork.right = 0;
  local_30.rcWork.bottom = 0;
  GetMonitorInfoW(*(HMONITOR *)(*(int *)(in_ECX + 0x40) + 0xd0),&local_30);
  SetWindowPos(*(HWND *)(in_ECX + 0x2b4),(HWND)0xffffffff,local_30.rcMonitor.left,
               local_30.rcMonitor.top,local_30.rcMonitor.right - local_30.rcMonitor.left,
               local_30.rcMonitor.bottom - local_30.rcMonitor.top,0x114);
  return;
}

