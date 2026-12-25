/* Static decompiler output; not original source. Address 0x00a62fb0 */

void FUN_00a62fb0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
    if ((*(uint *)(in_ECX + 100) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(in_ECX + 100) & 0x300) == 0x300) {
    return;
  }
  uVar1 = FUN_00a90f30(param_1);
  *(undefined4 *)(in_ECX + 0x108) = uVar1;
  return;
}

