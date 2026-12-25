/* Static decompiler output; not original source. Address 0x00a5db20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5db20(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD dwStyle;
  DWORD dwExStyle;
  undefined4 uVar4;
  undefined4 uVar5;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_3c;
  local_34 = param_2;
  local_30 = param_3;
  local_38 = param_4;
  local_3c = param_5;
  GetClientRect(*(HWND *)(param_1 + 0x2b4),&local_1c);
  SetRect(&local_2c,0,0,local_1c.right,local_1c.bottom);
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
    AdjustWindowRectEx(&local_2c,dwStyle,0,dwExStyle);
    local_3c = param_5;
    local_38 = param_4;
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
    (*DAT_00c75ab0)(&local_30,uVar5,0,uVar4,uVar3);
  }
  if (local_34 != (int *)0x0) {
    *local_34 = -local_2c.left;
  }
  if (local_30 != (int *)0x0) {
    *local_30 = -local_2c.top;
  }
  if (local_38 != (int *)0x0) {
    *local_38 = local_2c.right - local_1c.right;
  }
  if (local_3c != (int *)0x0) {
    *local_3c = local_2c.bottom - local_1c.bottom;
  }
  return;
}

