/* Static decompiler output; not original source. Address 0x00960840 */

void FUN_00960840(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
  if (*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x1c) + uVar1 * 4) + 8))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 2));
  }
  return;
}

