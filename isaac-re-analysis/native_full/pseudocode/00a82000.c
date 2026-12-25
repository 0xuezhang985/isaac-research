/* Static decompiler output; not original source. Address 0x00a82000 */

void FUN_00a82000(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  HDC hdc;
  float *pfVar4;
  
  pfVar2 = param_3;
  pfVar4 = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0xd0);
  if (param_2 != (float *)0x0) {
    *param_2 = 0.0;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = 0.0;
  }
  iVar3 = FUN_00a80ef0();
  if (iVar3 == 0) {
    hdc = GetDC((HWND)0x0);
    param_1 = GetDeviceCaps(hdc,0x58);
    param_3 = (float *)GetDeviceCaps(hdc,0x5a);
    ReleaseDC((HWND)0x0,hdc);
    pfVar4 = param_2;
  }
  else {
    iVar3 = (*DAT_00c75ad4)(uVar1,0,&param_1,&param_3);
    if (iVar3 != 0) {
      FUN_00a69f60(0x10008,"Win32: Failed to query monitor DPI");
      return;
    }
  }
  if (pfVar4 != (float *)0x0) {
    *pfVar4 = (float)((double)param_1 + (double)(&DAT_00bacb00)[-(param_1 >> 0x1f)]) / 96.0;
  }
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = (float)((double)(int)param_3 + (double)(&DAT_00bacb00)[-((int)param_3 >> 0x1f)]) /
              96.0;
  }
  return;
}

