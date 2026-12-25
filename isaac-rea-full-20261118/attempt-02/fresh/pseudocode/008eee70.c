/* Static decompiler output; not original source. Address 0x008eee70 */

void FUN_008eee70(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c7f4bc != (code *)0x0)) {
      (*DAT_00c7f4bc)();
    }
  }
  ExceptionList = local_10;
  return;
}

