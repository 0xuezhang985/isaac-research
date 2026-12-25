/* Static decompiler output; not original source. Address 0x00aef253 */

void FUN_00aef253(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
  DAT_00bf9380 = DAT_00bf9380 + 1;
  *param_1 = DAT_00bf9380;
  *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 0xc) = DAT_00bf9380;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
  __Init_thread_notify();
  return;
}

