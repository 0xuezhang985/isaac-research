/* Static decompiler output; not original source. Address 0x004b3ec0 */

int FUN_004b3ec0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
  if (iVar4 != 0) {
    piVar2 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
    do {
      iVar1 = *piVar2;
      if (((*(int *)(iVar1 + 0x28) == 0x21) && (*(int *)(iVar1 + 0x2c) == 3)) &&
         (*(float *)(iVar1 + 0x380) <= 1.5 && *(float *)(iVar1 + 0x380) != 1.5)) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}

