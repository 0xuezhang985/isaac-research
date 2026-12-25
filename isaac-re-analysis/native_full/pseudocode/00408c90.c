/* Static decompiler output; not original source. Address 0x00408c90 */

void FUN_00408c90(void)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    FUN_00a112c0(0x10,"AnimationData is NULL\n");
    iVar2 = *(int *)(in_ECX + 4);
  }
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x2c) != 0) {
    do {
      if ((float)*(int *)(*(int *)(iVar2 + 0x28) + 4 + uVar1 * 8) == *(float *)(in_ECX + 0x10)) {
        *(uint *)(in_ECX + 0x18) =
             *(uint *)(in_ECX + 0x18) | 1 << (*(uint *)(*(int *)(iVar2 + 0x28) + uVar1 * 8) & 0x1f);
        *(uint *)(in_ECX + 0x1c) =
             *(uint *)(in_ECX + 0x1c) | 1 << (*(uint *)(*(int *)(iVar2 + 0x28) + uVar1 * 8) & 0x1f);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(iVar2 + 0x2c));
  }
  return;
}

