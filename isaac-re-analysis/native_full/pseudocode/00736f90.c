/* Static decompiler output; not original source. Address 0x00736f90 */

void FUN_00736f90(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x698) != 0) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x68c) + (uVar2 >> 5) * 4);
      uVar3 = uVar2 & 0x1f;
      uVar2 = uVar2 + 1;
      *puVar1 = *puVar1 & ~(1 << uVar3);
    } while (uVar2 < *(uint *)(in_ECX + 0x698));
  }
  return;
}

