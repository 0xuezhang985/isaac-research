/* Static decompiler output; not original source. Address 0x009611d0 */

void FUN_009611d0(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int *local_8;
  
  iVar2 = in_ECX[0xef];
  local_8 = in_ECX;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == 2)) {
    if ((*(int **)(iVar2 + 0x49c) == in_ECX) && (*(int **)(iVar2 + 0x49c) != (int *)0x0)) {
      local_8 = (int *)(iVar2 + 0x49c);
      FUN_004cf210(&local_8);
      *(int *)(iVar2 + 0x49c) = 0;
    }
  }
  FUN_006acb60();
  piVar1 = in_ECX + 0x13f;
  if ((int *)in_ECX[0x13f] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x13f] + 0x28))();
  }
  piVar3 = in_ECX + 0x140;
  if ((int *)in_ECX[0x140] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x140] + 0x28))();
  }
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
  }
  *piVar1 = 0;
  if (*piVar3 != 0) {
    local_8 = piVar3;
    FUN_004cf210(&local_8);
  }
  *piVar3 = 0;
  piVar1 = in_ECX + 0x13d;
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
  }
  piVar3 = in_ECX + 0x13e;
  *piVar1 = 0;
  if (*piVar3 != 0) {
    local_8 = piVar3;
    FUN_004cf210(&local_8);
  }
  *piVar3 = 0;
  return;
}

