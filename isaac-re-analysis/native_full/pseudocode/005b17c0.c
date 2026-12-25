/* Static decompiler output; not original source. Address 0x005b17c0 */

int FUN_005b17c0(uint param_1)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return *(int *)(in_ECX + 6000);
  }
  iVar1 = *(int *)(in_ECX + 0x1774);
  if (iVar1 - *(int *)(in_ECX + 6000) >> 4 <= (int)param_1) {
    FUN_00a112c0(0x10,"Collectible ID out of bounds!\n");
    iVar1 = *(int *)(in_ECX + 0x1774);
  }
  uVar2 = (iVar1 - *(int *)(in_ECX + 6000) >> 4) - 1;
  if (uVar2 < param_1) {
    param_1 = uVar2;
  }
  return *(int *)(in_ECX + 6000) + param_1 * 0x10;
}

