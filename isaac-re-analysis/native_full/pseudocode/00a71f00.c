/* Static decompiler output; not original source. Address 0x00a71f00 */

void FUN_00a71f00(void)

{
  undefined4 extraout_ECX;
  uint *in_EDX;
  undefined1 local_24 [8];
  int local_1c;
  undefined **local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1377d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = &PTR_vftable_00c5ab44;
  (**(code **)(PTR_vftable_00c5ab44 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  FUN_00a72260(local_24,in_EDX);
  if (*(char *)(local_1c + 0xd) == '\0') {
    if ((*(uint *)(local_1c + 0x14) <= in_EDX[1]) &&
       (((in_EDX[1] != *(uint *)(local_1c + 0x14) || (*(uint *)(local_1c + 0x10) <= *in_EDX)) &&
        (local_1c != DAT_00c79bf8)))) {
      FUN_00a28840(local_1c + 0x18);
      local_8 = 1;
      goto LAB_00a71f9a;
    }
  }
  FUN_00a28790(extraout_ECX);
  local_8 = 2;
LAB_00a71f9a:
  (**(code **)(PTR_vftable_00c5ab44 + 0x10))();
  ExceptionList = local_10;
  return;
}

