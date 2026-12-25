/* Static decompiler output; not original source. Address 0x00aef29d */

void FUN_00aef29d(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_00aef2e4:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 0xc) =
           DAT_00bf9380;
      goto LAB_00aef2e4;
    }
    __Init_thread_wait(100);
  } while( true );
}

