/* Static decompiler output; not original source. Address 0x006d7d60 */

uint FUN_006d7d60(int param_1)

{
  uint uVar1;
  int in_ECX;
  byte bVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x168);
  if ((uVar1 & 0x100) == 0) {
    if ((uVar1 & 0x20000000) == 0) {
      bVar2 = 1;
      goto LAB_006d7da5;
    }
  }
  else if ((uVar1 & 0x20000000) == 0) {
    return CONCAT31((int3)((uVar1 & 0x100) >> 8),1);
  }
  bVar2 = 0;
LAB_006d7da5:
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((((uVar1 != 1) && (uVar1 != 4)) &&
      ((uVar1 != 3 || (uVar1 = 0, (*(uint *)(param_1 + 0x168) & 0x100) != 0)))) &&
     (uVar1 = *(uint *)(param_1 + 0x168) & 0x20000000, uVar1 == 0)) {
    return bVar2 ^ 1;
  }
  return CONCAT31((int3)(uVar1 >> 8),bVar2);
}

