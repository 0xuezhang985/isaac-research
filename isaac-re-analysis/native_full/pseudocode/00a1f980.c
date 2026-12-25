/* Static decompiler output; not original source. Address 0x00a1f980 */

void FUN_00a1f980(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Input::ManagerBase::vftable;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x11],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0xf],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0xd],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0xb],0x10);
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[7];
  in_ECX[5] = KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[7] = 0;
  }
  *(byte *)(in_ECX + 6) = *(byte *)(in_ECX + 6) & 0xfe;
  in_ECX[5] = KAGE::MutexBase::vftable;
  FUN_00a214f0();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

