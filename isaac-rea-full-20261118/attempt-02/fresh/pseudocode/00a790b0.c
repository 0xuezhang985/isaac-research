/* Static decompiler output; not original source. Address 0x00a790b0 */

undefined4 FUN_00a790b0(undefined4 param_1,uint *param_2)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_20 [8];
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1436d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x10);
  local_14 = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_8 = 0;
  FUN_00731ee0(local_20,param_2);
  if (*(char *)(local_18 + 0xd) == '\0') {
    if ((*(uint *)(local_18 + 0x14) <= param_2[1]) &&
       ((param_2[1] != *(uint *)(local_18 + 0x14) || (*(uint *)(local_18 + 0x10) <= *param_2))))
    goto LAB_00a79132;
  }
  local_18 = *(int *)(in_ECX + 8);
LAB_00a79132:
  if (local_18 == *(int *)(in_ECX + 8)) {
    FUN_00a2a460(local_18);
    local_8 = 2;
  }
  else {
    FUN_00a79360(local_18 + 0x18);
    local_8 = 1;
  }
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return param_1;
}

