/* Static decompiler output; not original source. Address 0x00a624c0 */

void FUN_00a624c0(LPCSTR param_1,char param_2)

{
  undefined4 uVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int *in_ECX;
  LPCSTR in_EDX;
  
  hModule = (HMODULE)*in_ECX;
  if (hModule == (HMODULE)0x0) {
    if (DAT_00c7ac6a == '\0') {
      uVar1 = __acrt_iob_func(2,"Attempting to dlopen() while in the dynamic linker.\n");
      FUN_008c5d50(uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    hModule = LoadLibraryA(in_EDX);
    *in_ECX = (int)hModule;
    if (hModule == (HMODULE)0x0) {
      return;
    }
  }
  pFVar2 = GetProcAddress(hModule,param_1);
  if ((pFVar2 == (FARPROC)0x0) && (param_2 != '\0')) {
    uVar1 = __acrt_iob_func(2,"%s() not found in %s: %s\n",param_1);
    FUN_008c5d50(uVar1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
}

