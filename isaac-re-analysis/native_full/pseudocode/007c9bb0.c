/* Static decompiler output; not original source. Address 0x007c9bb0 */

void FUN_007c9bb0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  param_1 = *(int *)(in_ECX + 0x1358) + param_1;
  iVar1 = 0x14;
  if (param_1 < 0x14) {
    iVar1 = param_1;
  }
  *(int *)(in_ECX + 0x1358) = iVar1;
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  return;
}

