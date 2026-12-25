/* Static decompiler output; not original source. Address 0x00a52890 */

undefined4 FUN_00a52890(void)

{
  HANDLE hFile;
  uint uVar1;
  int *piVar2;
  BOOL BVar3;
  int in_ECX;
  uint in_EDX;
  DWORD dwFlags;
  _OVERLAPPED local_18;
  
  hFile = (HANDLE)_get_osfhandle(in_ECX);
  local_18.Internal = 0;
  local_18.InternalHigh = 0;
  local_18.u.s.Offset = 0;
  local_18.u.s.OffsetHigh = 0;
  local_18.hEvent = (HANDLE)0x0;
  UnlockFileEx(hFile,0,1,0,&local_18);
  uVar1 = in_EDX & 0xfffffffb;
  if (uVar1 == 1) {
    dwFlags = in_EDX >> 2 & 1;
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 == 8) {
        return 0;
      }
      goto LAB_00a528ee;
    }
    dwFlags = (in_EDX >> 2 & 1) + 2;
  }
  BVar3 = LockFileEx(hFile,dwFlags,0,1,0,&local_18);
  if (BVar3 != 0) {
    return 0;
  }
LAB_00a528ee:
  piVar2 = _errno();
  *piVar2 = 0x16;
  return 0xffffffff;
}

