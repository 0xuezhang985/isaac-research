/* Static decompiler output; not original source. Address 0x00406850 */

void FUN_00406850(void)

{
  char *_Dest;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11aaf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  _Dest = (char *)FUN_00a0f4e0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  strncpy(_Dest,"",1);
  DAT_00c5aa98 = _Dest;
  _atexit((_func_4879 *)&LAB_00b16df0);
  ExceptionList = local_10;
  return;
}

