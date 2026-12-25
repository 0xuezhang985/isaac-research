/* Static decompiler output; not original source. Address 0x00a6cf30 */

void FUN_00a6cf30(void)

{
  if (DAT_00c7e2d8 != (HDEVNOTIFY)0x0) {
    UnregisterDeviceNotification(DAT_00c7e2d8);
  }
  if (DAT_00c7e2d4 != (HWND)0x0) {
    DestroyWindow(DAT_00c7e2d4);
  }
  UnregisterClassA(DAT_00c7e2cc,DAT_00c7e2b8);
  if (DAT_00c7e2a0 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00a6cf6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CoUninitialize();
    return;
  }
  return;
}

