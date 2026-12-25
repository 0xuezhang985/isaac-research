/* Static decompiler output; not original source. Address 0x00708ae0 */

void FUN_00708ae0(uint param_1)

{
  uint uVar1;
  int *in_ECX;
  void *_Dst;
  size_t _Size;
  
  _Dst = (void *)in_ECX[1];
  uVar1 = ((int)_Dst - *in_ECX) / 0xc;
  if (param_1 < uVar1) {
    in_ECX[1] = *in_ECX + param_1 * 0xc;
    return;
  }
  if (uVar1 < param_1) {
    if ((uint)((in_ECX[2] - *in_ECX) / 0xc) < param_1) {
      FUN_00709480(param_1,in_ECX[2] - *in_ECX);
      return;
    }
    if (param_1 - uVar1 != 0) {
      _Size = (param_1 - uVar1) * 0xc;
      memset(_Dst,0,_Size);
      _Dst = (void *)((int)_Dst + _Size);
    }
    in_ECX[1] = (int)_Dst;
  }
  return;
}

