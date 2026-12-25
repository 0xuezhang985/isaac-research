/* Static decompiler output; not original source. Address 0x00a899e0 */

undefined4 FUN_00a899e0(void)

{
  int in_ECX;
  uint _Size;
  
  if (*(int **)(in_ECX + 0x78) != (int *)0x0) {
    **(int **)(in_ECX + 0x78) = *(int *)(in_ECX + 0x84) - *(int *)(in_ECX + 0x70);
  }
  if (*(int **)(in_ECX + 0x7c) != (int *)0x0) {
    _Size = **(int **)(in_ECX + 0x7c) - *(int *)(in_ECX + 0x8c);
    if (*(uint *)(in_ECX + 0x5c) <= _Size) {
      _Size = *(size_t *)(in_ECX + 0x5c);
    }
    memcpy((void *)(*(int *)(in_ECX + 0x74) + *(int *)(in_ECX + 0x8c)),
           (void *)(*(int *)(in_ECX + 0x58) + 0x39272 + in_ECX),_Size);
    *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + _Size;
    *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) - _Size;
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + _Size;
    **(undefined4 **)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x8c);
  }
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 0x5c) == 0)) {
    return 1;
  }
  return 0;
}

