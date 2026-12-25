/* Static decompiler output; not original source. Address 0x00ae68b0 */

void FUN_00ae68b0(undefined1 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b15160;
  local_10 = ExceptionList;
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  ExceptionList = &local_10;
  if (*(char *)(iVar1 + 0x10) == '\0') {
    ExceptionList = &local_10;
    FUN_00aeff45();
  }
  local_8 = 0;
  FUN_00ae6630(*(undefined4 *)(iVar1 + 8),param_1);
  ExceptionList = local_10;
  return;
}

