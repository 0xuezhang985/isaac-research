/* Static decompiler output; not original source. Address 0x007829a0 */

void FUN_007829a0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  *(undefined1 *)(in_ECX + 0x131c) = 0;
  if (*(int *)(in_ECX + 0x2c) != 1) {
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x3bc);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 1)) {
    iVar1 = FUN_00417870(0);
  }
  if (*(int *)(in_ECX + 0x13c0) == 0x28) {
    iVar1 = *(int *)(in_ECX + 0x1e68);
  }
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(in_ECX + 0x16d8) - *(int *)(in_ECX + 0x16d4) >> 2 != 0))
  {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x16d4) + uVar2 * 4) =
           *(undefined4 *)(*(int *)(iVar1 + 0x16d4) + uVar2 * 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(in_ECX + 0x16d8) - *(int *)(in_ECX + 0x16d4) >> 2));
  }
  *(undefined4 *)(in_ECX + 0x1574) = 0xffff;
  FUN_00763570();
  return;
}

