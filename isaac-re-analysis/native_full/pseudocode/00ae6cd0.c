/* Static decompiler output; not original source. Address 0x00ae6cd0 */

undefined4 * FUN_00ae6cd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(char *)(iVar1 + 0x10) == '\0') {
    FUN_00aeff45();
  }
  iVar1 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4 + (param_1 + 3U & 0xfffffffc));
  puVar3 = *(undefined4 **)(iVar2 + 0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00aed000(iVar1,param_1,0,0);
    return puVar3;
  }
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  *(undefined4 *)(iVar2 + 0x10) = *puVar3;
  return puVar3;
}

