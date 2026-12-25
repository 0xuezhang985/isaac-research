/* Static decompiler output; not original source. Address 0x00a524b0 */

bool FUN_00a524b0(void)

{
  char *_Filename;
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02b00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Filename = (char *)FUN_00a5a7a0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (_Filename == (char *)0x0) {
    ExceptionList = local_10;
    return false;
  }
  iVar1 = _access(_Filename,0);
  local_8 = 0;
  FUN_00a648b0(0,0);
  ExceptionList = local_10;
  return iVar1 != -1;
}

