/* Static decompiler output; not original source. Address 0x00a159a0 */

void FUN_00a159a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    FUN_00a112c0(0x10,"Trying to unlock mutex that has not been initialized");
  }
  lpCriticalSection = *(LPCRITICAL_SECTION *)(in_ECX + 8);
  *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
  LeaveCriticalSection(lpCriticalSection);
  return;
}

