/* Static decompiler output; not original source. Address 0x00a5ab30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HICON FUN_00a5ab30(DWORD param_1,BOOL param_2)

{
  HDC hdc;
  HBITMAP pHVar1;
  HICON pHVar2;
  int *in_ECX;
  DWORD in_EDX;
  undefined1 *puVar3;
  int iVar4;
  ICONINFO local_b4;
  HBITMAP local_a0;
  DWORD local_9c;
  int local_98;
  HBITMAP local_94;
  undefined1 *local_90;
  BITMAPINFO local_8c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_90 = (undefined1 *)0x0;
  local_98 = in_ECX[2];
  local_9c = in_EDX;
  memset(&local_8c,0,0x7c);
  local_8c.bmiHeader.biWidth = *in_ECX;
  local_8c.bmiHeader.biHeight = -in_ECX[1];
  local_8c.bmiHeader.biSize = 0x7c;
  local_8c.bmiHeader.biPlanes = 1;
  local_8c.bmiHeader.biBitCount = 0x20;
  local_8c.bmiHeader.biCompression = 3;
  local_8c.bmiColors[0].rgbBlue = '\0';
  local_8c.bmiColors[0].rgbGreen = '\0';
  local_8c.bmiColors[0].rgbRed = 0xff;
  local_8c.bmiColors[0].rgbReserved = '\0';
  local_60 = 0xff00;
  local_5c = 0xff;
  local_58 = 0xff000000;
  hdc = GetDC((HWND)0x0);
  pHVar1 = CreateDIBSection(hdc,&local_8c,0,&local_90,(HANDLE)0x0,0);
  local_94 = pHVar1;
  ReleaseDC((HWND)0x0,hdc);
  if (pHVar1 == (HBITMAP)0x0) {
    FUN_00a80c70();
    return (HICON)0x0;
  }
  local_b4.hbmMask = CreateBitmap(*in_ECX,in_ECX[1],1,1,(void *)0x0);
  pHVar1 = local_94;
  local_a0 = local_b4.hbmMask;
  if (local_b4.hbmMask == (HBITMAP)0x0) {
    FUN_00a80c70();
    DeleteObject(local_94);
    return (HICON)0x0;
  }
  iVar4 = 0;
  if (0 < *in_ECX * in_ECX[1]) {
    puVar3 = (undefined1 *)(local_98 + 1);
    do {
      *local_90 = puVar3[1];
      iVar4 = iVar4 + 1;
      local_90[1] = *puVar3;
      local_90[2] = puVar3[-1];
      local_90[3] = puVar3[2];
      local_90 = local_90 + 4;
      puVar3 = puVar3 + 4;
    } while (iVar4 < *in_ECX * in_ECX[1]);
  }
  local_b4.xHotspot = local_9c;
  local_b4.yHotspot = param_1;
  local_b4.fIcon = param_2;
  local_b4.hbmColor = local_94;
  pHVar2 = CreateIconIndirect(&local_b4);
  DeleteObject(pHVar1);
  DeleteObject(local_a0);
  if (pHVar2 == (HICON)0x0) {
    FUN_00a80c70();
  }
  return pHVar2;
}

