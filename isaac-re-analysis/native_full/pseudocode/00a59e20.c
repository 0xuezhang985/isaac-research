/* Static decompiler output; not original source. Address 0x00a59e20 */

int FUN_00a59e20(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
  }
  return *(int *)(**(int **)(in_ECX + 8) + 0x14) + 8;
}

