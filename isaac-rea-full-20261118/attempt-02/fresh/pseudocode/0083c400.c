/* Static decompiler output; not original source. Address 0x0083c400 */

void FUN_0083c400(void)

{
  char cVar1;
  int in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int **)(in_EDX + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_EDX + 0x18) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_EDX + 0x14);
    }
  }
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

