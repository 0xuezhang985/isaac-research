/* Static decompiler output; not original source. Address 0x00a25530 */

undefined4 FUN_00a25530(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 != 1) {
    DVar2 = GetLastError();
    if (DVar2 != 0xb7) {
      return 0;
    }
  }
  return 1;
}

