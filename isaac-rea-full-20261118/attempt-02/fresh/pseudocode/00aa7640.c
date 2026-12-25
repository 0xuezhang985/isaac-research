/* Static decompiler output; not original source. Address 0x00aa7640 */

int FUN_00aa7640(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x30) != '\0') {
    return 0;
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    return *(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x24);
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 8))();
  return iVar1 - *(int *)(in_ECX + 0x18);
}

