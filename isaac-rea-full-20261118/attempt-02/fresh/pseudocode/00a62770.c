/* Static decompiler output; not original source. Address 0x00a62770 */

void FUN_00a62770(void)

{
  undefined4 uVar1;
  FARPROC pFVar2;
  LPCSTR in_ECX;
  
  if (DAT_00c7de68 == (HMODULE)0x0) {
    if (DAT_00c7ac6a == '\0') {
      uVar1 = __acrt_iob_func(2,"Attempting to dlopen() while in the dynamic linker.\n");
      FUN_008c5d50(uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    DAT_00c7de68 = LoadLibraryA("libGLESv2.so.2");
    if (DAT_00c7de68 == (HMODULE)0x0) goto LAB_00a627c3;
  }
  pFVar2 = GetProcAddress(DAT_00c7de68,in_ECX);
  if (pFVar2 != (FARPROC)0x0) {
    return;
  }
LAB_00a627c3:
  (*(code *)epoxy_wglGetProcAddress)();
  return;
}

