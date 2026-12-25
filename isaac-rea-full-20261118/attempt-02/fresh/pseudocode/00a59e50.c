/* Static decompiler output; not original source. Address 0x00a59e50 */

void FUN_00a59e50(int *param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    piVar1 = *(int **)(**(int **)(in_ECX + 8) + 0x14);
    if (*param_1 != *piVar1) {
      FUN_00a112c0(0x10,"Inconsistent message ID");
    }
    if ((char)param_1[1] != (char)piVar1[1]) {
      FUN_00a112c0(0x10,"Inconsistent message flags");
    }
    if (*(char *)((int)param_1 + 5) != *(char *)((int)piVar1 + 5)) {
      FUN_00a112c0(0x10,"Inconsistent message channel");
    }
    if (*(char *)((int)param_1 + 7) != *(char *)((int)piVar1 + 7)) {
      FUN_00a112c0(0x10,"Inconsistent message total count");
    }
  }
  return;
}

