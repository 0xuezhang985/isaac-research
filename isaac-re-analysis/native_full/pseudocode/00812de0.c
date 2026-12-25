/* Static decompiler output; not original source. Address 0x00812de0 */

int FUN_00812de0(float *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (int)((*param_1 - 40.0) / 40.0 + 0.5);
  iVar3 = 0;
  if (0 < iVar2) {
    iVar3 = iVar2;
  }
  iVar2 = *(int *)(in_ECX + 0x10) + -1;
  iVar4 = (int)((param_1[1] - 120.0) / 40.0 + 0.5);
  iVar1 = 0;
  if (0 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  iVar1 = *(int *)(in_ECX + 0xc) + -1;
  if (iVar3 < iVar1) {
    iVar1 = iVar3;
  }
  return iVar2 * *(int *)(in_ECX + 0xc) + iVar1;
}

