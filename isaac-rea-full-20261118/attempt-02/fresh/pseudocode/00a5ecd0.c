/* Static decompiler output; not original source. Address 0x00a5ecd0 */

void FUN_00a5ecd0(LPCSTR param_1)

{
  int iVar1;
  HGLOBAL hMem;
  LPWSTR lpWideCharStr;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    hMem = GlobalAlloc(2,iVar1 * 2);
    if (hMem == (HGLOBAL)0x0) {
      FUN_00a80c70();
      return;
    }
    lpWideCharStr = GlobalLock(hMem);
    if (lpWideCharStr != (LPWSTR)0x0) {
      MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,iVar1);
      GlobalUnlock(hMem);
      iVar1 = OpenClipboard(DAT_00c74cb4);
      while( true ) {
        if (iVar1 != 0) {
          EmptyClipboard();
          SetClipboardData(0xd,hMem);
                    /* WARNING: Could not recover jumptable at 0x00a5ed8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          CloseClipboard();
          return;
        }
        Sleep(1);
        iVar2 = iVar2 + 1;
        if (iVar2 == 3) break;
        iVar1 = OpenClipboard(DAT_00c74cb4);
      }
    }
    FUN_00a80c70();
    GlobalFree(hMem);
  }
  return;
}

