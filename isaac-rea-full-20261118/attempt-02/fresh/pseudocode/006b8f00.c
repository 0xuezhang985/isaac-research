/* Static decompiler output; not original source. Address 0x006b8f00 */

void FUN_006b8f00(void)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x28) == 0x362) && (*(int *)(in_ECX + 0x2c) == 0)) &&
     (*(int **)(in_ECX + 0x3c0) != (int *)0x0)) {
    (**(code **)(**(int **)(in_ECX + 0x3c0) + 0x28))();
  }
  FUN_006acb00();
  return;
}

