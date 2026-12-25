/* Static decompiler output; not original source. Address 0x00a791d0 */

bool FUN_00a791d0(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  FUN_00731ee0(local_1c,param_1);
  if (*(char *)(local_14 + 0xd) == '\0') {
    if ((*(uint *)(local_14 + 0x14) <= param_1[1]) &&
       ((param_1[1] != *(uint *)(local_14 + 0x14) || (*(uint *)(local_14 + 0x10) <= *param_1)))) {
      iVar2 = *(int *)(in_ECX + 8);
      iVar3 = local_14;
      goto LAB_00a7924f;
    }
  }
  iVar2 = *(int *)(in_ECX + 8);
  iVar3 = iVar2;
LAB_00a7924f:
  local_8 = 0;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return iVar3 != iVar2;
}

