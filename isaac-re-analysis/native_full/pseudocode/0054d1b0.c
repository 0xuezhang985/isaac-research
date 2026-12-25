/* Static decompiler output; not original source. Address 0x0054d1b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0054d1b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = *(uint *)(in_ECX + 0xbfc);
  piVar1 = *(int **)(in_ECX + 0xbf0);
  uVar3 = *(int *)(in_ECX + 0xc00) + uVar2;
  while( true ) {
    if (uVar2 == uVar3) {
      return 0;
    }
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    uVar5 = uVar2 >> 2;
    iVar6 = (uVar2 & 3) * 4;
    if (*(int *)(iVar6 + *(int *)(*(int *)(iVar4 + 4) + (*(int *)(iVar4 + 8) - 1U & uVar5) * 4)) ==
        param_1) break;
    uVar2 = uVar2 + 1;
  }
  if (piVar1 != (int *)0x0) {
    return *(int *)(*(int *)(*piVar1 + 4) + (*(int *)(*piVar1 + 8) - 1U & uVar5) * 4) + iVar6;
  }
  return *(int *)(_DAT_00000004 + (_DAT_00000008 - 1U & uVar5) * 4) + iVar6;
}

