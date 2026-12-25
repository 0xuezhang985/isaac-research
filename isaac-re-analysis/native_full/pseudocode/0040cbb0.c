/* Static decompiler output; not original source. Address 0x0040cbb0 */

void FUN_0040cbb0(byte param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *in_ECX;
  
  *in_ECX = ReferenceCountBase::vftable;
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[4];
  in_ECX[2] = KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[4] = 0;
  }
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0xfe;
  in_ECX[2] = KAGE::MutexBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

