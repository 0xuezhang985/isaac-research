/* Static decompiler output; not original source. Address 0x00ae9d90 */

void FUN_00ae9d90(void)

{
  DWORD dwFlsIndex;
  
  if (DAT_00c6a0a5 == '\0') {
    DAT_00c6a0a5 = '\x01';
    dwFlsIndex = FlsAlloc(FUN_00ae9ca0);
    DAT_00bf92e8 = dwFlsIndex;
    *(undefined ***)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8) =
         &PTR_DAT_00bf8880;
    FlsSetValue(dwFlsIndex,&PTR_DAT_00bf8880);
  }
  return;
}

