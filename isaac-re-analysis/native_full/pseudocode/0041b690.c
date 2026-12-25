/* Static decompiler output; not original source. Address 0x0041b690 */

uint FUN_0041b690(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar5 = *(uint *)(in_ECX + 0x4c);
  uVar4 = 0;
  if (param_2 < 0) {
    if (param_3 < 0) {
      uVar2 = uVar4;
      if (uVar5 != 0) {
        piVar6 = *(int **)(in_ECX + 0x44);
        do {
          iVar1 = *piVar6;
          piVar6 = piVar6 + 1;
          uVar2 = uVar4 + 1;
          if (*(int *)(iVar1 + 0x28) != param_1) {
            uVar2 = uVar4;
          }
          uVar5 = uVar5 - 1;
          uVar4 = uVar2;
        } while (uVar5 != 0);
        return uVar2;
      }
    }
    else {
      uVar2 = 0;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar2 * 4);
          if ((*(int *)(iVar1 + 0x28) == param_1) && (*(int *)(iVar1 + 0x30) == param_3)) {
            uVar4 = uVar4 + 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar5);
        return uVar4;
      }
    }
  }
  else {
    uVar3 = 0;
    uVar2 = uVar3;
    if (param_3 < 0) {
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
          if ((*(int *)(iVar1 + 0x28) == param_1) && (*(int *)(iVar1 + 0x2c) == param_2)) {
            uVar4 = uVar4 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar5);
        return uVar4;
      }
    }
    else if (uVar5 != 0) {
      uVar2 = uVar4;
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
        if (((*(int *)(iVar1 + 0x28) == param_1) && (*(int *)(iVar1 + 0x2c) == param_2)) &&
           (*(int *)(iVar1 + 0x30) == param_3)) {
          uVar2 = uVar2 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
  }
  return uVar2;
}

