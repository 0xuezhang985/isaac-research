/* Static decompiler output; not original source. Address 0x00665a90 */

void FUN_00665a90(void)

{
  uint *puVar1;
  uint *_Dst;
  uint uVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  uVar3 = FUN_006b62b0();
  puVar1 = (uint *)in_ECX[1];
  _Dst = (uint *)*in_ECX;
  uVar4 = (int)puVar1 - (int)_Dst >> 2;
  while (uVar2 = uVar4, 0 < (int)uVar2) {
    uVar4 = uVar2 >> 1;
    if (_Dst[uVar4] < uVar3) {
      _Dst = _Dst + uVar4 + 1;
      uVar4 = uVar2 + (-1 - uVar4);
    }
  }
  if ((_Dst != puVar1) && (*_Dst == uVar3)) {
    memmove(_Dst,_Dst + 1,(int)puVar1 - (int)(_Dst + 1));
    in_ECX[1] = in_ECX[1] + -4;
  }
  return;
}

