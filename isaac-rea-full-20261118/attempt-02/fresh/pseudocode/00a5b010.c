/* Static decompiler output; not original source. Address 0x00a5b010 */

void FUN_00a5b010(void)

{
  BOOL BVar1;
  RAWINPUTDEVICE local_10;
  
  local_10.usUsagePage = 1;
  local_10.usUsage = 2;
  local_10.dwFlags = 1;
  local_10.hwndTarget = (HWND)0x0;
  BVar1 = RegisterRawInputDevices(&local_10,1,0xc);
  if (BVar1 == 0) {
    FUN_00a80c70();
  }
  return;
}

