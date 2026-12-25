/* Static decompiler output; not original source. Address 0x007d2d40 */

void FUN_007d2d40(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int local_c [2];
  
  local_c[1] = 99;
  local_c[0] = 0;
  iVar1 = *(int *)(in_ECX + 0x1dac);
  param_1 = param_1 + iVar1;
  piVar3 = local_c + 1;
  if (param_1 < 100) {
    piVar3 = &param_1;
  }
  piVar2 = local_c;
  if (-1 < *piVar3) {
    piVar2 = piVar3;
  }
  *(int *)(in_ECX + 0x1dac) = *piVar2;
  FUN_007d2df0(iVar1);
  FUN_007597e0(0x100);
  iVar1 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar1 + 0x22edc) = 2;
  }
  return;
}

