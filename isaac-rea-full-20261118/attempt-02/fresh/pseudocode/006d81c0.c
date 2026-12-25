/* Static decompiler output; not original source. Address 0x006d81c0 */

void FUN_006d81c0(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int *local_8;
  
  piVar2 = *(int **)(in_ECX + 0xbf0);
  for (uVar4 = *(uint *)(in_ECX + 0xbfc);
      uVar4 != *(int *)(in_ECX + 0xbfc) + *(int *)(in_ECX + 0xc00); uVar4 = uVar4 + 1) {
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar2;
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + (uVar4 >> 2 & *(int *)(iVar3 + 8) - 1U) * 4) +
                    (uVar4 & 3) * 4);
    if (*piVar1 != 0) {
      local_8 = piVar1;
      FUN_004cf210(&local_8);
    }
    *piVar1 = 0;
  }
  FUN_00499380();
  return;
}

