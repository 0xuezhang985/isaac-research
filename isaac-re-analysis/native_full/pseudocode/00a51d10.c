/* Static decompiler output; not original source. Address 0x00a51d10 */

undefined4 FUN_00a51d10(uint param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  _Find_lower_bound<>(local_1c,&param_1);
  if ((*(char *)(local_14 + 0xd) != '\0') || (param_1 < *(uint *)(local_14 + 0x10))) {
    local_14 = *(int *)(in_ECX + 8);
  }
  if (local_14 == *(int *)(in_ECX + 8)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(local_14 + 0x14);
  }
  local_8 = 0;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return uVar2;
}

