/* Static decompiler output; not original source. Address 0x00423250 */

undefined4 FUN_00423250(uint param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1 << (param_1 & 0x1f);
  uVar1 = 0;
  if (0x1f < (param_1 & 0x3f)) {
    uVar1 = uVar2;
  }
  uVar2 = uVar2 ^ uVar1;
  if (0x3f < (param_1 & 0x3f)) {
    uVar1 = uVar2;
  }
  if ((uVar2 & *(uint *)(in_ECX + (param_1 >> 6) * 8)) != 0 ||
      (uVar1 & *(uint *)(in_ECX + 4 + (param_1 >> 6) * 8)) != 0) {
    return 1;
  }
  return 0;
}

