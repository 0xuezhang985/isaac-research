/* Static decompiler output; not original source. Address 0x00a9ec40 */

void FUN_00a9ec40(int *param_1)

{
  void *_Src;
  int in_ECX;
  size_t _Size;
  void *_Dst;
  
  if (param_1 != (int *)(in_ECX + 0x20)) {
    _Src = *(void **)(in_ECX + 0x20);
    _Size = *(int *)(in_ECX + 0x24) - (int)_Src;
    _Dst = (void *)*param_1;
    if ((uint)(param_1[2] - (int)_Dst >> 3) < (uint)((int)_Size >> 3)) {
      FUN_007099a0((int)_Size >> 3);
      _Dst = (void *)*param_1;
    }
    memmove(_Dst,_Src,_Size);
    param_1[1] = (int)_Dst + _Size;
  }
  return;
}

