/* Static decompiler output; not original source. Address 0x00406e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406e80(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12fc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c5ac08 = FUN_00a0f4c0(0x1c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c5ac08 = DAT_00c5ac08;
  *(int *)(DAT_00c5ac08 + 4) = DAT_00c5ac08;
  *(int *)(DAT_00c5ac08 + 8) = DAT_00c5ac08;
  *(undefined2 *)(DAT_00c5ac08 + 0xc) = 0x101;
  local_8._0_1_ = 1;
  DAT_00c5ac10 = 0;
  _DAT_00c5ac14 = 0;
  DAT_00c5ac10 = FUN_00a0f4c0(0x1c);
  *(int *)DAT_00c5ac10 = DAT_00c5ac10;
  *(int *)(DAT_00c5ac10 + 4) = DAT_00c5ac10;
  *(int *)(DAT_00c5ac10 + 8) = DAT_00c5ac10;
  *(undefined2 *)(DAT_00c5ac10 + 0xc) = 0x101;
  local_8 = CONCAT31(local_8._1_3_,2);
  _DAT_00c5ac18 = 0;
  _DAT_00c5ac1c = 0;
  _DAT_00c5ac18 = FUN_00a0f4c0(0x1c);
  *(int *)_DAT_00c5ac18 = _DAT_00c5ac18;
  *(int *)(_DAT_00c5ac18 + 4) = _DAT_00c5ac18;
  DAT_00c5ac24 = 0;
  DAT_00c5ac20 = KAGE::Mutex::vftable;
  _DAT_00c5ac28 = 0;
  _DAT_00c5ac30 = 0;
  _DAT_00c5ac38 = 0;
  DAT_00c5ac40 = 0;
  DAT_00c5ac44 = 0;
  _atexit((_func_4879 *)&LAB_00b16f40);
  ExceptionList = local_10;
  return;
}

