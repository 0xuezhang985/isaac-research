/* Static decompiler output; not original source. Address 0x00406d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406d20(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12add;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 3;
  DAT_00c5ab90 = FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c5ab90 = DAT_00c5ab90;
  *(int *)(DAT_00c5ab90 + 4) = DAT_00c5ab90;
  _DAT_00c5ab98 = 0;
  _DAT_00c5ab9c = 0;
  uRam00c5aba0 = 0;
  uRam00c5aba4 = 0;
  uRam00c5aba8 = 0;
  _DAT_00c5abac = 0;
  _DAT_00c5abb0 = 0;
  _DAT_00c5abb8 = 0;
  _atexit((_func_4879 *)&LAB_00b16eb0);
  ExceptionList = local_10;
  return;
}

