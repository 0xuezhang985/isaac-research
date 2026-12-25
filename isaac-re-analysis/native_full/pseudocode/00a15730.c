/* Static decompiler output; not original source. Address 0x00a15730 */

void FUN_00a15730(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[2];
  *in_ECX = KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[2] = 0;
  }
  *(byte *)(in_ECX + 1) = *(byte *)(in_ECX + 1) & 0xfe;
  *in_ECX = KAGE::MutexBase::vftable;
  return;
}

