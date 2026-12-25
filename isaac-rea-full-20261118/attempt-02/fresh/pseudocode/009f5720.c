/* Static decompiler output; not original source. Address 0x009f5720 */

int FUN_009f5720(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((((iVar1 == 0) || (iVar4 = iVar1, *(int *)(iVar1 + 0x28) != 1)) && (iVar4 = 0, iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x28) == 3)) {
    piVar2 = (int *)(iVar1 + 0xda8);
    piVar3 = &param_1;
    if (param_1 <= *piVar2) {
      piVar3 = piVar2;
    }
    iVar1 = *piVar3;
    *piVar2 = iVar1;
  }
  else {
    iVar1 = 0;
    if (iVar4 != 0) {
      piVar2 = &param_1;
      if (param_1 <= *(int *)(iVar4 + 0x133c)) {
        piVar2 = (int *)(iVar4 + 0x133c);
      }
      iVar1 = *piVar2;
      *(int *)(iVar4 + 0x133c) = iVar1;
      return iVar1;
    }
  }
  return iVar1;
}

