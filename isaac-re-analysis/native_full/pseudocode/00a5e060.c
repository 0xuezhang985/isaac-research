/* Static decompiler output; not original source. Address 0x00a5e060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5e060(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  DWORD DVar4;
  int cx;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  UINT uFlags;
  HWND hWndInsertAfter;
  LONG X;
  LONG Y;
  BOOL BVar8;
  undefined1 auStack_4c [4];
  UINT local_48;
  tagRECT local_44;
  tagMONITORINFO local_34;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_4c;
  if (*(int *)(param_1 + 0x40) == param_2) {
    if (param_2 != 0) {
      if (*(int *)(param_2 + 0x8c) != param_1) {
        return;
      }
      FUN_00a5b6a0();
      FUN_00a5b620();
      return;
    }
    local_44.right = param_5 + param_3;
    local_44.left = param_3;
    local_44.bottom = param_6 + param_4;
    local_44.top = param_4;
    iVar1 = FUN_00a80fb0();
    if (iVar1 == 0) {
      DVar3 = 0x40000;
      if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
        DVar3 = 0x40008;
      }
      BVar8 = 0;
      DVar4 = FUN_00a5aa80();
      AdjustWindowRectEx(&local_44,DVar4,BVar8,DVar3);
    }
    else {
      uVar7 = 0x40000;
      if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
        uVar7 = 0x40008;
      }
      uVar2 = (*DAT_00c75aac)(*(undefined4 *)(param_1 + 0x2b4));
      uVar7 = FUN_00a5aa80(0,uVar7,uVar2);
      (*DAT_00c75ab0)(&local_48,uVar7);
    }
    iVar1 = local_44.bottom - local_44.top;
    cx = local_44.right - local_44.left;
    hWndInsertAfter = (HWND)0x0;
    X = local_44.left;
    Y = local_44.top;
    uFlags = 0x114;
  }
  else {
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_00a5b720();
    }
    *(int *)(param_1 + 0x40) = param_2;
    if (param_2 == 0) {
      local_44.right = param_5 + param_3;
      local_44.bottom = param_6 + param_4;
      local_44.left = param_3;
      local_44.top = param_4;
      uVar5 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x10);
      local_48 = 0x110;
      if (*(int *)(param_1 + 8) != 0) {
        uVar6 = FUN_00a5aa80();
        SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x10,uVar6 | uVar5 & 0x7fffffff);
        local_48 = 0x130;
      }
      hWndInsertAfter = (HWND)((*(int *)(param_1 + 0x10) != 0) - 2);
      iVar1 = FUN_00a80fb0();
      if (iVar1 == 0) {
        DVar3 = 0x40000;
        if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
          DVar3 = 0x40008;
        }
        BVar8 = 0;
        DVar4 = FUN_00a5aa80();
        AdjustWindowRectEx(&local_44,DVar4,BVar8,DVar3);
      }
      else {
        uVar7 = 0x40000;
        if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
          uVar7 = 0x40008;
        }
        uVar2 = (*DAT_00c75aac)(*(undefined4 *)(param_1 + 0x2b4));
        uVar7 = FUN_00a5aa80(0,uVar7,uVar2);
        (*DAT_00c75ab0)(&local_48,uVar7);
      }
      iVar1 = local_44.bottom - local_44.top;
      cx = local_44.right - local_44.left;
      X = local_44.left;
      Y = local_44.top;
      uFlags = local_48;
    }
    else {
      local_34.cbSize = 0x28;
      uFlags = 0x150;
      local_34.rcMonitor.left = 0;
      local_34.rcMonitor.top = 0;
      local_34.rcMonitor.right = 0;
      local_34.rcMonitor.bottom = 0;
      local_34.dwFlags = 0;
      local_34.rcWork.left = 0;
      local_34.rcWork.top = 0;
      local_34.rcWork.right = 0;
      local_34.rcWork.bottom = 0;
      if (*(int *)(param_1 + 8) != 0) {
        uVar5 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x10);
        uVar6 = FUN_00a5aa80();
        SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x10,uVar5 & 0xff30ffff | uVar6);
        uFlags = 0x170;
      }
      FUN_00a5b6a0();
      GetMonitorInfoW(*(HMONITOR *)(*(int *)(param_1 + 0x40) + 0xd0),&local_34);
      iVar1 = local_34.rcMonitor.bottom - local_34.rcMonitor.top;
      cx = local_34.rcMonitor.right - local_34.rcMonitor.left;
      hWndInsertAfter = (HWND)0xffffffff;
      X = local_34.rcMonitor.left;
      Y = local_34.rcMonitor.top;
    }
  }
  SetWindowPos(*(HWND *)(param_1 + 0x2b4),hWndInsertAfter,X,Y,cx,iVar1,uFlags);
  return;
}

