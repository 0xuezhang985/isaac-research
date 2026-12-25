/* Static decompiler output; not original source. Address 0x00a12f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a12f80(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10c14;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00a0f4c0(0x10,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00c7367c = 0;
  }
  else {
    DAT_00c7367c = FUN_00a67fe0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(DAT_00c7367c + 0xc) = 1;
  FUN_00a0f550(0xff000000);
  (**(code **)(*in_ECX + 0x58))(local_28,local_24,local_20);
  _DAT_00c379b4 = _DAT_00c379b4 | 1;
  (**(code **)(DAT_00c37990 + 4))();
  _DAT_00c37984 = _DAT_00c37984 | 1;
  in_ECX[1] = in_ECX[1] | 1;
  DAT_00c7163c = FUN_00a12240;
  DAT_00c71644 = FUN_00a12240;
  ExceptionList = local_10;
  return 1;
}

