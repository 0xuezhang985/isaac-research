/* Static decompiler output; not original source. Address 0x00a5e340 */

bool FUN_00a5e340(int param_1)

{
  HWND pHVar1;
  
  pHVar1 = GetActiveWindow();
  return *(HWND *)(param_1 + 0x2b4) == pHVar1;
}

