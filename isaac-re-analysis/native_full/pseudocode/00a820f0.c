/* Static decompiler output; not original source. Address 0x00a820f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a820f0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  undefined1 auStack_3c [4];
  int *local_38;
  tagMONITORINFO local_34;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_3c;
  local_38 = param_2;
  local_34.cbSize = 0x28;
  local_34.rcMonitor.left = 0;
  local_34.rcMonitor.top = 0;
  local_34.rcMonitor.right = 0;
  local_34.rcMonitor.bottom = 0;
  local_34.dwFlags = 0;
  local_34.rcWork.left = 0;
  local_34.rcWork.top = 0;
  local_34.rcWork.right = 0;
  local_34.rcWork.bottom = 0;
  GetMonitorInfoW(*(HMONITOR *)(param_1 + 0xd0),&local_34);
  if (local_38 != (int *)0x0) {
    *local_38 = local_34.rcWork.left;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_34.rcWork.top;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_34.rcWork.right - local_34.rcWork.left;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_34.rcWork.bottom - local_34.rcWork.top;
  }
  return;
}

