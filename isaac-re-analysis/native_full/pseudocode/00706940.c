/* Static decompiler output; not original source. Address 0x00706940 */

int FUN_00706940(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x26630) != 0) {
    return in_ECX + 0x26640;
  }
  uVar2 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 - 1;
  uVar1 = -(uint)(*(uint *)(in_ECX + 0x26584) != 0) & *(uint *)(in_ECX + 0x26584);
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  return uVar2 * 0xa4 + *(int *)(DAT_00c7169c + 0x2a664);
}

