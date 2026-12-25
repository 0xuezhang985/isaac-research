/* Static decompiler output; not original source. Address 0x00a5cd20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a5cd20(int param_1)

{
  HMODULE hInst;
  LPCWSTR lpWindowName;
  HWND pHVar1;
  HDC hdc;
  undefined4 uVar2;
  HANDLE in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *in_EDX;
  float fVar3;
  float fVar4;
  wchar_t *name;
  UINT type;
  int iVar5;
  int cy;
  UINT fuLoad;
  DWORD local_94;
  DWORD local_90;
  LPCWSTR local_8c;
  HICON local_88;
  DWORD local_84;
  HMONITOR local_80;
  undefined1 local_7c [8];
  WNDPROC local_74;
  int iStack_70;
  int iStack_6c;
  HINSTANCE pHStack_68;
  HICON local_64;
  HCURSOR pHStack_60;
  HBRUSH pHStack_5c;
  LPCWSTR pWStack_58;
  undefined8 local_54;
  tagMONITORINFO local_4c;
  tagRECT local_24;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)((int)in_ECX + 0x40) == 0) {
    if (*(int *)((int)in_ECX + 8) == 0) {
      local_84 = 0x860a0000;
    }
    else {
      local_84 = 0x6cf0000;
      if (*(int *)((int)in_ECX + 4) == 0) {
        local_84 = 0x6ca0000;
      }
    }
    local_94 = 0x40000;
    if (*(int *)((int)in_ECX + 0x10) != 0) goto LAB_00a5cdab;
  }
  else {
    local_84 = 0x86000000;
LAB_00a5cdab:
    local_94 = 0x40008;
  }
  local_90 = local_84;
  if (DAT_00c74cba == 0) {
    local_7c._0_4_ = 0x30;
    memset(local_7c + 4,0,0x2c);
    local_7c._4_4_ = 0x23;
    local_74 = FUN_00a5b7b0;
    pHStack_68 = DAT_00c74cb0;
    pHStack_60 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
    fuLoad = 0x8040;
    cy = 0;
    iVar5 = 0;
    type = 1;
    name = L"GLFW_ICON";
    local_54._0_4_ = L"GLFW30";
    hInst = GetModuleHandleW((LPCWSTR)0x0);
    local_64 = LoadImageW(hInst,name,type,iVar5,cy,fuLoad);
    if (local_64 == (HICON)0x0) {
      local_64 = LoadImageW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00,1,0,0,0x8040);
    }
    DAT_00c74cba = RegisterClassExW((WNDCLASSEXW *)local_7c);
    if (DAT_00c74cba == 0) {
      FUN_00a80c70();
      return 0;
    }
  }
  iVar5 = GetSystemMetrics(0x1000);
  if ((iVar5 != 0) && (DAT_00c75a7c == 0)) {
    local_80 = (HMONITOR)GetSystemMetrics(0xd);
    local_8c = (LPCWSTR)GetSystemMetrics(0xe);
    local_88 = (HICON)FUN_00a69ef0();
    if (local_88 == (HICON)0x0) {
      return 0;
    }
    local_24.top = (LONG)local_80;
    local_24.right = (LONG)local_8c;
    *(undefined1 *)((int)&local_88->unused + 3) = 1;
    local_24.bottom = (LONG)local_88;
    DAT_00c75a7c = FUN_00a5ab30(0,0);
    (*DAT_00c7368c)(local_88,DAT_00c73690);
    if (DAT_00c75a7c == 0) {
      return 0;
    }
  }
  if (*(int *)((int)in_ECX + 0x40) == 0) {
    local_24.right = in_EDX[2];
    local_24.bottom = in_EDX[3];
    *(int *)((int)in_ECX + 0x2cc) = in_EDX[0xb];
    local_24.left = 0;
    local_90 = local_84 | 0x1000000;
    if (in_EDX[0xb] == 0) {
      local_90 = local_84;
    }
    local_24.top = 0;
    AdjustWindowRectEx(&local_24,local_90,0,local_94);
    if ((*in_EDX == -0x80000000) && (in_EDX[1] == -0x80000000)) {
      local_80 = (HMONITOR)0x80000000;
      local_84 = -0x80000000;
    }
    else {
      local_80 = (HMONITOR)((int)(int *)local_24.left + *in_EDX);
      local_84 = in_EDX[1] + local_24.top;
    }
    local_8c = (LPCWSTR)(local_24.right - local_24.left);
    local_88 = (HICON)(local_24.bottom - local_24.top);
  }
  else {
    local_4c.cbSize = 0x28;
    local_4c.dwFlags = 0;
    local_4c.rcMonitor.left = 0;
    local_4c.rcMonitor.top = 0;
    local_4c.rcMonitor.right = 0;
    local_4c.rcMonitor.bottom = 0;
    local_4c.rcWork.left = 0;
    local_4c.rcWork.top = 0;
    local_4c.rcWork.right = 0;
    local_4c.rcWork.bottom = 0;
    GetMonitorInfoW(*(HMONITOR *)(*(int *)((int)in_ECX + 0x40) + 0xd0),&local_4c);
    local_8c = (LPCWSTR)(local_4c.rcMonitor.right - local_4c.rcMonitor.left);
    local_88 = (HICON)(local_4c.rcMonitor.bottom - local_4c.rcMonitor.top);
    local_80 = (HMONITOR)local_4c.rcMonitor.left;
    local_84 = local_4c.rcMonitor.top;
  }
  lpWindowName = (LPCWSTR)FUN_00a80ae0();
  if (lpWindowName == (LPCWSTR)0x0) {
    return 0;
  }
  pHVar1 = CreateWindowExW(local_94,(LPCWSTR)(uint)DAT_00c74cba,lpWindowName,local_90,(int)local_80,
                           local_84,(int)local_8c,(int)local_88,(HWND)0x0,(HMENU)0x0,DAT_00c74cb0,
                           in_EDX);
  *(HWND *)((int)in_ECX + 0x2b4) = pHVar1;
  (*DAT_00c7368c)(lpWindowName,DAT_00c73690);
  if (*(HWND *)((int)in_ECX + 0x2b4) == (HWND)0x0) {
    FUN_00a80c70();
    return 0;
  }
  SetPropW(*(HWND *)((int)in_ECX + 0x2b4),L"GLFW",in_ECX);
  iVar5 = FUN_00a80ef0(extraout_ECX);
  if (iVar5 != 0) {
    (*DAT_00c75aa0)(*(undefined4 *)((int)in_ECX + 0x2b4),0x233,1,0);
    (*DAT_00c75aa0)(*(undefined4 *)((int)in_ECX + 0x2b4),0x4a,1,0);
    (*DAT_00c75aa0)(*(undefined4 *)((int)in_ECX + 0x2b4),0x49,1,0);
  }
  *(int *)((int)in_ECX + 0x2d4) = in_EDX[0xf];
  *(int *)((int)in_ECX + 0x2d8) = in_EDX[0xd1];
  *(int *)((int)in_ECX + 0x2dc) = in_EDX[0xd2];
  if (*(int *)((int)in_ECX + 0x40) != 0) goto LAB_00a5d314;
  local_24.right = in_EDX[2];
  local_24.bottom = in_EDX[3];
  local_24.left = 0;
  local_24.top = 0;
  local_7c._4_4_ = 0x2c;
  local_74 = (WNDPROC)0x0;
  iStack_70 = 0;
  iStack_6c = 0;
  pHStack_68 = (HINSTANCE)0x0;
  local_64 = (HICON)0x0;
  pHStack_60 = (HCURSOR)0x0;
  pHStack_5c = (HBRUSH)0x0;
  pWStack_58 = (LPCWSTR)0x0;
  local_54._0_4_ = (LPCWSTR)0x0;
  local_54._4_4_ = (HICON)0x0;
  local_80 = MonitorFromWindow(*(HWND *)((int)in_ECX + 0x2b4),2);
  if (in_EDX[0xf] != 0) {
    iVar5 = FUN_00a80ef0(extraout_ECX_00);
    if (iVar5 == 0) {
      hdc = GetDC((HWND)0x0);
      local_8c = (LPCWSTR)GetDeviceCaps(hdc,0x58);
      local_88 = (HICON)GetDeviceCaps(hdc,0x5a);
      ReleaseDC((HWND)0x0,hdc);
    }
    else {
      iVar5 = (*DAT_00c75ad4)(local_80,0,&local_8c,&local_88);
      if (iVar5 != 0) {
        FUN_00a69f60(0x10008,"Win32: Failed to query monitor DPI");
        goto LAB_00a5d230;
      }
    }
    fVar4 = (float)((double)(int)local_8c + (double)(&DAT_00bacb00)[-((int)local_8c >> 0x1f)]) /
            96.0;
    fVar3 = (float)((double)(int)local_88 + (double)(&DAT_00bacb00)[-((int)local_88 >> 0x1f)]) /
            96.0;
    if ((0.0 < fVar4) && (0.0 < fVar3)) {
      local_24.right = (LONG)((float)local_24.right * fVar4);
      local_24.bottom = (LONG)((float)local_24.bottom * fVar3);
    }
  }
LAB_00a5d230:
  iVar5 = FUN_00a80fb0();
  if (iVar5 == 0) {
    AdjustWindowRectEx(&local_24,local_90,0,local_94);
  }
  else {
    uVar2 = (*DAT_00c75aac)(*(undefined4 *)((int)in_ECX + 0x2b4));
    (*DAT_00c75ab0)(&local_24,local_90,0,local_94,uVar2);
  }
  GetWindowPlacement(*(HWND *)((int)in_ECX + 0x2b4),(WINDOWPLACEMENT *)(local_7c + 4));
  OffsetRect(&local_24,(int)pHStack_5c - local_24.left,(int)pWStack_58 - local_24.top);
  iStack_70 = 0;
  pHStack_5c = (HBRUSH)local_24.left;
  pWStack_58 = (LPCWSTR)local_24.top;
  local_54._4_4_ = (HICON)local_24.bottom;
  local_54._0_4_ = (LPCWSTR)local_24.right;
  SetWindowPlacement(*(HWND *)((int)in_ECX + 0x2b4),(WINDOWPLACEMENT *)(local_7c + 4));
  if ((in_EDX[0xb] != 0) && (in_EDX[7] == 0)) {
    local_4c.cbSize = 0x28;
    local_4c.dwFlags = 0;
    local_4c.rcMonitor.left = 0;
    local_4c.rcMonitor.top = 0;
    local_4c.rcMonitor.right = 0;
    local_4c.rcMonitor.bottom = 0;
    local_4c.rcWork.left = 0;
    local_4c.rcWork.top = 0;
    local_4c.rcWork.right = 0;
    local_4c.rcWork.bottom = 0;
    GetMonitorInfoW(local_80,&local_4c);
    SetWindowPos(*(HWND *)((int)in_ECX + 0x2b4),(HWND)0x0,local_4c.rcWork.left,local_4c.rcWork.top,
                 local_4c.rcWork.right - local_4c.rcWork.left,
                 local_4c.rcWork.bottom - local_4c.rcWork.top,0x14);
  }
LAB_00a5d314:
  DragAcceptFiles(*(HWND *)((int)in_ECX + 0x2b4),1);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00a5b4c0();
    *(undefined4 *)((int)in_ECX + 0x2d0) = 1;
  }
  GetClientRect(*(HWND *)((int)in_ECX + 0x2b4),&local_24);
  if ((int *)((int)in_ECX + 0x2e0) != (int *)0x0) {
    *(int *)((int)in_ECX + 0x2e0) = local_24.right;
  }
  if ((int *)((int)in_ECX + 0x2e4) != (int *)0x0) {
    *(int *)((int)in_ECX + 0x2e4) = local_24.bottom;
  }
  return 1;
}

