/* Static decompiler output; not original source. Address 0x00402280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402280(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11761;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 2;
  _DAT_00c57b44 = FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)_DAT_00c57b44 = _DAT_00c57b44;
  *(int *)(_DAT_00c57b44 + 4) = _DAT_00c57b44;
  local_8._0_1_ = 3;
  _DAT_00c57b4c = 0;
  _DAT_00c57b50 = 0;
  _DAT_00c57b4c = FUN_00a0f4c0(0x10);
  *(int *)_DAT_00c57b4c = _DAT_00c57b4c;
  *(int *)(_DAT_00c57b4c + 4) = _DAT_00c57b4c;
  local_8._0_1_ = 4;
  _DAT_00c57b54 = 0;
  _DAT_00c57b58 = 0;
  _DAT_00c57b54 = FUN_00a0f4c0(0x10);
  *(int *)_DAT_00c57b54 = _DAT_00c57b54;
  *(int *)(_DAT_00c57b54 + 4) = _DAT_00c57b54;
  local_8 = CONCAT31(local_8._1_3_,5);
  _DAT_00c57b5c = 0;
  _DAT_00c57b60 = 0;
  _DAT_00c57b5c = FUN_00a0f4c0(0x10);
  *(int *)_DAT_00c57b5c = _DAT_00c57b5c;
  *(int *)(_DAT_00c57b5c + 4) = _DAT_00c57b5c;
  PTR_vftable_00c57b18 = (undefined *)KAGE::Input::Manager::vftable;
  DAT_00c57b68 = 0;
  DAT_00c57b64 = KAGE::Thread::vftable;
  _DAT_00c57b6c = 0;
  DAT_00c57b3c = 0x3e4ccccd;
  DAT_00c57b40 = 0x3e99999a;
  _atexit(FUN_00b16c10);
  ExceptionList = local_10;
  return;
}

