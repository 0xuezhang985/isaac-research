/* Static decompiler output; not original source. Address 0x00a5b380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5b380(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD dwExStyle;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_1c [12];
  int iStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_1c;
  uVar1 = GetWindowLongW(*(HWND *)(in_ECX + 0x2b4),-0x10);
  if (*(int *)(in_ECX + 0x40) == 0) {
    if (*(int *)(in_ECX + 8) == 0) {
      uVar4 = 0x860a0000;
    }
    else {
      uVar4 = 0x6cf0000;
      if (*(int *)(in_ECX + 4) == 0) {
        uVar4 = 0x6ca0000;
      }
    }
  }
  else {
    uVar4 = 0x86000000;
  }
  uVar4 = uVar1 & 0x7f30ffff | uVar4;
  GetClientRect(*(HWND *)(in_ECX + 0x2b4),(LPRECT)local_1c);
  iVar2 = FUN_00a80fb0();
  if (iVar2 == 0) {
    dwExStyle = 0x40000;
    if ((*(int *)(in_ECX + 0x40) != 0) || (*(int *)(in_ECX + 0x10) != 0)) {
      dwExStyle = 0x40008;
    }
    AdjustWindowRectEx((LPRECT)local_1c,uVar4,0,dwExStyle);
  }
  else {
    uVar5 = 0x40000;
    if ((*(int *)(in_ECX + 0x40) != 0) || (*(int *)(in_ECX + 0x10) != 0)) {
      uVar5 = 0x40008;
    }
    uVar3 = (*DAT_00c75aac)(*(undefined4 *)(in_ECX + 0x2b4));
    (*DAT_00c75ab0)(&stack0xffffffe0,uVar4,0,uVar5,uVar3);
  }
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)local_1c);
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)(local_1c + 8));
  SetWindowLongW(*(HWND *)(in_ECX + 0x2b4),-0x10,uVar4);
  SetWindowPos(*(HWND *)(in_ECX + 0x2b4),(HWND)0x0,local_1c._0_4_,local_1c._4_4_,
               local_1c._8_4_ - local_1c._0_4_,iStack_10 - local_1c._4_4_,0x34);
  return;
}

