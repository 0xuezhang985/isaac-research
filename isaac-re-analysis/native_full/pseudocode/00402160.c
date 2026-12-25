/* Static decompiler output; not original source. Address 0x00402160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402160(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b10d23;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  DAT_00c379bc = FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)DAT_00c379bc = DAT_00c379bc;
  *(int *)(DAT_00c379bc + 4) = DAT_00c379bc;
  *(int *)(DAT_00c379bc + 8) = DAT_00c379bc;
  *(undefined2 *)(DAT_00c379bc + 0xc) = 0x101;
  local_8._0_1_ = 1;
  DAT_00c379c4 = 0;
  _DAT_00c379c8 = 0;
  DAT_00c379c4 = FUN_00a0f4c0(0x18);
  *(int *)DAT_00c379c4 = DAT_00c379c4;
  *(int *)(DAT_00c379c4 + 4) = DAT_00c379c4;
  *(int *)(DAT_00c379c4 + 8) = DAT_00c379c4;
  *(undefined2 *)(DAT_00c379c4 + 0xc) = 0x101;
  local_8 = CONCAT31(local_8._1_3_,2);
  _DAT_00c379cc = (undefined4 *)0x0;
  DAT_00c379d0 = 0;
  DAT_00c379d4 = 0;
  DAT_00c379d8 = 0;
  DAT_00c379dc = 0;
  _DAT_00c379cc = (undefined4 *)FUN_00a0f4c0(8);
  _DAT_00c379cc[1] = 0;
  *_DAT_00c379cc = &DAT_00c379cc;
  _atexit((_func_4879 *)&LAB_00b16b90);
  ExceptionList = local_10;
  return;
}

