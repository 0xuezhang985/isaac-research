/* Static decompiler output; not original source. Address 0x00a28ca0 */

void FUN_00a28ca0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = KAGE::ThreadSafeQueue<KAGE::CommandQueueEntry>::vftable;
  FUN_00a2a8d0(uVar1);
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[9];
  in_ECX[7] = KAGE::Mutex::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    FUN_00aef15c(lpCriticalSection,0x1c);
    in_ECX[9] = 0;
  }
  *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) & 0xfe;
  in_ECX[7] = KAGE::MutexBase::vftable;
  FUN_00a2a7e0();
  ExceptionList = local_10;
  return;
}

