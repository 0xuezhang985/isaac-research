/* Static decompiler output; not original source. Address 0x00a70fe0 */

void FUN_00a70fe0(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afb440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x10) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  local_8 = 1;
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(in_ECX + 0x20);
    }
  }
  local_8 = 2;
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0x14);
    }
  }
  ExceptionList = local_10;
  return;
}

