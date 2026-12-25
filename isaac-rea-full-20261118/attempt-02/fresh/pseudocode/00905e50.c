/* Static decompiler output; not original source. Address 0x00905e50 */

uint FUN_00905e50(int param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  piVar1 = *(int **)(in_ECX + 0x14);
  uVar3 = 0;
  uVar2 = *(int *)(in_ECX + 0x18) - (int)piVar1 >> 3;
  if (uVar2 != 0) {
    do {
      if ((*piVar1 == param_1) && (piVar1[1] == param_2)) {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 2;
    } while (uVar3 < uVar2);
  }
  return (uint)piVar1 & 0xffffff00;
}

