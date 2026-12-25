/* Static decompiler output; not original source. Address 0x007068f0 */

void FUN_007068f0(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = (*(int *)(DAT_00c7169c + 0x2a668) - *(int *)(DAT_00c7169c + 0x2a664)) / 0xa4 + -1;
  if (param_1 < 1) {
    param_1 = 0;
  }
  if (param_1 < iVar1) {
    iVar1 = param_1;
  }
  *(int *)(in_ECX + 0x26584) = iVar1;
  return;
}

