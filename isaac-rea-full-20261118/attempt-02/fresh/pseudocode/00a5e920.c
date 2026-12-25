/* Static decompiler output; not original source. Address 0x00a5e920 */

void FUN_00a5e920(int param_1,double *param_2,double *param_3)

{
  BOOL BVar1;
  tagPOINT local_10;
  
  BVar1 = GetCursorPos(&local_10);
  if (BVar1 != 0) {
    ScreenToClient(*(HWND *)(param_1 + 0x2b4),&local_10);
    if (param_2 != (double *)0x0) {
      *param_2 = (double)local_10.x;
    }
    if (param_3 != (double *)0x0) {
      *param_3 = (double)local_10.y;
    }
  }
  return;
}

