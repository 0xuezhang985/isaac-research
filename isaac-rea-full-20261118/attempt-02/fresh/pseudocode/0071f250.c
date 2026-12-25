/* Static decompiler output; not original source. Address 0x0071f250 */

uint FUN_0071f250(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = FUN_006eef60();
  uVar2 = uVar1 / 3;
  if ((uVar1 % 3 == 0) && (uVar2 = param_1 + 1, param_1 = 4, (int)uVar2 < 4)) {
    param_1 = uVar2;
  }
  if ((0 < (int)param_1) && (uVar2 = *(uint *)(in_ECX + 0xc), (int)uVar2 < 4)) {
    uVar2 = uVar2 + param_1;
    uVar1 = 4;
    if ((int)uVar2 < 4) {
      uVar1 = uVar2;
    }
    *(uint *)(in_ECX + 0xc) = uVar1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

