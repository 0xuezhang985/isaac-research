/* Static decompiler output; not original source. Address 0x009303f0 */

void FUN_009303f0(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *_Dst;
  uint *in_ECX;
  uint uVar4;
  
  if (*(char *)((int)in_ECX + 0x11) == '\0') {
    piVar1 = (int *)in_ECX[2];
    _Dst = (int *)in_ECX[1];
    if (_Dst != piVar1) {
      while (*_Dst != *param_1) {
        _Dst = _Dst + 4;
        if (_Dst == piVar1) {
          return;
        }
      }
      if (_Dst != piVar1) {
        uVar2 = _Dst[1];
        iVar3 = *_Dst;
        uVar4 = uVar2;
        if (param_2 < uVar2) {
          uVar4 = param_2;
        }
        _Dst[1] = uVar2 - uVar4;
        if ((int)(uVar2 - uVar4) < 1) {
          memmove(_Dst,_Dst + 4,in_ECX[2] - (int)(_Dst + 4));
          in_ECX[2] = in_ECX[2] - 0x10;
        }
        if (in_ECX[5] == 0) {
          FUN_007ea1a0(iVar3,0);
        }
        else {
          FUN_00793970(iVar3,uVar4);
        }
        *in_ECX = *in_ECX | *(uint *)(*param_1 + 0x54);
        *(undefined1 *)(in_ECX + 4) = 1;
      }
    }
  }
  return;
}

