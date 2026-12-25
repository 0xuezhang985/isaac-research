/* Static decompiler output; not original source. Address 0x00a732b0 */

void FUN_00a732b0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *_Src;
  int *piVar1;
  int iVar2;
  int *_Dst;
  int iStack_c;
  int iStack_8;
  
  switch(param_3) {
  case 1:
  case 2:
  case 3:
  case 4:
    piVar1 = *(int **)(param_4 + 0x94);
    _Dst = *(int **)(param_4 + 0x90);
    if ((((int)piVar1 - (int)_Dst & 0xfffffff8U) != 0) && (_Dst != piVar1)) {
      iVar2 = *(int *)(param_2 + 4);
      while( true ) {
        if (iVar2 == 0) {
          iStack_8 = 0;
          iStack_c = 0;
        }
        else {
          iStack_c = *(int *)(iVar2 + 8);
          iStack_8 = *(int *)(iVar2 + 0xc);
        }
        _Src = _Dst + 2;
        if ((*_Dst == iStack_c) && (_Dst[1] == iStack_8)) break;
        _Dst = _Src;
        if (_Src == piVar1) {
          return;
        }
      }
      memmove(_Dst,_Src,*(int *)(param_4 + 0x94) - (int)_Src);
      *(int *)(param_4 + 0x94) = *(int *)(param_4 + 0x94) + -8;
    }
  }
  return;
}

