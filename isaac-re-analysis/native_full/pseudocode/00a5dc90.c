/* Static decompiler output; not original source. Address 0x00a5dc90 */

void FUN_00a5dc90(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  HMONITOR pHVar2;
  int iVar3;
  HDC hdc;
  undefined4 extraout_ECX;
  float *pfVar4;
  
  pHVar2 = MonitorFromWindow(*(HWND *)(param_1 + 0x2b4),2);
  pfVar1 = param_3;
  pfVar4 = param_2;
  if (param_2 != (float *)0x0) {
    *param_2 = 0.0;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = 0.0;
  }
  iVar3 = FUN_00a80ef0(extraout_ECX);
  if (iVar3 == 0) {
    hdc = GetDC((HWND)0x0);
    param_1 = GetDeviceCaps(hdc,0x58);
    param_3 = (float *)GetDeviceCaps(hdc,0x5a);
    ReleaseDC((HWND)0x0,hdc);
    pfVar4 = param_2;
  }
  else {
    iVar3 = (*DAT_00c75ad4)(pHVar2,0,&param_1,&param_3);
    if (iVar3 != 0) {
      FUN_00a69f60(0x10008,"Win32: Failed to query monitor DPI");
      return;
    }
  }
  if (pfVar4 != (float *)0x0) {
    *pfVar4 = (float)((double)param_1 + (double)(&DAT_00bacb00)[-(param_1 >> 0x1f)]) / 96.0;
  }
  if (pfVar1 != (float *)0x0) {
    *pfVar1 = (float)((double)(int)param_3 + (double)(&DAT_00bacb00)[-((int)param_3 >> 0x1f)]) /
              96.0;
  }
  return;
}

