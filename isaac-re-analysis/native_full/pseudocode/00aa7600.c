/* Static decompiler output; not original source. Address 0x00aa7600 */

void * FUN_00aa7600(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 0x5f8;
  if (*(int *)(in_ECX + 0x60) == 0) {
    pvVar3 = malloc(0x5f8);
    return pvVar3;
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  iVar1 = iVar2 + 0x5f8;
  if (*(int *)(in_ECX + 0x6c) < iVar1) {
    return (void *)0x0;
  }
  *(int *)(in_ECX + 0x68) = iVar1;
  return (void *)(*(int *)(in_ECX + 0x60) + iVar2);
}

