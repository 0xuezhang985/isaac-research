/* Static decompiler output; not original source. Address 0x00a204e0 */

int FUN_00a204e0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1159d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x14);
  local_8 = 0;
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  iVar4 = 0;
  for (piVar3 = *(int **)(in_ECX + 8); piVar3 != *(int **)(in_ECX + 0xc); piVar3 = piVar3 + 2) {
    if (*piVar3 == param_1) goto LAB_00a2054f;
    iVar4 = iVar4 + 1;
  }
  iVar4 = -1;
LAB_00a2054f:
  local_8 = CONCAT31(local_8._1_3_,2);
  (**(code **)(*piVar1 + 0x10))();
  local_8 = 3;
  if (((param_2 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0xc))(), cVar2 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&param_1);
  }
  ExceptionList = local_10;
  return iVar4;
}

