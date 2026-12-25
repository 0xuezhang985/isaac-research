/* Static decompiler output; not original source. Address 0x00a156e0 */

void FUN_00a156e0(byte param_1)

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
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

