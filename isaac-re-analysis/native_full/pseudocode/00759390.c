/* Static decompiler output; not original source. Address 0x00759390 */

void FUN_00759390(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x13c0);
  while ((iVar2 == 0x28 && (iVar1 = *(int *)(in_ECX + 0x1e68), iVar1 != 0))) {
    iVar2 = *(int *)(iVar1 + 0x13c0);
    in_ECX = iVar1;
  }
  param_1 = *(int *)(in_ECX + 0x1354) + param_1;
  iVar2 = 8;
  if (param_1 < 8) {
    iVar2 = param_1;
  }
  *(int *)(in_ECX + 0x1354) = iVar2;
  iVar2 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar2 + 0x22edc) = 2;
  }
  return;
}

