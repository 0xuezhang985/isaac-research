/* Static decompiler output; not original source. Address 0x00703510 */

uint FUN_00703510(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x269d4);
  uVar2 = 0;
  uVar3 = *(int *)(in_ECX + 0x269d8) - iVar1 >> 3;
  if (uVar3 != 0) {
    do {
      if ((*(int *)(iVar1 + uVar2 * 8) == param_1) && (*(int *)(iVar1 + 4 + uVar2 * 8) == param_2))
      {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return uVar2 & 0xffffff00;
}

