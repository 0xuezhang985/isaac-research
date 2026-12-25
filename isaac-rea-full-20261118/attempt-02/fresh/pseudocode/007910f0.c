/* Static decompiler output; not original source. Address 0x007910f0 */

int FUN_007910f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 * 0x20 + 0x158c + in_ECX) + *(int *)(param_1 * 0x20 + 0x1588 + in_ECX);
  if (*(int *)(in_ECX + 0x13c0) == 0x12) {
    iVar4 = *(int *)(in_ECX + 0x1da8);
  }
  else {
    iVar4 = 0;
    if (*(int *)(in_ECX + 0x13c0) == 0x24) {
      iVar4 = *(int *)(in_ECX + 0x1dac);
    }
  }
  piVar1 = (int *)FUN_0072fd10(*(undefined4 *)((param_1 + 0xac) * 0x20 + in_ECX));
  if (piVar1 != (int *)0x0) {
    if ((*piVar1 == 3) && ((piVar1[1] == 0x28f || (piVar1[1] == 0x146)))) {
      iVar2 = 2;
    }
    else if ((piVar1[0x2b] == 1) || ((piVar1[0x2b] == 2 && (0xc < piVar1[0x1d])))) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 1) {
      if ((0 < iVar4) && (iVar3 < piVar1[0x1d])) {
        iVar3 = piVar1[0x1d];
      }
      return iVar3;
    }
    if (iVar2 == 2) {
      return iVar3;
    }
  }
  return iVar4 + iVar3;
}

