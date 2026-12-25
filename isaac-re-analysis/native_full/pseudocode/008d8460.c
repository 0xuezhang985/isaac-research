/* Static decompiler output; not original source. Address 0x008d8460 */

int FUN_008d8460(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 1) {
    if ((iVar3 != 3) && (iVar3 != 2)) {
      return param_1[1];
    }
    if ((*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) & 0xfffffffcU) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x24) * 4);
    }
    iVar2 = *(int *)(in_ECX + 0x2c);
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    iVar1 = 3;
    if (iVar2 < 3) {
      iVar1 = iVar2;
    }
    return *(int *)(iVar3 + 0x17a0 + iVar1 * 8);
  }
  if ((*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) & 0xfffffffcU) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x24) * 4);
  }
  if (*(uint *)(in_ECX + 0x28) < 2) {
    return *(int *)(iVar3 + 0x16c0 + *(uint *)(in_ECX + 0x28) * 4);
  }
  return 0;
}

