/* Static decompiler output; not original source. Address 0x008ca1d0 */

uint FUN_008ca1d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  piVar2 = (int *)(in_ECX + (param_3 + 1) * 0x34);
  piVar1 = (int *)*piVar2;
  uVar3 = piVar2[1] - (int)piVar1 >> 3;
  if (uVar3 != 0) {
    do {
      if ((*piVar1 == param_1) && (piVar1[1] == param_2)) {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 2;
    } while (uVar4 < uVar3);
  }
  return (uint)piVar1 & 0xffffff00;
}

