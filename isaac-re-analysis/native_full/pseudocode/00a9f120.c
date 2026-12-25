/* Static decompiler output; not original source. Address 0x00a9f120 */

void FUN_00a9f120(int *param_1)

{
  int *_Src;
  int *piVar1;
  int *_Dst;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x24);
  if (*(int **)(in_ECX + 0x20) != piVar1) {
    _Dst = *(int **)(in_ECX + 0x20);
    while ((_Src = _Dst + 2, *_Dst != *param_1 || (_Dst[1] != param_1[1]))) {
      _Dst = _Src;
      if (_Src == piVar1) {
        return;
      }
    }
    memmove(_Dst,_Src,(int)piVar1 - (int)_Src);
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -8;
  }
  return;
}

