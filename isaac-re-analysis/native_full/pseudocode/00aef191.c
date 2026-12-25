/* Static decompiler output; not original source. Address 0x00aef191 */

void FUN_00aef191(void)

{
  code *pcVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_00c712b8,4000);
  hModule = GetModuleHandleW((LPCWSTR)(type_info::vftable + 1));
  if ((hModule != (HMODULE)0x0) ||
     (hModule = GetModuleHandleW(L"kernel32.dll"), hModule != (HMODULE)0x0)) {
    pFVar2 = GetProcAddress(hModule,"SleepConditionVariableCS");
    pFVar3 = GetProcAddress(hModule,"WakeAllConditionVariable");
    if (((pFVar2 != (FARPROC)0x0) && (pFVar3 != (FARPROC)0x0)) ||
       (DAT_00c712b4 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0),
       pFVar2 = DAT_00c712d0, pFVar3 = DAT_00c712d4, DAT_00c712b4 != (HANDLE)0x0)) {
      DAT_00c712d4 = pFVar3;
      DAT_00c712d0 = pFVar2;
      return;
    }
  }
  FUN_00af0244(7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

