/* Static decompiler output; not original source. Address 0x00a70990 */

void FUN_00a70990(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[8];
  in_ECX[6] = (int)KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[8] = 0;
  }
  *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) & 0xfe;
  in_ECX[6] = (int)KAGE::MutexBase::vftable;
  FUN_00a70cc0();
  FUN_00a70d50(in_ECX + 2,*(undefined4 *)(in_ECX[2] + 4));
  FUN_00aef15c(in_ECX[2],0x1c);
  FUN_00a70d50(in_ECX,*(undefined4 *)(*in_ECX + 4));
  FUN_00aef15c(*in_ECX,0x1c);
  return;
}

