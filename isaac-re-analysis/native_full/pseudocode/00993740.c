/* Static decompiler output; not original source. Address 0x00993740 */

void FUN_00993740(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0xc);
    }
  }
  ExceptionList = local_10;
  return;
}

