/* Static decompiler output; not original source. Address 0x00a80ae0 */

LPWSTR FUN_00a80ae0(void)

{
  uint cchWideChar;
  void *_Dst;
  int iVar1;
  LPCSTR in_ECX;
  LPWSTR lpWideCharStr;
  undefined4 uVar2;
  char *pcVar3;
  
  cchWideChar = MultiByteToWideChar(0xfde9,0,in_ECX,-1,(LPWSTR)0x0,0);
  if (cchWideChar == 0) {
    FUN_00a80c70();
    return (LPWSTR)0x0;
  }
  if (cchWideChar < 0x80000000) {
    _Dst = (void *)(*DAT_00c73684)(cchWideChar * 2,DAT_00c73690);
    if (_Dst != (void *)0x0) {
      lpWideCharStr = memset(_Dst,0,cchWideChar * 2);
      goto LAB_00a80b60;
    }
    pcVar3 = (char *)0x0;
    uVar2 = 0x10005;
  }
  else {
    pcVar3 = "Allocation size overflow";
    uVar2 = 0x10004;
  }
  FUN_00a69f60(uVar2,pcVar3);
  lpWideCharStr = (LPWSTR)0x0;
LAB_00a80b60:
  iVar1 = MultiByteToWideChar(0xfde9,0,in_ECX,-1,lpWideCharStr,cchWideChar);
  if (iVar1 == 0) {
    FUN_00a80c70();
    if (lpWideCharStr != (LPWSTR)0x0) {
      (*DAT_00c7368c)(lpWideCharStr,DAT_00c73690);
    }
    return (LPWSTR)0x0;
  }
  return lpWideCharStr;
}

