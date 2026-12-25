/* Static decompiler output; not original source. Address 0x00a8bcb0 */

undefined4 FUN_00a8bcb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x1c) + 8))();
    return uVar1;
  }
  return 0;
}

