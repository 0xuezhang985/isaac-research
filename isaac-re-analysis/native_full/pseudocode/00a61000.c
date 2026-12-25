/* Static decompiler output; not original source. Address 0x00a61000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a61000(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x18) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  local_8 = 0xffffffff;
  if ((DAT_00c79a7c & 1) != 0) {
    DAT_00c79a7c = DAT_00c79a7c | 2;
    (**(code **)(DAT_00c79aa8 + 0xc))();
    FUN_00a2a8d0();
    DAT_00c79a7c = DAT_00c79a7c & 0xfc;
  }
  FUN_00a2a8d0();
  FUN_00a1d6b0(FUN_00a732b0);
  FUN_00a2a8d0();
  _DAT_00c79a54 = _DAT_00c79a54 & 0xfffffffe;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  ExceptionList = local_10;
  return;
}

