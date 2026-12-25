/* Static decompiler output; not original source. Address 0x00a157c0 */

void FUN_00a157c0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)(in_ECX + 8);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) & 0xfe;
  return;
}

