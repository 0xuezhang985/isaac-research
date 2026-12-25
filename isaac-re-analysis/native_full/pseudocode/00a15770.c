/* Static decompiler output; not original source. Address 0x00a15770 */

undefined4 FUN_00a15770(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_00a0f4c0(0x1c);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x0;
    }
    else {
      *(undefined1 *)&lpCriticalSection[1].DebugInfo = 0;
      InitializeCriticalSection(lpCriticalSection);
    }
    *(LPCRITICAL_SECTION *)(in_ECX + 8) = lpCriticalSection;
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 1;
  }
  return 1;
}

