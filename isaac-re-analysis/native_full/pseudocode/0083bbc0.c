/* Static decompiler output; not original source. Address 0x0083bbc0 */

int FUN_0083bbc0(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar1 = FUN_0090b100(*(undefined4 *)(param_1 + 0x1618)), cVar1 == '\0')) {
    return -1;
  }
  if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x3bc) == 0)) &&
     (*(int *)(param_1 + 0x13c0) != 0x28)) {
    iVar2 = -1;
    iVar3 = 0;
    piVar4 = in_ECX;
    do {
      if (*piVar4 == param_1) {
        return iVar3;
      }
      if ((*piVar4 == 0) && (iVar2 < 0)) {
        iVar2 = iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 5;
    } while (iVar3 < 2);
    if (-1 < iVar2) {
      in_ECX[iVar2 * 5] = param_1;
    }
    return iVar2;
  }
  return -1;
}

