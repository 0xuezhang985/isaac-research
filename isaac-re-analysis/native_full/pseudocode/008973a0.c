/* Static decompiler output; not original source. Address 0x008973a0 */

void FUN_008973a0(int param_1)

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
  if (*piVar1 < 2) {
    piVar2 = piVar1;
  }
  *(int *)(DAT_00c7169c + 0x2a3d4) = *piVar2;
  return;
}

