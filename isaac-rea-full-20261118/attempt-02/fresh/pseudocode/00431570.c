/* Static decompiler output; not original source. Address 0x00431570 */

void FUN_00431570(uint param_1)

{
  uint *puVar1;
  uint *_Src;
  uint uVar2;
  size_t _Size;
  int *in_ECX;
  uint uVar3;
  
  puVar1 = (uint *)in_ECX[1];
  _Src = (uint *)*in_ECX;
  uVar3 = (int)puVar1 - (int)_Src >> 2;
  while (uVar2 = uVar3, 0 < (int)uVar2) {
    uVar3 = uVar2 >> 1;
    if (_Src[uVar3] < param_1) {
      _Src = _Src + uVar3 + 1;
      uVar3 = uVar2 + (-1 - uVar3);
    }
  }
  if ((_Src == puVar1) || (param_1 < *_Src)) {
    if (puVar1 != (uint *)in_ECX[2]) {
      if (_Src != puVar1) {
        *puVar1 = puVar1[-1];
        in_ECX[1] = in_ECX[1] + 4;
        _Size = (int)puVar1 + (-4 - (int)_Src);
        memmove((void *)((int)puVar1 - _Size),_Src,_Size);
        *_Src = param_1;
        return;
      }
      *puVar1 = param_1;
      in_ECX[1] = in_ECX[1] + 4;
      return;
    }
    FUN_0042c920(_Src,&param_1);
  }
  return;
}

