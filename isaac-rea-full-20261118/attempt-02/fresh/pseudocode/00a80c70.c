/* Static decompiler output; not original source. Address 0x00a80c70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a80c70(void)

{
  DWORD DVar1;
  DWORD dwLanguageId;
  WCHAR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  WCHAR local_c0c [1024];
  CHAR local_40c [1028];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(local_c0c,0,0x800);
  memset(local_40c,0,0x400);
  lpBuffer = local_c0c;
  Arguments = (va_list *)0x0;
  nSize = 0x400;
  dwLanguageId = 0x400;
  DVar1 = GetLastError();
  FormatMessageW(0x12ff,(LPCVOID)0x0,DVar1 & 0xffff,dwLanguageId,lpBuffer,nSize,Arguments);
  WideCharToMultiByte(0xfde9,0,local_c0c,-1,local_40c,0x400,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_00a69f60();
  return;
}

