/* Static decompiler output; not original source. Address 0x00406740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406740(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11949;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c3796c = FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c3796c = DAT_00c3796c;
  *(int *)(DAT_00c3796c + 4) = DAT_00c3796c;
  *(int *)(DAT_00c3796c + 8) = DAT_00c3796c;
  *(undefined2 *)(DAT_00c3796c + 0xc) = 0x101;
  local_8 = CONCAT31(local_8._1_3_,1);
  DAT_00c37974 = 0;
  _DAT_00c37978 = 0;
  DAT_00c37974 = FUN_00a0f4c0(0x10);
  *(int *)DAT_00c37974 = DAT_00c37974;
  *(int *)(DAT_00c37974 + 4) = DAT_00c37974;
  PTR_vftable_00c37964 = (undefined *)KAGE::Memory::Manager::vftable;
  _atexit((_func_4879 *)&LAB_00b16c80);
  ExceptionList = local_10;
  return;
}

