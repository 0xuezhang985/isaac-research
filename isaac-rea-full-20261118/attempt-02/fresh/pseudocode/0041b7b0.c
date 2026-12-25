/* Static decompiler output; not original source. Address 0x0041b7b0 */

int FUN_0041b7b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    iVar2 = FUN_0041b690(param_2,param_3,param_4);
    return iVar2;
  }
  iVar2 = 0;
  uVar5 = *(uint *)(in_ECX + 0x4c);
  if (param_3 < 0) {
    if (param_4 < 0) {
      if (param_2 == 0) {
        if (uVar5 != 0) {
          piVar6 = *(int **)(in_ECX + 0x44);
          do {
            iVar1 = *piVar6;
            piVar6 = piVar6 + 1;
            iVar4 = iVar2 + 1;
            if (*(int *)(iVar1 + 0x3c8) != param_1) {
              iVar4 = iVar2;
            }
            uVar5 = uVar5 - 1;
            iVar2 = iVar4;
          } while (uVar5 != 0);
          return iVar4;
        }
      }
      else {
        uVar3 = 0;
        if (uVar5 != 0) {
          do {
            iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
            if ((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x3c8) == param_1)) {
              iVar2 = iVar2 + 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar5);
          return iVar2;
        }
      }
    }
    else {
      uVar3 = 0;
      if (param_2 == 0) {
        if (uVar5 != 0) {
          do {
            iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
            if ((*(int *)(iVar1 + 0x30) == param_4) && (*(int *)(iVar1 + 0x3c8) == param_1)) {
              iVar2 = iVar2 + 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar5);
          return iVar2;
        }
      }
      else if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
          if (((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x30) == param_4)) &&
             (*(int *)(iVar1 + 0x3c8) == param_1)) {
            iVar2 = iVar2 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar5);
        return iVar2;
      }
    }
  }
  else if (param_4 < 0) {
    uVar3 = 0;
    if (param_2 == 0) {
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
          if ((*(int *)(iVar1 + 0x2c) == param_3) && (*(int *)(iVar1 + 0x3c8) == param_1)) {
            iVar2 = iVar2 + 1;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar5);
        return iVar2;
      }
    }
    else if (uVar5 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
        if (((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x2c) == param_3)) &&
           (*(int *)(iVar1 + 0x3c8) == param_1)) {
          iVar2 = iVar2 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
      return iVar2;
    }
  }
  else if (param_2 == 0) {
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
        if (((*(int *)(iVar1 + 0x2c) == param_3) && (*(int *)(iVar1 + 0x30) == param_4)) &&
           (*(int *)(iVar1 + 0x3c8) == param_1)) {
          iVar2 = iVar2 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
      return iVar2;
    }
  }
  else {
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x44) + uVar3 * 4);
        if ((((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x2c) == param_3)) &&
            (*(int *)(iVar1 + 0x30) == param_4)) && (*(int *)(iVar1 + 0x3c8) == param_1)) {
          iVar2 = iVar2 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
  }
  return iVar2;
}

