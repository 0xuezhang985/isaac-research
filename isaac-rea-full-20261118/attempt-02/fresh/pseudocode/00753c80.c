/* Static decompiler output; not original source. Address 0x00753c80 */

void FUN_00753c80(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 < 1) {
    param_1 = 0;
  }
  iVar1 = 0xd;
  if (param_1 < 0xd) {
    iVar1 = param_1;
  }
  *(int *)(in_ECX + 0x269c0) = iVar1;
  return;
}

