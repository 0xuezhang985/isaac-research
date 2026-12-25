/* Static decompiler output; not original source. Address 0x00758850 */

void FUN_00758850(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(in_ECX + 0x1ecc);
  iVar5 = param_1 / 2;
  iVar4 = iVar2;
  if (iVar5 < iVar2) {
    iVar4 = iVar5;
  }
  *(int *)(in_ECX + 0x1ecc) = iVar2 - iVar4;
  piVar1 = (int *)(in_ECX + 0x18a0);
  param_1 = iVar5 - iVar4;
  piVar3 = &param_1;
  if (*piVar1 <= iVar5 - iVar4) {
    piVar3 = piVar1;
  }
  *piVar1 = *piVar1 - *piVar3;
  return;
}

