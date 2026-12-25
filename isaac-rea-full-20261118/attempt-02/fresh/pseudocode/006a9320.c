/* Static decompiler output; not original source. Address 0x006a9320 */

void FUN_006a9320(int param_1)

{
  int *piVar1;
  int *in_ECX;
  int *local_8;
  
  piVar1 = in_ECX + 0xf1;
  local_8 = in_ECX;
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar1);
  }
  return;
}

