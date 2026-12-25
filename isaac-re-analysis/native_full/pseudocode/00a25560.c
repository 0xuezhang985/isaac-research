/* Static decompiler output; not original source. Address 0x00a25560 */

bool FUN_00a25560(char *param_1)

{
  char cVar1;
  uint uVar2;
  LPCSTR _Dst;
  int iVar3;
  char *pcVar4;
  _SHFILEOPSTRUCTA local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af4e20;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _Dst = (LPCSTR)FUN_00a648b0(pcVar4 + (2 - (int)(param_1 + 1)),0,uVar2);
  memset(_Dst,0,(size_t)(pcVar4 + (2 - (int)(param_1 + 1))));
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar4[(int)(_Dst + (-1 - (int)param_1))] = cVar1;
  } while (cVar1 != '\0');
  local_30.hwnd = (HWND)0x0;
  local_30.fFlags = 0x414;
  local_30.pTo = (LPCSTR)0x0;
  local_30.fAnyOperationsAborted = 0;
  local_30.hNameMappings = (LPVOID)0x0;
  local_30.lpszProgressTitle = (LPCSTR)0x0;
  local_30.wFunc = 3;
  local_30.pFrom = _Dst;
  iVar3 = SHFileOperationA(&local_30);
  if (_Dst != (LPCSTR)0x0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar2);
  }
  ExceptionList = local_10;
  return iVar3 == 0;
}

