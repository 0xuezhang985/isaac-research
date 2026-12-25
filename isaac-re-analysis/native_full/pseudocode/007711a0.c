/* Static decompiler output; not original source. Address 0x007711a0 */

uint FUN_007711a0(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar1 = (int *)0x0;
  piVar3 = (int *)(in_ECX + 0x1580);
  do {
    if (*piVar3 == 0x1dd) {
      if (-1 < (int)piVar1) {
        uVar2 = 0;
        piVar1 = *(int **)(in_ECX + 0x1754);
        uVar4 = *(int *)(in_ECX + 0x1758) - (int)piVar1 >> 2;
        if (uVar4 != 0) {
          do {
            if (*piVar1 == param_1) {
              return CONCAT31((int3)((uint)piVar1 >> 8),1);
            }
            uVar2 = uVar2 + 1;
            piVar1 = piVar1 + 1;
          } while (uVar2 < uVar4);
          return (uint)piVar1 & 0xffffff00;
        }
      }
      break;
    }
    piVar1 = (int *)((int)piVar1 + 1);
    piVar3 = piVar3 + 8;
  } while (piVar1 < &DAT_00000004);
  return (uint)piVar1 & 0xffffff00;
}

