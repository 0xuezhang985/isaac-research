/* Static decompiler output; not original source. Address 0x00423290 */

void FUN_00423290(uint param_1)

{
  uint *puVar1;
  void *_Dst;
  void *_Src;
  code *pcVar2;
  int *in_ECX;
  uint uVar3;
  
  if (param_1 < 0x80000000) {
    _Src = (void *)in_ECX[1];
    uVar3 = param_1 + 0x1f >> 5;
    if (uVar3 < (uint)((int)_Src - *in_ECX >> 2)) {
      _Dst = (void *)(*in_ECX + uVar3 * 4);
      if (_Dst != _Src) {
        memmove(_Dst,_Src,0);
        in_ECX[1] = (int)_Dst;
      }
    }
    in_ECX[3] = param_1;
    if ((param_1 & 0x1f) != 0) {
      puVar1 = (uint *)(*in_ECX + uVar3 * 4 + -4);
      *puVar1 = *puVar1 & (1 << (sbyte)(param_1 & 0x1f)) - 1U;
    }
    return;
  }
  FUN_0041cb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

