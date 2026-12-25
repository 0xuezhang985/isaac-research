/* Static decompiler output; not original source. Address 0x00a2ba90 */

void FUN_00a2ba90(int param_1)

{
  int *_Src;
  int *_Dst;
  
  (**(code **)(DAT_00c5aac8 + 0xc))(0xffffffff);
  _Dst = DAT_00c5aabc;
  if (DAT_00c5aabc != DAT_00c5aac0) {
    while (_Src = _Dst + 1, *_Dst != param_1) {
      _Dst = _Src;
      if (_Src == DAT_00c5aac0) {
        (**(code **)(DAT_00c5aac8 + 0x10))();
        return;
      }
    }
    memmove(_Dst,_Src,(int)DAT_00c5aac0 - (int)_Src);
    DAT_00c5aac0 = DAT_00c5aac0 + -1;
  }
  (**(code **)(DAT_00c5aac8 + 0x10))();
  return;
}

