/* Static decompiler output; not original source. Address 0x00401140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401140(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0daf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DAT_00c78ee0 = FUN_00a0f4c0(0x54,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c78ee0 = DAT_00c78ee0;
  *(int *)(DAT_00c78ee0 + 4) = DAT_00c78ee0;
  *(int *)(DAT_00c78ee0 + 8) = DAT_00c78ee0;
  *(undefined2 *)(DAT_00c78ee0 + 0xc) = 0x101;
  local_8 = 0;
  DAT_00c78ee8 = 0;
  _DAT_00c78eec = 0;
  DAT_00c78ee8 = FUN_00a0f4c0(0x1c);
  *(int *)DAT_00c78ee8 = DAT_00c78ee8;
  *(int *)(DAT_00c78ee8 + 4) = DAT_00c78ee8;
  *(int *)(DAT_00c78ee8 + 8) = DAT_00c78ee8;
  *(undefined2 *)(DAT_00c78ee8 + 0xc) = 0x101;
  _atexit(FUN_00b15200);
  ExceptionList = local_10;
  return;
}

