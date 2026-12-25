/* Static decompiler output; not original source. Address 0x006a8c00 */

uint FUN_006a8c00(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_ECX;
  uint uVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x28) == 0xde)) {
    return param_1 & 0xffffff00;
  }
  uVar3 = 0;
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x3bc);
    uVar3 = param_1;
    while (uVar1 = uVar2, uVar1 != 0) {
      uVar3 = uVar1;
      uVar2 = *(uint *)(uVar1 + 0x3bc);
    }
  }
  uVar2 = *(uint *)(in_ECX + 0x3bc);
  while (uVar1 = uVar2, uVar1 != 0) {
    in_ECX = uVar1;
    uVar2 = *(uint *)(uVar1 + 0x3bc);
  }
  return (uint)(uVar3 == in_ECX);
}

