/* Static decompiler output; not original source. Address 0x00aef325 */

/* Library Function - Single Match
    __Init_thread_wait
   
   Library: Visual Studio 2019 Release */

void __Init_thread_wait(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = DAT_00c712d0;
  if (DAT_00c712d0 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
    WaitForSingleObjectEx(DAT_00c712b4,param_1,0);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c712b8);
  }
  else {
    guard_check_icall(&DAT_00c712b0,&DAT_00c712b8,param_1);
    (*pcVar1)();
  }
  return;
}

