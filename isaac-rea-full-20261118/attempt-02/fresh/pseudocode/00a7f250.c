/* Static decompiler output; not original source. Address 0x00a7f250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a7f250(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  int in_ECX;
  int in_EDX;
  DWORD dwLanguageId;
  WCHAR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  WCHAR local_c08 [1024];
  CHAR local_408 [1024];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = 0;
  if (0 < in_EDX) {
    do {
      if (*(int *)(in_ECX + iVar1 * 4) == param_2) {
        return *(undefined4 *)(param_1 + iVar1 * 4);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_EDX);
  }
  memset(local_c08,0,0x800);
  memset(local_408,0,0x400);
  lpBuffer = local_c08;
  Arguments = (va_list *)0x0;
  nSize = 0x400;
  dwLanguageId = 0x400;
  DVar2 = GetLastError();
  FormatMessageW(0x12ff,(LPCVOID)0x0,DVar2 & 0xffff,dwLanguageId,lpBuffer,nSize,Arguments);
  WideCharToMultiByte(0xfde9,0,local_c08,-1,local_408,0x400,(LPCSTR)0x0,(LPBOOL)0x0);
  FUN_00a69f60(0x10008,"%s: %s","WGL: Unknown pixel format attribute requested",local_408);
  return 0;
}

