/* Static decompiler output; not original source. Address 0x00aeda50 */

void FUN_00aeda50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = FUN_00aeb3f0(param_1 - 1U & 0xffc00000,param_1,0);
  piVar4 = (int *)((uint)*(ushort *)(param_1 + 10) * param_2 + iVar2);
  piVar3 = (int *)(((uint)*(ushort *)(param_1 + 10) + param_3 + -1) * param_2 + iVar2);
  piVar1 = piVar4;
  while (piVar1 <= piVar3) {
    *piVar1 = (int)piVar1 + param_2;
    piVar1 = (int *)((int)piVar1 + param_2);
  }
  *piVar3 = *(int *)(param_1 + 0x10);
  *(int **)(param_1 + 0x10) = piVar4;
  return;
}

