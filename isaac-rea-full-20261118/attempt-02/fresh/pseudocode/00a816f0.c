/* Static decompiler output; not original source. Address 0x00a816f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00a816f0(void)

{
  double dVar1;
  WCHAR WVar2;
  int iVar3;
  HDC hdc;
  int iVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  LPCWSTR pWVar5;
  int in_EDX;
  LPCWSTR pWVar6;
  double dVar7;
  DEVMODEW local_fc;
  RECT local_18;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar3 = FUN_00a80bb0();
  if (iVar3 == 0) {
    return 0;
  }
  memset(&local_fc,0,0xdc);
  pWVar5 = (LPCWSTR)(in_ECX + 4);
  local_fc.dmSize = 0xdc;
  EnumDisplaySettingsW(pWVar5,0xffffffff,&local_fc);
  hdc = CreateDCW(L"DISPLAY",pWVar5,(LPCWSTR)0x0,(DEVMODEW *)0x0);
  iVar4 = FUN_00a80ef0(extraout_ECX);
  if (iVar4 == 0) {
    GetDeviceCaps(hdc,0x58);
    dVar7 = (double)(int)local_fc.dmPelsHeight;
    dVar1 = (double)(&DAT_00bacb00)[-((int)local_fc.dmPelsHeight >> 0x1f)];
    iVar4 = GetDeviceCaps(hdc,0x5a);
    iVar4 = (int)(((float)(dVar7 + dVar1) * 25.4) / (float)iVar4);
  }
  else {
    GetDeviceCaps(hdc,4);
    iVar4 = GetDeviceCaps(hdc,6);
  }
  DeleteDC(hdc);
  iVar4 = FUN_00a6c190(iVar4);
  (*DAT_00c7368c)(iVar3,DAT_00c73690);
  if ((*(uint *)(in_ECX + 0x144) & 0x8000000) != 0) {
    *(undefined4 *)(iVar4 + 0x194) = 1;
  }
  pWVar6 = pWVar5;
  do {
    WVar2 = *pWVar6;
    pWVar6 = pWVar6 + 1;
    *(WCHAR *)((iVar4 - (int)pWVar5) + 0xd2 + (int)pWVar6) = WVar2;
  } while (WVar2 != L'\0');
  WideCharToMultiByte(0xfde9,0,pWVar5,-1,(LPSTR)(iVar4 + 0x154),0x20,(LPCSTR)0x0,(LPBOOL)0x0);
  if (in_EDX != 0) {
    pWVar6 = (LPCWSTR)(in_EDX + 4);
    pWVar5 = pWVar6;
    do {
      WVar2 = *pWVar5;
      pWVar5 = pWVar5 + 1;
      *(WCHAR *)((iVar4 - (int)pWVar6) + 0x112 + (int)pWVar5) = WVar2;
    } while (WVar2 != L'\0');
    WideCharToMultiByte(0xfde9,0,pWVar6,-1,(LPSTR)(iVar4 + 0x174),0x20,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  local_18.right = local_fc.dmPelsWidth + local_fc.field6_0x4c.field1.dmPosition.x;
  local_18.bottom = local_fc.dmPelsHeight + local_fc.field6_0x4c.field1.dmPosition.y;
  local_18.left = local_fc.field6_0x4c.field1.dmPosition.x;
  local_18.top = local_fc.field6_0x4c.field1.dmPosition.y;
  EnumDisplayMonitors((HDC)0x0,&local_18,FUN_00a81630,iVar4);
  return iVar4;
}

