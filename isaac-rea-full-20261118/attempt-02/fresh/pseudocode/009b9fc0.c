/* Static decompiler output; not original source. Address 0x009b9fc0 */

void FUN_009b9fc0(int param_1)

{
  int *_Dst;
  undefined4 *in_ECX;
  
  for (_Dst = (int *)*in_ECX; (_Dst != (int *)in_ECX[1] && (*_Dst != param_1)); _Dst = _Dst + 1) {
  }
  memmove(_Dst,_Dst + 1,in_ECX[1] - (int)(_Dst + 1));
  in_ECX[1] = in_ECX[1] + -4;
  return;
}

