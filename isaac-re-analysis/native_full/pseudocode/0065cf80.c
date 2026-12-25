/* Static decompiler output; not original source. Address 0x0065cf80 */

int FUN_0065cf80(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (((int)param_1 < 0) ||
     (*(int *)(in_ECX + 0x1780) - *(int *)(in_ECX + 0x177c) >> 4 <= (int)param_1)) {
    FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
  }
  uVar1 = (*(int *)(in_ECX + 0x1780) - *(int *)(in_ECX + 0x177c) >> 4) - 1;
  param_1 = -(uint)(param_1 != 0) & param_1;
  if (param_1 < uVar1) {
    uVar1 = param_1;
  }
  return uVar1 * 0x10 + *(int *)(in_ECX + 0x177c);
}

