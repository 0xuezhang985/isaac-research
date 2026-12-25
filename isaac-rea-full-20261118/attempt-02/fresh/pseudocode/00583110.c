/* Static decompiler output; not original source. Address 0x00583110 */

void FUN_00583110(char param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = in_ECX;
  do {
    iVar2 = iVar1;
    iVar1 = *(int *)(iVar2 + 0x3bc);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar1 + 0x2c) == 10);
  do {
    iVar1 = in_ECX;
    in_ECX = *(int *)(iVar1 + 0x3c0);
    if ((in_ECX == 0) || (*(int *)(in_ECX + 0x28) != 0x38d)) break;
  } while (*(int *)(in_ECX + 0x2c) == 10);
  *(bool *)(iVar2 + 0x148) = param_1 != '\0';
  *(bool *)(iVar1 + 0x148) = param_1 != '\0';
  return;
}

