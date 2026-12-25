/* Static decompiler output; not original source. Address 0x00980b40 */

void FUN_00980b40(void)

{
  char cVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afb440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int **)(in_ECX + 0x23c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x23c) + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0x238);
    }
  }
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

