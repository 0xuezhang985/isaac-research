/* Static decompiler output; not original source. Address 0x004bb920 */

undefined4 FUN_004bb920(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = param_1;
  if ((*(int *)(in_ECX + 0x3c4) == 0) &&
     ((iVar3 = *(int *)(in_ECX + 0x3bc), iVar3 == 0 || (*(int *)(iVar3 + 0x3c4) == 0)))) {
    *(int *)(in_ECX + 0x3c4) = (int)param_1;
    if (param_1 != (int *)0x0) {
      FUN_004cdcf0((int *)(in_ECX + 0x3c4));
      iVar3 = *(int *)(in_ECX + 0x3bc);
    }
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 0x3c4);
      if (*(int *)(iVar3 + 0x3c4) != 0) {
        param_1 = piVar1;
        FUN_004cf210(&param_1);
      }
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        FUN_004cdcf0(piVar1);
      }
    }
    return 1;
  }
  return 0;
}

