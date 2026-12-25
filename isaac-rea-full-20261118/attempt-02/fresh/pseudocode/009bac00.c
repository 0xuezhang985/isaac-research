/* Static decompiler output; not original source. Address 0x009bac00 */

int FUN_009bac00(int param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = in_ECX[1] - *in_ECX >> 2;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(*in_ECX + uVar2 * 4);
      if (*(int *)(iVar1 + 0x1618) == param_1) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return 0;
}

