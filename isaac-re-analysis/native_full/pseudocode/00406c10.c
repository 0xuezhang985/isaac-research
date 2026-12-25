/* Static decompiler output; not original source. Address 0x00406c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406c10(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12403;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c5ab18 = FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c5ab18 = DAT_00c5ab18;
  *(int *)(DAT_00c5ab18 + 4) = DAT_00c5ab18;
  *(int *)(DAT_00c5ab18 + 8) = DAT_00c5ab18;
  *(undefined2 *)(DAT_00c5ab18 + 0xc) = 0x101;
  DAT_00c5ab24 = 0;
  DAT_00c5ab20 = KAGE::Mutex::vftable;
  _DAT_00c5ab28 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  DAT_00c5ab2c = 0;
  DAT_00c5ab30 = 0;
  DAT_00c5ab2c = FUN_00a0f4c0(0xc);
  *(int *)DAT_00c5ab2c = DAT_00c5ab2c;
  *(int *)(DAT_00c5ab2c + 4) = DAT_00c5ab2c;
  DAT_00c5ab14 = DAT_00c5ab14 | 2;
  DAT_00c5ab38 = 0;
  DAT_00c5ab34 = KAGE::Mutex::vftable;
  _DAT_00c5ab3c = 0;
  DAT_00c5ab40 = 0;
  PTR_vftable_00c5ab10 = (undefined *)KAGE::System::LeaderboardManager::vftable;
  _atexit((_func_4879 *)&LAB_00b16e60);
  ExceptionList = local_10;
  return;
}

