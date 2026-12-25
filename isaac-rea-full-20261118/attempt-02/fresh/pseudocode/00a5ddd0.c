/* Static decompiler output; not original source. Address 0x00a5ddd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5ddd0(int param_1)

{
  LONG LVar1;
  BOOL BVar2;
  HMONITOR hMonitor;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  tagMONITORINFO *lpmi;
  DWORD local_58;
  uint local_54;
  tagRECT local_50;
  tagMONITORINFO local_3c;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&local_58;
  BVar2 = IsWindowVisible(*(HWND *)(param_1 + 0x2b4));
  if (BVar2 == 0) {
    lpmi = &local_3c;
    local_3c.cbSize = 0x28;
    local_3c.dwFlags = 0;
    local_3c.rcMonitor.left = 0;
    local_3c.rcMonitor.top = 0;
    local_3c.rcMonitor.right = 0;
    local_3c.rcMonitor.bottom = 0;
    local_3c.rcWork.left = 0;
    local_3c.rcWork.top = 0;
    local_3c.rcWork.right = 0;
    local_3c.rcWork.bottom = 0;
    hMonitor = MonitorFromWindow(*(HWND *)(param_1 + 0x2b4),2);
    GetMonitorInfoW(hMonitor,lpmi);
    local_50.left = local_3c.rcWork.left;
    local_50.top = local_3c.rcWork.top;
    local_50.right = local_3c.rcWork.right;
    local_50.bottom = local_3c.rcWork.bottom;
    if ((*(int *)(param_1 + 0x54) != -1) && (*(int *)(param_1 + 0x58) != -1)) {
      local_50.right = *(int *)(param_1 + 0x54) + local_3c.rcWork.left;
      if (local_3c.rcWork.right < local_50.right) {
        local_50.right = local_3c.rcWork.right;
      }
      local_50.bottom = local_3c.rcWork.top + *(int *)(param_1 + 0x58);
      if (local_3c.rcWork.bottom < local_50.bottom) {
        local_50.bottom = local_3c.rcWork.bottom;
      }
    }
    uVar3 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x10);
    uVar3 = uVar3 | 0x1000000;
    local_54 = uVar3;
    SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x10,uVar3);
    LVar1 = local_50.bottom;
    if (*(int *)(param_1 + 8) != 0) {
      local_58 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14);
      iVar4 = FUN_00a80fb0();
      if (iVar4 == 0) {
        AdjustWindowRectEx(&local_50,uVar3,0,local_58);
        iVar4 = GetSystemMetrics(4);
      }
      else {
        uVar5 = (*DAT_00c75aac)(*(undefined4 *)(param_1 + 0x2b4));
        (*DAT_00c75ab0)(&local_54,local_58,0,unaff_ESI,uVar5);
        iVar4 = (*DAT_00c75ab4)(4,uVar5);
      }
      OffsetRect(&local_50,0,iVar4);
      LVar1 = local_3c.rcWork.bottom;
      if (local_50.bottom < local_3c.rcWork.bottom) {
        LVar1 = local_50.bottom;
      }
    }
    local_50.bottom = LVar1;
    SetWindowPos(*(HWND *)(param_1 + 0x2b4),(HWND)0x0,local_50.left,local_50.top,
                 local_50.right - local_50.left,local_50.bottom - local_50.top,0x34);
    return;
  }
  ShowWindow(*(HWND *)(param_1 + 0x2b4),3);
  return;
}

