/* Static decompiler output; not original source. Address 0x00a5d6c0 */

void FUN_00a5d6c0(int param_1,LONG *param_2,LONG *param_3)

{
  tagPOINT local_c;
  
  local_c.x = 0;
  local_c.y = 0;
  ClientToScreen(*(HWND *)(param_1 + 0x2b4),&local_c);
  if (param_2 != (LONG *)0x0) {
    *param_2 = local_c.x;
  }
  if (param_3 != (LONG *)0x0) {
    *param_3 = local_c.y;
  }
  return;
}

