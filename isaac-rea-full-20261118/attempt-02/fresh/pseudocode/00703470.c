/* Static decompiler output; not original source. Address 0x00703470 */

void FUN_00703470(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int local_10;
  int local_c;
  
  iVar1 = *(int *)(in_ECX + 0x269d4);
  uVar3 = 0;
  uVar4 = *(int *)(in_ECX + 0x269d8) - iVar1 >> 3;
  if (uVar4 != 0) {
    do {
      if ((*(int *)(iVar1 + uVar3 * 8) == param_1) && (*(int *)(iVar1 + 4 + uVar3 * 8) == param_2))
      {
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  if ((((param_1 < 0x2e) || (0x34 < param_1)) && (param_1 != 0x26)) &&
     ((param_1 != 0x104 || (param_2 != 10)))) {
    local_10 = param_1;
    local_c = param_2;
    piVar2 = *(int **)(in_ECX + 0x269d8);
    if (piVar2 != *(int **)(in_ECX + 0x269dc)) {
      *piVar2 = param_1;
      piVar2[1] = param_2;
      *(int *)(in_ECX + 0x269d8) = *(int *)(in_ECX + 0x269d8) + 8;
      return;
    }
    FUN_004267f0(piVar2,&local_10);
  }
  return;
}

