/* Static decompiler output; not original source. Address 0x007f0800 */

undefined4 FUN_007f0800(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
  if (((piVar1 != (int *)0x0) && (piVar1[2] == 0x10)) && (*piVar1 == 0x23)) {
    return 0;
  }
  if (param_1 < 0) {
    return 4;
  }
  iVar2 = *(int *)(in_ECX + 0x24 + param_1 * 4);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0x76c + param_1 * 4);
    if (iVar2 < 3000) {
      if (iVar2 < 1000) {
        return 0;
      }
    }
    else if (iVar2 < 4000) {
      return 1;
    }
    return 3;
  }
  return *(undefined4 *)(iVar2 + 0x3c);
}

