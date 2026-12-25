/* Static decompiler output; not original source. Address 0x006ee130 */

void FUN_006ee130(void)

{
  int *piVar1;
  int *in_ECX;
  int *local_8;
  
  piVar1 = in_ECX + 0x164;
  local_8 = in_ECX;
  if ((int *)in_ECX[0x164] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x164] + 0x28))();
  }
  if (in_ECX[0x163] != 0) {
    local_8 = in_ECX + 0x163;
    FUN_004cf210(&local_8);
    in_ECX[0x163] = 0;
  }
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
    *piVar1 = 0;
  }
  if (in_ECX[0x165] != 0) {
    local_8 = in_ECX + 0x165;
    FUN_004cf210(&local_8);
    in_ECX[0x165] = 0;
  }
  if (in_ECX[0x166] != 0) {
    local_8 = in_ECX + 0x166;
    FUN_004cf210(&local_8);
    in_ECX[0x166] = 0;
  }
  FUN_006acb60();
  return;
}

