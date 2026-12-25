/* Static decompiler output; not original source. Address 0x00402090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402090(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b10b2f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c37988 = FUN_00a0f4c0(0x1c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c37988 = DAT_00c37988;
  *(int *)(DAT_00c37988 + 4) = DAT_00c37988;
  *(int *)(DAT_00c37988 + 8) = DAT_00c37988;
  *(undefined2 *)(DAT_00c37988 + 0xc) = 0x101;
  DAT_00c37994 = 0;
  DAT_00c37990 = KAGE::Mutex::vftable;
  _DAT_00c37998 = 0;
  DAT_00c3799c = 0;
  DAT_00c379a0 = 0;
  DAT_00c379a4 = 1;
  DAT_00c379a8 = 1;
  _atexit((_func_4879 *)&LAB_00b16b70);
  ExceptionList = local_10;
  return;
}

