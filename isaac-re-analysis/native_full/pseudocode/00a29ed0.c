/* Static decompiler output; not original source. Address 0x00a29ed0 */

void FUN_00a29ed0(void)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(PTR_vftable_00c5ab44 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar1 = DAT_00c79bf8;
  FUN_00a721b0(&DAT_00c79bf8,*(undefined4 *)(DAT_00c79bf8 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  DAT_00c79bfc = 0;
  local_8 = 0;
  (**(code **)(PTR_vftable_00c5ab44 + 0x10))();
  ExceptionList = local_10;
  return;
}

