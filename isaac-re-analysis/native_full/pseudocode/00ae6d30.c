/* Static decompiler output; not original source. Address 0x00ae6d30 */

undefined4 * FUN_00ae6d30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t _Size;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if (*(char *)(iVar1 + 0x10) == '\0') {
    FUN_00aeff45();
  }
  iVar1 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar1 + 4 + (param_1 + 3U & 0xfffffffc));
  puVar3 = *(undefined4 **)(iVar2 + 0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00aed000(iVar1,param_1,1,0);
    return puVar3;
  }
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  *(undefined4 *)(iVar2 + 0x10) = *puVar3;
  if ((*(byte *)(iVar2 + 0xf) & 1) == 0) {
    _Size = *(size_t *)(iVar2 + 0x18);
  }
  else {
    _Size = 4;
  }
  puVar4 = puVar3;
  if (DAT_00c6a080 == '\0') {
    memset(puVar3,0,_Size);
    return puVar3;
  }
  for (; _Size != 0; _Size = _Size - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return puVar3;
}

