/* Static decompiler output; not original source. Address 0x00a957a0 */

void FUN_00a957a0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint _Size;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  _Size = *(uint *)(in_ECX + 0x10);
  if (*(uint *)(iVar2 + 0x14) <= *(uint *)(in_ECX + 0x10)) {
    _Size = *(size_t *)(iVar2 + 0x14);
  }
  if (_Size != 0) {
    memcpy(*(void **)(in_ECX + 0xc),*(void **)(iVar2 + 0x10),_Size);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + _Size;
    piVar1 = (int *)(*(int *)(in_ECX + 0x1c) + 0x10);
    *piVar1 = *piVar1 + _Size;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + _Size;
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) - _Size;
    piVar1 = (int *)(*(int *)(in_ECX + 0x1c) + 0x14);
    *piVar1 = *piVar1 - _Size;
    iVar2 = *(int *)(in_ECX + 0x1c);
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}

