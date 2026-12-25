/* Static decompiler output; not original source. Address 0x00a22d80 */

undefined4 FUN_00a22d80(uint *param_1)

{
  int in_ECX;
  uint *puVar1;
  uint uVar2;
  
  if ((*(byte *)(in_ECX + 8) & 0x20) != 0) {
    uVar2 = *param_1 - 0xabab;
    if (0x1f < uVar2) {
      return 0;
    }
    *param_1 = uVar2;
    return 1;
  }
  uVar2 = 0;
  puVar1 = (uint *)(in_ECX + 0x388);
  while (*puVar1 != *param_1) {
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 2;
    if (0x1c < uVar2) {
      return 0;
    }
  }
  uVar2 = *(uint *)(in_ECX + 0x38c + uVar2 * 8);
  if (uVar2 < 0xabab) {
    return 0;
  }
  if (uVar2 == 0xffffffff) {
    return 0;
  }
  *param_1 = uVar2 - 0xabab;
  return 1;
}

