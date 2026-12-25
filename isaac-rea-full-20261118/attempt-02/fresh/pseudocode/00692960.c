/* Static decompiler output; not original source. Address 0x00692960 */

void FUN_00692960(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  int local_8;
  
  piVar1 = *(int **)(in_ECX + 0x40);
  for (uVar4 = *(uint *)(in_ECX + 0x4c); uVar4 != *(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x50);
      uVar4 = uVar4 + 1) {
    if (piVar1 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1;
    }
    FUN_00692630(*(undefined4 *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & uVar4) * 4),1);
  }
  FUN_006924d0();
  piVar1 = (int *)(in_ECX + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                             (*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x4c) &
                             *(int *)(in_ECX + 0x48) - 1U) * 4) + 0x24) + -1;
  piVar3 = &local_8;
  if (*piVar1 < local_8) {
    piVar3 = piVar1;
  }
  iVar2 = *piVar3;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  *piVar1 = iVar2;
  return;
}

