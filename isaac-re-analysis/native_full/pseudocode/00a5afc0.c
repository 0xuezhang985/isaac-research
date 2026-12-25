/* Static decompiler output; not original source. Address 0x00a5afc0 */

void FUN_00a5afc0(void)

{
  BOOL BVar1;
  int in_ECX;
  RAWINPUTDEVICE local_10;
  
  local_10.hwndTarget = *(HWND *)(in_ECX + 0x2b4);
  local_10.usUsagePage = 1;
  local_10.usUsage = 2;
  local_10.dwFlags = 0;
  BVar1 = RegisterRawInputDevices(&local_10,1,0xc);
  if (BVar1 == 0) {
    FUN_00a80c70();
  }
  return;
}

