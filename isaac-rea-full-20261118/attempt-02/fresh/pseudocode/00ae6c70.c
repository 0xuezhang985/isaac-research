/* Static decompiler output; not original source. Address 0x00ae6c70 */

void FUN_00ae6c70(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(char *)(iVar1 + 0x10) == '\0') {
    FUN_00aeff45();
  }
  iVar1 = *(int *)(iVar1 + 8);
  if (param_1 < 0x201) {
    iVar2 = *(int *)(iVar1 + 4 + (param_1 + 3 & 0xfffffffc));
    if (*(undefined4 **)(iVar2 + 0x10) != (undefined4 *)0x0) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined4 *)(iVar2 + 0x10) = **(undefined4 **)(iVar2 + 0x10);
      return;
    }
  }
  FUN_00aed000(iVar1,param_1,0,0);
  return;
}

