/* Static decompiler output; not original source. Address 0x009ae0e0 */

int FUN_009ae0e0(undefined4 param_1,undefined4 param_2)

{
  int *_Src;
  int iVar1;
  char cVar2;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0x370);
  if (_Dst != *(int **)(in_ECX + 0x374)) {
    do {
      _Src = _Dst + 1;
      iVar1 = *(int *)(in_ECX + 0x364) + *_Dst * 0x48;
      cVar2 = FUN_009b1220(iVar1,param_1,param_2);
      if (cVar2 != '\0') {
        memmove(_Dst,_Src,*(int *)(in_ECX + 0x374) - (int)_Src);
        *(int *)(in_ECX + 0x374) = *(int *)(in_ECX + 0x374) + -4;
        return iVar1;
      }
      _Dst = _Src;
    } while (_Src != *(int **)(in_ECX + 0x374));
  }
  return 0;
}

