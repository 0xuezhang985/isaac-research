/* Static decompiler output; not original source. Address 0x00923fa0 */

void FUN_00923fa0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  iVar2 = param_1;
  piVar1 = (int *)(in_ECX + 0xa8);
  param_1 = 10;
  iVar4 = 0;
  if (0 < iVar2) {
    iVar4 = iVar2;
  }
  *piVar1 = iVar4;
  piVar3 = &param_1;
  if (iVar4 < 10) {
    piVar3 = piVar1;
  }
  *piVar1 = *piVar3;
  return;
}

