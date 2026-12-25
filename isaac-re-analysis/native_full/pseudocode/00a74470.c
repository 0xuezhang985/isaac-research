/* Static decompiler output; not original source. Address 0x00a74470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a74470(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  WPARAM wParam;
  LRESULT LVar1;
  DWORD dwMessageId;
  DWORD dwLanguageId;
  CHAR *lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  ULONG_PTR local_20c;
  CHAR local_208 [512];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_214 = param_3;
  local_218 = 0;
  local_210 = param_2;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    wParam = 0;
  }
  else if (DAT_00c73694 == 0x60001) {
    wParam = *(WPARAM *)(DAT_00c7999c + 0x2b4);
  }
  else {
    FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
    wParam = 0;
  }
  local_20c = 0;
  LVar1 = SendMessageTimeoutA((HWND)*param_1,0x4a,wParam,(LPARAM)&local_218,0,0x40,&local_20c);
  if (LVar1 == 0) {
    Arguments = (va_list *)0x0;
    nSize = 0x200;
    lpBuffer = local_208;
    dwLanguageId = 0x400;
    dwMessageId = GetLastError();
    FormatMessageA(0x1200,(LPCVOID)0x0,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  }
  else {
    if (local_20c != 0) {
      return 1;
    }
    FUN_00420a80(local_208,"Packet was actively rejected");
  }
  FUN_00a112c0(8,"Failed to send localhost data, result = %s\n",local_208);
  return 0;
}

