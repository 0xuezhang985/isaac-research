/* Static decompiler output; not original source. Address 0x00a51790 */

undefined4 FUN_00a51790(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  (**(code **)(DAT_00c5ab20 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  _Find_lower_bound<>(local_1c,&param_1);
  if (((*(char *)(local_14 + 0xd) == '\0') && (*(uint *)(local_14 + 0x10) <= uVar1)) &&
     (local_14 != DAT_00c5ab18)) {
    uVar2 = *(undefined4 *)(local_14 + 0x14);
  }
  else {
    uVar2 = 0;
  }
  local_8 = 0;
  (**(code **)(DAT_00c5ab20 + 0x10))();
  ExceptionList = local_10;
  return uVar2;
}

