/* Static decompiler output; not original source. Address 0x00ae6730 */

void FUN_00ae6730(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (((param_1 != (int *)0x0) && (param_1 != &DAT_00bf8240)) &&
     (iVar4 = *param_1, *(int **)(iVar4 + 0xc) != param_1)) {
    iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    if (*(char *)(iVar1 + 0x10) == '\0') {
      FUN_00aeff45();
      iVar4 = *param_1;
    }
    if (param_1 == *(int **)(iVar1 + 8)) {
      FUN_00ae9ae0(*(undefined4 *)(iVar4 + 0xc));
      iVar4 = *param_1;
    }
    piVar2 = *(int **)(iVar4 + 0x10);
    if (*(int **)(iVar4 + 0x10) == param_1) {
      *(int *)(iVar4 + 0x10) = param_1[0x18e];
    }
    else {
      while (piVar3 = piVar2, piVar3 != (int *)0x0) {
        piVar2 = (int *)piVar3[0x18e];
        if ((int *)piVar3[0x18e] == param_1) {
          piVar3[0x18e] = param_1[0x18e];
          FUN_00ae7470(param_1);
          return;
        }
      }
    }
    FUN_00ae7470(param_1);
  }
  return;
}

