/* Static decompiler output; not original source. Address 0x00ae6b80 */

int * FUN_00ae6b80(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_00ae9f10();
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(char *)(iVar4 + 0x10) == '\0') {
    FUN_00aeff45();
  }
  piVar1 = *(int **)(**(int **)(iVar4 + 8) + 0xc);
  piVar2 = (int *)FUN_00ae6dc0(piVar1,0x640);
  if (piVar2 != (int *)0x0) {
    if (DAT_00c6a080 == '\0') {
      piVar5 = &DAT_00bf8240;
      piVar6 = piVar2;
      for (iVar4 = 400; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
    }
    else {
      piVar5 = &DAT_00bf8240;
      piVar6 = piVar2;
      for (iVar4 = 0x640; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(char *)piVar6 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        piVar6 = (int *)((int)piVar6 + 1);
      }
    }
    piVar5 = piVar2 + 0x169;
    *piVar2 = *piVar1;
    piVar2[0x164] = (int)&ExceptionList;
    piVar2[0x165] = param_1;
    FUN_00aea220(piVar1 + 0x169,piVar5);
    uVar3 = FUN_00aea1b0(piVar5);
    piVar2[0x166] = uVar3 | 1;
    iVar4 = FUN_00aea1b0(piVar5);
    piVar2[0x167] = iVar4;
    iVar4 = FUN_00aea1b0(piVar5);
    piVar2[0x168] = iVar4;
    *(undefined1 *)(piVar2 + 399) = 1;
    piVar2[0x18e] = *(int *)(*piVar2 + 0x10);
    *(int **)(*piVar2 + 0x10) = piVar2;
    return piVar2;
  }
  return (int *)0x0;
}

