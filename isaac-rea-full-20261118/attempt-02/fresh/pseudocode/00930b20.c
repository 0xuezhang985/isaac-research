/* Static decompiler output; not original source. Address 0x00930b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00930b20(void)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  DWORD DVar5;
  DWORD DVar6;
  HANDLE hObject;
  HANDLE pvVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  undefined *puVar10;
  DWORD *pDVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  undefined1 auStack_3b4 [4];
  int local_3b0;
  DWORD DStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  undefined1 local_3a0 [4];
  undefined *puStack_39c;
  undefined4 uStack_38c;
  undefined1 auStack_37c [56];
  char acStack_344 [12];
  _SYSTEMTIME _Stack_338;
  char acStack_328 [233];
  char acStack_23f [267];
  char acStack_134 [296];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_3b4;
  local_3b0 = in_ECX;
  if (DAT_00c71690 != 0) {
    FUN_00a112c0(1,"Lua stack trace:\n");
    iVar8 = DAT_00c71690;
    iVar13 = 0;
    do {
      iVar3 = lua_getstack(*(undefined4 *)(iVar8 + 0x18),iVar13,local_3a0);
      if (iVar3 == 0) break;
      iVar3 = lua_getinfo(*(undefined4 *)(iVar8 + 0x18),&DAT_00b75288,local_3a0);
      if (iVar3 == 0) {
        FUN_00a112c0(0x10,"Failed to generate Lua stack trace: lua_getinfo returned 0\n");
      }
      puVar10 = &DAT_00b6a730;
      if (puStack_39c != (undefined *)0x0) {
        puVar10 = puStack_39c;
      }
      FUN_00a112c0(1,"%s(%d): %s\n",auStack_37c,uStack_38c,puVar10);
      iVar13 = iVar13 + 1;
    } while (iVar13 < 10);
  }
  FUN_00a112c0(1,"Caught exception, writing minidump...\n");
  hModule = LoadLibraryA("dbghelp");
  if (hModule == (HMODULE)0x0) {
    FUN_00a112c0(0x10,"Failed to create Minidump: LoadLibrary(\'dbghelp\') returned NULL\n");
  }
  pFVar4 = GetProcAddress(hModule,"MiniDumpWriteDump");
  if (pFVar4 == (FARPROC)0x0) {
    FUN_00a112c0(0x10,"Failed to create Minidump: GetProcAddress returned NULL\n");
  }
  GetLocalTime(&_Stack_338);
  DVar5 = GetCurrentThreadId();
  DVar6 = GetCurrentProcessId();
  FUN_00652a30(acStack_328,0x104,
               "%scrash_dumps/isaacv1.9.7.17.J460-%04d%02d%02d-%02d%02d%02d-%ld-%ld.dmp",
               &DAT_00c72a28,_Stack_338.wYear,_Stack_338.wMonth,_Stack_338.wDay,_Stack_338.wHour,
               _Stack_338.wMinute,_Stack_338.wSecond,DVar6,DVar5);
  pcVar12 = acStack_328;
  pcVar14 = pcVar12;
  do {
    if (acStack_328[0] == '\0') {
      *pcVar14 = '\0';
      hObject = CreateFileA(acStack_328,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
      DStack_3ac = GetCurrentThreadId();
      iStack_3a8 = local_3b0;
      uStack_3a4 = 0;
      DVar5 = GetCurrentProcessId();
      pvVar7 = GetCurrentProcess();
      pDVar11 = &DStack_3ac;
      if (local_3b0 == 0) {
        pDVar11 = (DWORD *)0x0;
      }
      (*pFVar4)(pvVar7,DVar5,hObject,1,pDVar11,0,0);
      CloseHandle(hObject);
      if ((DAT_00c79bd8 != (int *)0x0) &&
         (iVar8 = (**(code **)(*DAT_00c79bd8 + 0x38))(), iVar8 != 0)) {
        memset(acStack_134,0,0x104);
        memset(acStack_23f + 3,0,0x104);
        if (DAT_00c79bd8 == (int *)0x0) {
          pcVar12 = (char *)0x0;
        }
        else {
          pcVar12 = (char *)(**(code **)(*DAT_00c79bd8 + 0x38))();
        }
        strcpy_s(acStack_134,0x104,pcVar12);
        strcpy_s(acStack_23f + 3,0x104,acStack_344);
        pcVar12 = acStack_23f + 3;
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar1 != '\0');
        if ((char *)0x103 < pcVar12 + (-4 - (int)(acStack_23f + 4))) {
          FUN_00aef86f();
          pcVar2 = (code *)swi(3);
          uVar9 = (*pcVar2)();
          return uVar9;
        }
        acStack_328[(int)(pcVar12 + (-4 - (int)(acStack_23f + 4)) + 0xec)] = '\0';
        strcat_s(acStack_23f + 3,0x104,".txt");
        if ((DAT_00c79bd8 != (int *)0x0) &&
           ((**(code **)(*DAT_00c79bd8 + 0x20))(), DAT_00c79bd8 != (int *)0x0)) {
          (**(code **)*DAT_00c79bd8)(1);
          DAT_00c79bd8 = (int *)0x0;
        }
        _DAT_00c79bdc = 0;
        FUN_00a25130(acStack_134,acStack_23f + 3);
      }
      ShellExecuteA((HWND)0x0,"open","crash_uploader.exe",acStack_344,(LPCSTR)0x0,0);
      return 0;
    }
    if (acStack_328[0] == ':') {
      if ((int)pcVar12 - (int)acStack_328 == 1) {
LAB_00930ce5:
        *pcVar14 = acStack_328[0];
        pcVar14 = pcVar14 + 1;
      }
    }
    else if ((((acStack_328[0] != '*') && (acStack_328[0] != '?')) && (acStack_328[0] != '%')) &&
            (((acStack_328[0] != '\'' && (acStack_328[0] != '\"')) && (acStack_328[0] != '`'))))
    goto LAB_00930ce5;
    acStack_328[0] = pcVar12[1];
    pcVar12 = pcVar12 + 1;
  } while( true );
}

