/* Static decompiler output; not original source. Address 0x00a5e980 */

void FUN_00a5e980(int param_1,int param_2,int param_3,double param_4)

{
  param_2 = (int)(double)CONCAT44(param_3,param_2);
  *(int *)(param_1 + 0x2ec) = (int)param_4;
  *(int *)(param_1 + 0x2e8) = param_2;
  param_3 = (int)param_4;
  ClientToScreen(*(HWND *)(param_1 + 0x2b4),(LPPOINT)&param_2);
  SetCursorPos(param_2,param_3);
  return;
}

