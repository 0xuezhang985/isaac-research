/* Static decompiler output; not original source. Address 0x00896cb0 */

void FUN_00896cb0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int local_c [2];
  
  local_c[1] = 0;
  piVar1 = local_c + 1;
  if (-1 < param_1) {
    piVar1 = &param_1;
  }
  piVar2 = local_c;
  if (*piVar1 < 3) {
    piVar2 = piVar1;
  }
  *(int *)(DAT_00c7169c + 0x2a378) = *piVar2;
  return;
}

