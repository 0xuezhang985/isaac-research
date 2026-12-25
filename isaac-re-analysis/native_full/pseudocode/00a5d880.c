/* Static decompiler output; not original source. Address 0x00a5d880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5d880(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD dwStyle;
  DWORD dwExStyle;
  undefined4 uVar4;
  undefined4 uVar5;
  tagRECT local_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_1c;
  if (*(int *)(param_1 + 0x40) == 0) {
    local_1c.right = param_2;
    local_1c.left = 0;
    local_1c.top = 0;
    local_1c.bottom = param_3;
    iVar2 = FUN_00a80fb0();
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar2 == 0) {
      dwExStyle = 0x40000;
      if (((iVar1 == 0) && (*(int *)(param_1 + 0x10) == 0)) || (dwExStyle = 0x40008, iVar1 == 0)) {
        if (*(int *)(param_1 + 8) == 0) {
          dwStyle = 0x860a0000;
        }
        else {
          dwStyle = 0x6cf0000;
          if (*(int *)(param_1 + 4) == 0) {
            dwStyle = 0x6ca0000;
          }
        }
      }
      else {
        dwStyle = 0x86000000;
      }
      AdjustWindowRectEx(&local_1c,dwStyle,0,dwExStyle);
    }
    else {
      uVar4 = 0x40000;
      if (((iVar1 == 0) && (*(int *)(param_1 + 0x10) == 0)) || (uVar4 = 0x40008, iVar1 == 0)) {
        if (*(int *)(param_1 + 8) == 0) {
          uVar5 = 0x860a0000;
        }
        else {
          uVar5 = 0x6cf0000;
          if (*(int *)(param_1 + 4) == 0) {
            uVar5 = 0x6ca0000;
          }
        }
      }
      else {
        uVar5 = 0x86000000;
      }
      uVar3 = (*DAT_00c75aac)(*(undefined4 *)(param_1 + 0x2b4));
      (*DAT_00c75ab0)(&stack0xffffffe0,uVar5,0,uVar4,uVar3);
    }
    SetWindowPos(*(HWND *)(param_1 + 0x2b4),(HWND)0x0,0,0,local_1c.right - local_1c.left,
                 local_1c.bottom - local_1c.top,0x216);
  }
  else if (*(int *)(*(int *)(param_1 + 0x40) + 0x8c) == param_1) {
    FUN_00a5b6a0();
    FUN_00a5b620();
    return;
  }
  return;
}

