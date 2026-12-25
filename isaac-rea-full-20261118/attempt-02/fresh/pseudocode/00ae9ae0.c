/* Static decompiler output; not original source. Address 0x00ae9ae0 */

void FUN_00ae9ae0(PVOID param_1)

{
  DWORD dwFlsIndex;
  
  dwFlsIndex = DAT_00bf92e8;
  *(PVOID *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8) = param_1;
  FlsSetValue(dwFlsIndex,param_1);
  return;
}

