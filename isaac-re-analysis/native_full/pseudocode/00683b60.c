/* Static decompiler output; not original source. Address 0x00683b60 */

size_t FUN_00683b60(void *param_1,int param_2,int param_3)

{
  int in_ECX;
  uint _Size;
  
  _Size = *(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18);
  if ((uint)(param_2 * param_3) < _Size) {
    _Size = param_2 * param_3;
  }
  memcpy(param_1,(void *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x18)),_Size);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + _Size;
  *(bool *)(in_ECX + 0x21) = *(uint *)(in_ECX + 0x1c) <= *(uint *)(in_ECX + 0x18);
  return _Size;
}

