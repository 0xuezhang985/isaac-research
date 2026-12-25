/* Static decompiler output; not original source. Address 0x00901500 */

void FUN_00901500(uint param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = 1 << (param_1 & 0x1f);
  uVar2 = 0;
  if (0x1f < param_1) {
    uVar2 = uVar1;
  }
  uVar1 = uVar1 ^ uVar2;
  if (0x3f < param_1) {
    uVar2 = uVar1;
  }
  *(uint *)(in_ECX + 0x380) = *(uint *)(in_ECX + 0x380) | uVar1;
  *(uint *)(in_ECX + 900) = *(uint *)(in_ECX + 900) | uVar2;
  return;
}

