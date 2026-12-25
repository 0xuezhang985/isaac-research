/* Static decompiler output; not original source. Address 0x00a7f1e0 */

bool FUN_00a7f1e0(void)

{
  char cVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  cVar1 = *(char *)(in_ECX + 0x1c);
  while (cVar1 != '\0') {
    Sleep(1000);
    cVar1 = *(char *)(in_ECX + 0x1c);
  }
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  cVar1 = *(char *)(in_ECX + 0x20);
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return cVar1 == '\0';
}

