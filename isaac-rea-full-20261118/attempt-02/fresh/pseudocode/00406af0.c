/* Static decompiler output; not original source. Address 0x00406af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406af0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1223f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c5aaa8 = FUN_00a0f4c0(0x1c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c5aaa8 = DAT_00c5aaa8;
  *(int *)(DAT_00c5aaa8 + 4) = DAT_00c5aaa8;
  *(int *)(DAT_00c5aaa8 + 8) = DAT_00c5aaa8;
  *(undefined2 *)(DAT_00c5aaa8 + 0xc) = 0x101;
  DAT_00c5aab4 = 0;
  DAT_00c5aab0 = KAGE::Mutex::vftable;
  _DAT_00c5aab8 = 0;
  DAT_00c5aabc = 0;
  DAT_00c5aac0 = 0;
  DAT_00c5aac4 = 0;
  DAT_00c5aacc = 0;
  DAT_00c5aac8 = KAGE::Mutex::vftable;
  _DAT_00c5aad0 = 0;
  uRam00c5aad4 = 0;
  DAT_00c5aad8 = 0;
  DAT_00c5aadc = 0;
  DAT_00c5aae4 = 0;
  _DAT_00c5aae0 = KAGE::Thread::vftable;
  _DAT_00c5aae8 = 0;
  _DAT_00c5aaec = 0;
  _DAT_00c5aaf0 = 0;
  DAT_00c5aaf4 = 0;
  DAT_00c5aaf8 = 0;
  _DAT_00c5aafc = 0;
  DAT_00c5ab00 = 0;
  PTR_vftable_00c5aaa0 = (undefined *)KAGE::Sound::Manager::vftable;
  _atexit((_func_4879 *)&LAB_00b16e40);
  ExceptionList = local_10;
  return;
}

