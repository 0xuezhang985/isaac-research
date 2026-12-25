/* Static decompiler output; not original source. Address 0x00aef213 */

void FUN_00aef213(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
  if (DAT_00c712b4 != (HANDLE)0x0) {
    CloseHandle(DAT_00c712b4);
  }
  return;
}

