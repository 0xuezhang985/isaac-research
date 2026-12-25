/* Static decompiler output; not original source. Address 0x009f56c0 */

void FUN_009f56c0(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((((iVar1 == 0) || (iVar2 = iVar1, *(int *)(iVar1 + 0x28) != 1)) && (iVar2 = 0, iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x28) == 3)) {
    iVar2 = *(int *)(iVar1 + 0xd50);
    if (*(int *)(iVar1 + 0xd50) < param_1) {
      iVar2 = param_1;
    }
    *(int *)(iVar1 + 0xd50) = iVar2;
  }
  else if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x1338);
    if (*(int *)(iVar2 + 0x1338) < param_1) {
      iVar1 = param_1;
    }
    *(int *)(iVar2 + 0x1338) = iVar1;
    return;
  }
  return;
}

