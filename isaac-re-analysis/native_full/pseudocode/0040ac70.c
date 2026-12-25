/* Static decompiler output; not original source. Address 0x0040ac70 */

int FUN_0040ac70(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    FUN_00a112c0(0x10,"AnimationData is NULL\n");
    iVar2 = *(int *)(in_ECX + 4);
  }
  uVar4 = 0;
  if (*(uint *)(iVar2 + 0x24) != 0) {
    piVar5 = *(int **)(in_ECX + 0xc);
    piVar3 = *(int **)(iVar2 + 0x20);
    do {
      if (((*piVar3 == param_1) && (iVar1 = *piVar5, -1 < iVar1)) && (iVar1 < piVar3[3])) {
        return iVar1 * 0x54 + piVar3[2];
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 4;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)(iVar2 + 0x24));
  }
  return 0;
}

