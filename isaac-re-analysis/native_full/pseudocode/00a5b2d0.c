/* Static decompiler output; not original source. Address 0x00a5b2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

BOOL FUN_00a5b2d0(void)

{
  HWND hWnd;
  POINT Point;
  POINT pt;
  BOOL BVar1;
  HWND pHVar2;
  int in_ECX;
  undefined1 auStack_28 [4];
  tagPOINT local_24;
  undefined1 local_1c [16];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_28;
  BVar1 = GetCursorPos(&local_24);
  if (BVar1 != 0) {
    hWnd = *(HWND *)(in_ECX + 0x2b4);
    Point.y = local_24.y;
    Point.x = local_24.x;
    pHVar2 = WindowFromPoint(Point);
    if (pHVar2 == hWnd) {
      GetClientRect(hWnd,(LPRECT)local_1c);
      ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)local_1c);
      ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)(local_1c + 8));
      pt.y = local_24.y;
      pt.x = local_24.x;
      BVar1 = PtInRect((RECT *)local_1c,pt);
      return BVar1;
    }
  }
  return 0;
}

