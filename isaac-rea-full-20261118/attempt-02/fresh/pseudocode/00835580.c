/* Static decompiler output; not original source. Address 0x00835580 */

int * FUN_00835580(int *param_1)

{
  void *_Src;
  int *in_ECX;
  size_t _Size;
  int *in_EDX;
  void *_Dst;
  
  if (in_ECX == in_EDX) {
    return param_1;
  }
  do {
    if (param_1 != in_ECX) {
      _Src = (void *)*in_ECX;
      _Size = in_ECX[1] - (int)_Src;
      _Dst = (void *)*param_1;
      if ((uint)((param_1[2] - (int)_Dst) / 0xc) < (uint)((int)_Size / 0xc)) {
        FUN_006a0dc0((int)_Size / 0xc);
        _Dst = (void *)*param_1;
      }
      memmove(_Dst,_Src,_Size);
      param_1[1] = _Size + (int)_Dst;
    }
    in_ECX = in_ECX + 3;
    param_1 = param_1 + 3;
  } while (in_ECX != in_EDX);
  return param_1;
}

