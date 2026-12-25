/* Static decompiler output; not original source. Address 0x00a5d5c0 */

void FUN_00a5d5c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  DWORD lParam;
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_8 = GetClassLongW(*(HWND *)(param_1 + 0x2b4),-0xe);
    lParam = GetClassLongW(*(HWND *)(param_1 + 0x2b4),-0x22);
  }
  else {
    iVar1 = GetSystemMetrics(0xc);
    iVar2 = GetSystemMetrics(0xb);
    FUN_00a5aad0(iVar2,iVar1);
    iVar1 = GetSystemMetrics(0x32);
    iVar2 = GetSystemMetrics(0x31);
    FUN_00a5aad0(iVar2,iVar1);
    local_8 = FUN_00a5ab30(0,1);
    lParam = FUN_00a5ab30(0,1);
  }
  SendMessageW(*(HWND *)(param_1 + 0x2b4),0x80,1,local_8);
  SendMessageW(*(HWND *)(param_1 + 0x2b4),0x80,0,lParam);
  if (*(HICON *)(param_1 + 0x2b8) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0x2b8));
  }
  if (*(HICON *)(param_1 + 700) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 700));
  }
  if (param_2 != 0) {
    *(DWORD *)(param_1 + 0x2b8) = local_8;
    *(DWORD *)(param_1 + 700) = lParam;
  }
  return;
}

