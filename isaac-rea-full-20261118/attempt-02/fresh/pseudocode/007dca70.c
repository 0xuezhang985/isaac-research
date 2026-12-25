/* Static decompiler output; not original source. Address 0x007dca70 */

void FUN_007dca70(int *param_1)

{
  void *_Src;
  int *in_ECX;
  size_t _Size;
  void *_Dst;
  
  if (in_ECX != param_1) {
    _Src = (void *)*param_1;
    _Size = param_1[1] - (int)_Src;
    _Dst = (void *)*in_ECX;
    if ((uint)(in_ECX[2] - (int)_Dst >> 4) < (uint)((int)_Size >> 4)) {
      FUN_007defc0((int)_Size >> 4);
      _Dst = (void *)*in_ECX;
    }
    memmove(_Dst,_Src,_Size);
    in_ECX[1] = (int)_Dst + _Size;
  }
  return;
}

