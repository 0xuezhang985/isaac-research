/* Static decompiler output; not original source. Address 0x0075a2b0 */

bool FUN_0075a2b0(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (param_3 == (int *)0x0) {
    if (param_2[4] != 0) {
      if (0xf < (uint)param_2[5]) {
        param_2 = (undefined4 *)*param_2;
      }
      iVar3 = FUN_0040bcd0(param_2);
      if (iVar3 != 0) {
        return true;
      }
    }
    return false;
  }
  iVar3 = *param_3;
  if ((((iVar3 != 1) && (iVar3 != 3)) && (iVar3 != 4)) || (param_3[1] != 0x76)) {
    return *(int **)(param_1 + 0x114) == param_3;
  }
  piVar1 = *(int **)(param_1 + 0x114);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      switch(piVar1[1]) {
      case 0xb:
      case 0x2d:
      case 0x56:
      case 99:
        return true;
      }
    }
    else {
      cVar2 = FUN_005b14e0();
      if (cVar2 != '\0') {
        return piVar1[1] == 0x76;
      }
      if (*piVar1 == 2) {
        return piVar1[1] == 0xa2;
      }
    }
  }
  return false;
}

