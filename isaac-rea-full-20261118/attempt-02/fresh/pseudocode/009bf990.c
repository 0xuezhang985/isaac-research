/* Static decompiler output; not original source. Address 0x009bf990 */

uint FUN_009bf990(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *in_ECX;
  uVar5 = (int)(in_ECX[1] - uVar1) >> 2;
  if (uVar5 < 2) {
    return uVar1 & 0xffffff00;
  }
  uVar6 = 0;
  uVar4 = 0;
  do {
    iVar2 = *(int *)(uVar1 + uVar4 * 4);
    if (((*(int *)(iVar2 + 0x2c) == 0) && (*(int *)(iVar2 + 0x3bc) == 0)) &&
       ((iVar3 = *(int *)(iVar2 + 0x1e68), iVar3 == 0 ||
        (((*(int *)(iVar3 + 0x161c) == -1 || (*(int *)(iVar2 + 0x161c) <= *(int *)(iVar3 + 0x161c)))
         || (iVar3 == iVar2)))))) {
      uVar6 = uVar6 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar5);
  return CONCAT31((int3)(uVar1 >> 8),1 < uVar6);
}

