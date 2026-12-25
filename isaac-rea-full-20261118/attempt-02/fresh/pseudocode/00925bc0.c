/* Static decompiler output; not original source. Address 0x00925bc0 */

void FUN_00925bc0(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int local_c [2];
  
  local_c[1] = 5;
  piVar2 = &param_1;
  if (4 < param_1) {
    piVar2 = local_c + 1;
  }
  piVar1 = local_c;
  if (1 < *piVar2) {
    piVar1 = piVar2;
  }
  *(int *)(in_ECX + 0xb8) = *piVar1;
  return;
}

