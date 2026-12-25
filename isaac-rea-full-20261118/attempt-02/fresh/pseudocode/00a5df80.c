/* Static decompiler output; not original source. Address 0x00a5df80 */

void FUN_00a5df80(int param_1)

{
  uint nCmdShow;
  _STARTUPINFOW local_48;
  
  nCmdShow = 8;
  if (*(int *)(param_1 + 0x2dc) != 0) {
    local_48.cb = 0x44;
    memset(&local_48.lpReserved,0,0x40);
    GetStartupInfoW(&local_48);
    if (((byte)local_48.dwFlags & 1) != 0) {
      nCmdShow = (uint)local_48.wShowWindow;
    }
    *(undefined4 *)(param_1 + 0x2dc) = 0;
  }
  ShowWindow(*(HWND *)(param_1 + 0x2b4),nCmdShow);
  return;
}

