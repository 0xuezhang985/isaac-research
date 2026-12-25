/* Static decompiler output; not original source. Address 0x0040a1b0 */

void FUN_0040a1b0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  FUN_00408c90();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 8) + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)(in_ECX + 4);
    } while (uVar2 < *(uint *)(iVar1 + 0x1c));
  }
  uVar2 = 0;
  if (*(int *)(iVar1 + 0x24) != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(*(int *)(in_ECX + 4) + 0x24));
  }
  return;
}

