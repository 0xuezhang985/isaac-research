/* Static decompiler output; not original source. Address 0x00a5d580 */

void FUN_00a5d580(int param_1)

{
  LPCWSTR lpString;
  
  lpString = (LPCWSTR)FUN_00a80ae0();
  if (lpString != (LPCWSTR)0x0) {
    SetWindowTextW(*(HWND *)(param_1 + 0x2b4),lpString);
    (*DAT_00c7368c)(lpString,DAT_00c73690);
  }
  return;
}

