/* Static decompiler output; not original source. Address 0x0098ae20 */

void FUN_0098ae20(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  
  iVar3 = param_1;
  iVar2 = DAT_00c72a20;
  if (*(int *)(DAT_00c72a20 + 0x40) != param_1) {
    if (*(int *)(DAT_00c72a20 + 0x40) == 2) {
      local_10 = *(uint *)(DAT_00c72a20 + 0xf754) ^ 0x80000000;
      local_c = *(uint *)(DAT_00c72a20 + 0xf758) ^ 0x80000000;
      FUN_009b2150(&local_10,0);
    }
    piVar1 = *(int **)(iVar2 + 4);
    if (piVar1 == *(int **)(iVar2 + 8)) {
      FUN_0042c920(piVar1,&param_1);
      iVar3 = param_1;
    }
    else {
      *piVar1 = iVar3;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 4;
    }
  }
  if (*(int *)(iVar2 + 0x40) != iVar3) {
    FUN_0098aa30(iVar3,0);
  }
  return;
}

