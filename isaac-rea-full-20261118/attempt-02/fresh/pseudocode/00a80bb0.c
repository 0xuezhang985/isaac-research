/* Static decompiler output; not original source. Address 0x00a80bb0 */

LPSTR FUN_00a80bb0(void)

{
  size_t _Size;
  void *_Dst;
  LPSTR lpMultiByteStr;
  int iVar1;
  LPCWSTR in_ECX;
  
  _Size = WideCharToMultiByte(0xfde9,0,in_ECX,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if (_Size == 0) {
    FUN_00a80c70();
    return (LPSTR)0x0;
  }
  _Dst = (void *)(*DAT_00c73684)(_Size,DAT_00c73690);
  if (_Dst == (void *)0x0) {
    FUN_00a69f60(0x10005,0);
    lpMultiByteStr = (LPSTR)0x0;
  }
  else {
    lpMultiByteStr = memset(_Dst,0,_Size);
  }
  iVar1 = WideCharToMultiByte(0xfde9,0,in_ECX,-1,lpMultiByteStr,_Size,(LPCSTR)0x0,(LPBOOL)0x0);
  if (iVar1 == 0) {
    FUN_00a80c70();
    if (lpMultiByteStr != (LPSTR)0x0) {
      (*DAT_00c7368c)(lpMultiByteStr,DAT_00c73690);
    }
    return (LPSTR)0x0;
  }
  return lpMultiByteStr;
}

