/* Static decompiler output; not original source. Address 0x00aef2ef */

/* Library Function - Single Match
    __Init_thread_notify
   
   Library: Visual Studio 2019 Release */

void __Init_thread_notify(void)

{
  code *pcVar1;
  
  pcVar1 = DAT_00c712d4;
  if (DAT_00c712d4 != (code *)0x0) {
    guard_check_icall(&DAT_00c712b0);
    (*pcVar1)();
    return;
  }
  SetEvent(DAT_00c712b4);
  ResetEvent(DAT_00c712b4);
  return;
}

