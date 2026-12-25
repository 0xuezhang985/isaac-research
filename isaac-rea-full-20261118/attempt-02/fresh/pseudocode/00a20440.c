/* Static decompiler output; not original source. Address 0x00a20440 */

int FUN_00a20440(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11570;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x14);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  iVar3 = 0;
  for (piVar2 = *(int **)(in_ECX + 8); piVar2 != *(int **)(in_ECX + 0xc); piVar2 = piVar2 + 2) {
    if (*(int *)(*piVar2 + 0xc) == param_1) goto LAB_00a204a9;
    iVar3 = iVar3 + 1;
  }
  iVar3 = -1;
LAB_00a204a9:
  local_8 = 1;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return iVar3;
}

