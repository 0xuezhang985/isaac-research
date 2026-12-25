/* Static decompiler output; not original source. Address 0x00a7f230 */

void FUN_00a7f230(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)*in_ECX;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

