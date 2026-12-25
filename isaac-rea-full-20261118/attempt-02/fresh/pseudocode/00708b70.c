/* Static decompiler output; not original source. Address 0x00708b70 */

void FUN_00708b70(int *param_1)

{
  void *_Src;
  int *in_ECX;
  size_t _Size;
  void *_Dst;
  
  if (in_ECX != param_1) {
    _Src = (void *)*param_1;
    _Size = param_1[1] - (int)_Src;
    _Dst = (void *)*in_ECX;
    if ((uint)((in_ECX[2] - (int)_Dst) / 0xc) < (uint)((int)_Size / 0xc)) {
      FUN_006a0dc0((int)_Size / 0xc);
      _Dst = (void *)*in_ECX;
    }
    memmove(_Dst,_Src,_Size);
    in_ECX[1] = (int)_Dst + _Size;
  }
  return;
}

