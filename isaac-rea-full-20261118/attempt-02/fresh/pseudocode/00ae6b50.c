/* Static decompiler output; not original source. Address 0x00ae6b50 */

undefined4 FUN_00ae6b50(void)

{
  int iVar1;
  
  FUN_00ae9f10();
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(char *)(iVar1 + 0x10) == '\0') {
    FUN_00aeff45();
  }
  return *(undefined4 *)(iVar1 + 8);
}

