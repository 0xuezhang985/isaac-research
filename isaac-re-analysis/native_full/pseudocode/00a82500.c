/* Static decompiler output; not original source. Address 0x00a82500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a82500(int param_1,DWORD *param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  DEVMODEW local_ec;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(&local_ec,0,0xdc);
  local_ec.dmSize = 0xdc;
  BVar2 = EnumDisplaySettingsW((LPCWSTR)(param_1 + 0xd4),0xffffffff,&local_ec);
  if (BVar2 == 0) {
    FUN_00a69f60(0x10008,"Win32: Failed to query display settings");
    return 0;
  }
  *param_2 = local_ec.dmPelsWidth;
  param_2[1] = local_ec.dmPelsHeight;
  param_2[5] = local_ec.dmDisplayFrequency;
  if (local_ec.dmBitsPerPel == 0x20) {
    param_2[4] = 8;
    param_2[3] = 8;
    param_2[2] = 8;
  }
  else {
    DVar1 = (int)local_ec.dmBitsPerPel / 3;
    param_2[4] = DVar1;
    param_2[3] = DVar1;
    param_2[2] = DVar1;
    if (0 < (int)local_ec.dmBitsPerPel % 3) {
      param_2[3] = DVar1 + 1;
    }
    if ((int)local_ec.dmBitsPerPel % 3 == 2) {
      param_2[2] = DVar1 + 1;
    }
  }
  return 1;
}

