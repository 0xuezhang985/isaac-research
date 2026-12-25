/* Static decompiler output; not original source. Address 0x00a5e490 */

void FUN_00a5e490(int param_1,int param_2)

{
  uint uVar1;
  uint dwNewLong;
  COLORREF local_10;
  uint local_c;
  DWORD local_8;
  
  local_10 = 0;
  local_c = local_c & 0xffffff00;
  local_8 = 0;
  uVar1 = GetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14);
  if ((uVar1 & 0x80000) != 0) {
    GetLayeredWindowAttributes(*(HWND *)(param_1 + 0x2b4),&local_10,(BYTE *)&local_c,&local_8);
  }
  if (param_2 != 0) {
    SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14,uVar1 | 0x80020);
    SetLayeredWindowAttributes(*(HWND *)(param_1 + 0x2b4),local_10,(BYTE)local_c,local_8);
    return;
  }
  dwNewLong = uVar1 & 0xffffffdf;
  if (((uVar1 & 0x80000) != 0) && ((local_8 & 2) == 0)) {
    dwNewLong = uVar1 & 0xfff7ffdf;
  }
  SetWindowLongW(*(HWND *)(param_1 + 0x2b4),-0x14,dwNewLong);
  return;
}

