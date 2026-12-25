/* Static decompiler output; not original source. Address 0x00a68c50 */

void FUN_00a68c50(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0xc20) = 0;
  *(undefined4 *)(in_ECX + 0xc1c) = 0;
  *(undefined1 *)(in_ECX + 0xc28) = 0;
  cVar1 = *(char *)(*(int *)(in_ECX + 4) + 4);
  if (cVar1 == '\x01') {
    FUN_00a850f0();
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),0);
    return;
  }
  if (cVar1 == '\x02') {
    FUN_00a89c90(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 8));
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),0);
    return;
  }
  *(uint *)(in_ECX + 0xc24) = *(uint *)(*(int *)(in_ECX + 0xc) + 8) ^ 0xf9524287 | 1;
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),0);
  return;
}

