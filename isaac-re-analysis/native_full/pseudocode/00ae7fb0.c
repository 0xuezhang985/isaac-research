/* Static decompiler output; not original source. Address 0x00ae7fb0 */

int FUN_00ae7fb0(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (*(char *)(iVar1 + 4) != '\0') {
    return (uint)uVar2 << 8;
  }
  *(undefined1 *)(iVar1 + 4) = 1;
  return CONCAT31(uVar2,1);
}

