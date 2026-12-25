/* Static decompiler output; not original source. Address 0x00a22d20 */

bool FUN_00a22d20(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  
  if ((*(byte *)(in_ECX + 8) & 0x20) != 0) {
    return *param_1 < 0xabab;
  }
  uVar1 = 0;
  puVar2 = (uint *)(in_ECX + 0x388);
  do {
    if (*puVar2 == *param_1) {
      uVar1 = *(uint *)(in_ECX + 0x38c + uVar1 * 8);
      if (0xabaa < uVar1) {
        return false;
      }
      *param_1 = uVar1;
      return true;
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 2;
  } while (uVar1 < 0x1d);
  return false;
}

