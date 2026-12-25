/* Static decompiler output; not original source. Address 0x00aa0840 */

void * FUN_00aa0840(void)

{
  int iVar1;
  void *pvVar2;
  int in_ECX;
  int in_EDX;
  uint _Size;
  int iVar3;
  
  _Size = in_EDX + 3U & 0xfffffffc;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + _Size;
  if (*(int *)(in_ECX + 0x60) == 0) {
    if (_Size != 0) {
      pvVar2 = malloc(_Size);
      return pvVar2;
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x68);
    iVar3 = _Size + iVar1;
    if (iVar3 <= *(int *)(in_ECX + 0x6c)) {
      *(int *)(in_ECX + 0x68) = iVar3;
      return (void *)(iVar1 + *(int *)(in_ECX + 0x60));
    }
  }
  return (void *)0x0;
}

