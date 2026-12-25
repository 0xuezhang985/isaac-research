/* Static decompiler output; not original source. Address 0x00ae8670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae8670(void)

{
  char cVar1;
  HMODULE pHVar2;
  HANDLE ProcessHandle;
  BOOL BVar3;
  DWORD DVar4;
  bool bVar5;
  DWORD DesiredAccess;
  HANDLE *TokenHandle;
  _SYSTEM_INFO local_3c;
  _TOKEN_PRIVILEGES local_18;
  HANDLE local_8;
  
  DAT_00bf8230 = 0;
  GetSystemInfo(&local_3c);
  if (local_3c.dwPageSize != 0) {
    DAT_00bf8228 = local_3c.dwPageSize;
  }
  if (local_3c.dwAllocationGranularity != 0) {
    DAT_00bf822c = local_3c.dwAllocationGranularity;
  }
  pHVar2 = LoadLibraryA("kernelbase.dll");
  if (pHVar2 != (HMODULE)0x0) {
    DAT_00c69db0 = GetProcAddress(pHVar2,"VirtualAlloc2FromApp");
    if (DAT_00c69db0 == (FARPROC)0x0) {
      DAT_00c69db0 = GetProcAddress(pHVar2,"VirtualAlloc2");
    }
    FreeLibrary(pHVar2);
  }
  pHVar2 = LoadLibraryA("ntdll.dll");
  if (pHVar2 != (HMODULE)0x0) {
    _DAT_00c69db4 = GetProcAddress(pHVar2,"NtAllocateVirtualMemoryEx");
    FreeLibrary(pHVar2);
  }
  pHVar2 = LoadLibraryA("kernel32.dll");
  if (pHVar2 != (HMODULE)0x0) {
    DAT_00c69db8 = GetProcAddress(pHVar2,"GetCurrentProcessorNumberEx");
    DAT_00c69dbc = GetProcAddress(pHVar2,"GetNumaProcessorNodeEx");
    DAT_00c69dc0 = GetProcAddress(pHVar2,"GetNumaNodeProcessorMaskEx");
    FreeLibrary(pHVar2);
  }
  cVar1 = FUN_00ae8090(6);
  if ((cVar1 == '\0') && (cVar1 = FUN_00ae8090(7), cVar1 == '\0')) {
    return;
  }
  if (DAT_00c69dac != 0) {
    return;
  }
  TokenHandle = &local_8;
  DVar4 = 0;
  DesiredAccess = 0x28;
  local_8 = (HANDLE)0x0;
  ProcessHandle = GetCurrentProcess();
  BVar3 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
  if (BVar3 != 0) {
    BVar3 = LookupPrivilegeValueA((LPCSTR)0x0,"SeLockMemoryPrivilege",&local_18.Privileges[0].Luid);
    bVar5 = false;
    if (BVar3 != 0) {
      local_18.PrivilegeCount = 1;
      local_18.Privileges[0].Attributes = 2;
      BVar3 = AdjustTokenPrivileges(local_8,0,&local_18,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
      bVar5 = false;
      if (BVar3 != 0) {
        DVar4 = GetLastError();
        bVar5 = DVar4 == 0;
        if (DVar4 == 0) {
          DAT_00c69dac = GetLargePageMinimum();
        }
      }
    }
    CloseHandle(local_8);
    if (bVar5) {
      return;
    }
    if (DVar4 != 0) goto LAB_00ae8805;
  }
  DVar4 = GetLastError();
LAB_00ae8805:
  FUN_00ae79e0("cannot enable large OS page support, error %lu\n",DVar4);
  return;
}

