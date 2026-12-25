/* Static decompiler output; not original source. Address 0x00a23bb0 */

int FUN_00a23bb0(void)

{
  uint *in_ECX;
  int iVar1;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(PTR_vftable_00c5aa70 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00a24210(local_1c,in_ECX);
  if (*(char *)(local_14 + 0xd) == '\0') {
    if ((*(uint *)(local_14 + 0x14) <= in_ECX[1]) &&
       (((in_ECX[1] != *(uint *)(local_14 + 0x14) || (*(uint *)(local_14 + 0x10) <= *in_ECX)) &&
        (local_14 != DAT_00c798d8)))) {
      iVar1 = local_14 + 0x18;
      goto LAB_00a23c1a;
    }
  }
  iVar1 = 0;
LAB_00a23c1a:
  local_8 = 0;
  (**(code **)(PTR_vftable_00c5aa70 + 0x10))();
  ExceptionList = local_10;
  return iVar1;
}

